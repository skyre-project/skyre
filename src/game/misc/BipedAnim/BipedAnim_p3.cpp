// BipedAnim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BipedAnim.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BipedAnim.cpp.
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "types/FixedStrings.h"
#include "types/BipedAnim.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140218560_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218560_obj {
    unsigned char _pad_0[0x130];
    long long unk130;  // 130
};
static_assert(sizeof(Struct_140218560_obj) == 0x138, "Struct_140218560_obj layout");
}

struct BipedAnim;
struct NiExtraData;
struct NiNode;
struct NiObjectNET;

namespace {
// Struct_140218560_chainRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140218560_chainRoot {
    unsigned char _pad_0[0x68];
    void* next;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x30];
    unsigned char decalDataName[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140218560_chainRoot) == 0xA8, "Struct_140218560_chainRoot layout");
}

namespace {
// Struct_140218560_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140218560_owner {
    unsigned char _pad_0[0x118];
    long long children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140218560_owner) == 0x128, "Struct_140218560_owner layout");
}
namespace {
// Struct_140218560_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140218560_cur {
    long long next;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long triShape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218560_cur) == 0x18, "Struct_140218560_cur layout");
}
extern "C" long long FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" NiNode* BSUtilities_GetObjectByName(void* obj, void* table, bool flag);  // 140fddac0
extern "C" NiExtraData* NiObjectNET_GetExtraData(NiObjectNET* owner, void* table);  // 140eeae90
extern "C" void NiObjectNET_RemoveExtraData(long long owner, long long table);  // 140eeaf80
extern "C" void BipedAnim_RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(BipedAnim* ctx, void* obj);  // 140218560
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned char BipedAnim_CreateAnimationGraphManagerHolder(void* self, int idx, void* obj);  // 14021e080
// Actor::UpdateAnimationGraphManager
namespace {
struct RefRelease {
    char* p;
    __forceinline ~RefRelease() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1);  // src: GUESS (high) refcount before decrement
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

// sub_140218560  name: BipedAnim::RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone  // src: LE_MAP (?RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone@BipedAnim@@QAEXPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 7.1)
// sub_140218560: recursive detach. When the object has no pending id (vtbl[9]
// returns 0) it recurses over children (vtbl[3]); otherwise, if the owner's
// +0x130 link is set and the node is found in the owner's +0x68 chain, it is
// detached via sub_140eeaf80. The lookup chain comes from the singleton
// sub_1401544f0 (+0xb0 / +0xa0 offsets) through sub_140fddac0 and sub_140eeae90.
void BipedAnim::RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(long long* obj /* src: GUESS (medium) */) {
    SKD_FN(140218560);
    if (obj == 0)
        return;

    FixedStrings* singletonA = (FixedStrings*)FixedStrings_GetSingleton();  // src: GUESS (medium)
    Struct_140218560_owner* owner = (Struct_140218560_owner*)BSUtilities_GetObjectByName(obj, &singletonA->weapon, true);  // src: GUESS (medium)
    if (owner == 0)
        return;

    FixedStrings* singletonB = (FixedStrings*)FixedStrings_GetSingleton();  // src: GUESS (medium)
    Struct_140218560_chainRoot* chainRoot = (Struct_140218560_chainRoot*)NiObjectNET_GetExtraData((NiObjectNET*)owner, &singletonB->dvpg);  // src: GUESS (low)
    if (chainRoot == 0)
        return;

    long long pendingId = ((long long (*)(void*))(*(const NiObject_vtbl**)obj)->AsTriShape)(obj);  // src: GUESS (medium); class: RECORDED (memory, call not seen)
    if (pendingId == 0) {
        // No pending id: recurse over children. owner is reused as the child node here.
        owner = (Struct_140218560_owner*)((long long (*)(void*))(*(const NiObject_vtbl**)obj)->AsNode)(obj);  // class: RECORDED (memory, call not seen)
        if (owner != 0) {
            unsigned long long childIdx = 0;  // src: GUESS (medium)
            if (owner->childCount != 0) {
                do {
                    ::BipedAnim_RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(this, ((long long**)owner->children)[childIdx]);
                    childIdx = (unsigned int)(childIdx + 1);
                } while (childIdx < owner->childCount);
            }
        }
    } else if (*(long long*)&((Struct_140218560_obj*)obj)->unk130 != 0) {
        // Walk the owner's +0x68 chain looking for obj, then detach it.
        long long* next = (long long*)chainRoot->next;  // src: GUESS (medium)
        Struct_140218560_cur* cur;  // src: GUESS (medium)
        do {
            cur = (Struct_140218560_cur*)next;
            if (cur == 0)
                return;
            next = (long long*)cur->next;
        } while (obj != (long long*)cur->triShape);
        if (cur != 0) {
            chainRoot = (Struct_140218560_chainRoot*)FixedStrings_GetSingleton();
            NiObjectNET_RemoveExtraData((long long)owner, (long long)&chainRoot->decalDataName);
        }
    }
}

// sub_14021a1e0  name: BipedAnim::LoadBipedAnimationGraphs  // src: LE_MAP (?LoadBipedAnimationGraphs@BipedAnim@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks 0x2A slots at self+0x70 (calling sub_14021e080 on empty ones), then releases the ref-counted object from sub_14017ebe0.
int BipedAnim::LoadBipedAnimationGraphs() {
    SKD_FN(14021a1e0);
    unsigned slotIndex = 0;  // src: GUESS (high) loop counter over 0x2A slots
    char* refObj = 0;  // src: GUESS (medium) ref-counted object filled by sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, &refObj);
    char* slot = (char*)&((clib::BIPOBJECT*)this->objects)[0].weaponManager;  // src: GUESS (medium) current slot, stride 0x78
    char result = 0;  // src: GUESS (low) return value, never written
    RefRelease guard;  // src: GUESS (medium) RAII release of refObj
    guard.p = refObj;
    do {
        if (*(void**)slot == 0)
            BipedAnim_CreateAnimationGraphManagerHolder(this, slotIndex, refObj);
        ++slotIndex;
        slot += 0x78;
    } while (slotIndex < 0x2a);
    return result;
}
