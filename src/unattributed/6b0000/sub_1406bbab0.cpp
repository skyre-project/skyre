// name: NiAVObject::ReleaseCollisionObject  // src: GUESS (confidence: medium) (clears self+0x40 collision ref via refcount drop, notifies via vtable +0x128, RTTI-checks the object)
// sub_1406bbab0: two-phase release of a->+0x40 handle (vtable probe, refcount drop, +0x128 notify); returns 0
#include "types/hkpWorldObject.h"
#include "types/bhkCollisionObject.h"
#include "types/NiCollisionObject.h"
#include "types/bhkRefObject.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406bbab0_dataNode_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bbab0_dataNode_3 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bbab0_dataNode_3) == 0x28, "Struct_1406bbab0_dataNode_3 layout");
}

namespace {
// Struct_1406bbab0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bbab0_target {
    unsigned char _pad_0[0x20];
    char* targetData;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bbab0_target) == 0x28, "Struct_1406bbab0_target layout");
}

namespace {
// Struct_1406bbab0_dataNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406bbab0_dataNode_2 {
    unsigned char _pad_0[0x4C];
    unsigned int flagsWord;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bbab0_dataNode_2) == 0x50, "Struct_1406bbab0_dataNode_2 layout");
}

namespace {
// Struct_1406bbab0_rttiPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bbab0_rttiPtr {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bbab0_rttiPtr) == 0x10, "Struct_1406bbab0_rttiPtr layout");
}

namespace {
// Struct_1406bbab0_rttiPtr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bbab0_rttiPtr2 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bbab0_rttiPtr2) == 0x10, "Struct_1406bbab0_rttiPtr2 layout");
}

namespace {
struct Struct_1406bbab0_dataNode;
}

namespace {
// Struct_1406bbab0_targetData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bbab0_targetData {
    unsigned char _pad_0[0x10];
    Struct_1406bbab0_dataNode* dataNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bbab0_targetData) == 0x18, "Struct_1406bbab0_targetData layout");
}

// Opaque_1406bbab0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406bbab0_ctx;

struct Node1402fa190;
extern "C" bhkRigidBody* bhkCollisionObject_func(void* self);
extern "C" char DAT_143338780[];
extern "C" char DAT_143337690[];

extern "C" long long sub_1406bbab0(Opaque_1406bbab0_ctx* ctx /* src: GUESS (low) */, NiAVObject* self /* src: GUESS (high) */) {
    NiCollisionObject* colObj = self->collisionObject;  // src: GUESS (medium)
    if (colObj) {
        Struct_1406bbab0_rttiPtr* rttiPtr = (Struct_1406bbab0_rttiPtr*)colObj->GetRTTI();  // src: GUESS (low)
        bool found;  // src: GUESS (medium)
        if (rttiPtr) {
            while ((char*)rttiPtr != bhkSPCollisionObject_ms_RTTI) {
                rttiPtr = (Struct_1406bbab0_rttiPtr*)rttiPtr->next;
                if (!rttiPtr)
                    goto L5;
            }
            found = true;
        } else {
        L5:
            found = false;
        }
        Struct_1406bbab0_target* target = (Struct_1406bbab0_target*)(found ? ((char*)colObj) : 0);  // src: GUESS (medium)
        if (target) {
            Struct_1406bbab0_targetData* targetData = (Struct_1406bbab0_targetData*)target->targetData;  // src: GUESS (low)
            if (targetData) {
                Struct_1406bbab0_dataNode_2* dataNode = (Struct_1406bbab0_dataNode_2*)targetData->dataNode;  // src: GUESS (low)
                unsigned flagsWord = 0;  // src: GUESS (low)
                char* dataAddr = dataNode ? (char*)((Struct_1406bbab0_dataNode_3*)dataNode)->collidable : 0;  // src: GUESS (low)
                if (dataNode)
                    flagsWord = dataNode->flagsWord;
                if ((flagsWord & 0x7F) == 0x1E) {
                    NiCollisionObject* oldRef = self->collisionObject;  // src: GUESS (medium)
                    if (oldRef) {
                        self->collisionObject = 0;
                        if (_InterlockedExchangeAdd((long*)&oldRef->_refCount, -1) == 1)
                            ((void (*)(char*, char*))(*(NiCollisionObject_vtbl**)(oldRef))->DeleteThis)((char*)oldRef, dataAddr);
                    }
                    NiCollisionObject* curRef = self->collisionObject;  // src: GUESS (medium)
                    if (curRef && (char*)curRef->sceneObject != (char*)self)
                        curRef->SetSceneGraphObject(self);
                }
            }
        }
    }
    NiCollisionObject* colObj2 = self->collisionObject;  // src: GUESS (medium)
    if (colObj2) {
        Struct_1406bbab0_rttiPtr2* rttiPtr2 = (Struct_1406bbab0_rttiPtr2*)colObj2->GetRTTI();  // src: GUESS (low)
        bool found2;  // src: GUESS (medium)
        if (rttiPtr2) {
            while ((char*)rttiPtr2 != fBS2HkScaleSC) {
                rttiPtr2 = (Struct_1406bbab0_rttiPtr2*)rttiPtr2->next;
                if (!rttiPtr2)
                    goto L25;
            }
            found2 = true;
        } else {
        L25:
            found2 = false;
        }
        bhkCollisionObject* target2 = (bhkCollisionObject*)(found2 ? ((char*)colObj2) : 0);  // src: GUESS (medium)
        if (target2) {
            bhkRefObject* bhkObj = (bhkRefObject*)bhkCollisionObject_func(target2);  // src: GUESS (medium)
            if (bhkObj) {
                hkpWorldObject* refObj = (hkpWorldObject*)bhkObj->referencedObject;  // src: GUESS (medium)
                unsigned flagsWord2 = 0;  // src: GUESS (low)
                char* dataAddr2 = refObj ? (char*)&refObj->collidable : 0;  // src: GUESS (low)
                if (refObj)
                    flagsWord2 = refObj->collidable.broadPhaseHandle.collisionFilterInfo;
                if ((flagsWord2 & 0x7F) == 0x1E) {
                    NiCollisionObject* oldRef2 = self->collisionObject;  // src: GUESS (medium)
                    if (oldRef2) {
                        self->collisionObject = 0;
                        if (_InterlockedExchangeAdd((long*)&oldRef2->_refCount, -1) == 1)
                            ((void (*)(char*, char*))(*(NiCollisionObject_vtbl**)(oldRef2))->DeleteThis)((char*)oldRef2, dataAddr2);
                    }
                    NiCollisionObject* curRef2 = self->collisionObject;  // src: GUESS (medium)
                    if (curRef2 && (char*)curRef2->sceneObject != (char*)self)
                        curRef2->SetSceneGraphObject(self);
                }
            }
        }
    }
    return 0;
}
