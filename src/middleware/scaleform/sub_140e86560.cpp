// name: GRasterizer::line  // src: GUESS (confidence: medium) (goes along a line in 1/256 pixel and adds area and cover to each cell)
#include "gfx_rasterizer.h"

extern "C" void GRasterizer_horLine(GRasterizer* self, int row, int x1, int y1, int x2, int y2);  // 140e862b0

namespace {
constexpr int kShift = 8;
constexpr int kOne = 1 << kShift;
constexpr int kMask = kOne - 1;
struct Division {
    int quotient;                       // 00
    int remainder;                      // 04  never negative
};
}  // namespace

static __forceinline Division DivideDown(int number, int divisor) {
    Division result = {number / divisor, number % divisor};
    if (result.remainder < 0) {
        --result.quotient;
        result.remainder += divisor;
    }
    return result;
}

static __forceinline void AddToBounds(GRasterizer* self, int x, int y) {
    if (x < self->MinX) self->MinX = x;
    if (x > self->MaxX) self->MaxX = x;
    if (y < self->MinY) self->MinY = y;
    if (y > self->MaxY) self->MaxY = y;
}

// Goes along a line, in 1/256 of a pixel, row by row, and adds it to the cells that it goes through.
extern "C" void sub_140e86560(GRasterizer* self, int x1, int y1, int x2, int y2) {
    int row = y1 >> kShift;
    const int lastRow = y2 >> kShift;
    const int fraction1 = y1 & kMask;
    const int fraction2 = y2 & kMask;
    const int column = x1 >> kShift;
    const int lastColumn = x2 >> kShift;
    const int width = x2 - x1;
    const int height = y2 - y1;
    AddToBounds(self, column, row);
    AddToBounds(self, lastColumn, lastRow);
    gfx::SetCurrentCell(self, column, row);
    if (row == lastRow) {
        GRasterizer_horLine(self, row, x1, fraction1, x2, fraction2);
        return;
    }

    if (width == 0) {  // straight up or down: all in one column
        const int farSide = height < 0 ? 0 : kOne;
        const int step = height < 0 ? -1 : 1;
        const int twiceFraction = (x1 - (column << kShift)) * 2;
        int delta = farSide - fraction1;
        self->CurrCell.Cover += delta;
        self->CurrCell.Area += twiceFraction * delta;
        row += step;
        gfx::SetCurrentCell(self, column, row);
        delta = farSide + farSide - kOne;
        const int area = twiceFraction * delta;
        while (row != lastRow) {
            self->CurrCell.Cover = delta;
            self->CurrCell.Area = area;
            row += step;
            gfx::SetCurrentCell<gfx::kInPlace>(self, column, row);
        }
        delta = fraction2 - kOne + farSide;
        self->CurrCell.Cover += delta;
        self->CurrCell.Area += twiceFraction * delta;
        return;
    }

    const int part = height < 0 ? fraction1 * width : (kOne - fraction1) * width;
    const int farSide = height < 0 ? 0 : kOne;
    const int step = height < 0 ? -1 : 1;
    const int divisor = height < 0 ? -height : height;
    const Division first = DivideDown(part, divisor);
    int x = x1 + first.quotient;
    GRasterizer_horLine(self, row, x1, fraction1, x, farSide);
    row += step;
    gfx::SetCurrentCell(self, x >> kShift, row);
    if (row != lastRow) {
        const Division perRow = DivideDown(width << kShift, divisor);
        int rest = first.remainder - divisor;
        do {
            int delta = perRow.quotient;
            rest += perRow.remainder;
            if (rest >= 0) {
                rest -= divisor;
                ++delta;
            }
            const int nextX = x + delta;
            GRasterizer_horLine(self, row, x, kOne - farSide, nextX, farSide);
            x = nextX;
            row += step;
            gfx::SetCurrentCell(self, x >> kShift, row);
        } while (row != lastRow);
    }
    GRasterizer_horLine(self, row, x, kOne - farSide, x2, fraction2);
}
