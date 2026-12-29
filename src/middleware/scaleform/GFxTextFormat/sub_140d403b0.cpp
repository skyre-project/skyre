// name: GFxTextFormat::~GFxTextFormat  // src: SCALEFORM_SDK (called from a matched function 0.732; declared GFxTextFormat::~GFxTextFormat(void))
// sub_140d403b0 -- teardown: destroy sub-objects at +0x30 / +0x28, then drop the counted
// references held in the tagged pointers at +0x18 and +0x8 (low 2 bits are flags; refcount at
// [ptr+8]); when the last ref goes, the block is freed through the allocator at DAT_143275ae0
// (vtable slot 0x60).
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/GFxTextFormat.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void** DAT_143275ae0;
extern "C" void GFxFontHandle_Release(void*);  // 140d4fb80
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

namespace {
static __forceinline void ReleaseTagged(unsigned long long tagged /* src: GUESS (medium) -- tagged object word */, long d /* src: GUESS (medium) -- refcount delta */) {
    char* block = (char*)(tagged & ~3ull);  // src: GUESS (medium) -- object pointer with flag bits masked off
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)block)->RefCount, d) == 1)
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, block);
}
}

extern "C" void sub_140d403b0(GFxTextFormat* self /* src: GUESS (high) */) {
    long d = -1;  // src: GUESS (medium) -- refcount decrement delta
    if ((void*)self->pFontHandle) GFxFontHandle_Release((void*)self->pFontHandle);
    if (((void*)self->pImageDesc)) GRefCountNTSImpl_Release(((void*)self->pImageDesc));
    ReleaseTagged((unsigned long long)((self->Url_pData)), d);
    ReleaseTagged(self->FontList_pData, d);
}
