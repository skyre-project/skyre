// Actor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Actor.h
// Part 17: methods whose helper headers / declarations cannot share a translation unit with Actor.cpp.
#include "types/MagicTarget.h"
#include "types/IMovementQueryDeltas.h"
#include "types/IMovementControllerRegisterInterface.h"
#include "types/TES.h"
#include "types/GarbageCollector.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "field_vcall_dyn_cast.h"
#include "types/TESNPC.h"
#include "types/TESBoundObject.h"
#include "skd_ints.h"
#include <windows.h>
#include "types/Struct_140547a50.h"
#include "types/TESIdleForm.h"
#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include "types/IAnimationGraphManagerHolder.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "types/MagicTarget__ForEachActiveEffectVisitor.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include "types/bhkCharacterController.h"
#include "types/NiAVObject.h"
#include "types/FixedStrings.h"
#include "types/NiCamera.h"
#include "types/Struct_1401944d0.h"
#include "types/Struct_140195980.h"
#include "types/TESForm.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESRace.h"
#include "types/Struct_14069e080.h"
#include "types/EquippedItemEntry.h"
#include "types/InventoryEntryData.h"
#include "types/NiNode.h"
#include "types/PlayerCharacter.h"
#include "types/CombatController.h"
#include "types/BSFadeNode.h"
#include "types/TESFurniture.h"
#include "types/BSSimpleScaleController.h"
#include "types/NiObjectNET.h"
#include "types/TESActorBase.h"
#include "types/ActorValueOwner.h"
#include "types/LOADED_REF_DATA.h"
#include "types/BGSSaveLoadGame.h"
#include "types/ActorState.h"
#include "global_names.h"  // global names
#include "types/ItemChange.h"
#include "types/Struct_140339670.h"
#include "types/TESFaction.h"

namespace {
// Struct_Ref19_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref19_obj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1403b98d0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403b98d0_data_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1406746d0_pkg: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406746d0_pkg {
    unsigned char _pad_0[0x22];
    unsigned char packageFlags;  // 22  src: GUESS (medium)
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0x210];
    long long unk210;  // 210
};
}

namespace {
// Struct_140677c90_item: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140677c90_item {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESBoundObject)
};
}

