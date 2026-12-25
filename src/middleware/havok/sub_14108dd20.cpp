// name: hkAvoidBox::CalcAreas  // src: FNV_XBOX_PDB (vtable slot 0x10 of hkAvoidBox, by order between named slots)
// Which of 3 x 3 cells an overlapping object takes, a bit for each. A row counts as taken from the first cell that is hit to its end.
#include <stddef.h>
struct hkpCollidable;

namespace {
struct AvoidBox {  // hkAvoidBox, an hkpAabbPhantom
    unsigned char unk00[0x110];            // 00
    const hkpCollidable* const* overlaps;  // 110
    unsigned char unk118[0x18];            // 118
    unsigned int* areas;                   // 130
    int numAreas;                          // 138
};
static_assert(offsetof(AvoidBox, areas) == 0x130 && offsetof(AvoidBox, numAreas) == 0x138, "AvoidBox layout");
}  // namespace
extern "C" bool hkAvoidBox_TestSubCellCollision(const AvoidBox* self, const hkpCollidable* object, void* scratch, unsigned int row, unsigned int column);  // 14108e8b0: TestSubCellCollision

extern "C" unsigned int sub_14108dd20(AvoidBox* self, int index) {
    if (index >= self->numAreas) return 0;
    const hkpCollidable* object = self->overlaps[index];
    if (!object) return 0;

    unsigned int area = 0;
    unsigned int cell = 1;
    for (unsigned int row = 0; row < 3; ++row) {
        bool isHit = false;
        for (unsigned int column = 0; column < 3; ++column, cell *= 2) {
            char scratch[0x20];
            // The middle one is tested in any case; its result does not matter after a hit.
            if ((!isHit || column == 1) && hkAvoidBox_TestSubCellCollision(self, object, scratch, row, column)) isHit = true;
            if (isHit) area |= cell;
        }
    }
    self->areas[index] = area;
    return area;
}
