// name: bhkCharacterController::RemoveCharConWorldObjFrom3D  // src: FO4_PDB (?RemoveCharConWorldObjFrom3D@bhkCharacterController@@SAXAEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 11.0)
// sub_141066a90: collect refs from sub_141068b20 into a scrap array, release each ref's owner, return sub_141068dc0(refs).
#include "types/NiAVObject.h"
#include "types/NiCollisionObject.h"
#include "types/bhkSerializable.h"
#include "types/bhkNiCollisionObject.h"
#include "types/RayCastHitResult.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include "types/hkpWorldObject.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct NiObject;

namespace {
// Struct_141066a90_heap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141066a90_heap {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_141066a90_heap) == 0x18, "Struct_141066a90_heap layout");
}

namespace {
// Struct_141066a90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141066a90_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141066a90_unk00) == 0x130, "Struct_141066a90_unk00 layout");
}

// Opaque_141066a90_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141066a90_arg2;

// Opaque_141066a90_refsA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141066a90_refsA;

// Opaque_141066a90_refsB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141066a90_refsB;

namespace {
// Struct_141066a90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141066a90_entry {
    unsigned char _pad_0[0x10];
    void* entryOwner;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141066a90_entry) == 0x18, "Struct_141066a90_entry layout");
}

namespace {
// Struct_141066a90_detachedOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141066a90_detachedOwner {
    Struct_141066a90_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* sceneObject;  // 10  src: GUESS (low) (field of NiCollisionObject)
};
static_assert(sizeof(Struct_141066a90_detachedOwner) == 0x18, "Struct_141066a90_detachedOwner layout");
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(void* out, hkpWorldObject* self, int key);  // 141047d80
extern "C" unsigned int BSVisit_TraverseScenegraphNPCollision(NiObject* self, void* arr);  // 141068b20
extern "C" void hkRefCountedArray_ReleaseEntries(void* arr);  // 141068dc0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct ScrapArr {
    unsigned long long h[2];
    int cap;
    unsigned pad14;
    unsigned count;
    unsigned pad1c;
    Struct_141066a90_heap* heap;
    short tail;
};
static_assert(sizeof(ScrapArr) == 0x30 && offsetof(ScrapArr, count) == 0x18 && offsetof(ScrapArr, heap) == 0x20, "record");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141066a90(BSFadeNode* self /* src: GUESS (medium) */, Opaque_141066a90_arg2* arg2 /* src: GUESS (low) */, Opaque_141066a90_refsA* refsA /* src: GUESS (low) */, Opaque_141066a90_refsB* refsB /* src: GUESS (low) */) {
    // ONE stack record (retail rsp+0x48): a BSScrapArray {ScrapHeap, data} v17 +0, capacity v18 +0x10, size +0x18
    // (rsp+0x60, passed to 0970/0c10), then +0x20 a pointer and +0x28 a short (rsp+0x68/+0x70, read back after
    // sub_141068b20 filled the record). The array header and `s` were separate locals.
    ScrapArr rec;  // src: GUESS (medium)
    unsigned long long(&arrData)[2] = rec.h;  // src: GUESS (medium)
    int& cap = rec.cap;  // src: GUESS (medium)
    void* allocArgs[2];  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (high)
    arrData[0] = 0;
    arrData[1] = 0;
    cap = 0;
    BSTArrayBase_ctor(&rec.count);
    rec.heap = 0;
    rec.tail = 0;
    allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocArgs[1] = arrData;
    BSTArrayBase_SetAllocSize(&rec.count, allocArgs, cap, 0xFu, 8);
    allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    BSVisit_TraverseScenegraphNPCollision(self, arrData);
    if (rec.heap) {
        hkpWorldObject* ownerNode = (hkpWorldObject*)(rec.heap)->unk10;  // src: GUESS (medium)
        if (ownerNode) {
            bhkNiCollisionObject* refHolder = (bhkNiCollisionObject*)*hkpWorldObject_GetProperty_47d80(&refsA, ownerNode, 2);  // src: GUESS (medium)
            if (refHolder) {
                RayCastHitResult* refTarget = (RayCastHitResult*)refHolder->sceneObject;  // src: GUESS (medium)
                if (refTarget) {
                    NiRefObject* rc = (NiRefObject*)refTarget->hitObject;
                    if (rc) {
                        refTarget->hitObject = 0;
                        if (_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
                            rc->DeleteThis();
                    }
                    Struct_141066a90_detachedOwner* detachedOwner = (Struct_141066a90_detachedOwner*)refTarget->hitObject;  // src: GUESS (medium)
                    if (detachedOwner && (char*)detachedOwner->sceneObject != (char*)refTarget)
                        ((NiCollisionObject*)detachedOwner)->SetSceneGraphObject((NiAVObject*)(hkReferencedObject*)refTarget);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
        }
    }
    for (idx = 0; idx < rec.count; ++idx) {
        Struct_141066a90_entry* entry = (Struct_141066a90_entry*)((unsigned long long*)arrData[1])[idx];  // src: GUESS (medium)
        if (entry) {
            hkpWorldObject* entryOwner = (hkpWorldObject*)entry->entryOwner;  // src: GUESS (medium)
            if (entryOwner) {
                bhkNiCollisionObject* entryHolder = (bhkNiCollisionObject*)*hkpWorldObject_GetProperty_47d80(&refsB, entryOwner, 2);  // src: GUESS (medium)
                if (entryHolder) {
                    RayCastHitResult* entryTarget = (RayCastHitResult*)entryHolder->sceneObject;  // src: GUESS (medium)
                    if (entryTarget) {
                        NiRefObject* entryRefObj = (NiRefObject*)entryTarget->hitObject;
                        if (entryRefObj) {
                            entryTarget->hitObject = 0;
                            if (_InterlockedExchangeAdd((volatile long*)&entryRefObj->_refCount, -1) == 1)
                                entryRefObj->DeleteThis();
                        }
                        Struct_141066a90_detachedOwner* detachedOwner2 = (Struct_141066a90_detachedOwner*)entryTarget->hitObject;  // src: GUESS (medium)
                        if (detachedOwner2 && (char*)detachedOwner2->sceneObject != (char*)entryTarget)
                            ((NiCollisionObject*)detachedOwner2)->SetSceneGraphObject((NiAVObject*)(hkReferencedObject*)entryTarget);  // class: GUESS (confidence: medium) (read, not recorded)
                    }
                }
            }
        }
    }
    NiRefObject* heapObj = (NiRefObject*)rec.heap;  // src: GUESS (medium)
    if (heapObj && _InterlockedExchangeAdd((volatile long*)&heapObj->_refCount, -1) == 1)
        heapObj->DeleteThis();
    hkRefCountedArray_ReleaseEntries(arrData);
}