namespace {
// Struct_VATS_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VATS_target {
    unsigned char _pad_0[0xB8];
    void* unkB8;  // B8
};
}
namespace {
// Struct_1402dfbd0_ownerCell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dfbd0_ownerCell {
    unsigned char _pad_0[0x40];
    unsigned char unk40;  // 40
};
static_assert(sizeof(Struct_1402dfbd0_ownerCell) == 0x41, "Struct_1402dfbd0_ownerCell layout");
}
struct TES;
extern "C" TES* DAT_1432303b8;
extern "C" void GetLocationCellOrWorld(void*, long long*, long long*);  // 140224a90
extern "C" long long TESWorldSpace_GetCellFromWorldCoord(long long, void*);  // 14030e8d0
extern "C" char TESObjectREFR_GetRefRespawns(TESObjectREFR*);  // 1402f3830
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR*, void*);  // 1402f0ef0
extern "C" void TESWorldSpace_RemoveFromSky(long long, TESObjectREFR*);  // 140311510
extern "C" void TESNPC_ReplaceRefModel(void*, Actor*);  // 1403c4dc0
extern "C" void SetGlobal_e9770(unsigned char a);  // 1405e9770
extern "C" void BipedAnim_RemoveBipedWeapon(void* biped, unsigned int slot);  // 14021a960
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, int);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" void BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" unsigned char AnimationSystemUtils_GetClipInfoFromEvent_47910(Actor*, void*, unsigned, void*);  // 140547910
extern "C" char DAT_1417efb40[];
namespace {
// the functor retail builds: {BSTArrayAllocatorFunctor<BSScrapArrayAllocator> vtable 0x1417efb40, array} (this was a
// C++ class hierarchy whose compiler vptr made the grow callee call empty methods)
struct AF {
    void* vt;
    void* arr;
    AF(void* a) : vt(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), arr(a) {}
    ~AF() {}
};
struct Arr {
    void* pad;
    char* data;
    unsigned size;
};
struct Hdr {
    unsigned count;
    char rest[12];
};
struct Pair {
    Arr a;
    Hdr h;
    Pair() {
        a.pad = 0;
        a.data = 0;
        a.size = 0;
        BSTArrayBase_ctor(&h);
    }
    ~Pair() {
        char* d = a.data;
        if (d) {
            unsigned long long n = h.count;
            if (n) {
                do {
                    BSFixedString_Release(d);
                    d += 8;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate(&a);
            h.count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&h);
    }
};
__forceinline void Grow(Hdr* h, const AF& f) { BSTArrayBase_InitialReserve(h, (void*)&f, 1, 8); }
__forceinline unsigned Find(Hdr* h, const AF& f, unsigned n) { return BSTArrayBase_AddUninitialized(h, (void*)&f, n, 8); }
}
extern "C" char DAT_1431e0530[];
extern "C" char DAT_14209c990[];
extern "C" unsigned long long Actor_GetActorBase(char* a);  // 14069dcd0
extern "C" void BSTScatterTable_u64_u64_insertOrAssign(char* a, long long* b, long long* c, char* d, unsigned long long e);  // 1403caca0
extern "C" float sub_140420900(Actor* self, float a2);
extern "C" float DAT_1420aa460;
struct Opaque_140547910_ctx;
extern "C" unsigned char AnimationSystemUtils_GetClipInfoFromEvent(void*, unsigned, void*, void*);  // 140547a50
namespace {
struct Ref19 {
    char* obj;  // src: GUESS (medium) refcounted object; refcount at +8
    ~Ref19() {
        if (obj) {
            if (_InterlockedExchangeAdd((long*)&((Struct_Ref19_obj*)obj)->unk08[0], -1) == 1) ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_140562740_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140562740_self {
    unsigned char _pad_0[0x43];
    char unk43;  // 43
};
static_assert(sizeof(Struct_140562740_self) == 0x44, "Struct_140562740_self layout");
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* it, void* out);  // 1402676c0
extern "C" void Actor_CombatStateActiveChange(void* p, bool b);  // 14068bfe0
namespace {
// Struct_1405d18b0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d18b0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405d18b0_vt) == 0x10, "Struct_1405d18b0_vt layout");
}
namespace {
// Struct_1405d18b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d18b0_node {
    void* effect;                        // 00  src: GUESS (medium)
    Struct_1405d18b0_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d18b0_node) == 0x10, "Struct_1405d18b0_node layout");
}
extern "C" char DAT_1418f8e88[];
namespace {
struct EffectsFunctor {
    void* vt;
    unsigned char flag;
    ~EffectsFunctor() {}
};
}
namespace {
// Struct_140674640_flagObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140674640_flagObj {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140674640_flagObj) == 0x28, "Struct_140674640_flagObj layout");
}
extern "C" bool TESPackage_IsInterruptPackage(void* obj);  // 14049c4d0
extern "C" TESPackage* ExtraDataList_GetPackageExtra(void* self);  // 140164cc0
extern "C" int AIProcess_GetProcedureIndexRunning(AIProcess*);  // 1406e9ab0
extern "C" int* PTR_DAT_1420b7dc0[];
extern "C" unsigned char AIProcess_GetEating(long long process);  // 1407235c0
extern "C" float DAT_1417f423c;
extern "C" float DAT_1420d1980;
extern "C" bhkCharacterController* AIProcess_GetCharController(AIProcess* p);  // 140722110
extern "C" int hkpCharacterContext_getState(void* p);  // 140b97880
extern "C" long long AIProcess_GetHeadNode(long long);  // 140727440
extern "C" void NiMatrix3_ToEulerAnglesZXY(void*, void*, void*, void*);  // 140edf800
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(void*);  // 140edbe70
extern "C" char sub_140723560(long long);
extern "C" FixedStrings* FixedStrings_GetSingleton();  // 1401544f0
extern "C" char DAT_143350af0[];
extern "C" float DAT_14209ff68;
extern "C" float DAT_14209ff80;
extern "C" void TESObjectREFR_GetQuestObject(char* a);  // 1402e5a50
extern "C" char* Main_WorldRootCamera();  // 14065c480
extern "C" void AIProcess_SetForceNextUpdate(char* a, char* b);  // 140727240
extern "C" unsigned char AIProcess_GetForceNextUpdate(char* a);  // 140727260
extern "C" unsigned char BSFadeNode_ShouldUpdate(char* a, NiCamera* b, float);  // 1414e68f0
namespace {
// Struct_140675e50_objRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140675e50_objRef {
    unsigned char _pad_0[0x1BA];
    unsigned short maxDist;  // 1BA  src: GUESS (low)
    unsigned char _pad_1BC[0x54];
    char* itemForm;  // 210  src: GUESS (low)
};
static_assert(sizeof(Struct_140675e50_objRef) == 0x218, "Struct_140675e50_objRef layout");
}
struct PlayerCharacter;
struct Biped;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_14219e5e8;
extern "C" void ModelLoader_QueueReference(long long self, TESObjectREFR* ref, unsigned lodLevel, char param_4);  // 140195c90
extern "C" void Actor_RemoveFarSkinObject(Actor* self);  // 140676030
extern "C" void AIProcess_SetFarGeometry(char* a, char* b);  // 140701e20
extern "C" unsigned char AIProcess_QFarGeometry(char* a);  // 140701e40
extern "C" void AIProcess_Set3DUpdateFlag(char* a, char* b);  // 140724600
extern "C" void* PlayerCharacter_GetItemCount(void* self, TESBoundObject* a2);  // 1402e8630
namespace {
// Struct_140676210_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140676210_newRef {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140676210_newRef) == 0x38, "Struct_140676210_newRef layout");
}
extern "C" unsigned* ExtraDataList_GetAshPileRef(void* list, unsigned* out);  // 1401672a0
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(void* self);  // 140169670
extern "C" void BaseExtraList_RemoveExtraByType_0x41(char* a);  // 14016ff80
extern "C" void ExtraDataList_RemoveSavedHavokData(char* a);  // 1401701b0
extern "C" bool ExtraDataList_HasAlias(long long self);  // 140172e00
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" unsigned char TESActorBaseData_IsLeveledBase(char* a);  // 1401dcb60
extern "C" void TESActorBaseData_CalcTemplateForRef(char* self, void** ref, bool keepState);  // 1401dcba0
extern "C" long long TESForm_SetInGameFormFlags(TESForm* self, unsigned short mask, bool set);  // 1401e6b60
extern "C" bool TESObjectREFR_GetEditorDead(TESForm* self);  // 1402e3c90
extern "C" char TESObjectREFR_HasAliasedObject(TESObjectREFR* self);  // 1402e5ac0
extern "C" void TESObjectREFR_MarkAsDeleted(TESObjectREFR* self);  // 1402f3980
extern "C" void TESObjectREFR_SetLeveledCreature(Actor* self, TESNPC* a, TESNPC* b);  // 1403016e0
extern "C" void sub_140618240(char* a, void* b);
extern "C" void GarbageCollector_Add_4df30(char* self, long long* obj);  // 14064df30
extern "C" void TaskQueueInterface_QueueTask_68170(char* self, Actor* a2);  // 140668170
extern "C" void* AIProcess_ctor(char* self);  // 1406e66a0
extern "C" void ProcessLists_AddReference(char* self, int* val, int idx);  // 14077a890
extern "C" int DAT_14219e55c;
extern "C" char* DAT_14219e570;
extern "C" char* DAT_14219e5d0;
extern "C" char* DAT_143223e18;
extern "C" char* DAT_143242650;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* r = p;
        if (r) {
            char* rc = r + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct AllocObj {
    char pad[0x140];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj() {
        AIProcess_ctor((char*)this);
    }
};

}
namespace {
struct RC {
    void** vt;
    volatile long rc;
};
struct RefSlot {
    char* p;
    ~RefSlot() {
        if (p) {
            RC* r = (RC*)(p + 0x20);
            if (((_InterlockedExchangeAdd(&r->rc, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)r)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
namespace {
// Struct_140676710_ifaceObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140676710_ifaceObj {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140676710_ifaceObj) == 0x28, "Struct_140676710_ifaceObj layout");
}
extern "C" char DAT_141b58020[];
extern "C" bool AIProcess_GetKillQueued(void*);  // 140727f20
namespace {
// Struct_140677c90_heldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140677c90_heldObj {
    unsigned char _pad_0[0x19D];
    signed char weaponType;                 // 19D  src: GUESS (medium)
    unsigned char weaponFlags;               // 19E  src: GUESS (low)
};
static_assert(sizeof(Struct_140677c90_heldObj) == 0x19F, "Struct_140677c90_heldObj layout");
}
namespace {
// Struct_140677c90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140677c90_p {
    unsigned char _pad_0[0x8];
    void* rootNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140677c90_p) == 0x10, "Struct_140677c90_p layout");
}
// Opaque_140677c90_actorInv: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140677c90_actorInv;
// Opaque_140677c90_biped1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140677c90_biped1;
// Opaque_140677c90_biped2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140677c90_biped2;
// Opaque_140677c90_biped3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140677c90_biped3;
// Opaque_140677c90_excludedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140677c90_excludedObj;
struct Obj;
extern "C" unsigned char ExtraDataList_GetCanNotWear(char* s);  // 1401647c0
extern "C" void BipedAnim_dtor(char* self);  // 140217d30
extern "C" void ItemChange_SetItemOwnership(InventoryEntryData* self, void* item);  // 140229db0
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" long long* InventoryChanges_GetWornItem(long long* self, int selector, char param_3, char param_4, char param_5);  // 140236bb0
extern "C" Struct_14069e080* WeaponUtils_GetWeaponHandBoneName(int kind, char flag);  // 140288950
extern "C" unsigned int TESObjectREFR_GetRaceShieldBipedObject(char* a);  // 1402e5ba0
extern "C" void TESObjectREFR_DropAddOn3DReplacement(TESObjectREFR* self, long long* source);  // 1402e87e0
extern "C" void TESObjectREFR_SetDroppedItemData(TESObjectREFR* a, TESObjectREFR* b);  // 140303a80
extern "C" void CombatController_CallState_60f10(char* a, int b);  // 140560f10
extern "C" unsigned long long AIProcess_SetCurrentWeapon(long long self, long long* weaponEntry, unsigned char isLeftHand, long long param_4);  // 140720740
extern "C" NiNode* AIProcess_GetWeaponBone_21400(AIProcess* self, long long* p);  // 140721400
extern "C" NiNode* AIProcess_GetShieldBone(AIProcess* self, char** ref);  // 1407214c0
extern "C" void* AIProcess_GetLastBoundWeapon(AIProcess* self);  // 140726fc0
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct Vec3 {
    float x, y, z;
};

struct NiRefObj {
    void** vtbl;
    volatile long refCount;
};

struct NiPtr {
    NiRefObj* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    __forceinline void reset(NiRefObj* np) {
        NiRefObj* old = p;
        if (old != np) {
            if (np) {
                _InterlockedIncrement(&np->refCount);
            }
            p = np;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct RefHandlePtr {
    char* p;
    __forceinline RefHandlePtr() : p(nullptr) {}
    __forceinline ~RefHandlePtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};

struct CellPtr {
    volatile long* p;
    __forceinline CellPtr(volatile long* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement(ptr);
        }
    }
    __forceinline ~CellPtr() {
        volatile long* old = p;
        if (old && _InterlockedExchangeAdd(old, -1) == 1) {
            BipedAnim_dtor((char*)old);
            operator_delete_sized((void*)old, 0x2778);
        }
    }
};

}
namespace {
// Struct_140678a50_nextForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140678a50_nextForm {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140678a50_nextForm) == 0x38, "Struct_140678a50_nextForm layout");
}
struct GarbageCollector;
extern "C" unsigned char Actor_ShouldReset(Actor* self, unsigned a, char flag);  // 1406a0e40
namespace {
// Struct_1406790a0_formRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406790a0_formRef {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;  // 40
    unsigned char _pad_48[0x18];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_1406790a0_formRef) == 0x68, "Struct_1406790a0_formRef layout");
}
typedef unsigned int u32;
extern "C" int* AIProcess_GetOccupiedFurniture(AIProcess* a, void* tmp);  // 140725300
extern "C" int* BSFadeNode_GetFurnitureMarkerAt(BSFadeNode* a, u32 id);  // 14026eb30
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" __m128 sincosf_a8050(float a);  // 1415a8050
extern "C" void NiTransform_times(void* a, void* out, void* m);  // 1403059a0
extern "C" bool TESObjectREFR_IsFurniture_ffa60(void* obj);  // 1402ffa60
extern "C" char DAT_1417eab80[16];
namespace {
#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
struct Xf {
    char head[0x24];
    long long z0;
    int z1;
    float one;
};
#pragma pack(pop)
static_assert(sizeof(Xf) == 0x34 && offsetof(Xf, z0) == 0x24 && offsetof(Xf, one) == 0x30, "retail layout");
}
extern "C" unsigned char sub_140725ae0(char* a);
namespace {
// Struct_140679330_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140679330_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140679330_unk20) == 0x10, "Struct_140679330_unk20 layout");
}
namespace {
// Struct_140679330_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140679330_refObj {
    unsigned char _pad_0[0x20];
    Struct_140679330_unk20* handleRefObject;      // 20  src: GUESS (low)
    long refCount;                         // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    void* furniture;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140679330_refObj) == 0x48, "Struct_140679330_refObj layout");
}
extern "C" bool TESFurniture_CanSitOn(TESFurniture* p);  // 14026e680
extern "C" bool TESFurniture_CanSleepOn(TESFurniture* p);  // 14026e6a0
extern "C" bool sub_14026e6c0(TESFurniture* p);
extern "C" char Actor_IsOnHorse(Actor*);  // 140285a30
extern "C" char DAT_143244368[];
extern "C" float DAT_14219e5f0;
extern "C" float DAT_1420a1048;
extern "C" float DAT_1420a1060;
extern "C" char* DAT_14219ded8;
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" unsigned char sub_1401de960(char* a);
extern "C" unsigned char TESAIForm_GetConfidence(char* a);  // 1401dead0
extern "C" unsigned char TESAIForm_GetEnergy(void*);  // 1401deb20
extern "C" unsigned char sub_1401debb0(char* a);
extern "C" void TaskQueueInterface_QueueInitHavok(void* queue, long long obj);  // 1406683b0
extern "C" void TaskQueueInterface_QueueHavokDetach(void* dispatcher, long long* obj);  // 1406686c0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" int AIProcess_GetBumped(AIProcess* a);  // 1406fde30
extern "C" int AIProcess_EndBumpTimer(AIProcess* a);  // 140702520
extern "C" void Actor_UpdateSceneGraph(Actor* self);  // 1406afef0
// Opaque_140690eb0_inventoryItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140690eb0_inventoryItem;
extern "C" extern int DAT_1420a0808;
extern "C" extern int DAT_1420a07f0;
extern "C" extern int DAT_1420a8eb8;
extern "C" void** ExtraDataList_GetPlayerCrimeList(void*);  // 140164df0
extern "C" bool Crime_DoesActorKnowaboutCrime(void*, unsigned*);  // 1407b7180
extern "C" int Crime_CalculateValueofStolenItem(void*);  // 1407b7de0
namespace {
template <int B>
struct BitF {
    unsigned lo : B;
    unsigned v : 1;
    unsigned hi : 31 - B;
};
template <int B>
static __forceinline bool Bit(const void* p) { return ((const BitF<B>*)p)->v; }
}
struct Actor;
struct TESObjectREFR;
extern "C" void* DAT_1431df300;
extern "C" unsigned char Actor_RequestLOS(Actor* self, Actor* a, unsigned int b);  // 1406a2400
extern "C" bool PlayerCharacter_HasLOSToTarget(PlayerCharacter* self, TESObjectREFR* target, void* isInFrustum);  // 14074bbe0

// sub_1402f63c0  name: TESObjectREFR::RemoveWeaponHelper  // src: LE_MAP (?RemoveWeaponHelper@TESObjectREFR@@IAEXW4BIPED_OBJECT@@ABV?$BSTSmartPointer@VBipedAnim@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 8.5)
void Actor::ReleaseEquippedHandle(unsigned int slot /* src: GUESS (low) */, s64* equippedHandle /* src: GUESS (medium) */) {
    SKD_FN(1402f63c0);
    try {
        if (*equippedHandle) {
            SetGlobal_e9770(1);
            BipedAnim_RemoveBipedWeapon((void*)(*equippedHandle), slot);
            SetGlobal_e9770(0);
        }
    } catch (...) {
        throw;
    }
}

// sub_1403b98d0  name: Actor::MatchScrapName  // src: GUESS (confidence: low) (builds a one-entry BSScrapArray from source+0x50 name field, then forwards to sub_140547910 matcher)
// Builds a one-element scrap string array from a source's name field and forwards it to the matcher.
unsigned char Actor::MatchScrapName(TESIdleForm* source /* src: GUESS (medium) */, Struct_140547a50* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1403b98d0);
    Pair scrap;  // src: GUESS (medium) â€” one-element scrap string array
    Grow(&scrap.h, AF(&scrap.a));
    unsigned idx = Find(&scrap.h, AF(&scrap.a), scrap.a.size);  // src: GUESS (medium) â€” index of the new entry
    if (idx != 0xFFFFFFFFu)
        BSFixedString_ctor_b1040((char*)&((Struct_1403b98d0_data_el*)scrap.a.data)[(size_t)idx], &source->animEventName);  // +0x50 is the BSFixedString name field
    return AnimationSystemUtils_GetClipInfoFromEvent_47910(this, &scrap.a, flags, ctx);
}

// sub_140420a20  name: Actor::GetScaledValue  // src: GUESS (confidence: low) (returns a global float constant times a helper's result; no callers or names to confirm)
// sub_140420a20: returns DAT_1420aa460 * sub_140420900(a1, a2) as float.
float Actor::GetScaledValue(float arg /* src: GUESS (low) */) {
    SKD_FN(140420a20);
    float value = sub_140420900(this, arg);  // src: GUESS (medium)
    return fMoveSwimMult * value;
}

// sub_140547910  name: AnimationSystemUtils::GetClipInfoFromEvent  // src: GUESS (confidence: high) (TESObjectREFR overload: fetches the graph manager and forwards to the manager overload of the same name)
// sub_140547910 -- fetch a counted object through the provider at +0x38 (virtual +0x10 fills an out ref), and if present
// run sub_140547a50(obj, id, a, b) on it; the ref is released on exit. Returns the result (0 when nothing fetched).
unsigned char Actor::GetClipInfoFromEvent(void* ctx__p, unsigned id /* src: GUESS (low) id forwarded to callee */, Struct_140547a50* extra /* src: GUESS (low) passed through to callee */) {
    SKD_FN(140547910);
    Opaque_140547910_ctx* ctx /* src: GUESS (low) passed through to callee */ = (Opaque_140547910_ctx*)ctx__p;
    unsigned char result = 0;  // src: GUESS (medium) 0 when nothing was fetched
    Ref19 ref;  // src: GUESS (medium) holds the fetched object until scope exit
    ref.obj = 0;
    static_cast<IAnimationGraphManagerHolder&>(*this).GetAnimationGraphManagerImpl(&ref.obj);
    if (ref.obj != 0) result = AnimationSystemUtils_GetClipInfoFromEvent(ref.obj, id, ctx, extra);
    return result;
}

// sub_1405d18b0  name: MagicTarget::IsTakingHealthDamageFromActiveEffect  // src: FO4_PDB (?IsTakingHealthDamageFromActiveEffect@MagicTarget@@QEAA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 3.4 above the next one)
// Walks a linked list from a1->vfunc[0x38]() calling a local functor per item; returns its flag byte.
unsigned char Actor::VisitActiveEffects() {
    SKD_FN(1405d18b0);
    EffectsFunctor visitor;  // src: GUESS (medium)
    visitor.vt = EffectsCausingDamageFunctor_vftable;
    visitor.flag = 0;
    Struct_1405d18b0_node* list = (Struct_1405d18b0_node*)((void* (*)(void*))(*(const MagicTarget_vtbl**)this)->GetActiveEffectList)(this);  // src: GUESS (medium)
    Struct_1405d18b0_node* node = list;  // src: GUESS (medium)
    int cont = (list && list->effect) ? 1 : 0;  // src: GUESS (low)
    for (; node; node = node->next) {
        if (cont != 1)
            break;
        cont = ((MagicTarget__ForEachActiveEffectVisitor*)&visitor)->Accept((ActiveEffect*)node->effect);
    }
    return visitor.flag;
}

// sub_140673b60  name: Actor::FightsInWater  // src: FO4_PDB (order: between 140673820 and 140673c50; same size, bytes alike, no other candidate close; FO4 size 37, here 37)
unsigned int Actor::FightsInWater() {
    SKD_FN(140673b60);
    // +0x1f8 holds the record pointer; its +0x108 word carries the flag bits
    unsigned recordFlags = this->race->data.flags;  // src: GUESS (medium)
    return (unsigned int)(bool)((recordFlags & 0x40) != 0 && (recordFlags & 0x800) == 0);
}

// sub_1406744d0  name: Actor::IsFightingOrAlarmed  // src: FO4_PDB (order: between 1406742a0 and 1406746d0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 105, here 105)
// sub_1406744d0 -- vf(0x718) true, or the attached controller's owner has type byte 0x15
bool Actor::IsFightingOrAlarmed() {
    SKD_FN(1406744d0);
    bool r = false;
    if (this->IsInCombat()) return true;
    if (this->currentProcess != 0) {
        TESPackage* l = (TESPackage*)this->currentProcess->currentPackage.package;
        if (l != 0) {
            if ((char)l->packData.packType == 0x15) r = true;
            return r;
        }
    }
    return r;
}

// sub_140674640  name: Actor::IsAllowedToFall  // src: FO4_PDB (order: between 1406742a0 and 1406746d0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 130, here 127)
// Returns true if the object reached via this->[0xf8]->[0x20] (or the this+0x70 fallback) has flag bit 19 set.
bool Actor::IsAllowedToFall() {
    SKD_FN(140674640);
    Struct_140674640_flagObj* flagObj = (Struct_140674640_flagObj*)this->currentProcess;  // src: GUESS (low) (object whose +0x20 holds the flagged target)
    if (!flagObj)
        return false;
    flagObj = (Struct_140674640_flagObj*)flagObj->unk20;
    // Fall back to the package target ref when the slot is empty or sub_14049c4d0 rejects it.
    if (!flagObj || TESPackage_IsInterruptPackage(flagObj))
        flagObj = (Struct_140674640_flagObj*)ExtraDataList_GetPackageExtra(&this->extraList);
    return flagObj && (*(unsigned*)&flagObj->unk20 & 0x80000) != 0;
}

// sub_1406746d0  name: Actor::IsWaiting  // src: FO4_PDB (Actor::IsWaiting, Diaphora partial match (Same rare KOKA hash, ratio 0.868), agrees with candidate rank 1)
// sub_1406746d0 -- if self->+0xf8 and sub_1406e9a80() give an object whose +0xd8 index != -1: return true unless (flag +0x22 bit0 clear and
// the table PTR_DAT_1420b7dc0[idx][sub_1406e9ab0(self->+0xf8)] != 0xc). Else false.
bool Actor::IsWaiting() {
    SKD_FN(1406746d0);
    AIProcess* process = (AIProcess*)(*(long long*)&this->currentProcess);  // src: GUESS (medium)
    if (process != nullptr) {
        TESPackage* pkg = process->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (pkg != nullptr) {
            int procType = pkg->procedureType;  // src: GUESS (medium)
            if (procType != -1) {
                if ((((Struct_1406746d0_pkg*)pkg)->packageFlags & 1) == 0) {
                    int slot = process->GetProcedureIndexRunning();  // src: GUESS (low)
                    if (PTR_DAT_1420b7dc0[procType][slot] != 0xc) return false;
                }
                return true;
            }
        }
    }
    return false;
}

// sub_140674750  name: Actor::IsEating  // src: FO4_PDB (Actor::IsEating, Diaphora partial match (Same rare KOKA hash, ratio 0.806), agrees with candidate rank 1)
// sub_140674750 -- returns (not sub_1407235c0()) && rec->+0x20 with byte +0x24 == 3 and the
// indexed table entry (*(PTR_DAT_1420b7dc0 + idx*8))[i] == 5; otherwise the first flag.
unsigned long long Actor::IsEating() {
    SKD_FN(140674750);
    if (this->currentProcess == nullptr) return 0;
    unsigned char processBlocked = AIProcess_GetEating((long long)this->currentProcess);  // src: GUESS (low) -- nonzero aborts the check
    TESPackage* procData;  // src: GUESS (low) -- AIProcess sub-record at +0x20
    if (processBlocked == 0 && (procData = (TESPackage*)*(long long*)&this->currentProcess->currentPackage.package) != 0 &&
        procData->packData.packType == 3) {
        int tableIdx = procData->procedureType;  // src: GUESS (low) -- index into ((char**)PTR_DAT_1420b7dc0)
        int entryIdx = ((int (*)(long long process))AIProcess_GetProcedureIndexRunning)((long long)this->currentProcess);  // src: GUESS (low) -- index within table row; retail 0x140674776: rcx = (char*)&this->currentProcess
        return (((int*)(((char**)PTR_DAT_1420b7dc0)[tableIdx]))[(long long)entryIdx] == 5) ? 1ull : 0ull;
    }
    return processBlocked;  // src: GUESS (low)
}

// sub_140674890  name: Actor::IsFalling  // src: FO4_PDB (?IsFalling@Actor@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 12.2)
// sub_140674890 -- predicate: the object at self+0xf8 (when present) resolves via sub_140722110 to a
// sub-object whose state at +0x1e0 reports 2 (sub_140b97880); then compare its float at +0x98 (scaled)
// against the negated global threshold.
bool Actor::IsFalling() {
    SKD_FN(140674890);
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process == 0) return false;
    bhkCharacterController* subObj = AIProcess_GetCharController(process);  // src: GUESS (low)
    if (subObj == 0) return false;
    if (hkpCharacterContext_getState(&subObj->context) != 2) return false;
    float scaled = subObj->outVelocity.unk08 * kFloat_69p99125;  // src: GUESS (low)
    return scaled < -g_Actor_float;
}

// sub_140674920  name: Actor::IsSurfacing  // src: FO4_PDB (order: between 140674750 and 140674970; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 63, here 63)
// sub_140674920: returns true if self->+0xf8 resolves (via sub_1406e9a80) to an object with byte +0x24 == 0x1D
bool Actor::IsSurfacing() {
    SKD_FN(140674920);
    bool result = false;  // src: GUESS (high)
    AIProcess* target = (AIProcess*)*(char**)&this->currentProcess;  // src: GUESS (medium)
    if (target) {
        // resolved object; byte +0x24 holds a type/state tag compared against 0x1D
        TESPackage* object = target->GetPackageThatIsRunning();  // src: GUESS (medium)
        if (object) {
            result = ((char)object->packData.packType == 0x1d);
        }
    }
    return result;
}

// sub_140674dc0  name: Actor::CalculateIsFacingActor  // src: LE_MAP (?CalculateIsFacingActor@Actor@@QBE_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140674dc0 -- turn-angle check: with the actor-like object o = sub_140727440(self->+0xf8): delta = a2->pos(+0x54) - o->pos(+0xa0); heading error =
// sub_140edbe70(delta) - (angle from sub_140edf800(o+0x7c, ...)), wrapped to [-pi,pi]; threshold DAT_14209ff68 (or DAT_14209ff80 when the
// +0x150 interface's vtbl[1]() >= 5.0); if |err in degrees| > threshold and self flag (+0xe8 bit22): ask self+0x38 vtbl[0x12](&flag) when permitted;
// return !flag. Default true.
bool Actor::CalculateIsFacingActor(TESObjectREFR* target /* src: GUESS (medium) */) {
    SKD_FN(140674dc0);
    long long process = (long long)this->currentProcess;  // src: GUESS (medium)
    if (process != 0) {
        NiAVObject* subject = (NiAVObject*)AIProcess_GetHeadNode(process);  // src: GUESS (medium)
        if (subject != nullptr) {
            float delta[3];  // src: GUESS (medium)
            delta[0] = target->data.location.x - subject->world.translate.x;
            delta[1] = target->data.location.y - subject->world.translate.y;
            delta[2] = target->data.location.z - subject->world.translate.z;
            float auxAngle = 0.0f;  // src: GUESS (low)
            unsigned outA = 0, outB = 0;  // src: GUESS (low)
            outA = 0;
            outB = 0;
            auxAngle = 0.0f;
            NiMatrix3_ToEulerAnglesZXY((void*)&subject->world.rotate.entry[0][0], &auxAngle, &outA, &outB);
            float headingError = NiPoint3_GetUnclampedZAngleFromVector(delta);  // src: GUESS (medium)
            float threshold = fAIMinAngleRangeToStartSceneDialogue;  // src: GUESS (medium)
            headingError = headingError - auxAngle;
            // wrap the heading error into [-pi, pi]
            if (headingError != 0.0f) {
                if (0.0f <= headingError) {
                    if (3.1415927f < headingError) headingError = 6.2831855f - headingError;
                } else if (headingError <= -3.1415927f) {
                    headingError = headingError + 6.2831855f;
                }
            }
            IMovementQueryDeltas* iface = (IMovementQueryDeltas*)this->movementController;  // src: GUESS (medium)
            if (iface != 0) {
                iface = (IMovementQueryDeltas*)((long long* (*)(void*, void*))(*(const IMovementControllerRegisterInterface_vtbl**)iface)->GetInterface_3)(iface, IMovementQueryDeltas_TypeString);
                if (iface != 0) {
                    // a high speed value relaxes the threshold
                    float value = iface->GetMovementSpeed();  // src: GUESS (low)
                    if (5.0f <= value) threshold = fAIMaxAngleRangeMovingToStartSceneDialogue;
                }
            }
            float errorDeg = headingError * 57.295776f;  // src: GUESS (medium)
            if (errorDeg < 0.0f) errorDeg = -errorDeg;
            if (threshold < errorDeg && ((this->boolBits >> 0x16) & 1) != 0) {
                char refused = 0;  // src: GUESS (medium)
                if (((this->race->data.flags >> 0xf) & 1) != 0) {
                    if (sub_140723560((long long)this->currentProcess) != 0) {
                        FixedStrings* fixedStr = FixedStrings_GetSingleton();  // src: GUESS (medium) (FixedStrings singleton)
                        static_cast<IAnimationGraphManagerHolder&>(*this).GetGraphVariableImpl3(&fixedStr->lookAtOutOfRange, &refused);
                    }
                }
                return refused == 0;  // src: GUESS (low)
            }
        }
    }
    return true;
}

// sub_140675840  name: Actor::CanSkipActorUpdate  // src: FO4_PDB (order: between 140675770 and 140675930; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 233, here 193)
// sub_140675840: actor-like bool check: gate on sub_1402e5a50, state checks, virtual dispatch, then sub_1414e68f0 test.
bool Actor::CanSkipActorUpdate() {
    SKD_FN(140675840);
    TESObjectREFR* ref /* src: GUESS (medium) */ = this;
    Actor* const actor = (Actor*)ref;  // src: GUESS (medium)
    if (((unsigned char (*)(char*))TESObjectREFR_GetQuestObject)((char*)ref))
        return false;
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
    TESPackage* packageData = process->currentPackage.package;  // src: GUESS (low)
    if (packageData) {
        // Package types 5 and 6 are only blocked when the process check passes
        if ((packageData->packData.packType != 5 || !(unsigned int)process->GetProcedureIndexRunning()) && (packageData->packData.packType != 6 || !(unsigned int)actor->currentProcess->GetProcedureIndexRunning()))
            return false;
    }
    if (AIProcess_GetForceNextUpdate((char*)actor->currentProcess)) {
        AIProcess_SetForceNextUpdate((char*)actor->currentProcess, 0);
        return false;
    }
    NiAVObject* root3D = ref->Get3D2();  // src: GUESS (medium)
    if (!root3D)
        return false;
    if (!root3D->AsFadeNode())
        return false;
    NiCamera* worldRootCamera = (NiCamera*)Main_WorldRootCamera();  // src: GUESS (medium)
    return !BSFadeNode_ShouldUpdate((char*)root3D, worldRootCamera, 0.800000012f);
}

// sub_140675e50  name: Actor::UpdateSkyCellSkin  // src: FO4_PDB (Actor::UpdateSkyCellSkin, Diaphora partial match (Local affinity, ratio 0.714), agrees with candidate rank 1)
// sub_140675e50: per-actor update gate; distance/state checks, vfunc dispatch, then conditional follow-up calls.
char Actor::UpdateSkyCellSkin() {
    SKD_FN(140675e50);
    TESObjectREFR* ref /* src: GUESS (medium) */ = this;
    Actor* const self = (Actor*)ref;  // src: GUESS (high)
    AIProcess* process = self->currentProcess;  // src: GUESS (medium)
    if (!process || process->processLevel)
        return 0;
    TESObjectCELL* cell = self->parentCell;  // src: GUESS (medium)
    if (!cell || !((unsigned char)(cell->formFlags >> 13) & 1))
        goto fail;
    Struct_140675e50_objRef* objRef = (Struct_140675e50_objRef*)self->data.objectReference;  // src: GUESS (medium)
    TESBoundObject* itemForm = (TESBoundObject*)objRef->itemForm;  // src: GUESS (low)
    if (!itemForm)
        goto fail;
    if (self->IsMountedBy(g_pPlayer))
        goto fail;
    float* worldCamera = (float*)Main_WorldRootCamera();  // src: GUESS (medium)
    float maxDist = objRef->maxDist;  // src: GUESS (low)
    if (maxDist <= 0.0f)
        goto fail;
    float dy = ((NiAVObject*)worldCamera)->world.translate.y - self->data.location.y;  // src: GUESS (medium)
    float dx = ((NiAVObject*)worldCamera)->world.translate.x - self->data.location.x;  // src: GUESS (medium)
    float dz = ((NiAVObject*)worldCamera)->world.translate.z - self->data.location.z;  // src: GUESS (medium)
    if ((float)((float)((float)(dy * dy) + (float)(dx * dx)) + (float)(dz * dz)) <= (float)(maxDist * maxDist))
        goto fail;
    if (AIProcess_QFarGeometry((char*)self->currentProcess))
        return 0;
    AIProcess_SetFarGeometry((char*)self->currentProcess, (char*)1);
    // sub_1402e8630 is PlayerCharacter::GetItemCount
    if (!PlayerCharacter_GetItemCount(ref, itemForm))
        ref->AddObjectToContainer(itemForm, nullptr, 1, nullptr);
    if (ref->Get3D2()) {
        TESNPC* objRefAgain = (TESNPC*)(self->data.objectReference);  // src: GUESS (low)
        Struct_1401944d0* biped = (Struct_1401944d0*)ref->GetBiped2();  // src: GUESS (medium)
        objRefAgain->InitParts(ref, (Opaque_1403c2ae0_biped__p*)biped, true);
        Struct_140195980* handle = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (low)
        unsigned slot = g_tes->GetCellPriority(self->parentCell, nullptr);  // src: GUESS (low)
        ModelLoader_QueueReference((long long)handle, ref, slot, 1);
        AIProcess_Set3DUpdateFlag((char*)self->currentProcess, (char*)0x81);
    }
    return 1;
fail:
    Actor_RemoveFarSkinObject(self);
    return 0;
}

// sub_140676030  name: Actor::RemoveFarSkinObject  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::RemoveFarSkinObject: in the exe before DoMoveToHigh as in the .obj; frees the far skin and queues the actor's own model again; the changes between process levels call it)
// sub_140676030 -- if linked ref set and eligible: run vcall 0x2b0 on the 0x210 child, clear link flag, then notify
void Actor::RemoveFarSkinObject() {
    SKD_FN(140676030);
    char tmp[8];  // src: GUESS (low) scratch buffer passed to the vcall
    if (this->currentProcess != 0 && ((char (*)(void* p))AIProcess_QFarGeometry)(this->currentProcess) != 0) {
        long long linkedChild = ((Struct_TESNPC_faceNPC*)this->data.objectReference)->unk210;  // src: GUESS (medium) child at 0x210 of data
        if (linkedChild != 0)
            this->RemoveItem((unsigned int*)tmp, (TESForm*)linkedChild, 1, 0, 0LL, 0LL, 0LL, 0LL);
        ((void (*)(void* p, int a))AIProcess_SetFarGeometry)(this->currentProcess, 0);
        if (linkedChild != 0) {
            long long obj3D = (long long)this->Get3D2();  // src: GUESS (medium) result of vcall 0x380 (Get3D2-like)
            if (obj3D != 0) {
                Struct_140195980* modelQueue = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (medium) first arg to FindOrCreateQueuedModel
                unsigned bucket = g_tes->GetCellPriority((TESObjectCELL*)(long long)this->parentCell, 0);  // src: GUESS (medium) grid distance bucket of parent cell
                ((void (*)(Struct_140195980* g, TESObjectREFR* self, unsigned a, bool b))ModelLoader_QueueReference)(modelQueue, this, bucket, 1);
                ((void (*)(void* p, int a))AIProcess_Set3DUpdateFlag)(this->currentProcess, 0xC1);
            }
        }
    }
}

// sub_140676210  name: Actor::HandleActorReset  // src: FO4_PDB (order: between 140676140 and 140676610; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 671, here 786)
// sub_140676210 â€” actor/reference cell transition & process state update
void Actor::HandleActorReset() {
    SKD_FN(140676210);
    if (((*(uint8_t*)&this->inGameFormFlags >> 3) & 1) != 0) {
        this->Enable();
        TESForm_SetInGameFormFlags(this, 8, false);
    }

    unsigned char forceUpdate = ((unsigned char (*)(TESObjectREFR* self))TESObjectREFR_GetRefRespawns)(this);  // src: GUESS (low)
    bool objectChanged = false;  // src: GUESS (medium)

    if (this->lastSeenTime == 0 || forceUpdate) {
        objectChanged = false;
        long long* oldObjectRef = (long long*)this->data.objectReference;  // src: GUESS (medium)
        TESForm* newRef = ExtraDataList_GetLevCreaOriginalBase(&this->extraList);  // src: GUESS (medium)
        if (newRef && (long long*)newRef != oldObjectRef) {
            TESObjectREFR_TrySet3D(this, nullptr, false);
            this->SetObjectReference((TESBoundObject*)newRef);
            TESObjectREFR_SetLeveledCreature(this, nullptr, nullptr);
            GarbageCollector_Add_4df30(g_pGarbageCollector, oldObjectRef);
            objectChanged = true;
            if (TESActorBaseData_IsLeveledBase((char*)((Struct_140676210_newRef*)newRef)->actorBaseData))
                TESActorBaseData_CalcTemplateForRef((char*)((Struct_140676210_newRef*)newRef)->actorBaseData, (void**)this, false);
        }
    }

    this->boolFlags |= 0x10000000u;

    if (!forceUpdate && !objectChanged) {
        if (((bool (*)(char*, void*))(*(const Actor_vtbl**)(this))->IsDead)((char*)this, nullptr)) {
            if (this->lastSeenTime != 0) {
                if (((this->formFlags >> 0xB) & 1) == 0) {
                    if (!ExtraDataList_HasAlias((long long)(&this->extraList)) && !TESObjectREFR_HasAliasedObject(this)) {
                        TESObjectREFR_MarkAsDeleted(this);
                        unsigned refHandle1;  // src: GUESS (low)
                        unsigned* refHandlePtr1 = ExtraDataList_GetAshPileRef(&this->extraList, &refHandle1);  // src: GUESS (low)
                        RefGuard guard1;  // src: GUESS (low)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refHandlePtr1, &guard1.p);
                        if (guard1.p)
                            TESObjectREFR_MarkAsDeleted((TESObjectREFR*)guard1.p);
                    }
                    this->HideDroppedItems();
                }
            }
        }
        return;
    }

    TaskQueueInterface_QueueTask_68170(TaskQueueInterface_pInstance, this);
    sub_140618240(pSaveLoadGame, this);
    BaseExtraList_RemoveExtraByType_0x41((char*)&this->extraList);
    ExtraDataList_RemoveSavedHavokData((char*)&this->extraList);

    if (!this->currentProcess) {
        *(void**)&this->currentProcess = new AllocObj();
        unsigned processHandle;  // src: GUESS (low)
        if ((this->_refCount & 0x3FF) == 0) {
            processHandle = BSUntypedPointerHandle_16_10_hNull;
        } else {
            BSPointerHandleManager_GetHandle(&processHandle, this);
        }
        ProcessLists_AddReference(ProcessLists_pInstance, (int*)&processHandle, 3);
    }

    if (TESObjectREFR_GetEditorDead(this)) {
        ((void (*)(char*, void*))(*(const Actor_vtbl**)(this))->SetDelete)((char*)this, nullptr);
        ((void (*)(char*, void*))(*(const Actor_vtbl**)(this))->ResetInventory)((char*)this, nullptr);
    } else {
        ((void (*)(char*, unsigned, void*))(*(const Actor_vtbl**)(this))->Resurrect)((char*)this, (unsigned)objectChanged ^ 1u, nullptr);
        if (!objectChanged)
            this->ClearCachedActorValues(1);
        unsigned refHandle2;  // src: GUESS (low)
        unsigned* refHandlePtr2 = ExtraDataList_GetAshPileRef(&this->extraList, &refHandle2);  // src: GUESS (low)
        RefGuard guard2;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refHandlePtr2, &guard2.p);
        if (guard2.p)
            TESObjectREFR_MarkAsDeleted((TESObjectREFR*)guard2.p);
    }

