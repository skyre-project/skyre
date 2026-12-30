// DisguiseEffect__DetectionChecker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DisguiseEffect__DetectionChecker.h
#include "types/NiRefObject.h"
#include "types/DisguiseEffect.h"
#include "types/Struct_1405c61e0.h"
#include "types/DisguiseEffect__DetectionChecker.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/DetectionCollector.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct ActiveEffect;
struct Actor;
struct DetectionCollector;
struct MagicTarget;
struct TESObjectREFR;

namespace {
// Struct_1405c61e0_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c61e0_refPtr {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c61e0_refPtr) == 0xA8, "Struct_1405c61e0_refPtr layout");
}

namespace {
// Struct_1405c61e0_disguiseEffect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c61e0_disguiseEffect {
    unsigned char _pad_0[0x40];
    char* spell;  // 40  src: GUESS (low) (field of ActiveEffect)
};
static_assert(sizeof(Struct_1405c61e0_disguiseEffect) == 0x48, "Struct_1405c61e0_disguiseEffect layout");
}

// Opaque_1405c6150_refData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c6150_refData;
struct Obj;
extern "C" void* DetectionCollector_ctor(DetectionCollector* self, int n);  // 1407c4d10
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" char DAT_1418f7160[];
extern "C" int DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" void ActiveEffect_Dispel(ActiveEffect* self, char force);  // 1405bb3b0
extern "C" char* MagicTarget_FindEffect_d2da0(void* self, int kind, bool flag);  // 1405d2da0
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium)
    ~RefGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);  // src: GUESS (medium)
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419377c0[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void ReleaseRefCountedArray_c4f40(void*);  // 1407c4f40

// sub_1405c6150  name: DisguiseEffect::DetectionChecker::DetectionChecker  // src: FO4_PDB (DisguiseEffect::DetectionChecker::DetectionChecker, obj order: same position between paired neighbours, sim 0.84)
// sub_1405c6150: DisguiseEffect::DetectionChecker-style ctor; stores target ref and cached detection value at +0x38
DisguiseEffect__DetectionChecker* DisguiseEffect__DetectionChecker::DetectionChecker(DisguiseEffect* target /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1405c6150);
    DetectionCollector_ctor(this, 8);
    (*(const DisguiseEffect__DetectionChecker_vtbl**)this) = (const DisguiseEffect__DetectionChecker_vtbl*)DisguiseEffect_DetectionChecker_vftable;
    this->disguiseEffect = target;
    this->effectTarget = 0;
    if (target) {
        Opaque_1405c6150_refData* refData = (Opaque_1405c6150_refData*)target->target;  // src: GUESS (low)
        if (refData) {
            Actor* resolvedRef = MagicTarget_GetTargetAsActor((MagicTarget*)refData);  // src: GUESS (low)
            int detection;  // src: GUESS (low)
            // Unresolved ref or refcount-flagged ref: query the slow path instead of the cached value
            if (!resolvedRef || (resolvedRef->_refCount & 0x3FF) != 0) {
                unsigned rawDetection;  // src: GUESS (low)
                BSPointerHandleManager_GetHandle(&rawDetection, resolvedRef);
                detection = rawDetection;
            } else {
                detection = BSUntypedPointerHandle_16_10_hNull;
            }
            this->effectTarget = detection;
        }
    }
    return this;
}

// sub_1405c61e0  name: DisguiseEffect::DetectionChecker::DetectionFinished  // src: LE_MAP (?DetectionFinished@DetectionChecker@DisguiseEffect@@UAEXXZ, matched by vtable slot 0x5 of DisguiseEffect::DetectionChecker)
void DisguiseEffect__DetectionChecker::UpdateDetectionState() {
    SKD_FN(1405c61e0);
    if (!this->disguiseEffect) {
        Struct_1405c61e0_refPtr* refPtr = nullptr;  // src: GUESS (medium)
        // BSPointerHandleManagerInterface::GetSmartPointer resolves the handle at +0x38
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->effectTarget, &refPtr);
        RefGuard g{(char*)refPtr};  // src: GUESS (medium)
        if (refPtr)
            this->disguiseEffect = MagicTarget_FindEffect_d2da0(&refPtr->magicTarget, 0x2c, true);
    }
    Struct_1405c61e0* holder = (Struct_1405c61e0*)this->disguiseEffect;  // src: GUESS (low)
    if (holder) {
        if (this->flags & 4) {
            if (holder->state == 1) {
                ActiveEffect_Dispel((ActiveEffect*)holder, 0);
                holder = (Struct_1405c61e0*)this->disguiseEffect;
            }
            holder->state = 3;
            PlayerCharacter* ctx = g_pPlayer;  // src: GUESS (low)
            char* item = ((Struct_1405c61e0_disguiseEffect*)this->disguiseEffect)->spell;  // src: GUESS (low)
            unsigned value = (*(unsigned (**)(void*))(*(char**)item + 0x298))(item);  // src: GUESS (low)
            ctx->PlayMagicFailureSound(value);
        } else {
            holder->state = 2;
        }
    }
}

// sub_1405c6460  name: DisguiseEffect::DetectionChecker::`scalar deleting destructor'  // src: LE_MAP (??_GDetectionChecker@DisguiseEffect@@UAEPAXI@Z, matched by vtable slot 0x0 of DisguiseEffect::DetectionChecker)
// sub_1405c6460: call sub_1407c4da0(this); if (flags & 1) sub_1415a743c(this, 0x40); return this.
DisguiseEffect__DetectionChecker* DisguiseEffect__DetectionChecker::Destruct_1405c6460(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405c6460);
    ((DetectionCollector*)this)->Destruct();
    // bit 0 of flags: free the object after cleanup (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}
