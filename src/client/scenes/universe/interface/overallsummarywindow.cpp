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
#include "client/scenes/universe/interface/overallsummarywindow.h"

#include "core/components/market.h"
#include "core/components/population.h"
#include "core/util/utilnumberdisplay.h"

namespace cqsp::client::systems {
void OverallSummaryWindow::Init() {}
void OverallSummaryWindow::DoUI(int delta_time) {
    ImGui::SetNextWindowSize(ImVec2(-1, -1));
    ImGui::SetNextWindowPos(ImVec2(200, 0));
    ImGui::Begin("##overall_summary_window", (bool*) 0, ImGuiWindowFlags_NoTitleBar);
    // Get player gdp somehow
    double GDP = 0;
    for (const auto&& [entity, market] :GetUniverse().view<core::components::Market>().each()) {
        GDP += market.GDP;
    }
    ImGui::TextFmt("GDP: {}", util::NumberToHumanString(GDP));
    // Get population too
    double population = 0;
    for (const auto&& [entity, segment] :GetUniverse().view<core::components::PopulationSegment>().each()) {
        population += segment.population;
    }
    ImGui::TextFmt("Population: {}", util::NumberToHumanString(population));
    ImGui::End();
}
void OverallSummaryWindow::DoUpdate(int delta_time) {}
void OverallSummaryWindow::OnTick() {
    
}
}  // namespace cqsp::client::systems
