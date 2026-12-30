// name: BSTArray<BGSStoryManagerNodeBase * __ptr64,BSTArrayHeapAllocator>::Remove  // src: FO4_PDB (BSTArray<BGSStoryManagerNodeBase * __ptr64,BSTArrayHeapAllocator>::Remove, Diaphora partial match (Local affinity, ratio 0.812), agrees with candidate rank 1)
#include <windows.h>

// Opaque_140535bb0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140535bb0_data;

namespace {
// Struct_140535bb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140535bb0_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int size;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140535bb0_self) == 0x18, "Struct_140535bb0_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" __int64 sub_140535bb0(Struct_140535bb0_self* self, int aiIndex /* name src: FO4_PDB */, int aiHowMany /* name src: FO4_PDB */) {
    unsigned oldSize = self->size;  // src: GUESS (medium)
    Opaque_140535bb0_data* data = (Opaque_140535bb0_data*)self->entries;  // src: GUESS (medium)
    if ((int)aiHowMany == (int)oldSize) {
        // removing everything: just reset the size when storage exists
        if (data)
            self->size = 0;
        return oldSize;
    }
    // shift the tail down over the removed range (8-byte elements)
    BSTArrayBase_MoveItems(&self->size, data, aiIndex, aiIndex + aiHowMany, (int)oldSize - aiIndex - aiHowMany, 8);
    self->size -= aiHowMany;
    return 0;
}
