// name: GRasterizer::line  // src: GUESS (confidence: medium) (goes along a line in 1/256 pixel and adds area and cover to each cell)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e86560: GFx rasterizer line accumulation (24.8 fixed point, cell based: the classic per-scanline
// coverage/area accumulator). Updates the bounding cells (a1+0x80/0x84/0x88/0x8C: min x, min y, max x, max y),
// switches the current cell (a1+0x70: x, y, cover, area; finished cells go to the paged cell list at a1+0x20 via
// sub_140e85a70 or inline for vertical runs) and splits the segment (x1,y1)-(x2,y2) = (a2,a3)-(a4,a5) into per-row
// pieces handed to sub_140e862b0 (row, x1, fy1, x2, fy2).
#include "types/Struct_140e862b0.h"

namespace {
// Struct_SetCurCell_a0: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_SetCurCell_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x50];  // +20
    int unk70;                          // 70
    int unk74;                          // 74
    unsigned long long unk78;           // 78
};
}

namespace {
// Struct_140e86560_pg_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e86560_pg_el {
    unsigned char cell[0x10];  // 00  src: GUESS (medium)
};
}
extern "C" void* GArrayPagedBase_GRasterizer_Cell_PushBack(void* self, const void* value);  // 140e85a70
extern "C" void* GArrayPagedBase_allocatePage_86200(void* container, unsigned long long a2);  // 140e86200
extern "C" long long GRasterizer_horLine(Struct_140e862b0* self, int ey, int x1, int fy1, int x2, int fy2);

