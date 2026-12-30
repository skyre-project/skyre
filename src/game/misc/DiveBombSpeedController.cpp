// DiveBombSpeedController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DiveBombSpeedController.h
#include "types/CombatPath.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/DiveBombSpeedController.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408ae830_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ae830_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ae830_unk20) == 0x10, "Struct_1408ae830_unk20 layout");
}

namespace {
// Struct_1408ae830_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ae830_refObj {
    unsigned char _pad_0[0x20];
    Struct_1408ae830_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ae830_refObj) == 0x30, "Struct_1408ae830_refObj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" void CombatObject_SaveGame();  // 140854f80
namespace {
struct Slots {
    unsigned handle;  // src: GUESS (medium)
    char* referent;  // src: GUESS (medium)
    ~Slots() {}
};
}
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" void* RTDynamicCast_a97da(void* obj, long offset, void* from, void* to, int isRef);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" unsigned DAT_14219e55c;
extern "C" float DAT_1420a2740;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(char* a, char* b);  // 14086a730
extern "C" void CombatPath_SetSpeed_d95e0(char* a, unsigned state);  // 1408d95e0
namespace {
__forceinline void ReleaseRef(char* ref) {
    char* base = ref + 0x20;
    long n = _InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1;
    if ((n & 0x3ff) == 0)
        ((NiRefObject*)base)->DeleteThis();
}
}
extern "C" void NiRefObject_dtor_54f30(NiRefObject* p);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1408ae830  name: DiveBombSpeedController::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_1408ae830: cloned from sub_1408bcc40 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1408ae830: fetch handle via sub_14018ff80, call sub_140639b00, then release the refcounted object (if any).
__int64 DiveBombSpeedController::GetTargetRefName(BGSSaveGameBuffer* dest /* src: GUESS (low) */) {
    SKD_FN(1408ae830);
    Slots slots;  // src: GUESS (low)
    slots.referent = 0;
    CombatObject_SaveGame();
    slots.handle = this->refHandle;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&slots.handle, &slots.referent);
    Struct_1408ae830_refObj* refObj = (Struct_1408ae830_refObj*)slots.referent;  // src: GUESS (medium)
    dest->WriteTag3((unsigned long long)refObj);
    if (refObj) {
        // refcount is decremented atomically; release only when the low bits reach zero
        unsigned remaining = (unsigned)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) - 1;  // src: GUESS (medium)
        if ((remaining & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&refObj->handleRefObject)->DeleteThis)(&refObj->handleRefObject);
        return remaining;  // src: GUESS (low)
    }
    return 0;
}

// sub_1408ae8c0  name: DiveBombSpeedController::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
unsigned DiveBombSpeedController::LoadSpeedFromFormString(BGSLoadGameBuffer* idString /* src: GUESS (medium) */) {
    SKD_FN(1408ae8c0);
    unsigned formId;  // src: GUESS (medium)
    unsigned result;  // src: GUESS (medium)
    CombatObject_LoadGame();
    formId = 0;
    idString->ReadTag3((int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    Actor* ref = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    // Null ref or a ref with low refcount bits set: resolve through the handle manager; otherwise use the global default.
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&result, ref);
        this->refHandle = result;
        return result;
    } else {
        this->refHandle = BSUntypedPointerHandle_16_10_hNull;
        return BSUntypedPointerHandle_16_10_hNull;
    }
}

// sub_1408ae960  name: DiveBombSpeedController::Update  // src: LE_MAP (?Update@DiveBombSpeedController@@UAEXPAVCombatPath@@@Z, matched by vtable slot 0x5 of DiveBombSpeedController)
// sub_1408ae960: DiveBombSpeedController virtual (rtargs: this = DiveBombSpeedController in a recorded retail
// session): resolve the ref handle at a2+0x10 (sub_1402676c0) and this+0x10 (sub_14018ff80); when both resolve,
// state = (DAT_1420a2740^2 > distance2(ref, actor) (sub_14086a730)) ? 0 : 3 -> sub_1408d95e0(a2, state). Then drop
// both smart pointers (lock xadd -1 on +0x28, (n & 0x3ff) == 0 -> vfunc +8 of the handle base at +0x20), the
// second lookup first. Written from the retail asm (gaps3, 2026-11-22).
void DiveBombSpeedController::Update(CombatPath* handleOwner__p /* src: GUESS (medium) (passed to sub_1408d95e0 with state) */) {
    CombatPath* handleOwner = handleOwner__p;
    SKD_FN(1408ae960);
    unsigned refHandle = handleOwner->actor;  // src: GUESS (high) (handle read from a2+0x10)
    Actor* ref = 0;  // src: GUESS (medium) (out of sub_1402676c0, used as distance2 operand)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&refHandle, (char**)&ref);
    TESObjectREFR* other = 0;  // src: GUESS (medium) (out of sub_14018ff80 on this+0x10)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->refHandle, (char**)&other);
    if (ref && other) {
        unsigned state = 3;  // src: GUESS (medium) (0 when within range, else 3)
        float r = fCombatDiveBombSlowDownDistance_value;  // src: GUESS (medium) (range constant, squared below)
        if (r * r > CombatUtilities_CalculateDistanceSquared_6a730((char*)ref, (char*)other))
            state = 0;
        CombatPath_SetSpeed_d95e0((char*)handleOwner, state);
    }
    if (other)
        ReleaseRef((char*)other);
    if (ref)
        ReleaseRef((char*)ref);
}

// sub_1408aea60  name: DiveBombSpeedController::~DiveBombSpeedController  // src: GUESS (confidence: medium) (scalar deleting dtor: vtbl slot 0, frees 0x18 bytes when bit 0 set)
// sub_1408aea60: call sub_140854f30((NiRefObject*)this); if (flag & 1) sub_1415a743c(this, 0x18); return this.
DiveBombSpeedController* DiveBombSpeedController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408aea60);
    NiRefObject_dtor_54f30(this);
    // bit 0 of the flags requests freeing the object (0x18 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;
}