    this->HideDroppedItems();
}

// sub_140676530  name: Actor::HandleCorpseClear  // src: FO4_PDB (order: between 140676140 and 140676610; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 244, here 212)
int Actor::HandleCorpseClear() {
    SKD_FN(140676530);
    bool result = this->IsDead(false);  // src: GUESS (medium)
    if (result) {
        if (this->lastSeenTime) {
            if ((((this->formFlags) >> 0xb) & 1) == 0) {
                if (!((bool (*)(void* p))ExtraDataList_HasAlias)(&this->extraList) && !((bool (*)(TESObjectREFR* p))TESObjectREFR_HasAliasedObject)(this)) {
                    TESObjectREFR_MarkAsDeleted(this);
                    unsigned handle;  // src: GUESS (low) (out slot filled by sub_1401672a0)
                    unsigned* childHandle = ExtraDataList_GetAshPileRef(&this->extraList, &handle);  // src: GUESS (medium)
                    RefSlot parentSlot;  // src: GUESS (low)
                    parentSlot.p = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(childHandle, &parentSlot.p);
                    if (parentSlot.p)
                        TESObjectREFR_MarkAsDeleted((TESObjectREFR*)(parentSlot.p));
                }
                this->HideDroppedItems();
                return result;
            }
        }
    }
    return result;
}

// sub_140676710  name: Actor::GetClassFullName  // src: FO4_PDB (order: between 140676140 and 1406768e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 71)
long long Actor::GetClassFullName() {
    SKD_FN(140676710);
    Struct_140676710_ifaceObj* ifaceObj = (Struct_140676710_ifaceObj*)*(char**)((char*)this->data.objectReference + 0x1c0);  // src: GUESS (low)
    char* ifaceSub = (char*)&ifaceObj->fullName;  // src: GUESS (low)
    if (!ifaceObj)
        ifaceSub = 0;
    if (ifaceSub && (*(unsigned (**)(void*))(*(char**)ifaceSub + 0x20))(ifaceSub))
        return (*(long long (**)(void*))(*(char**)ifaceSub + 0x28))(ifaceSub);
    return 0;
}

// sub_140676760  name: Actor::GetRaceFullName  // src: FO4_PDB (order: between 140676140 and 1406768e0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 63, here 63)
// sub_140676760: returns virtual string from a1->[0x1f8] (slot 5) if slot 4 succeeds, else &DAT_141b58020.
const char* Actor::GetRaceFullName() {
    SKD_FN(140676760);
    // sub-object at +0x1f8 is not named in the Actor header yet, so it stays a raw offset
    TESRace* subObj = this->race;  // src: GUESS (low)
    if (subObj && static_cast<TESFullName&>(*subObj).GetFullNameLength())  // src: COMMONLIB (TESFullName slot 4)
        return static_cast<TESFullName&>(*subObj).GetFullName();  // src: COMMONLIB (TESFullName slot 5)
    return str_Empty_19;
}

// sub_140677c40  name: Actor::GetKillQueued  // src: FO4_PDB (?GetKillQueued@Actor@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 6.7)
// sub_140677c40 -- if this->+0xf8 non-null and sub_140727f20(ptr) is true, return true; else false.
bool Actor::GetKillQueued() {
    SKD_FN(140677c40);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process != 0) {
        if (AIProcess_GetKillQueued(process)) return true;  // src: GUESS (low)
    }
    return false;
}

