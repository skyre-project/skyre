// name: GASAsFunctionObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASAsFunctionObject's vtable 141a289a0 in the GFx 3.3.94 library)
// sub_140d16440: teardown of object at a1 (refcount release, vtable reset, optional free by a2 flags); returns a1.
#include "types/GFxCharacterHandle.h"
#include "types/GASActionBuffer.h"
#include "types/Struct_140d15e20.h"
#include "types/GMemoryHeap.h"
#include "types/GASAsFunctionObject.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GArrayDataBase_dtor_16340(void* p);  // 140d16340
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char off_141A28428[];
extern "C" char off_141A284B0[];

extern "C" GASAsFunctionObject* sub_140d16440(GASAsFunctionObject* self, char flags) {
    Struct_140d15e20* unkC0 = (Struct_140d15e20*)self->functionName;
    if (--unkC0->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)unkC0);
    GArrayDataBase_dtor_16340(&self->Args);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->WithStack);
    GASActionBuffer* actionBuffer = self->pActionBuffer;
    if (actionBuffer)
        GRefCountNTSImpl_Release(actionBuffer);
    GFxCharacterHandle* targetHandle = self->TargetHandle;
    if (targetHandle) {
        if (--targetHandle->RefCount <= 0) {
            GFxCharacterHandle_dtor((char*)targetHandle);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, targetHandle);
        }
    }
    *(void**)self = off_141A28428;
    self->objectInterfaceVtable = off_141A284B0;
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xD0);
    }
    return self;
}
