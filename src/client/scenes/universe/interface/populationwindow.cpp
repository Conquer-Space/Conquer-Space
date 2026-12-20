/* Conquer Space
 * Copyright (C) 2021-2025 Conquer Space
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */
#include "client/scenes/universe/interface/populationwindow.h"

#include "core/components/population.h"
#include "core/util/utilnumberdisplay.h"

namespace cqsp::client::systems {
void PopulationWindow::Init() {}
void PopulationWindow::DoUI(int delta_time) {
    bool selected = GetUniverse().ctx().at<ctx::SelectedMenu>() == ctx::SelectedMenu::PopulationMenu;
    if (!selected) {
        return;
    }
    ImGui::Begin("Population Window", &selected);
    /*
     * List out all pops in the country and sort it out
     * Kind of how ProductionSummary does it ig
     */
    if (ImGui::BeginTable("population_list_window", 8, ImGuiTableFlags_Borders | ImGuiTableFlags_RowBg)) {
        ImGui::TableSetupColumn("Population");
        ImGui::TableSetupColumn("Standard of living");
        ImGui::TableSetupColumn("Labor Force");
        ImGui::TableSetupColumn("Employed");
        ImGui::TableSetupColumn("Consumer Confidence");
        ImGui::TableSetupColumn("Education");
        ImGui::TableSetupColumn("Spending");
        ImGui::TableSetupColumn("Income");
        ImGui::TableHeadersRow();
        for (auto&& [population, population_segment] : GetUniverse().view<core::components::PopulationSegment>().each()) {
            ImGui::TableNextRow();
            ImGui::TableSetColumnIndex(0);
            ImGui::TextFmt("{}", cqsp::util::NumberToHumanString(population_segment.population));

            ImGui::TableSetColumnIndex(1);
            ImGui::TextFmt("{}", population_segment.standard_of_living);

            ImGui::TableSetColumnIndex(2);
            ImGui::TextFmt("{}", cqsp::util::NumberToHumanString(population_segment.labor_force));
            ImGui::TableSetColumnIndex(3);
            ImGui::TextFmt("{}", cqsp::util::NumberToHumanString(population_segment.employed_amount));
            ImGui::TableSetColumnIndex(4);
            ImGui::TextFmt("{}", population_segment.consumer_confidence);

            ImGui::TableSetColumnIndex(5);
            ImGui::TextFmt("{}", population_segment.education);
            ImGui::TableSetColumnIndex(6);
            ImGui::TextFmt("{}", cqsp::util::NumberToHumanString(population_segment.spending));
            ImGui::TableSetColumnIndex(7);
            ImGui::TextFmt("{}", cqsp::util::NumberToHumanString(population_segment.income));
        }
        ImGui::EndTable();
    }
    ImGui::End();
    if (!selected) {
        GetUniverse().ctx().at<ctx::SelectedMenu>() = ctx::SelectedMenu::NoMenu;
    }
}
void PopulationWindow::DoUpdate(int delta_time) {}
void PopulationWindow::OnTick() {

}
}  // namespace cqsp::client::systems
