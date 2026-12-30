// name: GASAsFunctionObject::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.919, 3 matched callees agree; declared void GASAsFunctionObject::Finalize_GC(void))
// sub_140d16b30: release sub-objects at +0xC0/+0x78/+0x70 and tail-call sub_140d125c0
#include "types/GASAsFunctionObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d16b30_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d16b30_v2 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d16b30_v2) == 0x18, "Struct_140d16b30_v2 layout");
}

namespace {
// Struct_140d16b30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d16b30_self {
    unsigned char _pad_0[0x70];
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    unsigned char _pad_88[0x18];
    unsigned char unkA0[0x20];          // A0  src: SHAPE (embedded object: address only)
    void* unkC0;                        // C0
};
static_assert(sizeof(Struct_140d16b30_self) == 0xC8, "Struct_140d16b30_self layout");
}
struct Obj;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" void GArrayDataBase_dtor_16340(void* p);  // 140d16340
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" long long GASObject_Finalize_GC(void* p);  // 140d125c0

extern "C" long long sub_140d16b30(GASAsFunctionObject* asFunctionObject) {
    GASAsFunctionObject* self = asFunctionObject;
    Struct_140d16b30_v2* unkC0 = (Struct_140d16b30_v2*)self->functionName;
    if (--unkC0->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)unkC0);
    GArrayDataBase_dtor_16340(&(*(unsigned char(*)[32])(&self->Args)));
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->WithStack);
    char* actionBuffer = (char*)self->pActionBuffer;
    if (actionBuffer)
        GRefCountNTSImpl_Release(actionBuffer);
    self->pActionBuffer = 0;
    int* targetHandle = (int*)self->TargetHandle;
    if (targetHandle) {
        if (--*targetHandle <= 0) {
            GFxCharacterHandle_dtor((char*)targetHandle);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, targetHandle);
        }
    }
    self->TargetHandle = 0;
    return GASObject_Finalize_GC(self);
}
