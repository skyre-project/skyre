// name: GFxMovieRoot::~GFxMovieRoot_Base  // src: GUESS (confidence: high) (destructor body: called only by GFxMovieRoot::~GFxMovieRoot and ends in the base class's part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3f110: walk a 16-byte-stride array backwards calling sub_140cf3270 on each non-null second qword, then tail-call vtable slot 0x60 of the DAT_143275ae0 singleton.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d3f110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3f110_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f110_a1) == 0x10, "Struct_140d3f110_a1 layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d3f110(Struct_140d3f110_a1* self) {
    long long unk08 = self->count;
    long long unk00 = self->entries;
    if (unk08) {
        long long* cursor = (long long*)(unk00 + 0x10 * self->count - 8);
        do {
            if (*cursor)
                GRefCountNTSImpl_Release((void*)*cursor);
            cursor -= 2;
            --unk08;
        } while (unk08);
        unk00 = self->entries;
    }
    return ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk00);
}