// sub_140677c90  name: Actor::DropAddOnObjects  // src: LE_MAP (order: between 1406779c0 and 140678560, callees or strings agree)
// Reconstructed sub_140677c90 of SkyrimSE.exe 1.7.104.0
void Actor::DropAddOnObjects() {
    SKD_FN(140677c90);
    if (!this->currentProcess)
        return;

    Opaque_140677c90_actorInv* actorInv = (Opaque_140677c90_actorInv*)TESObjectREFR_GetInventoryChanges((char*)this);  // src: GUESS (low)
    EquippedItemEntry* held1;  // src: GUESS (low)
    if (actorInv) {
        unsigned int handKind = TESObjectREFR_GetRaceShieldBipedObject((char*)this);  // src: GUESS (low)
        held1 = (EquippedItemEntry*)InventoryChanges_GetWornItem((long long*)actorInv, handKind, 0, 0, 0);
    } else {
        held1 = nullptr;
    }

    bool setOwner = false;  // src: GUESS (medium)
    NiPtr heldRef;  // src: GUESS (low)

    if (((this->actorState1.lifeState & 0x1E00000) == 0x200000) ||
        this->IsDead(true)) {
        setOwner = true;
    }

    if (held1 &&
        !ExtraDataList_GetCanNotWear(*(char**)held1->entryData) &&
        (((Struct_140677c90_item*)held1->item)->formType != 0x1A ||
         ((TESBoundObject*)held1->item)->GetPlayable())) {
        Opaque_140677c90_biped1* biped1 = (Opaque_140677c90_biped1*)this->GetBiped1(0);  // src: GUESS (low)
        NiNode* node1 = AIProcess_GetShieldBone(this->currentProcess, (char**)biped1);  // src: GUESS (low)
        float* posSrc1 = node1 ? (float*)&node1->world.translate : (float*)&this->data.location;  // src: GUESS (low)
        Vec3 dropPos1;  // src: GUESS (low)
        dropPos1.x = posSrc1[0];
        dropPos1.y = posSrc1[1];
        dropPos1.z = posSrc1[2];

        Vec3 dropRot1;  // src: GUESS (low)
        *(long long*)&dropRot1.x = 0;
        *(int*)&dropRot1.z = 0;

        if (node1) {
            NiMatrix3_ToEulerAnglesXYZ((float*)&node1->world, &dropRot1.x, &dropRot1.y, &dropRot1.z);
            if (node1->children.freeIdx > 0) {
                NiRefObj* refObj1 = *(NiRefObj**)node1->children.data;  // src: GUESS (low)
                if (refObj1) {
                    _InterlockedIncrement(&refObj1->refCount);
                    heldRef.p = refObj1;
                }
            }
        } else {
            dropRot1.x = NiPoint3_ZERO;
            dropRot1.y = g_HighProcessData_ctor_float;
            dropRot1.z = g_HighProcessData_ctor_float_2;
        }

        if (setOwner) {
            ItemChange_SetItemOwnership((InventoryEntryData*)held1, g_pPlayer->data.objectReference);
        }

        unsigned int handle1;  // src: GUESS (low)
        unsigned int* handleOut1 = ((unsigned int* (*)(char*, unsigned int*, long long, long long, int, Vec3*, Vec3*))(*(const Actor_vtbl**)(this))->DropObject)(  // src: GUESS (low)
            ((char*)this), &handle1, (long long)held1->item, *(long long*)held1->entryData, 1, &dropPos1, &dropRot1);

        RefHandlePtr dropped1;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleOut1, &dropped1.p);  // src: GUESS (low)
        TESObjectREFR* droppedRef1 = (TESObjectREFR*)(dropped1.p);  // src: GUESS (low)
        TESObjectREFR_SetDroppedItemData(this, droppedRef1);
        if (droppedRef1) {
            TESObjectREFR_DropAddOn3DReplacement(droppedRef1, (long long*)heldRef.p);
        }
    }

    InventoryEntryData* held2 = this->currentProcess->GetEquippedSlotIfType0x1f(true);  // src: GUESS (low)
    if (held2 && !ExtraDataList_GetCanNotWear(*(char**)held2->extraLists)) {
        Opaque_140677c90_biped2* biped2 = (Opaque_140677c90_biped2*)this->GetBiped1(0);  // src: GUESS (low)
        NiNode* node2 = AIProcess_GetShieldBone(this->currentProcess, (char**)biped2);  // src: GUESS (low)
        float* posSrc2 = node2 ? (float*)&node2->world.translate : (float*)&this->data.location;  // src: GUESS (low)
        Vec3 dropPos2;  // src: GUESS (low)
        dropPos2.x = posSrc2[0];
        dropPos2.y = posSrc2[1];
        dropPos2.z = posSrc2[2];

        Vec3 dropRot2;  // src: GUESS (low)
        *(long long*)&dropRot2.x = 0;
        *(int*)&dropRot2.z = 0;

        if (node2) {
            NiMatrix3_ToEulerAnglesXYZ((float*)&node2->world, &dropRot2.x, &dropRot2.y, &dropRot2.z);
            NiRefObj* refObj2 = (node2->children.freeIdx > 0) ? *(NiRefObj**)node2->children.data : nullptr;  // src: GUESS (low)
            heldRef.reset(refObj2);
        } else {
            dropRot2.x = NiPoint3_ZERO;
            dropRot2.y = g_HighProcessData_ctor_float;
            dropRot2.z = g_HighProcessData_ctor_float_2;
            heldRef.reset(nullptr);
        }

        if (setOwner) {
            ((ItemChange*)held2)->SetItemOwnership((TESForm*)*(void**)&g_pPlayer->data.objectReference);
        }

        unsigned int handle2;  // src: GUESS (low)
        unsigned int* handleOut2 = ((unsigned int* (*)(char*, unsigned int*, long long, long long, int, Vec3*, Vec3*))(*(const Actor_vtbl**)(this))->DropObject)(  // src: GUESS (low)
            ((char*)this), &handle2, (long long)held2->object, *(long long*)held2->extraLists, 1, &dropPos2, &dropRot2);

        RefHandlePtr dropped2;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleOut2, &dropped2.p);  // src: GUESS (low)
        TESObjectREFR* droppedRef2 = (TESObjectREFR*)(dropped2.p);  // src: GUESS (low)
        TESObjectREFR_SetDroppedItemData(this, droppedRef2);
        this->currentProcess->SetCurrentTorch(nullptr, 1);
        if (droppedRef2) {
            TESObjectREFR_DropAddOn3DReplacement(droppedRef2, (long long*)heldRef.p);
        }
    }

    InventoryEntryData* held3 = this->currentProcess->GetEquippedSlotIfType0x1f(false);  // src: GUESS (low)
    if (held3 && !ExtraDataList_GetCanNotWear(*(char**)held3->extraLists)) {
        Opaque_140677c90_biped3* biped3 = (Opaque_140677c90_biped3*)this->GetBiped1(0);  // src: GUESS (low)
        NiNode* node3 = AIProcess_GetWeaponBone_21400(this->currentProcess, (long long*)biped3);  // src: GUESS (low)
        float* posSrc3 = node3 ? (float*)&node3->world.translate : (float*)&this->data.location;  // src: GUESS (low)
        Vec3 dropPos3;  // src: GUESS (low)
        dropPos3.x = posSrc3[0];
        dropPos3.y = posSrc3[1];
        dropPos3.z = posSrc3[2];

        Vec3 dropRot3;  // src: GUESS (low)
        *(long long*)&dropRot3.x = 0;
        *(int*)&dropRot3.z = 0;

        if (node3) {
            NiMatrix3_ToEulerAnglesXYZ((float*)&node3->world, &dropRot3.x, &dropRot3.y, &dropRot3.z);
            NiRefObj* refObj3 = (node3->children.freeIdx > 0) ? *(NiRefObj**)node3->children.data : nullptr;  // src: GUESS (low)
            heldRef.reset(refObj3);
        } else {
            dropRot3.x = NiPoint3_ZERO;
            dropRot3.y = g_HighProcessData_ctor_float;
            dropRot3.z = g_HighProcessData_ctor_float_2;
            heldRef.reset(nullptr);
        }

        if (setOwner) {
            ((ItemChange*)held3)->SetItemOwnership((TESForm*)*(void**)&g_pPlayer->data.objectReference);
        }

        unsigned int handle3;  // src: GUESS (low)
        unsigned int* handleOut3 = ((unsigned int* (*)(char*, unsigned int*, long long, long long, int, Vec3*, Vec3*))(*(const Actor_vtbl**)(this))->DropObject)(  // src: GUESS (low)
            ((char*)this), &handle3, (long long)held3->object, *(long long*)held3->extraLists, 1, &dropPos3, &dropRot3);

        RefHandlePtr dropped3;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleOut3, &dropped3.p);  // src: GUESS (low)
        TESObjectREFR* droppedRef3 = (TESObjectREFR*)(dropped3.p);  // src: GUESS (low)
        TESObjectREFR_SetDroppedItemData(this, droppedRef3);
        this->currentProcess->SetCurrentTorch(nullptr, 0);
        if (droppedRef3) {
            TESObjectREFR_DropAddOn3DReplacement(droppedRef3, (long long*)heldRef.p);
        }
    }

    for (unsigned int i = 0; i < 2; ++i) {
        bool isLeft = (i == 0);  // src: GUESS (medium)
        InventoryEntryData* held4 = this->currentProcess->GetCurrentWeapon(isLeft);  // src: GUESS (low)
        if (held4) {
            Opaque_140677c90_excludedObj* excludedObj = (Opaque_140677c90_excludedObj*)AIProcess_GetLastBoundWeapon(this->currentProcess);  // src: GUESS (low)
            Struct_140677c90_heldObj* heldObj = (Struct_140677c90_heldObj*)held4->object;  // src: GUESS (low)
            if ((heldObj->weaponFlags & 0x28) == 0 &&
                (this->actorState2.weaponState & 0xE0u) >= 0x60 &&
                !ExtraDataList_GetCanNotWear(*(char**)held4->extraLists) &&
                (void*)heldObj != excludedObj) {
                volatile long** biped4 = (volatile long**)this->GetBiped1(0);  // src: GUESS (low)
                CellPtr cellRef(*biped4);  // src: GUESS (low)

                NiNode* node4;  // src: GUESS (low)
                if (cellRef.p) {
                    int kind4 = heldObj->weaponType;  // src: GUESS (low)
                    Obj* obj4 = (Obj*)((Struct_140677c90_p*)cellRef.p)->rootNode;  // src: GUESS (low)
                    Struct_14069e080* key4 = WeaponUtils_GetWeaponHandBoneName(kind4, isLeft);  // src: GUESS (low)
                    node4 = BSUtilities_GetObjectByName(obj4, key4, true);
                } else {
                    node4 = AIProcess_GetWeaponBone_21400(this->currentProcess, (long long*)&cellRef.p);
                }

                if (node4) {
                    Vec3 dropPos4;  // src: GUESS (low)
                    dropPos4.x = node4->world.translate.x;
                    dropPos4.y = node4->world.translate.y;
                    dropPos4.z = node4->world.translate.z;

                    Vec3 dropRot4;  // src: GUESS (low)
                    *(long long*)&dropRot4.x = 0;
                    *(int*)&dropRot4.z = 0;

                    NiRefObj* refObj4 = (node4->children.freeIdx > 0) ? *(NiRefObj**)node4->children.data : nullptr;  // src: GUESS (low)
                    heldRef.reset(refObj4);

                    NiMatrix3_ToEulerAnglesXYZ((float*)&node4->world, &dropRot4.x, &dropRot4.y, &dropRot4.z);

                    unsigned int handle4;  // src: GUESS (low)
                    unsigned int* handleOut4 = ((unsigned int* (*)(char*, unsigned int*, long long, long long, int, Vec3*, Vec3*))(*(const Actor_vtbl**)(this))->DropObject)(  // src: GUESS (low)
                        ((char*)this), &handle4, (long long)held4->object, *(long long*)held4->extraLists, 1, &dropPos4, &dropRot4);

                    RefHandlePtr dropped4;  // src: GUESS (low)
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handleOut4, &dropped4.p);  // src: GUESS (low)
                    TESObjectREFR* droppedRef4 = (TESObjectREFR*)(dropped4.p);  // src: GUESS (low)
                    if (droppedRef4) {
                        if (setOwner) {
                            droppedRef4->SetOwner((TESForm*)*(void**)&g_pPlayer->data.objectReference);
                        }
                        TESObjectREFR_SetDroppedItemData(this, droppedRef4);
                        TESObjectREFR_DropAddOn3DReplacement(droppedRef4, (long long*)heldRef.p);
                        AIProcess_SetCurrentWeapon((long long)this->currentProcess, nullptr, isLeft, 0);
                    }
                }

                CombatController* combat = this->combatController;  // src: GUESS (medium)
                if (combat) {
                    CombatController_CallState_60f10((char*)combat, 0);
                }
            }
        }
    }
}

