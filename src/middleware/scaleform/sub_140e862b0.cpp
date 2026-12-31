// name: GRasterizer::horLine  // src: GUESS (confidence: high) (the function between Line and the cells; name and arguments from GRasterizer.h)
// Adds the part of an edge that lies within one row of pixels to the cells that it goes through. x1 and x2 are in 1/256 of a pixel, y1 and y2
// are the places within the row, 0 to 256. A cell collects the height of the edge (cover) and the area beside it.
#include "gfx_rasterizer.h"

namespace {
struct Division {
    int quotient;                       // 00
    int remainder;                      // 04  never negative
};

constexpr int kShift = 8;
constexpr int kOne = 1 << kShift;
constexpr int kMask = kOne - 1;
}  // namespace

static __forceinline Division DivideDown(int number, int divisor) {
    Division result = {number / divisor, number % divisor};
    if (result.remainder < 0) {
        --result.quotient;
        result.remainder += divisor;
    }
    return result;
}

extern "C" void sub_140e862b0(GRasterizer* self, int row, int x1, int y1, int x2, int y2) {
    GRasterizer::Cell& cell = self->CurrCell;
    int x = x1 >> kShift;
    const int lastX = x2 >> kShift;
    const int fraction1 = x1 & kMask;
    const int fraction2 = x2 & kMask;
    if (y1 == y2) {
        gfx::SetCurrentCell(self, lastX, row);
        return;
    }
    const int height = y2 - y1;
    if (x == lastX) {
        cell.Cover += height;
        cell.Area += (fraction1 + fraction2) * height;
        return;
    }

    // The first cell, up to the side where the edge leaves it.
    const bool goesRight = x2 >= x1;
    const int step = goesRight ? 1 : -1;
    const int farSide = goesRight ? kOne : 0;
    const int width = goesRight ? x2 - x1 : x1 - x2;
    const Division first = DivideDown((goesRight ? kOne - fraction1 : fraction1) * height, width);
    cell.Cover += first.quotient;
    cell.Area += (fraction1 + farSide) * first.quotient;
    x += step;
    gfx::SetCurrentCell(self, x, row);
    int y = y1 + first.quotient;

    // All cells that the edge crosses from side to side; what the divisions leave over is spread among them.
    if (x != lastX) {
        const Division perCell = DivideDown((y2 - y + first.quotient) * kOne, width);
        int rest = first.remainder - width;
        do {
            int delta = perCell.quotient;
            rest += perCell.remainder;
            if (rest >= 0) {
                rest -= width;
                ++delta;
            }
            y += delta;
            cell.Cover += delta;
            cell.Area += delta * kOne;
            x += step;
            gfx::SetCurrentCell(self, x, row);
        } while (x != lastX);
    }

    const int lastHeight = y2 - y;
    cell.Cover += lastHeight;
    cell.Area += (fraction2 + kOne - farSide) * lastHeight;
}
