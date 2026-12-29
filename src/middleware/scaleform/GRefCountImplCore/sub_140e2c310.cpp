#include "global_names.h"
// name: GArrayPagedBase::ClearAndRelease_140e2c310  // src: GUESS (confidence: medium) (frees the pages from the last to the first and the page table)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140e2c310_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2c310_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140e2c310_a1) == 0x20, "Struct_140e2c310_a1 layout");
}
extern "C" void* DAT_143275ae0;
extern "C" long long sub_140e2c310(Struct_140e2c310_a1* self) {
    long long unk08 = self->unk08;
    if (unk08) {
        void** cursor = &((void**)self->unk18)[(unk08 - 1)];
        do {
            --self->unk08;
            (*(void (**)(void*, void*))(*(char**)GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, *cursor);
            cursor -= 1;
        } while (self->unk08);
        void* unk18 = (void*)self->unk18;
        self->unk08 = -1LL;
        (*(void (**)(void*, void*))(*(char**)GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, unk18);
    }
    self->unk10 = 0;
    self->unk08 = 0;
    self->unk00 = 0;
    self->unk18 = 0;
    return 0;
}
