// name: GFxValue::ReleaseManagedValue  // src: GUESS (confidence: medium) (drops the reference to the string or object that a managed value holds and clears it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform GFx value release: drop the reference held by the value (type tag in (a1+8)&0x8f) and clear the
// payload pointer at a1. Types 4/5/6-7/8 release different ref-counted payload kinds.
#include "types/GFxValue.h"
#include "types/Struct_140cf58e0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void* GRefCountBaseGC_323_ReleaseInternal(void* o);  // 140cf6c80
extern "C" void* RefCountImpl_Release(void* o);  // 140cf3250
extern "C" void* GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void* GASObjectInterface_ToASObject_14790(void* o);  // 140d14790
extern "C" void GFxCharacterHandle_dtor(void* o);  // 140d30920
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf6e60(GFxValue* self) {
    int* payload = (int*)(*(void**)&self->Value);
    unsigned valueType = self->Type & 0x8f;
    if (valueType == 4) {
        if (payload[4]-- == 1)
            GASStringNode_ReleaseNode(payload);
        goto done;
    }
    if (valueType == 5) {
        RefCountImpl_Release(payload - 6);
        self->pObjectInterface = 0;
        return;
    }
    if (valueType <= 5)
        goto done;
    if (valueType <= 7) {
        Struct_140cf58e0* p = (Struct_140cf58e0*)GASObjectInterface_ToASObject_14790((*(void**)&self->Value));
        int c = p->refCount;
        if (c & 0x3FFFFFF) {
            p->refCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
            self->pObjectInterface = 0;
            return;
        }
        goto done;
    }
    if (valueType != 8)
        goto done;
    if (--*payload > 0)
        goto done;
    GFxCharacterHandle_dtor(payload);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, payload);
    self->pObjectInterface = 0;
    return;
done:
    self->pObjectInterface = 0;
}