// sub_140678a50  name: Actor::RecalcLeveledActor  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::RecalcLeveledActor: takes the original base of a levelled actor again and calculates a new one; called when references are reset)
// Conditional state transition on a1 (vtable dispatch at +0x420), returns 1 on success, 0 otherwise.
char Actor::RecalcLeveledActor(unsigned int stateFlags /* src: GUESS (low) */) {
    SKD_FN(140678a50);
    // this[8] holds the currently active target; the new one must differ from it
    long long currentTarget /* src: GUESS (low) */ = (long long)this->data.objectReference;
    TESForm* nextForm /* src: GUESS (medium) */ = ExtraDataList_GetLevCreaOriginalBase((void**)this + 14);
    if (!nextForm)
        return 0;
    if ((long long)nextForm == currentTarget)
        return 0;
    if (stateFlags != 0xFFFFFFFF) {
        if (!Actor_ShouldReset(this, stateFlags, 1))
            return 0;
    }
    TESObjectREFR_TrySet3D(this, 0, false);
    ((TESObjectREFR*)this)->SetObjectReference((TESBoundObject*)nextForm);
    TESObjectREFR_SetLeveledCreature(this, 0, 0);
    ((GarbageCollector*)g_pGarbageCollector)->Add((long long*)currentTarget);
    if (TESActorBaseData_IsLeveledBase((char*)((Struct_140678a50_nextForm*)nextForm)->actorBaseData))
        TESActorBaseData_CalcTemplateForRef((char*)((Struct_140678a50_nextForm*)nextForm)->actorBaseData, (void**)this, false);
    return 1;
}

