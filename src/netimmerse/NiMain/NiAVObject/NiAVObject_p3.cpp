// NiAVObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAVObject.h
#include "types/NiCollisionObject.h"
#include "skd_ints.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/HavokCollidableRecord.h"
#include "types/bhkCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names
struct HavokCollidableRecord;

namespace {
// Struct_141054aa0_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141054aa0_n {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141054aa0_n) == 0x10, "Struct_141054aa0_n layout");
}

namespace {
// Struct_141054aa0_l6: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141054aa0_l6 {
    unsigned char _pad_0[0x4C];
    unsigned int tagWord;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_141054aa0_l6) == 0x50, "Struct_141054aa0_l6 layout");
}
extern "C" char DAT_143337690[];
extern "C" bhkRigidBody* bhkCollisionObject_func(void* p);  // 1402fa190
extern "C" HavokCollidableRecord* bhkWorldObject_GetCollidable(bhkWorldObject* p);  // 141047b20
extern "C" void bhkWorldObject_UpdateCFilter(bhkWorldObject* p);  // 141047ba0
extern "C" void NiAVObject_UpdateWorldDataRecursive(NiAVObject* self, unsigned char forceUpdate);  // 14106bb20

// sub_1410518d0  name: NiAVObject::SetCollisionObject  // src: GUESS (confidence: medium) (swaps collisionObject refcount, notifies via Unk_25)
// Swaps the refcounted pointer at self+0x40 to a2 (addref new, release old), then notifies the new target via vtbl+0x128 if its +0x10 back-pointer differs from self.
long long NiAVObject::SetCollisionObject(volatile long* newRef /* src: GUESS (medium) */) {
    SKD_FN(1410518d0);
    NiCollisionObject* oldObject = this->collisionObject;  // src: GUESS (medium)
    long long callResult = 0;  // src: GUESS (medium)
    if (((volatile long*)oldObject) != newRef) {
        if (newRef)
            _InterlockedIncrement(newRef + 2);
        this->collisionObject = (NiCollisionObject*)newRef;
        if (oldObject) {
            callResult = (unsigned int)_InterlockedExchangeAdd((volatile long*)oldObject + 2, -1);
            if ((int)callResult == 1)
                callResult = ((long long (*)(volatile long*))(*(NiCollisionObject_vtbl**)(oldObject))->DeleteThis)((volatile long*)oldObject);
        }
    }
    NiCollisionObject* current = this->collisionObject;  // src: GUESS (medium)
    if (current) {
        if (current->sceneObject != this)
            return current->SetSceneGraphObject(this);
    }
    return callResult;  // src: GUESS (low)
}

