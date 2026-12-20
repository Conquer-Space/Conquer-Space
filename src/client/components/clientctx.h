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
#pragma once

#include <spdlog/spdlog.h>

#include <array>
#include <string>
#include <variant>

#include <entt/entity/entity.hpp>

namespace cqsp::client::ctx {
static const std::array tick_speeds {1000, 500, 333, 100, 50, 10, 1, -1, -2, -5, -10};

struct StarSystemViewDebug {
    bool to_show = false;
};

struct CameraState {
    // Then set this?
    entt::entity focused_planet = entt::null;
    entt::entity focused_city = entt::null;
};

enum UiDisplayMode { CountrySelect, Gameplay };

struct PauseOptions {
    bool to_tick = false;
    int tick_speed = 3;
    bool tick_once = false;
};

struct SelectedCountry {};

struct SelectedProvince {
    bool select_spaceport = false;
};

struct HoveredProvince {
    entt::entity hovered_province;
};

struct GameLoad {
    std::string load_dir;
};

struct VisibleOrbit {};

enum class MapMode {
    NoMapMode,
    /**
     * Maybe this should be the default map mode
     */
    LocalSelectedMapMode,
    ProvinceMapMode,
    CountryMapMode,
    /*
    * This map mode is not intended to be actually used, this is just to force a reset of a map mode
    */
    InvalidMapMode,
    ResourceMapMode,
    ScienceMapMode,
    GoodPriceMapMode,
};

struct MapModeCtx {
    entt::entity selected_good_price;
    bool reset_map_mode = false;
};

enum class SelectedMenu {
    /*
    * We don't show any menu
    */
    NoMenu,
    SpaceMenu,
    EconomyMenu,
    ProjectsMenu,
    ExplorationMenu,
    BuildingMenu,
    BudgetMenu,
    PopulationMenu,
};

struct ViewProvince {
    entt::entity province;
};
}  // namespace cqsp::client::ctx
