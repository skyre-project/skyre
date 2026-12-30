// name: GArrayDataBase<GFxMorphCharacterDef::Path, GAllocatorLH<GFxMorphCharacterDef::Path, 2>, GArrayDefaultPolicy>::~GArrayDataBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.732; declared GArrayDataBase<GFxMorphCharacterDef::Path,GAllocatorLH<GFxMorphCharacterDef::Path,2>,GArrayDefaultPolicy>::~GArrayDataBase<GFxMorphCharacterDef::Path,GAllocatorLH<GFxMorphCharacterDef::Path,2>,GArrayDefaultPolicy>(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e78250: reverse-walk 0x38-byte records calling singleton vfunc +0x60, then tail-call it with the base pointer.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e78250_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e78250_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e78250_a1) == 0x10, "Struct_140e78250_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e78250(Struct_140e78250_a1* self) {
    long long unk08 = self->count;
    long long unk00 = self->entries;
    if (unk08) {
        char* cursor = (char*)(unk00 + 0x38 * unk08 - 0x20);
        do {
            void* obj = GMemory_pGlobalHeap;
            void* arg = *(void**)cursor;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, arg);
            cursor -= 0x38;
            --unk08;
        } while (unk08);
        unk00 = self->entries;
    }
    void* obj = GMemory_pGlobalHeap;
    return ((long long (*)(GMemoryHeap*, long long))((GMemoryHeap*)obj)->vtbl->Free)((GMemoryHeap*)obj, unk00);
}