namespace {
struct Cell {
    int x;
    int y;
    int cover;
    int area;
};

// switch the current cell to (x, y): flush the old one when it carries coverage
inline void SetCurCell(char* a1, int x, int y) {
    if ((((Struct_SetCurCell_a0*)a1)->unk74 - y) | (((Struct_SetCurCell_a0*)a1)->unk70 - x)) {
        if (((Struct_SetCurCell_a0*)a1)->unk78) GArrayPagedBase_GRasterizer_Cell_PushBack((char*)&((Struct_SetCurCell_a0*)a1)->unk20[0], (char*)&((Struct_SetCurCell_a0*)a1)->unk70);
        ((Struct_SetCurCell_a0*)a1)->unk70 = x;
        ((Struct_SetCurCell_a0*)a1)->unk74 = y;
        ((Struct_SetCurCell_a0*)a1)->unk78 = 0;
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e86560(Struct_140e862b0* self, int oldX /* src: GUESS (low) */, int oldY /* src: GUESS (low) */, int newX /* src: GUESS (low) */, int newY /* src: GUESS (low) */) {
    int copy = oldX;
    int oldSubY = (unsigned char)oldY;
    int startSubY = (unsigned char)oldY;
    int shiftedBits = oldX >> 8;
    int deltaX = newX - oldX;
    int endCellY = newY >> 8;
    int startCellY = oldY >> 8;
    int deltaY = newY - oldY;
    int endCellX = newX >> 8;
    int newSubY = (unsigned char)newY;

    int unk80 = self->minX;
    if (shiftedBits < unk80) {
        self->minX = shiftedBits;
        unk80 = shiftedBits;
    }
    int unk88 = self->maxX;
    if (shiftedBits > unk88) {
        self->maxX = shiftedBits;
        unk88 = shiftedBits;
    }
    int unk84 = self->minY;
    if (startCellY < unk84) {
        self->minY = startCellY;
        unk84 = startCellY;
    }
    int unk8C = self->maxY;
    if (startCellY > unk8C) {
        self->maxY = startCellY;
        unk8C = startCellY;
    }
    if (endCellX < unk80) self->minX = endCellX;
    if (endCellX > unk88) self->maxX = endCellX;
    if (endCellY < unk84) self->minY = endCellY;
    if (endCellY > unk8C) self->maxY = endCellY;

    int unk74 = self->currentCellY;
    int unk70 = self->currentCellX;
    if ((unk74 - startCellY) | (unk70 - shiftedBits)) {
        if (*(unsigned long long*)&self->currentCover) GArrayPagedBase_GRasterizer_Cell_PushBack(&self->cells, &self->currentCellX);
        self->currentCellX = shiftedBits;
        unk70 = shiftedBits;
        self->currentCellY = startCellY;
        unk74 = startCellY;
        *(unsigned long long*)&self->currentCover = 0;
    }
    if (startCellY == endCellY) return GRasterizer_horLine(self, startCellY, copy, oldSubY, newX, newSubY);

    if (deltaX) {
        int scaledDelta = deltaX * (0x100 - oldSubY);
        if (deltaY < 0) scaledDelta = deltaX * oldSubY;
        int absoluteDeltaY = -deltaY;
        int first = ((deltaY >> 31) & 0xFFFFFF00) + 0x100;
        if (deltaY >= 0) absoluteDeltaY = deltaY;
        int incr = ((deltaY >> 31) & 0xFFFFFFFE) + 1;
        int rem0 = scaledDelta % absoluteDeltaY;
        int curRem0 = rem0 + absoluteDeltaY;
        if (rem0 >= 0) curRem0 = rem0;
        int delta0 = scaledDelta / absoluteDeltaY - 1;
        if (rem0 >= 0) delta0 = scaledDelta / absoluteDeltaY;
        int x_from = copy + delta0;
        GRasterizer_horLine(self, startCellY, copy, startSubY, x_from, first);
        int ey = incr + startCellY;
        SetCurCell((char*)self, x_from >> 8, ey);
        if (ey != endCellY) {
            int rem1 = (deltaX << 8) % absoluteDeltaY;
            int rem = rem1 + absoluteDeltaY;
            if (rem1 >= 0) rem = (deltaX << 8) % absoluteDeltaY;
            int lift = (deltaX << 8) / absoluteDeltaY - 1;
            if (rem1 >= 0) lift = (deltaX << 8) / absoluteDeltaY;
            int mod = curRem0 - absoluteDeltaY;
            do {
                int m2 = rem + mod;
                int delta = lift + 1;
                mod = rem + mod - absoluteDeltaY;
                if (m2 < 0) {
                    delta = lift;
                    mod = m2;
                }
                int x_to = x_from + delta;
                GRasterizer_horLine(self, ey, x_from, 0x100 - first, x_to, first);
                ey += incr;
                x_from = x_to;
                SetCurCell((char*)self, x_from >> 8, ey);
            } while (ey != endCellY);
        }
        return GRasterizer_horLine(self, ey, x_from, 0x100 - first, newX, newSubY);
    }

    // vertical run
    int directionMask = deltaY >> 31;
    int first = (directionMask & 0xFFFFFF00) + 0x100;
    int two_fx = 2 * (copy - (shiftedBits << 8));
    int incr = (directionMask & 0xFFFFFFFE) + 1;
    int ey = incr + startCellY;
    int unk78 = first - oldSubY + self->currentCover;
    self->currentCover = unk78;
    int unk7C = self->currentArea + two_fx * (first - oldSubY);
    self->currentArea = unk7C;
    if ((unk74 - ey) | (unk70 - shiftedBits)) {
        if (unk7C | unk78) GArrayPagedBase_GRasterizer_Cell_PushBack(&self->cells, &self->currentCellX);
        self->currentCellX = shiftedBits;
        unk78 = 0;
        self->currentCellY = ey;
        unk7C = 0;
    }
    int delta = 2 * first - 0x100;
    int area = two_fx * delta;
    if (ey != endCellY) {
        do {
            ey += incr;
            int c1 = self->currentCellX - shiftedBits;
            unsigned int c2 = self->currentCellY - ey;
            self->currentCover = delta;
            self->currentArea = area;
            if (c2 | c1) {
                unsigned long long cnt = self->cells;
                unsigned long long pg = cnt >> 8;
                if (pg >= self->unk28) {
                    GArrayPagedBase_allocatePage_86200(&self->cells, self->cells >> 8);
                    cnt = self->cells;
                }
                unk78 = 0;
                unk7C = 0;
                *(Cell*)&((Struct_140e86560_pg_el*)((((char**)self->unk38))[pg]))[(unsigned char)cnt].cell[0] = *(Cell*)&self->currentCellX;
                ++self->cells;
                self->currentCellX = shiftedBits;
                self->currentCellY = ey;
                *(unsigned long long*)&self->currentCover = 0;
            } else {
                unk78 = delta;
                unk7C = area;
            }
        } while (ey != endCellY);
    }
    unsigned int verticalCover = newSubY - 0x100 + first;
    unsigned int result = (unsigned int)unk78 + verticalCover;
    self->currentCover = result;
    self->currentArea = unk7C + two_fx * (int)verticalCover;
    return result;
}
