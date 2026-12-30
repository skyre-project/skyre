// name: GFxMovieDefImpl::GetKey  // src: SCALEFORM_SDK (slot 1 of GFxMovieDefImpl's vtable 141a2de68 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d80770: allocate 0x20-byte refcounted object, init fields, register via sub_140d06930, release.
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDefImpl.h"
#include <windows.h>
#include "types/GFxResourceKey.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d80770_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d80770_v6 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* dataDef;                        // 10  src: GUESS (medium)
    void* bindStates;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d80770_v6) == 0x20, "Struct_140d80770_v6 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2e2e0[];
extern "C" char DAT_1420cdd90[];

extern "C" GFxResourceKey* GFxResourceKey_ctor_06930(unsigned long long* out, long long* obj, unsigned long long v);  // 140d06930
extern "C" void GFxResource_AddRef_077d0(void*);  // 140d077d0
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250

extern "C" long long sub_140d80770(GFxMovieDefImpl* self, long long keyOut /* src: GUESS (medium) */) {
    char* rsi = (char*)self->pBindStates;
    char* rbp = ((char*)self->pBindData->pDataDef);
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    Struct_140d80770_v6* object = (Struct_140d80770_v6*)mm->vtbl->Alloc_A(mm, 0x20, 0);
    if (object) {
        *(void* volatile*)&object->vtbl = (void*)GRefCountImplCore_vftable;
        object->vtbl = DAT_141a2e2e0;
        object->refCount = 1;
        if (rbp)
            GFxResource_AddRef_077d0(rbp);
        object->dataDef = rbp;
        if (rsi)
            RefCountImpl_AddRef(rsi);
        object->bindStates = rsi;
    } else {
        object = 0;
    }
    GFxResourceKey_ctor_06930((unsigned long long*)keyOut, (long long*)DAT_1420cdd90, (unsigned long long)object);
    if (object)
        RefCountImpl_Release(object);
    return keyOut;
}
