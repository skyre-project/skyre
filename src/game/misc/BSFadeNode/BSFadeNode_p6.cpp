// BSFadeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFadeNode.h
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/HavokCollidableRecord.h"
#include "types/bhkWorldObject.h"
#include "types/NiCollisionObject.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/bhkNiCollisionObject.h"
#include <intrin.h>
#include <new>

namespace {
// Struct_14021f1d0_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f1d0_extra {
    unsigned char _pad_0[0x20];
    unsigned char collisionInfo[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14021f1d0_extra) == 0x28, "Struct_14021f1d0_extra layout");
}

namespace {
// Struct_14021f1d0_ctl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021f1d0_ctl {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int heirGain;                 // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14021f1d0_ctl) == 0x2C, "Struct_14021f1d0_ctl layout");
}

namespace {
// Struct_14021f1d0_extraData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f1d0_extraData {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_14021f1d0_extraData) == 0x30, "Struct_14021f1d0_extraData layout");
}

namespace {
struct Struct_14021f1d0_iter;
}

namespace {
// Struct_14021f1d0_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021f1d0_iter {
    unsigned char _pad_0[0x8];
    Struct_14021f1d0_iter* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021f1d0_iter) == 0x10, "Struct_14021f1d0_iter layout");
}
extern "C" {
void bhkNiCollisionObject_SetWorldObject(void* a, void* b);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void* sub_14107f900(void* p);
void bhkWorldObject_UpdateCFilter(void* p);
extern unsigned DAT_14369ac98;
extern MemoryManager DAT_14369a810;
extern char DAT_143337678[];
}
namespace {
struct Ref {
    void** vt;
    volatile long rc;
};
struct NP {
    Ref* p;
    __forceinline NP(Ref* x) : p(x) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~NP() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
    }
};
struct Ctl {
    char d[0x48];
    __forceinline Ctl() { sub_14107f900(this); }
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
};
typedef void* (*VF)(void*);
}

// sub_14021f1d0  name: `anonymous namespace'::AdjustCollisionForAttactment  // src: LE_MAP (?AdjustCollisionForAttactment@?A0xab9ca015@@YA_NAAVNiAVObject@@W4BIPED_PART@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 2.0 above the next one)
// sub_14021f1d0 -- attach a fresh controller to the owner of a form's process object and set flags
bool BSFadeNode::sub_14021f1d0(int flags /* src: GUESS (medium) */) {
    SKD_FN(14021f1d0);
    bhkNiCollisionObject* collObj = (bhkNiCollisionObject*)this->FindCollisionObject();  // src: GUESS (medium)
    if (!collObj) return false;
    bhkWorldObject* bodyPtr = collObj->body;  // src: GUESS (medium)
    if (!bodyPtr) return false;
    Struct_14021f1d0_iter* iter = (Struct_14021f1d0_iter*)bodyPtr->GetRTTI();  // src: GUESS (low)
    bool found = false;  // src: GUESS (medium)
    if (iter) {
        // walk the list looking for the marker object
        while ((char*)iter != bhkRigidBody_ms_RTTI) {
            iter = iter->next;
            if (!iter) goto done;
        }
        found = true;
    }
done:
    unsigned oldFlags = 0;  // src: GUESS (medium)
    bhkWorldObject* target = 0;  // src: GUESS (medium)
    if (found) target = bodyPtr;
    if (!target) return false;
    if (!collObj->AsBhkBlendCollisionObject()) {
        NP hold((Ref*)collObj->body);  // src: GUESS (medium)
        collObj->SetBody(0);
        Ctl* ctl = new Ctl();  // src: GUESS (medium)
        bhkNiCollisionObject_SetWorldObject(ctl, hold.p);
        ((Struct_14021f1d0_ctl*)ctl)->heirGain = 0x3f800000;
        NiAVObject* sceneNode = collObj->sceneObject;  // src: GUESS (medium)
        NiCollisionObject* prevCtl = sceneNode->collisionObject;  // src: GUESS (low)
        if ((Ref*)prevCtl != (Ref*)ctl) {
            _InterlockedIncrement((volatile long*)((Struct_14021f1d0_ctl*)ctl)->refCount);
            *(Ctl**)&sceneNode->collisionObject = ctl;
            if (prevCtl && _InterlockedExchangeAdd(&*(volatile long*)&prevCtl->_refCount, -1) == 1)
                prevCtl->DeleteThis();
        }
        NiCollisionObject* curCtl = sceneNode->collisionObject;  // src: GUESS (low)
        if (curCtl && (unsigned char*)curCtl->sceneObject != (unsigned char*)sceneNode)
            curCtl->SetSceneGraphObject(sceneNode);
    }
    Struct_14021f1d0_extra* extra = (Struct_14021f1d0_extra*)target->referencedObject;  // src: GUESS (low)
    Struct_14021f1d0_extraData* extraData = (Struct_14021f1d0_extraData*)(extra ? (unsigned char*)&extra->collisionInfo : 0);  // src: GUESS (low)
    if (extraData) oldFlags = extraData->flags;
    HavokCollidableRecord* ext = target->GetCollidable();  // src: GUESS (low)
    if (ext)
        ext->collisionFilterInfo = ((unsigned)flags << 8) | (oldFlags & 0xFFFFE088) | 8;
    bhkWorldObject_UpdateCFilter(target);
    return true;
}
