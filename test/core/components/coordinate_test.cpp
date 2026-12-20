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
#include <gmock/gmock.h>
#include <gtest/gtest.h>

#include "core/components/coordinates.h"

using namespace cqsp::core::components::types;  // NOLINT
TEST(CoordinateTest, GreatCircleDistanceTest1) {
    SurfaceCoordinate coord1;
    SurfaceCoordinate coord2;
    EXPECT_DOUBLE_EQ(0, GreatCircleDistance(coord1, coord2));
}

TEST(CoordinateTest, GreatCircleDistanceTest2) {
    SurfaceCoordinate coord1(45, 32);
    SurfaceCoordinate coord2(24, 17);
    EXPECT_NEAR(0.423711, GreatCircleDistance(coord1, coord2), 0.0001);
}
