// name: GArrayDataBase<GPtr<GFxMovieDataDef>,GAllocatorGH<GPtr<GFxMovieDataDef>,2>,GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (matching code (stage gap, score 0.888))
// locals: src: GUESS (confidence: medium) (named from their use)
// Array resize: a3==0 frees the buffer; otherwise realloc (vt+0x58) or flagged alloc (vt+0x50) of rounded-up 8-byte-element capacity.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2f290_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2f290_a1 {
    long long entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2f290_a1) == 0x18, "Struct_140e2f290_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e2f290(Struct_140e2f290_a1* self /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, unsigned long long newcap /* src: GUESS (low) */) {
    char* unk00 = (char*)self->entries;
    if (newcap) {
        unsigned long long unk10 = (newcap + 3) & 0xFFFFFFFFFFFFFFFCULL;
        if (unk00) {
            void* obj = GMemory_pGlobalHeap;
            self->entries = (long long)((GMemoryHeap*)obj)->vtbl->Realloc((GMemoryHeap*)obj, unk00, unk10 * 8);
            self->capacity = unk10;
            return;
        }
        int flag = 2;
        GMemoryHeap* obj2 = GMemory_pGlobalHeap;
        self->entries = (long long)obj2->vtbl->Alloc_A(obj2, unk10 * 8, &flag);
        self->capacity = unk10;
    } else {
        if (unk00) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, unk00);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
        self->capacity = 0;
    }
}
