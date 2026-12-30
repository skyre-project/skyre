// name: ReleaseSubObjectAndRefs  // src: GUESS (confidence: low) (nulls and releases this+0x10 and this+0x18 via interlocked refcount decrements, no owning class visi)
// sub_1407d7c20: release helper for this+0x10 (sub-object + refcount) and this+0x18 (refcount)
#include "types/ShadowSceneNode.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407d7c20_refCountedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407d7c20_refCountedObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407d7c20_refCountedObj) == 0x10, "Struct_1407d7c20_refCountedObj layout");
}
struct ShadowSceneNode;

namespace {
// Struct_1407d7c20_self_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1407d7c20_self::unk10; class not known)
struct Struct_1407d7c20_self_unk10 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_1407d7c20_self_unk10) == 0x38, "Struct_1407d7c20_self_unk10 layout");
}

namespace {
// Struct_1407d7c20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407d7c20_self {
    unsigned char _pad_0[0x10];
    Struct_1407d7c20_self_unk10* sceneNode;  // 10  src: GUESS (medium)
    void* refCountedObj;                         // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1407d7c20_self) == 0x20, "Struct_1407d7c20_self layout");
}

extern "C" ShadowSceneNode* DAT_1420d68b0;

extern "C" void sub_1407d7c20(Struct_1407d7c20_self* self /* src: GUESS (high) */) {
    NiNode* subObject = (NiNode*)self->sceneNode;  // src: GUESS (medium)
    if (subObject) {
        // unregister from the scene node before releasing
        g_pMainShadowSceneNode->RemoveObject(subObject, 1, 1);
        char* innerObject = self->sceneNode->unk30;  // src: GUESS (medium)
        if (innerObject)
            (*(void (**)(void*, void*))(*(char**)innerObject + 0x1c0))(innerObject, self->sceneNode);
    }
    NiRefObject* subObjectRef = (NiRefObject*)self->sceneNode;  // src: GUESS (medium)
    if (subObjectRef) {
        self->sceneNode = 0;
        if (_InterlockedExchangeAdd((volatile long*)&subObjectRef->_refCount, -1) == 1)
            subObjectRef->DeleteThis();
    }
    Struct_1407d7c20_refCountedObj* refCountedObj = (Struct_1407d7c20_refCountedObj*)self->refCountedObj;  // src: GUESS (medium)
    if (refCountedObj) {
        if (_InterlockedExchangeAdd((volatile long*)&refCountedObj->refCount, -1) == 1)
            ((PolymorphicObject*)refCountedObj)->DeletingDtor(1);
    }
    NiRefObject* subObjectLast = (NiRefObject*)self->sceneNode;  // src: GUESS (medium)
    if (subObjectLast) {
        if (_InterlockedExchangeAdd((volatile long*)&subObjectLast->_refCount, -1) == 1)
            subObjectLast->DeleteThis();
    }
}