// sub_1406790a0  name: Actor::InitializeChairBedQuickPosition  // src: LE_MAP (?InitializeChairBedQuickPosition@Actor@@QAE?AW4QUICK_FURN_INIT@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int Actor::InitializeChairBedQuickPosition() {
    SKD_FN(1406790a0);
    u32 res = 0;
    AIProcess* process = this->currentProcess;  // src: GUESS (medium)
    if (process && process->processLevel <= 1) {
        u32 flagsWord = this->actorState1.lifeState;  // src: GUESS (low)
        if (((flagsWord & 0x3C000) < 0x4000 || (flagsWord & 0x3C000) > 0xC000) && ((flagsWord & 0x3C000) < 0x14000 || (flagsWord & 0x3C000) > 0x1C000)) {
            this->StopInteractingQuick(true);
        } else {
            char tmp[8];
            int* placement = AIProcess_GetOccupiedFurniture(process, tmp);  // src: GUESS (medium)
            TESObjectREFR* formRef = nullptr;  // src: GUESS (medium)
            ((void (*)(int* src, void** out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(placement, (void**)&formRef);
            u32 markerId = this->currentProcess->GetCurrentFurnitureMarkerID();  // src: GUESS (low)
            if (formRef) {
                TESBoundObject* formRefData = formRef->data.objectReference;  // src: GUESS (low)
                if (formRef->Get3D2()) {
                    if (formRefData) {
                        BSFadeNode* furnitureObj = (BSFadeNode*)(formRef->Get3D2());  // src: GUESS (low)
                        float* markerData = (float*)BSFadeNode_GetFurnitureMarkerAt(furnitureObj, markerId);  // src: GUESS (medium)
                        if (markerData) {
                            Actor_ClearPath(this);
                            Xf xf;
                            xf.z0 = 0;
                            xf.z1 = 0;
                            formRef->GetTransform(&xf);
                            xf.one = 1.0f;
                            float rot[13];
                            ((int*)rot)[9] = *(int*)&markerData[0];
                            ((int*)rot)[10] = *(int*)&markerData[1];
                            ((int*)rot)[11] = 0;
                            __m128 r = sincosf_a8050(markerData[3]);
                            float sinAngle = _mm_cvtss_f32(_mm_shuffle_ps(r, r, 1));
                            rot[0] = sinAngle;
                            rot[1] = _mm_cvtss_f32(r);
                            rot[2] = 0;
                            rot[3] = -_mm_cvtss_f32(r);
                            rot[4] = sinAngle;
                            memcpy(&rot[5], kVec4_0_0_0_1, 16);
                            rot[12] = 1.0f;
                            char markerTransform[0x34];  // out NiTransform (rot + trans + scale): sub_1403059a0 writes to +0x34
                            NiTransform_times(&xf, markerTransform, rot);
                            float ox, oy, oz;
                            NiMatrix3_ToEulerAnglesZXY(markerTransform, &ox, &oy, &oz);
                            this->SetHeading(ox);
                            // Actor::SetPosition(pos, updateCharController): retail 0x1406791ce passes rbp+0xb =
                            // markerTransform + 0x24, the TRANSLATION of the transform just built. A separate uninitialised buffer
                            // here moved NPCs to stack garbage (~(0,0,0)): Alvor and others vanished (play-test 11-07)
                            (*(const Actor_vtbl**)(this))->SetPosition(this, markerTransform + 0x24, true);
                            res = 1;
                        }
                    }
                } else if (TESObjectREFR_IsFurniture_ffa60(formRef)) {
                    res = 1;
                } else {
                    TESObjectCELL* ownerForm = formRef->parentCell;  // src: GUESS (low)
                    if (ownerForm && (unsigned char)(char)ownerForm->cellState >= 2) res = 2;
                }
            }
            if (formRef && (_InterlockedDecrement((volatile long*)&formRef->_refCount) & 0x3FF) == 0) {
                BSHandleRefObject* refHolder = &static_cast<BSHandleRefObject&>(*formRef);  // src: GUESS (low)
                refHolder->DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1); class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
    return res;
}

// sub_140679300  name: Actor::IsAIProcessActive  // src: GUESS (confidence: low) (null-checks currentProcess, then returns a bool helper's result on it)
bool Actor::IsAIProcessActive() {
    SKD_FN(140679300);
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    return process && sub_140725ae0((char*)process);  // src: GUESS (low)
}

// sub_140679330  name: Actor::IsCurrentProcessTargetOfClass  // src: GUESS (confidence: low) (gates on state bits at +0xC8, resolves process handle via GetSmartPointer, classifies target as 1/2/)
// sub_140679330: check flags at +0xC8, resolve object at +0xF8, classify via predicates (1/2/4), compare with a2, release ref.
bool Actor::IsCurrentProcessTargetOfClass(int expectedClass /* src: GUESS (medium) */) {
    SKD_FN(140679330);
    // Bits 0x3C000 of the actor state gate the whole check.
    int actorStateBits = this->actorState1.lifeState;  // src: GUESS (medium)
    if ((actorStateBits & 0x3C000) == 0 || ((actorStateBits & 0x3C000) != 0xC000 && (actorStateBits & 0x3C000) != 0x1C000))
        return false;
    int classification = 0;  // src: GUESS (medium)
    AIProcess* process = this->currentProcess;  // src: GUESS (low)
    if (process) {
        unsigned handleOut;  // src: GUESS (low)
        TESFurniture* resolved;  // src: GUESS (medium)
        unsigned* handle = ((unsigned* (*)(AIProcess* a, unsigned* out))AIProcess_GetOccupiedFurniture)(process, &handleOut);  // src: GUESS (medium)
        resolved = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, (char**)&resolved);
        Struct_140679330_refObj* refObj = (Struct_140679330_refObj*)resolved;  // src: GUESS (medium)
        if (refObj) {
            TESFurniture* target = (TESFurniture*)refObj->furniture;  // src: GUESS (medium)
            if (TESFurniture_CanSitOn(target)) {
                classification = 1;
            } else if (TESFurniture_CanSleepOn(target)) {
                classification = 2;
            } else if (sub_14026e6c0(target)) {
                classification = 4;
            }
        }
        if (refObj) {
            // Drop the reference taken by the resolver; free when the count hits zero.
            long oldRefCount = _InterlockedExchangeAdd(&refObj->refCount, -1);  // src: GUESS (high)
            if (((oldRefCount - 1) & 0x3FF) == 0)
                ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
    return classification == expectedClass;  // src: GUESS (low)
}

// sub_140679460  name: Actor::IsInSittingSleepingState  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::IsInSittingSleepingState: sit/sleep state 3 (sitting) or 7 (sleeping), not for one who rides unless the parameter asks for it; LE signature bool (bool))
// sub_140679460 -- true when the object (flags at +0xc8, mask 0x3c000) is in state 0xc000 or
// 0x1c000, unless `force` is clear and sub_140285a30((Actor*)()) vetoes it.
bool Actor::IsInSittingSleepingState(char force /* src: GUESS (medium) skip the veto check when set */) {
    SKD_FN(140679460);
    if (force == 0) {
        if (Actor_IsOnHorse(this) != 0) return false;
    }
    uint32_t flags = this->actorState1.lifeState;  // src: GUESS (medium) raw state word at +0xc8
    if ((flags & 0x3c000) != 0) {
        _ReadWriteBarrier();  // keep the second read of the state word from being folded away
        uint32_t masked = flags & 0x3c000;  // src: GUESS (high) state bits under mask 0x3c000
        if (masked == 0xc000) return true;
        _ReadWriteBarrier();
        if ((flags & 0x3c000) == 0x1c000) return true;
    }
    return false;
}

// sub_140679670  name: Actor::StartFurnitureScaleAnim  // src: FO4_PDB (order: between 140679460 and 1406797a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 272, here 287)
// sub_140679670 -- find-or-create effect object on owner (vf0x380), configure it from owner fields + globals, kick it (vf0x128)
void Actor::StartFurnitureScaleAnim(float magnitude /* src: GUESS (medium) */) {
    SKD_FN(140679670);
    NiAVObject* owner = this->Get3D2();  // src: GUESS (medium)
    if (owner) {
        BSSimpleScaleController* effect = (BSSimpleScaleController*)owner->GetController(BSSimpleScaleController_ms_RTTI);  // src: GUESS (medium)
        if (effect == 0) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            BSSimpleScaleController* newObj = (BSSimpleScaleController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
            if (newObj == 0)
                effect = 0;
            else
                effect = (BSSimpleScaleController*)newObj->Construct();  // src: GUESS (low)
            ((void (*)(void*, void*))(*(const NiTimeController_vtbl**)effect)->SetTarget)(effect, owner);  // class: RECORDED (receiver seen in the original game)
        }
        NiAVObject* ownerAgain = this->Get3D2();  // src: GUESS (medium)
        (*(unsigned int*)&effect->scale3D) = *(unsigned int*)&ownerAgain->local.scale;
        effect->refScale = magnitude;
        effect->loKeyTime = fCellAppTime;
        float baseValue = fFurnitureScaleAnimDurationNPC;  // src: GUESS (low)
        if (((void**)this) == ((void*)g_pPlayer)) baseValue = fFurnitureScaleAnimDurationPlayer;
        effect->scaleAnimDuration = baseValue + fCellAppTime;
        ((void (*)(void*, float))(*(const NiTimeController_vtbl**)effect)->Start)(effect, fCellAppTime);  // class: RECORDED (receiver seen in the original game)
    }
}

// sub_140679bc0  name: Actor::RestoreFullHealthAndConditions  // src: FO4_PDB (?RestoreFullHealthAndConditions@Actor@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 4.0 above the next one)
// sub_140679bc0: if !sub_1401c2280(global) and sub_1406c5440(a1,2,0x18) < 0, tail-call sub_1406c47f0(a1,0x18,1.0f - r).
void Actor::RestoreFullHealthAndConditions() {
    SKD_FN(140679bc0);
    if (!TESDataHandler_GetClearingData(g_pTESDataHandler)) {
        float modifier = this->GetActorValueModifier(2, 0x18);  // src: GUESS (low)
        if (modifier < 0.0f) return this->ApplyActorValueDelta(0x18, 1.0f - modifier);
    }
}

// sub_140679c20  name: Actor::GetAggression  // src: GUESS (confidence: high) (AIDATA_GAME_DATA of CommonLib: bits 0-1 aggression; the function returns them from the actor base's TESAIForm)
// sub_140679c20: returns (uint8)sub_1401de960(*(this+0x40) + 0xB0)
__int64 Actor::GetAggression() {
    SKD_FN(140679c20);
    // data (OBJ_REFR) sits at 0x40; its first pointer field is dereferenced, then +0xB0 is passed on
    return (unsigned char)sub_1401de960((char*)&static_cast<TESAIForm&>(*(TESActorBase*)this->data.objectReference));
}

// sub_140679c50  name: Actor::GetConfidence  // src: GUESS (confidence: high) (AIDATA_GAME_DATA of CommonLib: bits 2-4 confidence; the function returns them from the actor base's TESAIForm)
__int64 Actor::GetConfidence() {
    SKD_FN(140679c50);
    // +0x40 holds a pointer here, but the header's member at that offset is an OBJ_REFR, so keep the raw offset
    return (unsigned char)TESAIForm_GetConfidence((char*)&static_cast<TESAIForm&>(*(TESActorBase*)this->data.objectReference));
}

// sub_140679c80  name: Actor::GetActorBaseEnergyLevel  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Actor::GetActorBaseEnergyLevel: gives the energy level of the AI data of the actor's base; the sandbox procedures compare it)
// sub_140679c80 -- returns sub_1401deb20(this->+0x40 + 0xb0) as a byte.
unsigned int Actor::GetActorBaseEnergyLevel() {
    SKD_FN(140679c80);
    TESObjectREFR* self = this;
    return TESAIForm_GetEnergy(&static_cast<TESAIForm&>(*(TESActorBase*)self->data.objectReference));
}

// sub_140679cd0  name: Actor::GetMood  // src: GUESS (confidence: high) (AIDATA_GAME_DATA of CommonLib: bits 15-17 mood; the function returns them from the actor base's TESAIForm)
// sub_140679cd0: returns sub_1401debb0(*(this+0x40) + 0xB0) zero-extended from a byte.
unsigned long long Actor::GetMood() {
    SKD_FN(140679cd0);
    return (unsigned char)sub_1401debb0((char*)&static_cast<TESAIForm&>(*(TESActorBase*)this->data.objectReference));
}

// sub_140679d00  name: Actor::GetSpeedMult  // src: LE_MAP (?GetSpeedMult@Actor@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140679d00 -- v = self->+0xb8 vtbl[1](0x1e); r = |v| * 0.01; return r == 0 ? 1.0 : r.
float Actor::GetSpeedMult() {
    SKD_FN(140679d00);
    float actorValue = ((ActorValueOwner*)(&(((Struct_VATS_target*)this)->unkB8)))->GetActorValue(0x1e);  // src: GUESS (medium)
    float scale = (actorValue < 0.0f ? -actorValue : actorValue) * 0.01f;  // src: GUESS (medium)
    if (scale == 0.0f) return 1.0f;
    return scale;  // src: GUESS (low)
}

// sub_14067c0d0  name: Actor::HandleSkyCellLoadedAreaChange  // src: LE_MAP (?HandleSkyCellLoadedAreaChange@Actor@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char Actor::HandleSkyCellLoadedAreaChange() {
    SKD_FN(14067c0d0);
    TESObjectREFR* self = this;
    float position[3];  // src: GUESS (medium) world position copied from self->data.location
    position[0] = self->data.location.x;
    position[1] = self->data.location.y;
    position[2] = self->data.location.z;
    char result = g_tes->IsCoordInLoadedArea(position);  // src: GUESS (low) result of position query
    LOADED_REF_DATA* loadedData = self->loadedData;  // src: GUESS (medium) byte view of loaded ref data, flag at 0x28
    if (result) {
        if (!loadedData || !(*(char*)&loadedData->flags & 1)) {
            NiAVObject* obj3D = self->Get3D2();  // src: GUESS (medium) 3D object of the reference
            if (!obj3D) return (char)((long long)obj3D);
            if (TaskQueueInterface_ShouldUseTaskQueue())
                return ((char (*)(void*, long long))TaskQueueInterface_QueueInitHavok)(TaskQueueInterface_pInstance, (long long)self);
            return ((char (*)(char*))(*(const TESObjectREFR_vtbl**)(self))->InitHavok)((char*)self);
        }
        return result;
    }
    if (loadedData && (*(char*)&loadedData->flags & 1)) {
        if (TaskQueueInterface_ShouldUseTaskQueue())
            return ((char (*)(void*, long long*))TaskQueueInterface_QueueHavokDetach)(TaskQueueInterface_pInstance, (long long*)self);
        return ((char (*)(char*))(*(const TESObjectREFR_vtbl**)(self))->DetachHavok)((char*)self);
    }
    return result;
}

// sub_14067d330  name: Actor::UpdateMovement_ResetBumpTimer  // src: FO4_PDB (order: between 14067c210 and 14067d370; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 49)
int Actor::UpdateMovement_ResetBumpTimer() {
    SKD_FN(14067d330);
    int result = AIProcess_GetBumped(this->currentProcess);  // src: GUESS (medium)
    if (result == -1)
        return AIProcess_EndBumpTimer(this->currentProcess);
    return result;
}

// sub_14067d8c0  name: Actor::ShouldSaveAnimationData  // src: FO4_PDB (order: between 14067d590 and 14067e830; same size, bytes alike, no other candidate close; FO4 size 99, here 99)
// sub_14067d8c0: flag-gated virtual predicate on a1 using global DAT_143223e18 (+0x340 bit 2).
char Actor::ShouldSaveAnimationData() {
    SKD_FN(14067d8c0);
    TESObjectREFR* self /* src: GUESS (high) */ = this;
    BGSSaveLoadGame* flagsObj = ((BGSSaveLoadGame*)pSaveLoadGame);  // src: GUESS (low) -- global object whose +0x340 holds flags
    if (pSaveLoadGame) {
        if (((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags & 4) {
            if (self->ShouldSaveAnimationOnSaving())
                return 1;
            flagsObj = ((BGSSaveLoadGame*)pSaveLoadGame);
        }
        if (!(flagsObj->globalFlags & 4) &&
            self->ShouldSaveAnimationOnUnloading())
            return 1;
    }
    return 0;
}

// sub_14067de90  name: Actor::ClearAttackStates  // src: FO4_PDB (?ClearAttackStates@Actor@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.9, 4.7 above the next one)
// Clears flag bits at +0xc8 and +0x204, calls vtable slot 0xa8 on the subobject at +0xc0, returns its result.
long long Actor::ClearAttackStates() {
    SKD_FN(14067de90);
    this->actorState1.lifeState &= 0x0FFFFFFFu;
    ActorState* sub = &static_cast<ActorState&>(*this);  // src: GUESS (low) ActorState subobject at +0xC0
    long long vtblResult = (*(long long (**)(void*, int))(*(char**)sub + 0xA8))(sub, 0);  // src: GUESS (medium)
    this->boolFlags &= 0xFFFFBFFFu;
    return vtblResult;  // src: GUESS (low)
}

// sub_14067e300  name: Actor::UpdateQueuedScenegraph  // src: FO4_PDB (order: between 14067d590 and 14067e830; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 48, here 46)
// sub_14067e300: if flag bit0 at +0xE8 is set, call sub_1406afef0, clear the bit, return true; else false.
char Actor::UpdateQueuedScenegraph() {
    SKD_FN(14067e300);
    // boolBits is read as a byte here; keep the byte access to preserve the emitted code
    if (!(*((unsigned char*)&this->boolBits) & 1))
        return 0;
    Actor_UpdateSceneGraph(this);
    this->boolBits &= ~1u;
    return 1;
}

// sub_140690eb0  name: Actor::IsAngryWithPlayer  // src: FO4_PDB (Actor::IsAngryWithPlayer, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.860), agrees with candidate rank 1)
// sub_140690eb0 -- is this actor's stolen/owned-item situation "enough" to trigger a crime check?
//   Always true when flag bit 11 of +0x204 is set. With bit 30 of +0xe8 set: compare the player's
//   two counts against the target (vfuncs +0x958/+0x960) with the thresholds DAT_1420a0808 /
//   DAT_1420a07f0. Otherwise: true if the target passes sub_1403b4a90; else, unless the actor's
//   current package type is 0x22/0x23, sum the values (sub_1407b7de0) of the inventory entries
//   owned by the actor's handle (sub_1407b7180) until DAT_1420a8eb8 is reached -- then flag the
//   player (+0xe8 |= 0x8000) and return true.
bool Actor::IsAngryWithPlayer() {
    SKD_FN(140690eb0);
    bool result = false;  // src: GUESS (high) (returned directly)
    if (Bit<11>(&this->boolFlags)) {
        result = true;
    } else {
        BitF<30> flags = *(BitF<30>*)(&this->boolBits);  // src: GUESS (medium) (bit 30 gate)
        TESFaction* target = this->GetCrimeTrackingFaction();  // src: GUESS (medium) (passed to target checks)
        if (!flags.v) {
            if (target && target->GetPCAnEnemy()) {
                result = true;
            } else {
                AIProcess* process = this->currentProcess;  // src: GUESS (medium) (current process)
                if (process) {
                    TESPackage* packageRecord = process->currentPackage.package;  // src: GUESS (medium) (current package)
                    if (!packageRecord || (unsigned char)((char)packageRecord->packData.packType - 0x22) > 1) {
                        Struct_140339670* itemNode = (Struct_140339670*)ExtraDataList_GetPlayerCrimeList(&this->extraList);  // src: GUESS (medium) (inventory list head)
                        int valueSum = 0;  // src: GUESS (high) (summed item values)
                        unsigned handle;  // src: GUESS (medium) (owner handle)
                        if (this->_refCount & 0x3ff) {
                            unsigned ownerHandle;  // src: GUESS (low)
                            ((void (*)(unsigned*, void*))BSPointerHandleManager_GetHandle)(&ownerHandle, this);
                            handle = ownerHandle;
                        } else {
                            handle = BSUntypedPointerHandle_16_10_hNull;
                        }
                        for (; itemNode; itemNode = itemNode->next) {
                            Opaque_140690eb0_inventoryItem* inventoryItem = (Opaque_140690eb0_inventoryItem*)itemNode->item;  // src: GUESS (medium) (list entry)
                            if (!inventoryItem) break;
                            unsigned itemHandle = handle;  // src: GUESS (low) (copy passed by pointer)
                            if (Crime_DoesActorKnowaboutCrime(inventoryItem, &itemHandle)) {
                                valueSum += Crime_CalculateValueofStolenItem(inventoryItem);
                                if (valueSum >= iCrimeValueAttackValue) {
                                    result = true;
                                    g_pPlayer->boolBits |= 0x8000;  // src: GUESS (confidence: low) (read off the code: (*(extern PlayerCharacter**)&DAT_143230778) -> PlayerCharacter)
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        } else if (target) {
            unsigned playerCountA = g_pPlayer->GetViolentCrimeGoldValue(target);  // src: GUESS (medium) (first count, vfunc +0x958)
            unsigned playerCountB = g_pPlayer->GetNonViolentCrimeGoldValue(target);  // src: GUESS (medium) (second count, vfunc +0x960)
            if (iAttackOnSightViolent > 0 && playerCountA > (unsigned)iAttackOnSightViolent)
                result = true;
            else if (iAttackOnSightNonViolent > 0 && (unsigned)iAttackOnSightNonViolent < playerCountB)
                result = true;
        }
    }
    return result;
}

// sub_1409d19f0  name: Actor::CalculateLOS  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409d19f0: checks actor/character form and dispatches to sub_14074bbe0 or sub_1406a2400.
unsigned char Actor::CalculateLOS_1409d19f0(TESObjectREFR* reference, bool* out /* src: GUESS (medium) */) {
    SKD_FN(1409d19f0);
    char* object /* src: GUESS (low) */ = (char*)this;  // src: GUESS (confidence: low) (read off the code: a2 -> TESObjectREFR)
    *out = false;
    if (object && reference) {
        if (object == TESObjectREFR_pPlayerRefr) {
            return PlayerCharacter_HasLOSToTarget(g_pPlayer, reference, out);
        }
        Actor* actor = (Actor*)(((char)reference->formType == 0x3E) ? reference : nullptr);
        if (actor) {
            *out = true;
            return Actor_RequestLOS((Actor*)object, actor, 3);
        }
    }
    return 0;
}
