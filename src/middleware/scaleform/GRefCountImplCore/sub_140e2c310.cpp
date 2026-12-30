#include "global_names.h"
// name: GArrayPagedBase::ClearAndRelease_140e2c310  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140e2c310_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2c310_a1 {
    long long size;                    // 00  src: GUESS (low)
    long long pageCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long pages;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2c310_a1) == 0x20, "Struct_140e2c310_a1 layout");
}
extern "C" void* DAT_143275ae0;
extern "C" long long sub_140e2c310(Struct_140e2c310_a1* self) {
    long long unk08 = self->pageCount;
    if (unk08) {
        void** cursor = &((void**)self->pages)[(unk08 - 1)];
        do {
            --self->pageCount;
            (*(void (**)(void*, void*))(*(char**)GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, *cursor);
            cursor -= 1;
        } while (self->pageCount);
        void* unk18 = (void*)self->pages;
        self->pageCount = -1LL;
        (*(void (**)(void*, void*))(*(char**)GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, unk18);
    }
    self->unk10 = 0;
    self->pageCount = 0;
    self->size = 0;
    self->pages = 0;
    return 0;
}