// sub_141054aa0  name: NiAVObject::SetCollisionLayerRecursive  // src: GUESS (confidence: medium) (recurses over child nodes; masks caller's flag word with 0x7f into bhkCollisionObject record; called)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141054aa0 -- recursive flag update: for a node found in the sentinel list at self->collisionObject,
// the payload's tag word (+0x4c of the +0x10 sub-object, 0x7f-masked against the caller's dword) is written to the
// sub-record's +0x2c via sub_141047b20 / sub_141047ba0. Children folded recursively. Partial: transcribed
// from the decompiled control flow.
unsigned long long NiAVObject::SetCollisionLayerRecursive(unsigned int* flagWord /* src: GUESS (low) */) {
    SKD_FN(141054aa0);
    unsigned long long ret = 0;  // src: GUESS (medium)
    if (this == 0) return 0;
    NiCollisionObject* head = this->collisionObject;  // src: GUESS (medium)
    if (head != 0) {
        Struct_141054aa0_n* n = (Struct_141054aa0_n*)head->GetRTTI();  // src: GUESS (low)
        bool found = false;  // src: GUESS (medium)
        while (n != 0) {
            if ((char*)n == fBS2HkScaleSC) {
                found = true;
                break;
            }
            n = (Struct_141054aa0_n*)n->next;
        }
        bhkCollisionObject* sel = (bhkCollisionObject*)(found ? head : 0);  // src: GUESS (low)
        if (sel != 0) {
            bhkRefObject* lk = (bhkRefObject*)bhkCollisionObject_func(sel);  // src: GUESS (medium)
            if (lk != 0) {
                Struct_141054aa0_l6* payloadRecord = (Struct_141054aa0_l6*)lk->referencedObject;  // hkReferencedObject payload
                unsigned int tagWord = 0;  // src: GUESS (low)
                if (payloadRecord != 0 && (char*)payloadRecord != (char*)-0x20) tagWord = payloadRecord->tagWord;
                unsigned int callerFlags = *flagWord;  // src: GUESS (low)
                HavokCollidableRecord* record = bhkWorldObject_GetCollidable((bhkWorldObject*)lk);  // src: GUESS (low)
                if (record != 0) record->collisionFilterInfo = (((callerFlags ^ tagWord) & 0x7f) ^ tagWord);
                bhkWorldObject_UpdateCFilter((bhkWorldObject*)lk);
            }
        }
    }
    NiNode* node = this->AsNode();  // src: GUESS (medium)
    if (node != 0) {
        unsigned short n = node->children.freeIdx;  // src: GUESS (low)
        if (n != 0) {
            unsigned int i = 0;  // src: GUESS (medium)
            u64 off = 0;  // src: GUESS (low)
            do {
                if ((unsigned int)ret == 1) return ret;
                NiAVObject* child = (NiAVObject*)*(void**)((char*)node->children.data + off);  // src: GUESS (medium)
                ret = child->SetCollisionLayerRecursive(flagWord);
                off += 8;
                ++i;
            } while (i < n);
        }
    }
    return ret;
}

// sub_14106bb20  name: NiAVObject::UpdateWorldDataRecursive  // src: GUESS (confidence: medium) (recurses over children, calls UpdateWorldData and UpdateWorldBound)
// locals: src: GUESS (confidence: medium) (named from their use)
void NiAVObject::UpdateWorldDataRecursive(unsigned char forceUpdate /* src: GUESS (medium) */) {
    SKD_FN(14106bb20);
    if (!this) return;
    NiCollisionObject* collisionObj = this->collisionObject;  // src: GUESS (medium)
    unsigned int childIndex = 0;  // src: GUESS (high)
    if ((collisionObj && collisionObj->AsBhkNiCollisionObject()) || forceUpdate) {
        this->UpdateWorldLoc();
        // splitlocal_fix: retail stack record rsp+0x30..0x38 {worldDataFloat +0x0, worldDataInt +0x4} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v9[0x0 + 0x10];
        using slf_v9_t0 = float;
        slf_v9_t0& worldDataFloat = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x0 + 0x0);
        static_assert(sizeof(slf_v9_t0) <= 0x4, "splitlocal_fix: worldDataFloat overruns its retail slot");
        using slf_v9_t1 = int;
        slf_v9_t1& worldDataInt = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x0 + 0x4);
        static_assert(sizeof(slf_v9_t1) <= 0x4, "splitlocal_fix: worldDataInt overruns its retail slot");
        worldDataFloat = 0.0f;
        worldDataInt = 0;
        (*(const NiAVObject_vtbl**)(this))->UpdateWorldData(this, &worldDataFloat);
        forceUpdate = 1;
    }
    NiNode* node = (*(const NiAVObject_vtbl**)(this))->AsNode(this);  // src: GUESS (high)
    NiNode* nodeBase = node;  // src: GUESS (medium)
    if (node && node->children.freeIdx) {
        do {
            // child array at NiNode+0x110 (NiTArray data pointer at +0x118)
            NiAVObject_UpdateWorldDataRecursive(((NiAVObject**)nodeBase->children.data)[childIndex], forceUpdate);
            childIndex = childIndex + 1;
        } while (childIndex < nodeBase->children.freeIdx);
    }
    (*(const NiAVObject_vtbl**)(this))->UpdateWorldBound(this);
}
