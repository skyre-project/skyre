// CombatBehaviorContextRanged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorContextRanged.h
#include "types/CombatBehaviorContextRanged.h"
#include "types/Actor.h"
#include "types/NiNode.h"
#include "types/CombatAimController.h"
#include "types/MemoryManager.h"
#include "types/BGSProjectile.h"
#include "types/SpellItem.h"
#include "types/CombatProjectileAimController.h"
#include "types/TESObjectWEAP.h"
#include "types/TESAmmo.h"
#include "types/CombatInventoryItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
#include "skd_ints.h"

namespace {
// Struct_HandleRel_refObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HandleRel_refObj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14055d650_outRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055d650_outRef {
    unsigned char _pad_0[0x10];
    char* weapon;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_14055d650_projectileObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055d650_projectileObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055d650_projectileObj) == 0xC, "Struct_14055d650_projectileObj layout");
}
namespace {
struct Struct_14055d650_ctxSettingsAlt;
}
namespace {
// Struct_14055d650_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055d650_unk158 {
    unsigned char _pad_0[0x20];
    Struct_14055d650_ctxSettingsAlt* unk20;  // 20
};
static_assert(sizeof(Struct_14055d650_unk158) == 0x28, "Struct_14055d650_unk158 layout");
}
namespace {
// Struct_14055d650_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055d650_newRef {
    unsigned char _pad_0[0xA0];
    float fCombatRangedAimVariance;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_14055d650_newRef) == 0xA4, "Struct_14055d650_newRef layout");
}
namespace {
// Struct_14055d650_itemForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055d650_itemForm {
    unsigned char _pad_0[0x90];
    char* itemModel;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14055d650_itemForm) == 0x98, "Struct_14055d650_itemForm layout");
}
// Opaque_14055d650_tlsArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055d650_tlsArray;
namespace {
// Struct_14055d650_ctxSettingsAlt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055d650_ctxSettingsAlt {
    unsigned char _pad_0[0x28];
    unsigned int handleRaw;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* resolvedPtr;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_14055d650_ctxSettingsAlt) == 0xD8, "Struct_14055d650_ctxSettingsAlt layout");
}
namespace {
// Struct_14055d650_mainCtx_unk6A0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14055d650_mainCtx::unk6A0; class not known)
struct Struct_14055d650_mainCtx_unk6A0 {
    unsigned char _pad_0[0x158];
    Struct_14055d650_unk158* unk158;  // 158
};
static_assert(sizeof(Struct_14055d650_mainCtx_unk6A0) == 0x160, "Struct_14055d650_mainCtx_unk6A0 layout");
}
namespace {
// Struct_14055d650_mainCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055d650_mainCtx {
    unsigned char _pad_0[0x6A0];
    Struct_14055d650_mainCtx_unk6A0* combatThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055d650_mainCtx) == 0x6A8, "Struct_14055d650_mainCtx layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned long long CombatInventoryItemRanged_QAmmo(char* a);  // 14082d6e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* Actor_GetFireNode_92260(Actor* a, TESObjectWEAP* b);  // 140692260
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_1420a1c00;
namespace {
struct HandleRel {
    char** slot;
    ~HandleRel() {
        char* refObj = *slot;  // src: GUESS (low)
        if (refObj) {
            char* refCtrl = (char*)&((Struct_HandleRel_refObj*)refObj)->unk20[0];  // src: GUESS (low)
            if ((_InterlockedDecrement((volatile long*)&((Struct_HandleRel_refObj*)refObj)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)refCtrl)->DeleteThis();
        }
    }
};
}
struct BGSSaveGameBuffer;
namespace {
// Struct_14055dea0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055dea0_child {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055dea0_child) == 0x18, "Struct_14055dea0_child layout");
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);

// sub_14055d650  name: CombatBehaviorContextRanged::CombatBehaviorContextRanged  // src: LE_MAP (??0CombatBehaviorContextRanged@@QAE@PBVCombatInventoryItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 2.9 above the next one)
// sub_14055d650: TLS-scoped lookup, builds a refcounted object via sub_14080b650 and stores it into *outRef.
volatile int** CombatBehaviorContextRanged::Construct_14055d650(CombatInventoryItem* invItem /* src: GUESS (medium) */) {
    SKD_FN(14055d650);
    volatile int** outRef /* src: GUESS (medium) */ = (volatile int**)this;
    char* slotPair[2];  // src: GUESS (low)
    HandleRel g = {slotPair};
    unsigned handleId;  // src: GUESS (low)
    Actor* resolvedPtr;  // src: GUESS (low) [retyped resolvedPtr -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handleRaw;  // src: GUESS (low)
    Struct_14055d650_mainCtx* mainCtx;  // src: GUESS (low)
    *outRef = nullptr;
    Opaque_14055d650_tlsArray* tlsArray = (Opaque_14055d650_tlsArray*)__readgsqword(0x58);  // src: GUESS (medium)
    mainCtx = (Struct_14055d650_mainCtx*)((char**)tlsArray)[g_tls_index];
    Struct_14055d650_ctxSettingsAlt* ctxSettings = (mainCtx->combatThread->unk158)->unk20;  // src: GUESS (low)
    if (ctxSettings->useActorPointers) {
        resolvedPtr = (Actor*)ctxSettings->resolvedPtr;
        handleRaw = 0;
    } else {
        handleRaw = ctxSettings->handleRaw;
        resolvedPtr = nullptr;
    }
    handleId = handleRaw;
    slotPair[0] = nullptr;
    if (handleRaw) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, slotPair);
        resolvedPtr = (Actor*)slotPair[0];
    }
    slotPair[1] = (char*)resolvedPtr;
    Struct_14055d650_itemForm* itemForm = (Struct_14055d650_itemForm*)*(char**)&invItem->item;  // src: GUESS (medium)
    TESObjectWEAP* itemFormSaved = (TESObjectWEAP*)itemForm;  // src: GUESS (low)
    TESAmmo* ammo = (TESAmmo*)CombatInventoryItemRanged_QAmmo((char*)invItem);  // src: GUESS (medium)
    Struct_14055d650_projectileObj* projectileObj = nullptr;  // src: GUESS (medium)
    if (ammo && ammo->data_110.projectile) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatProjectileAimController* allocated = (CombatProjectileAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD0, 0, false);  // src: GUESS (medium)
        if (allocated) {
            SpellItem* itemModel = (SpellItem*)itemForm->itemModel;  // src: GUESS (low)
            BGSProjectile* projectile = (BGSProjectile*)(*(char**)&ammo->data_110.projectile);  // src: GUESS (low)
            Struct_14055d650_ctxSettingsAlt* ctxSettingsAlt = (mainCtx->combatThread->unk158)->unk20;  // src: GUESS (low)
            float maxRange = invItem->GetMaxRange();  // src: GUESS (low)
            NiNode* helperResult = (NiNode*)Actor_GetFireNode_92260(resolvedPtr, itemFormSaved);  // src: GUESS (low)
            projectileObj = (Struct_14055d650_projectileObj*)allocated->Construct(ctxSettingsAlt, projectile, itemModel, helperResult, maxRange, 4);
            itemForm = (Struct_14055d650_itemForm*)itemFormSaved;
        }
        NiRefObject* prevRef = (NiRefObject*)*outRef;  // src: GUESS (low)
        if ((char*)prevRef != (char*)projectileObj) {
            if (projectileObj)
                _InterlockedIncrement((volatile long*)&projectileObj->refCount);
            *outRef = (volatile int*)projectileObj;
            if (prevRef && _InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1) == 1)
                prevRef->DeleteThis();
        }
        ((Struct_14055d650_outRef*)(*outRef))->weapon = (char*)itemForm;
        Struct_14055d650_newRef* newRef = (Struct_14055d650_newRef*)*outRef;  // src: GUESS (low)
        newRef->fCombatRangedAimVariance = fCombatRangedAimVariance;
        ((CombatAimController*)newRef)->Update();
    }
    return outRef;  // src: GUESS (low)
}

// sub_14055dea0  name: CombatBehaviorContextRanged::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorContextRanged@@QBEXPAVBGSSaveFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 2.9 above the next one)
// Writes the object held in *holder to the stream, then writes its +0x10 field (or 0 if null) as a tag.
void CombatBehaviorContextRanged::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14055dea0);
    u64* holder /* src: GUESS (low) */ = (u64*)this;
    CombatObject_Save(stream, (VObj*)(*holder));
    Struct_14055dea0_child* child = (Struct_14055dea0_child*)(*holder);  // src: GUESS (medium)
    if (child)
        child = (Struct_14055dea0_child*)child->next;
    stream->WriteTag3((unsigned long long)child);
}
