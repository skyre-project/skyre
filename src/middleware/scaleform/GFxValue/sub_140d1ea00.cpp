// name: GASEnvironment::CheckTryBlocks  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.856, 1 matched callees agree; declared void GASEnvironment::CheckTryBlocks(int,int *))
// Forgets the try blocks that the script has left: those that the place `pc` is not in. `tryCount` is the number of blocks of this function.
#include "gfx_array.h"

namespace {
struct TryDescr {  // GASEnvironment::TryDescr
    const unsigned char* tryBlock;      // 00  the action in the script: after one byte the length of the block, 16 bits
    unsigned tryBeginPC;                // 08
    unsigned topStackIndex;             // 0C

    __forceinline bool Contains(unsigned pc) const {
        return pc >= tryBeginPC && pc < tryBeginPC + (tryBlock[1] | tryBlock[2] << 8);
    }
};
static_assert(sizeof(TryDescr) == 0x10, "GASEnvironment::TryDescr layout");

struct Environment {  // GASEnvironment
    char unk00[0x148];                  // 00
    gfx::ArrayData tryBlocks;           // 148
};
static_assert(offsetof(Environment, tryBlocks) == 0x148, "GASEnvironment layout");
}  // namespace

extern "C" void GArrayData_Resize_2dc40(gfx::ArrayData* array, size_t size);  // 140d2dc40: Resize

extern "C" void sub_140d1ea00(Environment* self, unsigned pc, int* tryCount) {
    const int count = *tryCount;
    if (count <= 0)
        return;
    for (int i = count; i >= 0 && self->tryBlocks.size != 0; --i) {
        const auto& last = ((const TryDescr*)self->tryBlocks.items)[self->tryBlocks.size - 1];
        if (last.Contains(pc))
            return;
        --*tryCount;
        GArrayData_Resize_2dc40(&self->tryBlocks, self->tryBlocks.size - 1);
    }
}
