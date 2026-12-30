// name: GFxStream::~GFxStream  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773; declared GFxStream::~GFxStream(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d77f50: class dtor, vptr reset, tagged-refcount release at +0x30, child free at +0x20
#include "types/GFxStream.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d77f50_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d77f50_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d77f50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d77f50_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_140d77f50_a1) == 0x38, "Struct_140d77f50_a1 layout");
}

extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" char DAT_141a2dab0[];
extern "C" char DAT_141a2daa0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140d77f50(GFxStream* self) {
    GFxStream* stream = self;
    uintptr_t fileName_pData = (uintptr_t)stream->FileName_pData;
    stream->unk00 = GFxStream_vftable;
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d77f50_uintptr_t*)(fileName_pData & ~(uintptr_t)3))->refCount[0], -1) == 1) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, (void*)(fileName_pData & ~(uintptr_t)3));
    }
    void* input = stream->pInput;
    if (input)
        RefCountImpl_Release(input);
    stream->unk00 = GFxLogBase_GFxStream_vftable;
}
