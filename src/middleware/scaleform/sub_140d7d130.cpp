// name: GFxMovieDataDef::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxMovieDataDef's vtable 141a2ddb8 in the GFx 3.3.94 library)
// sub_140d7d130: multi-vtable teardown; conditional virtual release or sized delete (flags bit 0/2); returns this.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7d130_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7d130_obj {
    unsigned char _pad_0[0xD4];
    int loadState;  // D4  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7d130_obj) == 0xD8, "Struct_140d7d130_obj layout");
}

namespace {
// Struct_140d7d130_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxMovieDataDef at the same offsets
struct Struct_140d7d130_self {
    void* __vftable;  // 00
    unsigned char _pad_8[0x18];
    void* __vftable_GFxResourceReport;                        // 20
    void* keyInterface;                        // 28  src: GUESS (medium)
    void* resourceKeyData;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* pData;  // 40
};
static_assert(sizeof(Struct_140d7d130_self) == 0x48, "Struct_140d7d130_self layout");
}

extern "C" char DAT_141a2ddb8[];
extern "C" char DAT_141a2de38[];
extern "C" char DAT_141a2dc28[];
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140d7d130(Struct_140d7d130_self* p, char flags /* src: GUESS (medium) */) {
    Struct_140d7d130_self* self = p;
    self->__vftable = GFxMovieDataDef_vftable;
    self->__vftable_GFxResourceReport = GFxMovieDataDef_vftable_GFxResourceReport;
    Struct_140d7d130_obj* obj = (Struct_140d7d130_obj*)self->pData;
    if (obj->loadState <= 1) {
        ((char*)obj)[0xdc] = 1;
        obj = (Struct_140d7d130_obj*)self->pData;
    }
    if (obj)
        RefCountImpl_Release(obj);
    char* v = (char*)self->keyInterface;
    if (v)
        (*(void (**)(void*, void*))(*(char**)v + 0x10))(v, self->resourceKeyData);
    self->__vftable_GFxResourceReport = GFxResourceReport_vftable;
    self->__vftable = GFxResource_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
            return p;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(p, 0x48);
    }
    return p;
}
