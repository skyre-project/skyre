// BipedAnim: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BipedAnim.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BipedAnim.cpp.
#include "ref_handle.h"
#include "types/bhkNiCollisionObject.h"
#include "types/WeaponAnimationGraphManagerHolder.h"
#include "types/BSHandleRefObject.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/TESModelTextureSwap.h"
#include "types/Struct_1401a83d0.h"
#include "types/Struct_1401944d0.h"
#include "types/TESObjectSTAT.h"
#include "types/BipedAnim.h"
#include "types/NiNode.h"
#include "types/FixedStrings.h"
#include "types/NiObject.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/TESObjectARMO.h"
#include "types/TESRace.h"
#include <stdint.h>
#include "types/BGSBipedObjectForm.h"
#include "types/TESModel.h"
#include "types/TESObjectARMA.h"
#include "types/TESNPC.h"
#include "types/QueuedCharacter.h"
#include "types/TESForm.h"
#include <windows.h>
#include <string.h>
#include "types/_enums.h"
#include "types/TESObjectWEAP.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/BSFadeNode.h"
#include "types/PlayerCharacter.h"
#include "types/NiObjectNET.h"
#include "types/BGSSaveLoadGame.h"
#include "types/NiAVObject.h"
#include "types/TESAmmo.h"
#include "types/Struct_140228200.h"
#include "types/Struct_1402ddd00.h"
#include "types/BSLight.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/TESObjectLIGH.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/ShadowSceneNode.h"
#include <stddef.h>
#include "types/BSDismemberSkinInstance.h"
#include "types/DismemberPartitionEntry.h"
#include "types/BSTriShape.h"
#include "types/BSGeometry.h"
#include "bst_array_push.h"
#include "types/NiExtraData.h"
#include "types/TailAnimationGraphManagerHolder.h"
#include "types/WeaponAnimationGraphManagerHolder.h"
#include "types/Struct_1401944d0_unk00_el.h"
#include "types/TESBipedModelForm.h"

namespace {
// Struct_RefGuard_14021b880_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RefGuard_14021b880_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_o_o: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_o_o {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140218ae0_actorBase_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218ae0_actorBase_b {
    unsigned char _pad_0[0x40];
    unsigned char priority;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140218ae0_objects_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218ae0_objects_el {
    unsigned char slotEntry[0x78];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140218ae0_unk158: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218ae0_unk158 {
    unsigned char _pad_0[0x60];
    unsigned char bipedForm[0x8];  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_140218ae0_actorBase_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218ae0_actorBase_c {
    unsigned char _pad_0[0x40];
    unsigned char priority;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140218ae0_formAtSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140218ae0_formAtSlot {
    unsigned char _pad_0[0x40];
    unsigned char priority;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_14021a350_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021a350_this_el {
    unsigned char unk00[0x78];  // 00
};
}

namespace {
// Struct_14021b020_this_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14021b020_this_el {
    unsigned char _pad_0[0x10];
    long long item;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long itemModel;                    // 20  src: GUESS (medium)
    unsigned char _pad_28[0x50];        // 28
};
}

namespace {
// Struct_14021b880_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14021b880_self_b {
    unsigned char _pad_0[0x10];
    char* item;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    long long partNode;  // 30  src: GUESS (low)
};
}

namespace {
// Struct_14021b880_record: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021b880_record {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_14021dae0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021dae0_this {
    char* armorAddon;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0xDE8];        // 08
};
}

namespace {
// Struct_14021dae0_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021dae0_arr {
    unsigned char _pad_0[0x2];
    unsigned short bodyPart;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_14021da00_unk130: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021da00_unk130 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_14021da00_unk130) == 0x20, "Struct_14021da00_unk130 layout");
}

namespace {
// Struct_14021b020_objects_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021b020_objects_el {
    unsigned char item[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x70];
};
static_assert(sizeof(Struct_14021b020_objects_el) == 0x78, "Struct_14021b020_objects_el layout");
}

namespace {
// Struct_140218ae0_curForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140218ae0_curForm {
    unsigned char _pad_0[0x1A];
    unsigned char type;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_140218ae0_curForm) == 0x1B, "Struct_140218ae0_curForm layout");
}

namespace {
// Struct_140218ae0_itemB: the part of an object this function uses; src: SHAPE (a view, used as TESObjectARMA by the code it comes from or goes to, field names from there)
struct Struct_140218ae0_itemB {
    unsigned char _pad_0[0x30];
    unsigned char __vftable_BGSBipedObjectForm_[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140218ae0_itemB) == 0x38, "Struct_140218ae0_itemB layout");
}

namespace {
// Struct_140218ae0_actorBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140218ae0_actorBase {
    unsigned char _pad_0[0x158];
    char* race;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140218ae0_actorBase) == 0x160, "Struct_140218ae0_actorBase layout");
}

namespace {
// Struct_140219e20_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140219e20_p {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140219e20_p) == 0x48, "Struct_140219e20_p layout");
}

namespace {
// Struct_14021ad80_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021ad80_form {
    unsigned char _pad_0[0x40];
    unsigned char model[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021ad80_form) == 0x48, "Struct_14021ad80_form layout");
}

// Opaque_1402184d0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402184d0_key;

// Opaque_14021a4b0_obj: an object the code only passes on; src: SHAPE (class not known)

// Opaque_14021a4b0_owner2: an object the code only passes on; src: SHAPE (class not known)

// Opaque_14021a4b0_r: an object the code only passes on; src: SHAPE (class not known)

// Opaque_14021a4b0_rootArg: an object the code only passes on; src: SHAPE (class not known)

// Opaque_14021ad80_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021ad80_extra;

// Opaque_14021b110_equippedNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021b110_equippedNode;

// Opaque_14021b110_v11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021b110_v11;

// Opaque_14021b110_v17: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021b110_v17;

namespace {
// Struct_140219e20_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140219e20_tls {
    unsigned char _pad_0[0x5D4];
    int textureReadLevel;  // 5D4  // src: LE_MAP (ModelLoader::eTextureReadLevel)
};
static_assert(sizeof(Struct_140219e20_tls) == 0x5D8, "Struct_140219e20_tls layout");
}

namespace {
// Struct_14021a4b0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021a4b0_p1 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14021a4b0_p1) == 0x8, "Struct_14021a4b0_p1 layout");
}

struct Obj;
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" void TESObjectREFR_RemoveMasterParticleAddonNodes(TESObjectREFR*);  // 1402e5f10
struct BSStringPool__Entry;
struct Struct_14017be10;
extern "C" void BSTempEffectWeaponBlood_ClearEffectForWeapon(long long);  // 1404b5d00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" void BipedAnim_RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(BipedAnim*, long long);  // 140218560
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void BipedAnim_RunBiped3DDetach(void*, long long);  // 140217f70
extern "C" void TaskQueueInterface_QueueBiped3DDetach(long long, void*, long long);  // 140667b50
extern "C" long long WeaponUtils_GetWeaponBoneName(int);  // 1402887e0
extern "C" int TESObjectREFR_GetRaceShieldBipedObject(long long);  // 1402e5ba0
extern "C" void GarbageCollector_QueueRelease(long long, void*);  // 14064e070
extern "C" void BSModelDB_ReleaseEntry(long long);  // 14020c650
extern "C" void Free_e3eb0(long long*, long long);  // 140ce3eb0
extern "C" long long DAT_143242650;
extern "C" long long DAT_14219e5d0;
extern "C" char DAT_1431df320;
extern "C" void BIPOBJECT_Clear(void* slot);  // 1402178d0
struct ProcessLists;
extern "C" void* BIPOBJECT_assign(long long* dst, long long* src);  // 140217a50
namespace {

struct RefHandleGuard {
    char* p;
    __forceinline RefHandleGuard() : p(nullptr) {}
    __forceinline ~RefHandleGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct IntrusiveSelfPtr {
    char* p;
    __forceinline explicit IntrusiveSelfPtr(char* a) : p(a) {
        _InterlockedIncrement((volatile long*)a);
    }
    __forceinline ~IntrusiveSelfPtr() {
        ((BipedAnim*)p)->Release();
    }
};

}
extern "C" unsigned int TESObjectARMA_GetTextureCount(char* a, char* b);  // 14027d200
extern "C" int TESActorBase_GetSex(void* a);  // 1403afeb0
extern "C" unsigned char PlayerCharacter_Is1stPersonBiped(char* a, char* b);  // 140748cf0
extern "C" char* DAT_143230778;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            char* rc = (char*)&((BipedAnim*)v)->objects[0].part;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct SmartPtr {
    char* p;
    __forceinline SmartPtr(char* a) : p(a) {
        if (a) {
            _InterlockedIncrement((volatile long*)a);
        }
    }
    __forceinline ~SmartPtr() {
        ((BipedAnim*)p)->Release();
    }
};

}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" char* BSAutoQueuedResourceCollection_arrow_b3120(char* self);  // 1401b3120
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(void* self, void* obj, void* x);  // 1401d1790
extern "C" unsigned long long TESBipedModelForm_GetFormAsBipedModel(char* a);  // 1401df590
extern "C" unsigned long long TESModel_QueueTextures(TESModel* self, char* slot, int a3);  // 1401eb7e0
extern "C" void sub_14021bd50(char* self, unsigned a2, QueuedCharacter* a3, long long* a4, int index);
extern "C" void QueuedFile_QueueMe(char* self);  // 140fc7a60
extern "C" void BSModelDB_QueuedHandles_AddRequest(void* self, const char* path, void* params);  // 140fc98c0
extern "C" void* vtbl_1417f41d0[];
extern "C" void* vtbl_1417fafa0[];
extern "C" char DAT_142079dc8;
extern "C" char DAT_142079de0;
extern "C" char DAT_1420b0700;
extern "C" unsigned int _tls_index;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr_140219e20 {
    RefObj* p;
    __forceinline SmartPtr_140219e20() : p(nullptr) {}
    __forceinline ~SmartPtr_140219e20() {
        RefObj* c = p;
        if (c) {
            refs::Release((refs::CountedObject*)c);
        }
    }
};

struct RefrPtr {
    char* p;
    __forceinline RefrPtr() : p(nullptr) {}
    __forceinline ~RefrPtr() {
        char* c = p;
        if (c) {
            char* ref = c + 0x20;
            refs::Release((BSHandleRefObject*)ref);
        }
    }
};

struct AutoQueuedTex {
    void** vtbl;
    RefObj* handles;
    long long unk10;
    int unk18;

    __forceinline AutoQueuedTex(long long a4, int a2)
        : vtbl(vtbl_1417fafa0), handles(nullptr), unk10(a4), unk18(a2) {}

    __forceinline ~AutoQueuedTex() {
        vtbl = vtbl_1417fafa0;
        if (handles) {
            QueuedFile_QueueMe((char*)handles);
            RefObj* c = handles;
            if (c) {
                refs::Release((refs::CountedObject*)c);
            }
        }
    }
};

struct AutoQueuedModel {
    void** vtbl;
    RefObj* handles;
    long long unk10;
    int unk18;

    __forceinline AutoQueuedModel(long long a4, int a2)
        : vtbl(vtbl_1417f41d0), handles(nullptr), unk10(a4), unk18(a2) {}

    __forceinline ~AutoQueuedModel() {
        vtbl = vtbl_1417f41d0;
        if (handles) {
            QueuedFile_QueueMe((char*)handles);
            RefObj* c = handles;
            if (c) {
                refs::Release((refs::CountedObject*)c);
            }
        }
    }
};

struct StreamParams {
    int a;
    int b;
    char c;
    bool d;
    short e;
};

}
namespace {
// Struct_14021a350_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021a350_slot {
    unsigned char _pad_0[0x10];
    void* form;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* modelSwap;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* partClone;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021a350_slot) == 0x38, "Struct_14021a350_slot layout");
}
extern "C" int DAT_14207b1b0[];
namespace {
struct Holder {
    char* p;
    ~Holder() {
        if (p) {
            long* rc = (long*)&((TESObjectREFR*)p)->_refCount;
            if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" ProcessLists* DAT_14219e570;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141b58020[];
extern "C" void ProcessLists_SuspendReferenceTempEffects(ProcessLists* self, int* key);  // 140785040
extern "C" char* BipedAnim_LoadAndAttachAddOn(TESModel* self, int slot, TESObjectREFR* actor, void** biped, void** root);  // 14021c5f0
extern "C" void** NiPointer_NiAVObject_assign(void** self, NiAVObject* p);  // 14019b940
extern "C" unsigned char BipedAnim_CreateAnimationGraphManagerHolder(char* self, int index, char* wearer);  // 14021e080
extern "C" void IAnimationGraphManagerHolder_SetGraphVariable(void* self, void* graphVariableName, float value);  // 1405535a0
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void NiObjectNET_SetName(char* obj, char** str);  // 140eeac80
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSShaderProperty_SetFadeNodeRecurse(BSFadeNode* p1, BSFadeNode* p2);  // 1414e7f80
extern "C" void AIProcess_ForceWeaponDrawnSheathed(char* self, char flag, long long* ref, long long* actor, unsigned arg);  // 140721c50
namespace {
struct RefGuard_14021a960 {
    char* p;  // src: GUESS (medium) refcounted object pointer, released in the destructor
    ~RefGuard_14021a960() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium) refcount at +0x28
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(p + 0x20))->DeleteThis)(p + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" void TaskQueueInterface_QueueBipedAmmoAttach(void*, TESForm*, void*);  // 140667b90
namespace {
struct Holder_14021ad80 {
    char* p;
    ~Holder_14021ad80() {
        if (p) {
            long* rc = (long*)&((TESObjectREFR*)p)->_refCount;
            if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
struct Str_14021ad80 {
    char b[16];
    ~Str_14021ad80() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
typedef void (*VFv)(void*);
namespace {
struct Ref2x {
    char* data;  // src: GUESS (low) — handle payload pointer
    ~Ref2x() {
        if (data != 0) {
            char* s = data + 0x20;
            refs::Release((BSHandleRefObject*)s);
        }
    }
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void ExtraDataList_SetTimeLeft(char* self, float v);  // 140160860
extern "C" Struct_1402ddd00* ExtraDataList_GetLight(void* self);  // 140164450
extern "C" void TaskQueueInterface_QueueBipedTorchAttach(void* q, TESObjectLIGH* a, long* b, unsigned char flag);  // 140667bd0
extern "C" bool AIProcess_FindSpecialIdletoPlay(AIProcess* self, Actor* actor, int actionId, TESBoundObject* src, void* target);  // 1406f0800
extern "C" InventoryEntryData* AIProcess_GetEquippedSlotIfType0x1f(void* self, bool flag);  // 1407206c0
extern "C" void PlayerCharacter_EnableTorchLight(PlayerCharacter* self);  // 140754bb0
extern "C" void PlayerCharacter_SetLightPointer(PlayerCharacter* self, void* node, unsigned char flag);  // 140755000
extern "C" long long* ShadowSceneNode_ProcessQueuedLights(long long self, long long camera);  // 14150d410
extern "C" BSLight* ShadowSceneNode_FindLightRecord(long long self, void* niLight);  // 14150f710
extern "C" long long DAT_1420d68b0;
extern "C" char* DAT_1431df300;
namespace {

__forceinline void ReleaseRefObj(char* p) {
    if (p) {
        char* ref = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)ref)->DeleteThis();
        }
    }
}

struct RefGuard_14021b110 {
    char* p;
    __forceinline RefGuard_14021b110() : p(nullptr) {}
    __forceinline ~RefGuard_14021b110() {
        ReleaseRefObj(p);
    }
};

struct BipedPtr {
    char* p;
    __forceinline BipedPtr(char* v) : p(v) {
        if (v) {
            _InterlockedIncrement((volatile long*)v);
        }
    }
    __forceinline ~BipedPtr() {
        ((BipedAnim*)&p)->Release();
    }
};

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

}
namespace {
struct KeyRef {
    char* p;
    ~KeyRef() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(p + 0x20))->DeleteThis)(p + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
namespace {
// Struct_1402fe050_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fe050_handle {
    void* saveBuffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402fe050_handle) == 0x8, "Struct_1402fe050_handle layout");
}
extern "C" char IAnimationGraphManagerHolder_SaveAnimationGraphManager_530e0(void* target /* src: GUESS (low) */, void** refSlot /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */);  // 1405530e0
namespace {
struct TmpRef {
    void* p;
    __forceinline ~TmpRef() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_1402fe0f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fe0f0_out {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1402fe0f0_out) == 0x8, "Struct_1402fe0f0_out layout");
}
struct RC {
    void** vtbl;
    volatile long rc;
};
extern "C" void IAnimationGraphManagerHolder_LoadAnimationGraphManager_53230(void* dst, RC** h);  // 140553230
namespace {
struct RefGuard_1402fe0f0 {
    RC* p;
    ~RefGuard_1402fe0f0() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
struct NiAVObject;
struct ProcessLists_140217f70;
struct ShadowSceneNode;
extern "C" char bhkWorld_RemoveObjects(NiAVObject*, unsigned char, unsigned char);  // 14104ca70
namespace {
// Struct_14021aaa0_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021aaa0_mgr_2 {
    unsigned char _pad_0[0x30];
    unsigned char partClone[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021aaa0_mgr_2) == 0x38, "Struct_14021aaa0_mgr_2 layout");
}
// Opaque_14021aaa0_n: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021aaa0_n;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" int DAT_1420cedb8;
// 1402e5ba0
namespace {
struct V128 {
    unsigned long long a, b;
};
struct Holder_14021aaa0 {
    char* p;
    ~Holder_14021aaa0() {
        if (p) {
            long* rc = (long*)(p + 0x28);
            if ((_InterlockedExchangeAdd(rc, -1) - 1 & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(p + 0x20))->DeleteThis)(p + 0x20);
        }
    }
};
__forceinline void resetNode(char* n /* src: GUESS (medium) */) {
    char* c = *(char**)(n + 0x40);  // src: GUESS (medium) -- node's object
    if (c) {
        char* o = ((char* (*)(void*))(*(const NiObject_vtbl**)c)->AsBhkBlendCollisionObject)(c);  // src: GUESS (medium) -- flagged object; class: GUESS (confidence: low) (read, not recorded)
        if (o) {
            *(unsigned short*)(o + 0x18) |= 1;
            ((void (*)(void*, int, int, int))(*(const bhkNiCollisionObject_vtbl**)o)->SetMotionType)(o, 4, 0, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}
__forceinline void resetDefaults(char* n /* src: GUESS (medium) */) {
    *(float*)(n + 0x6c) = NiPoint3_ZERO;
    *(float*)(n + 0x70) = g_HighProcessData_ctor_float;
    *(float*)(n + 0x74) = g_HighProcessData_ctor_float_2;
    *(V128*)(n + 0x48) = *(V128*)NiMatrix3_IDENTITY;
    *(V128*)(n + 0x58) = *(V128*)g_Sun_Update_float;
    *(int*)(n + 0x68) = g_Sun_Update_float_2;
}
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* tbl, void** out);  // 14017ed00
namespace {
struct Ref {
    void** vt;
    volatile long rc;
};
struct NP {
    Ref* p;
    __forceinline NP() : p(0) {}
    __forceinline NP(Ref* x) : p(x) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~NP() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1)
            ((void (*)(void*))((const NiRefObject_vtbl*)p->vt)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    __forceinline void assign(Ref* x) {
        Ref* old = p;
        if (old != x) {
            if (x) _InterlockedIncrement(&x->rc);
            p = x;
            if (old && _InterlockedExchangeAdd(&old->rc, -1) == 1)
                ((void (*)(void*))((const NiRefObject_vtbl*)old->vt)->DeleteThis)(old);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
struct Hdl {
    unsigned char* p;
    __forceinline Hdl() : p(0) {}
    __forceinline ~Hdl() {
        if (p) {
            unsigned char* o = p + 0x20;
            if ((((unsigned)_InterlockedExchangeAdd((volatile long*)(o + 8), -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
// 1402e5ba0
namespace {
struct RefGuard_14021b880 {
    char* p;
    __forceinline RefGuard_14021b880() : p(0) {}
    // Drop our ref on scope exit; the object is destroyed when the low 10 bits of the count reach zero.
    __forceinline ~RefGuard_14021b880() {
        if (p && (((unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_14021b880_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_14021b880_p*)p)->unk20[0])->DeleteThis();
    }
};
}
struct NiCloningProcess;
struct NiNode;
struct NiObject;
struct TESModelTextureSwap;
namespace {
// Struct_14021bde0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021bde0_d {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int good;                          // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021bde0_d) == 0x28, "Struct_14021bde0_d layout");
}
namespace {
// Struct_14021bde0_d_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021bde0_d_2 {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int good;                          // 0C  src: GUESS (low)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    long long entries;                    // 20  src: GUESS (medium)
    int copyType;                          // 28  src: GUESS (low)
    unsigned char appendChar;                // 2C  src: GUESS (low)
    unsigned char _pad_2D[0x3];
    int scaleX;                          // 30  src: GUESS (low)
    int scaleY;                          // 34  src: GUESS (low)
    int scaleZ;                          // 38  src: GUESS (low)
    unsigned char _pad_3C[0x2C];
    long long unk68;  // 68
};
static_assert(sizeof(Struct_14021bde0_d_2) == 0x70, "Struct_14021bde0_d_2 layout");
}
namespace {
struct Struct_14021bde0_child;
}
// Opaque_14021bde0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021bde0_data;
// Opaque_14021bde0_outTemp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021bde0_outTemp;
namespace {
// Struct_14021bde0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021bde0_child {
    unsigned char _pad_0[0x8];
    Struct_14021bde0_child* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021bde0_child) == 0x10, "Struct_14021bde0_child layout");
}
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" char DAT_1433d3c88[];
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" void TESModelTextureSwap_SwapTextures(TESModelTextureSwap* src, NiNode* dst);  // 1401ed800
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(void* self);  // 14020aea0
extern "C" NiObject* NiObject_Clone_dc920(NiObject* self, NiCloningProcess* x);  // 140edc920
extern "C" unsigned char BSUtilities_HasMorpherController(NiObject* p);  // 140fde7a0
extern "C" void BSFadeNode_SetLODMultType(void* a, void* b);  // 1414e6a10
// 1414e6a10
namespace {
struct GuardA {
    char d[0x30];
    ~GuardA() { NiCloningProcess_TableType_NiObject_NiObject_dtor(d); }
};
struct GuardB {
    char d[0x70];
    ~GuardB() { BSTArrayBase_ClearAndDeallocate(d); }
};
}
struct BipedAnim;
struct PlayerCharacter;
namespace {
// Struct_14021bfa0_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021bfa0_form {
    unsigned char _pad_0[0x14];
    int formId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14021bfa0_form) == 0x18, "Struct_14021bfa0_form layout");
}
extern "C" void BipedAnim_AddAddonNodes(void* a, void* b, int c, void* d, void* e);  // 14021ca40
extern "C" NiNode* BipedAnim_ApplySkinnedObjects(BipedAnim* self, NiNode* scene, int slotIndex, bool a4, char a5, void* a6);  // 14021ce30
extern "C" void BipedAnim_AttachEquipmentNode(NiNode* a1, void* a2, void* a3, void* a4, int a5);  // 14021f3b0
extern "C" void BipedAnim_Release(BipedAnim* p);  // 14021fcf0
extern "C" char str_141b58020[];
namespace {

struct RefHandleGuard_14021bfa0 {
    char* p;
    __forceinline RefHandleGuard_14021bfa0() : p(nullptr) {}
    __forceinline ~RefHandleGuard_14021bfa0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct SelfPtr {
    char* p;
    __forceinline SelfPtr(char* s) : p(s) {
        if (s) _InterlockedIncrement((volatile long*)s);
    }
    __forceinline ~SelfPtr() {
        BipedAnim_Release((BipedAnim*)p);
    }
};

struct BSStringLocal {
    char* data;
    unsigned int sizeAndCap;
    __forceinline BSStringLocal() : data(nullptr), sizeAndCap(0) {}
    __forceinline ~BSStringLocal() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
        }
    }
};

struct FixedStrTemp {
    char* data;
    __forceinline FixedStrTemp(const char* s) {
        ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&data, s);
    }
    __forceinline ~FixedStrTemp() {
        ((void (*)(void*))BSFixedString_Release)(&data);
    }
};

}
namespace {
// Struct_14021c210_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021c210_b {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021c210_b) == 0x18, "Struct_14021c210_b layout");
}
namespace {
// Struct_14021c210_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021c210_o {
    unsigned char _pad_0[0x7C];
    unsigned char worldTransform[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021c210_o) == 0x80, "Struct_14021c210_o layout");
}
namespace {
// Struct_14021c210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021c210_self {
    unsigned char _pad_0[0x7C];
    unsigned char world[0x4];  // 7C  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSFlattenedBoneTree)
};
static_assert(sizeof(Struct_14021c210_self) == 0x80, "Struct_14021c210_self layout");
}
namespace {
// Struct_14021c210_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021c210_obj {
    unsigned char _pad_0[0x130];
    char* boneEntries;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021c210_obj) == 0x138, "Struct_14021c210_obj layout");
}
namespace {
// Struct_14021c210_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021c210_child {
    unsigned char _pad_0[0x124];
    unsigned short childCount;  // 124  src: GUESS (low)
};
static_assert(sizeof(Struct_14021c210_child) == 0x126, "Struct_14021c210_child layout");
}
namespace {
// Struct_14021c210_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021c210_e {
    unsigned char _pad_0[0x34];
    unsigned char worldTransform[0x3C];          // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14021c210_o* boneNode;          // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021c210_e) == 0x78, "Struct_14021c210_e layout");
}
namespace {
// Struct_14021c210_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021c210_t {
    unsigned char _pad_0[0x8];
    Struct_14021c210_t* parent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021c210_t) == 0x10, "Struct_14021c210_t layout");
}
// Opaque_14021c210_bones: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021c210_bones;
// Opaque_14021c210_sub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021c210_sub;
namespace {
struct Struct_14021c210_skin;
}
namespace {
// Struct_14021c210_geom: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021c210_geom {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x118];
    Struct_14021c210_skin* skin;  // 130  src: GUESS (low)
};
static_assert(sizeof(Struct_14021c210_geom) == 0x138, "Struct_14021c210_geom layout");
}
namespace {
// Struct_14021c210_skin_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14021c210_skin::unk10; class not known)
struct Struct_14021c210_skin_unk10 {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
};
static_assert(sizeof(Struct_14021c210_skin_unk10) == 0x5C, "Struct_14021c210_skin_unk10 layout");
}
namespace {
// Struct_14021c210_skin: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021c210_skin {
    unsigned char _pad_0[0x10];
    Struct_14021c210_skin_unk10* skinData;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* skinner;                        // 20  src: GUESS (low)
    void* bones;                        // 28  src: GUESS (low)
    void* boneTransforms;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021c210_skin) == 0x38, "Struct_14021c210_skin layout");
}
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char*, const char*, unsigned long long);
extern "C" char DAT_1420cefc0[];
extern "C" bool BSFlattenedBoneTree_GetBoneByName(void*, void*, void*);  // 140ef4930
extern "C" void DebugPrint_Stripped_1fe70(const char*, ...);  // 14021fe70
// 14021fe70
namespace {
template <class R, int Off>
__forceinline R vc(void* o) { return (*(R(**)(void*))(*(char**)o + Off))(o); }
struct Obj_14021c210 {
    void** vt;
    volatile long rc;
};
struct ScrapAlloc {
    void* heap;
    Obj_14021c210** data;
    unsigned cap;
};
struct ScrapArr : ScrapAlloc {
    unsigned size;
    __forceinline ScrapArr() {
        heap = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~ScrapArr() {
        if (data) {
            unsigned n = size;
            if (n) {
                Obj_14021c210** e = data;
                unsigned long long k = n;
                do {
                    Obj_14021c210* o = *e;
                    if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
                    ++e;
                } while (--k);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct Functor {
    void** vt;
    ScrapAlloc* arr;
    __forceinline Functor(ScrapAlloc* a) : vt(vtbl_1417efb40), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e1408; }
};
struct BoneHit {
    char* obj;
    int idx;
};
}
extern "C" void BipedAnim_AttachToSkeleton(Struct_14021c210_self* self, Struct_14021c210_geom* geom, void** skinner, bool checkNames);
// Returns a1->[0x128] if a1 passes its +0x38 check and that object's +0x10 vcall returns &DAT_1433d49d8; else null.
namespace {
// Struct_14021cba0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021cba0_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14021cba0_unk00) == 0x40, "Struct_14021cba0_unk00 layout");
}
namespace {
// Struct_14021cba0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021cba0_obj {
    Struct_14021cba0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x120];
    void* lightingProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021cba0_obj) == 0x130, "Struct_14021cba0_obj layout");
}
extern "C" char DAT_1433d49d8[];
// Returns this->+0x128 if it passes a vtable[0x10] identity check and its flags at +0x38 have 0x400 or 0x200000 set; else null.
namespace {
// Struct_14021cc10_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021cc10_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14021cc10_unk00) == 0x40, "Struct_14021cc10_unk00 layout");
}
namespace {
// Struct_14021cc10_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021cc10_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14021cc10_unk00_2) == 0x18, "Struct_14021cc10_unk00_2 layout");
}
namespace {
// Struct_14021cc10_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021cc10_child {
    Struct_14021cc10_unk00_2* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    long long flags;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14021cc10_child) == 0x40, "Struct_14021cc10_child layout");
}
namespace {
// Struct_14021cc10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021cc10_self {
    Struct_14021cc10_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x120];
    void* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021cc10_self) == 0x130, "Struct_14021cc10_self layout");
}
namespace {
// Struct_14021da00_node: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14021da00_node {
    unsigned char _pad_0[0x130];
    long long skinInstance;  // 130  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021da00_node) == 0x138, "Struct_14021da00_node layout");
}

struct BSDismemberSkinInstance;
extern "C" char DAT_14331d760[];
extern "C" BSDismemberSkinInstance* NiDynamicCast(void* table /* src: GUESS (low) */, void* o /* src: GUESS (low) */);  // 1402163f0
extern "C" void BipedAnim_HideShowSkinParts(void* ctx /* src: GUESS (low) */, void* zero /* src: GUESS (low) */, BSDismemberSkinInstance* key /* src: GUESS (low) */, int p3 /* src: GUESS (low) */, char p4 /* src: GUESS (low) */);  // 14021dae0
extern "C" void BipedAnim_HideShowBufferedSkin(BipedAnim* visitCtx, long long* nodeArg, unsigned int flags, unsigned char mode);  // 14021da00
namespace {
// Struct_14021dae0_slots_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021dae0_slots_el {
    unsigned char _pad_0[0x18];
    long long item;                    // 18  src: GUESS (low)
    char* armorAddon;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x50];
};
static_assert(sizeof(Struct_14021dae0_slots_el) == 0x78, "Struct_14021dae0_slots_el layout");
}
namespace {
// Struct_14021dae0_slots: a record only this function uses, as far as it is known; src: SHAPE (used as BipedAnim by the code it comes from or goes to, field names from there)
struct Struct_14021dae0_slots {
    unsigned char _pad_0[0x18];
    unsigned char slotItems[0x2758];        // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int actorRef;               // 2770
};
static_assert(sizeof(Struct_14021dae0_slots) == 0x2774, "Struct_14021dae0_slots layout");
}
namespace {
// Struct_14021dae0_targetObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021dae0_targetObj {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_14021dae0_targetObj) == 0x1B, "Struct_14021dae0_targetObj layout");
}
namespace {
// Struct_14021dae0_handle2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021dae0_handle2 {
    unsigned char _pad_0[0x40];
    void* targetObj;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14021dae0_handle2) == 0x48, "Struct_14021dae0_handle2 layout");
}
namespace {
// Struct_14021dae0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021dae0_node {
    void* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021dae0_node) == 0x10, "Struct_14021dae0_node layout");
}
extern "C" unsigned char BGSBipedObjectForm_FillsBipedSlot(char* self, int bitIndex);  // 1401d2170
extern "C" unsigned char Actor_IsLimbGone(char* self, int arg);  // 1402ef760
extern "C" void sub_1403c3ec0(long long key, long long** pout);
extern "C" void BipedAnim_HideHeadTri(void* biped, void* object, unsigned int slot);  // 14021df20
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
namespace {
__forceinline void releaseHandle(TESObjectREFR* p) {
    if ((_InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1) - 1 & 0x3ff) == 0)
        ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*p))->DeleteThis)(&static_cast<BSHandleRefObject&>(*p));  // class: GUESS (confidence: medium) (read, not recorded)
}
}
extern "C" void BSDismemberSkinInstance_UpdateDismemberPartion(BSDismemberSkinInstance* skin, unsigned short bodyPart, unsigned char visible);  // 14021fe10
// 14021fe10
struct BodyPartition {  // BSDismemberSkinInstance::partitions, 4 bytes each
    bool unk00;
    bool unk01;
    unsigned short bodyPart;
};
static_assert(sizeof(BodyPartition) == 4, "BodyPartition size");
// The biped slots count from 30. A body part is such a number; 100 or 200 more stand for the same place where a limb was
// cut off: the part that stays and the part that falls.
const unsigned int kFirstSlot = 30;
static __forceinline unsigned short BipedNumber(unsigned short bodyPart) {
    const unsigned short kLastSlotOffset = 31;
    if ((unsigned short)(bodyPart - (100 + kFirstSlot)) <= kLastSlotOffset)
        return bodyPart - 100;
    if ((unsigned short)(bodyPart - (200 + kFirstSlot)) <= kLastSlotOffset)
        return bodyPart - 200;
    return bodyPart;
}
namespace {
// Struct_14021e080_MakeGraph_form: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14021e080_MakeGraph_form {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38
};
static_assert(sizeof(Struct_14021e080_MakeGraph_form) == 0x40, "Struct_14021e080_MakeGraph_form layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141802f70[];
extern "C" char vtbl_141803070[];
extern "C" long long DAT_14332e2b0;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned char BipedAnim_RetrieveProjectForBipedSlot(char* base, int idx, void* a3);  // 14021e4d0
extern "C" void sub_140552f10(void* self, void* arg);
extern "C" WeaponAnimationGraphManagerHolder* WeaponAnimationGraphManagerHolder_ctor(void* p);  // 140556ad0
extern "C" bool WeaponAnimationGraphManagerHolder_CreateWeaponManager(void* self, void* x, void* arg);  // 140556b50
extern "C" unsigned char IAnimationGraphManagerHolder_SetAnimationGraphTargets_Thunk(void* self, void* arg);  // 140556ba0
extern "C" void** BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
// 140eb1100
namespace {

struct Text {  // BSFixedString
    void* text = nullptr;
    __forceinline ~Text() { ((void (*)(void* self))BSFixedString_Release)(&text); }
};
struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

struct Counted {  // what all of these begin with
    const void* vtable;
    volatile long referenceCount;  // 08
    unsigned _pad_C;
};
__forceinline void AddReference(Counted* object) {
    if (object) _InterlockedIncrement(&object->referenceCount);
}
__forceinline void Release(Counted* object) {
    if (object && _InterlockedExchangeAdd(&object->referenceCount, -1) == 1) ((PolymorphicObject*)object)->DeletingDtor(1);
}

struct Channel : Counted {  // BSTAnimationGraphDataChannel<Actor, float, ActorCopyGraphVariableChannel>: hands a number of the actor to the graph
    void* variable;                     // 10
    float value;                        // 18
    unsigned _pad_1C;
    TESForm* actor;  // 20
};
static_assert(sizeof(Channel) == 0x28, "animation channel layout");

struct Channels : bstarray::ScrapArray<Channel*> {
    __forceinline ~Channels() {
        Channel** const channels = (Channel**)this->data;
        if (!channels) return;
        for (unsigned i = 0, count = this->size; i < count; ++i) Release(channels[i]);
    }
    template <class Name>
    __forceinline void Add(Name FixedStrings::* variable, TESForm* actor) {
        Channel* const channel = (Channel*)MemoryManager_Allocate_0b9f0(sizeof(Channel));
        if (channel) {
            FixedStrings* const names = FixedStrings_GetSingleton();
            channel->referenceCount = 0;
            channel->vtable = vtbl_141802f70;
            BSFixedString_ctor_b1040(&channel->variable, (char*)&(names->*variable));
            channel->vtable = vtbl_141803070;
            channel->actor = actor;
            channel->value = 0.0f;
        }
        unsigned index;
        {
            bstarray::AllocatorFunctor allocator(vtbl_1417efb40, this);
            index = BSTArrayBase_AddUninitialized(&this->size, &allocator, this->capacity, sizeof(Channel*));
        }
        if (index == bstarray::kNoMemory) return;
        ((Channel**)this->data)[index] = channel;
        AddReference(channel);
    }
};

// The graph of a tail knows how fast its owner moves.
__forceinline Counted* MakeTailHolder(TESForm* actor) {
    Channels channels;
    channels.Reserve(2);
    channels.Add(&FixedStrings::speedSampled, actor);
    channels.Add(&FixedStrings::horseSpeedSampled, actor);
    TailAnimationGraphManagerHolder* const memory = (TailAnimationGraphManagerHolder*)MemoryManager_Allocate_0b9f0(0x30);
    Counted* const holder = memory ? (Counted*)memory->Construct((char*)&channels) : nullptr;
    AddReference(holder);
    return holder;
}
__forceinline Counted* MakeWeaponHolder() {
    void* const memory = MemoryManager_Allocate_0b9f0(0x18);
    Counted* const holder = memory ? (Counted*)WeaponAnimationGraphManagerHolder_ctor(memory) : nullptr;
    AddReference(holder);
    return holder;
}

struct Part {  // BIPOBJECT
    unsigned char _pad_0[0x20];
    NiObjectNET* clone;  // 20  the model
    unsigned char _pad_28[0x38];
    Counted* graphManager;  // 60
    unsigned char _pad_68[0x10];
};
static_assert(sizeof(Part) == 0x78, "BIPOBJECT layout");
struct Biped {  // BipedAnim
    unsigned referenceCount;
    unsigned _pad_4;
    void* root;                         // 08
    Part parts[1];                      // 10  42 of them
};

__forceinline bool MakeGraph(Biped* biped, int index, TESForm* form, Text* name) {
    const int kTail = 10;  // src: COMMONLIB (BIPED_OBJECT)
    Part& part = biped->parts[index];
    if (!form || !BipedAnim_RetrieveProjectForBipedSlot((char*)biped, index, name)) return false;
    const bool isTail = form->formType == FormType::kActorCharacter && index == kTail;
    Counted* const holder = isTail ? MakeTailHolder(form) : MakeWeaponHolder();
    const bool isMade = holder && WeaponAnimationGraphManagerHolder_CreateWeaponManager(holder, name->text, ((Struct_14021e080_MakeGraph_form*)form)->unk38);  // an actor's IAnimationGraphManagerHolder
    if (isMade && holder != part.graphManager) {
        Counted* const old = part.graphManager;
        AddReference(holder);
        part.graphManager = holder;
        Release(old);
    }
    Release(holder);
    return isMade;
}

__forceinline unsigned char Connect(Biped* biped, Part& part, bool isNew) {
    const NiExtraData* const wholeSkeleton = part.clone->GetExtraData(&BSBehaviorGraphExtraData_TagS);
    void* const target = wholeSkeleton && *((const bool*)wholeSkeleton + 0x20) ? biped->root : part.clone;
    if (target) return IAnimationGraphManagerHolder_SetAnimationGraphTargets_Thunk(part.graphManager, target);
    Text unused;
    sub_140552f10(part.graphManager, &unused);
    if (Counted* const old = part.graphManager) {
        part.graphManager = nullptr;
        Release(old);
    }
    return isNew;
}

struct Struct_14021e080_base;

}
namespace {
// Struct_14021e4d0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021e4d0_inner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021e4d0_inner) == 0xC, "Struct_14021e4d0_inner layout");
}
namespace {
// Struct_14021e4d0_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14021e4d0_o {
    unsigned char _pad_0[0x28];
    Struct_14021e4d0_inner* unk28;  // 28
};
static_assert(sizeof(Struct_14021e4d0_o) == 0x30, "Struct_14021e4d0_o layout");
}
namespace {
// Struct_14021e4d0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021e4d0_owner {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14021e4d0_owner) == 0x8, "Struct_14021e4d0_owner layout");
}
// Opaque_14021a280_junk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021a280_junk;
// Opaque_14021e4d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021e4d0_ctx;
// Opaque_14021e4d0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021e4d0_key;
// Opaque_14021e4d0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14021e4d0_target;
namespace {
// Struct_14021e4d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021e4d0_entry {
    unsigned char _pad_0[0x10];
    void* header;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    Struct_14021e4d0_owner* model;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* partClone;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14021e4d0_entry) == 0x38, "Struct_14021e4d0_entry layout");
}
extern "C" bool BSModelDB_GetCached(const char*, void*);  // 140fc93d0
extern "C" unsigned char AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(void*, void*, void*, void*);  // 140549600
namespace {
struct RelPtr {
    char* o;
    RelPtr(char* obj /* src: GUESS (medium) */) : o(obj) {
        if (o) _InterlockedIncrement((volatile long*)&((Struct_o_o*)o)->unk08[0]);
    }
    ~RelPtr() {
        if (o && _InterlockedExchangeAdd((volatile long*)&((Struct_o_o*)o)->unk08[0], -1) == 1)
            ((void (*)(void*))(*(const NiRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: high) (read, not recorded)
    }
};
struct Tmp {
    Struct_14021e4d0_o* o;
    // ReleasePooledNodeRef (sub_14020c650)
    ~Tmp() { ((void (*)(void*))BSModelDB_ReleaseEntry)(o); }
};
}

// sub_140217d90  name: BipedAnim::InitRoot  // src: LE_MAP (?InitRoot@BipedAnim@@QAEXPAVNiNode@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 4.3 above the next one)
// Calls sub_1401544f0 for a key, then sub_140fddac0(obj, key, true); stores result at +8 and returns it.
NiNode* BipedAnim::CacheNodeByFixedKey(void* obj__p) {
    SKD_FN(140217d90);
    Obj* obj /* src: GUESS (medium) */ = (Obj*)obj__p;
    FixedStrings* key = FixedStrings_GetSingleton();  // src: GUESS (high)
    unsigned long long result = BSUtilities_GetObjectByName(obj, key, true);  // src: GUESS (medium)
    *(unsigned long long*)&this->root = result;
    return (NiNode*)result;
}

namespace {

// Handles of models that are still being loaded for a part: a queue in pages of sixteen (BSModelDB::HandleListHead).
struct HandlePage {
    void* handles[16];
    HandlePage* next;  // 80
};
struct HandleQueue {
    HandlePage* first;
    HandlePage** lastLink;
    HandlePage* last;
    HandlePage* spare;
    void** write;
    void** read;
    int count;
};
static_assert(sizeof(HandleQueue) == sizeof(clib::BIPOBJECT::handleList), "BIPOBJECT::handleList");

void FreeFirstPage(HandleQueue* queue) {
    HandlePage* const page = queue->first;
    HandlePage* const next = page->next;
    if (page == queue->last) {
        queue->write = nullptr;
        queue->read = nullptr;
        queue->lastLink = &queue->first;
        queue->last = nullptr;
    } else {
        queue->read = next->handles;
    }
    Free_e3eb0((long long*)queue, (long long)page);
    queue->first = next;
}

void DropAllHandles(HandleQueue* queue) {
    if (!queue->count) return;
    do {
        BSModelDB_ReleaseEntry((long long)*queue->read);
        ++queue->read;
        const bool pageIsRead = queue->read >= (void**)&queue->first->next;
        if (pageIsRead) FreeFirstPage(queue);
    } while (--queue->count);
    while (queue->first) FreeFirstPage(queue);
    queue->lastLink = &queue->first;
    queue->last = nullptr;
    queue->write = nullptr;
    queue->read = nullptr;
    while (HandlePage* const page = queue->spare) {
        HandlePage* const next = page->next;
        Free_e3eb0((long long*)queue, (long long)page);
        queue->spare = next;
    }
}

// Takes the model out of the scene, by a message when this isn't the main thread.
void Unload(unsigned actorHandle, NiAVObject* model) {
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueBiped3DDetach(TaskQueueInterface_pInstance, &actorHandle, (long long)model);
    else
        BipedAnim_RunBiped3DDetach(&actorHandle, (long long)model);
}

void UnloadChildren(const unsigned* actorHandle, NiNode* node) {
    for (unsigned i = 0; i < node->children.freeIdx; ++i)
        if (NiAVObject* const child = node->children.data[i]) Unload(*actorHandle, child);
}

// A weapon hangs below the node of its kind ("Weapon", "WeaponBow", ..), together with its scabbard and blood: they all go. When the left hand
// holds one too, the node of that kind may be another one and is emptied as well.
void UnloadWeapon(BipedAnim* biped, clib::BIPOBJECT* part, NiNode* parent, TESObjectREFR* owner) {
    const int weaponType = (signed char)((TESObjectWEAP*)part->item)->weaponData.animationType;
    NiNode* const usualParent = ((NiNode * (*)(NiNode*, long long, int)) BSUtilities_GetObjectByName)(biped->root, WeaponUtils_GetWeaponBoneName(weaponType), 1);
    UnloadChildren(&biped->actorRef, parent);
    if (!owner) return;
    const int shieldPart = TESObjectREFR_GetRaceShieldBipedObject((long long)owner);
    if (usualParent && parent != usualParent && shieldPart != -1 && part != &biped->objects[shieldPart])
        UnloadChildren(&biped->actorRef, usualParent->AsNode());
}

template <class T>
__forceinline void ReleaseCounted(T* object) {  // a BSIntrusiveRefCounted behind a vtable
    if (object && _InterlockedDecrement((volatile long*)&((NiRefObject*)object)->_refCount) == 0) ((PolymorphicObject*)object)->DeletingDtor(1);
}

__forceinline void DetachAnimation(BipedAnim* biped, IAnimationGraphManagerHolder* weaponAnimation) {
    refhandle::ReferencePointer owner;
    BSPointerHandleManagerInterface_GetSmartPointer(&biped->actorRef, (Struct_14017be10*)&owner.object);
    typedef void (*DetachWeaponManager)(void*, void*);  // slot 14
    if (owner.object) ((void (*)(void*, void*))(*(const WeaponAnimationGraphManagerHolder_vtbl**)weaponAnimation)->DetachWeaponManagerImpl)(weaponAnimation, static_cast<IAnimationGraphManagerHolder*>(owner.object));  // class: GUESS (confidence: low) (read, not recorded)
    void* graphs = nullptr;
    if (weaponAnimation->GetAnimationGraphManagerImpl(&graphs)) GarbageCollector_QueueRelease(g_pGarbageCollector, &graphs);
    ReleaseCounted(graphs);
}

void DetachModel(BipedAnim* biped, clib::BIPOBJECT* part) {
    NiAVObject* const model = (NiAVObject*)part->partClone;
    TESObjectREFR_RemoveMasterParticleAddonNodes((TESObjectREFR*)model->AsNode());
    BSTempEffectWeaponBlood_ClearEffectForWeapon((long long)part->partClone);
    refhandle::ReferencePointer owner;
    BSPointerHandleManagerInterface_GetSmartPointer(&biped->actorRef, (Struct_14017be10*)&owner.object);
    ::BipedAnim_RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(biped, (long long)part->partClone);

    const unsigned char kStaff = 8;  // src: COMMONLIB (WEAPON_TYPE)
    const TESForm* const item = part->item;
    NiNode* const parent = part->partClone && item && item->formType == FormType::kWeapon ? ((NiAVObject*)part->partClone)->parent : nullptr;
    if (!parent || parent->AsFadeNode() || (unsigned char)((TESObjectWEAP*)item)->weaponData.animationType == kStaff)
        Unload(biped->actorRef, (NiAVObject*)part->partClone);
    else
        UnloadWeapon(biped, part, parent, owner.object);

    if (NiRefObject* const old = (NiRefObject*)part->partClone) {
        part->partClone = nullptr;
        refs::Release(old);
    }
    if (part->weaponManager) DetachAnimation(biped, (IAnimationGraphManagerHolder*)part->weaponManager);
    void* const oldManager = part->weaponManager;
    if (oldManager) part->weaponManager = nullptr;
    ReleaseCounted(oldManager);
}

}  // namespace

// sub_140218000  name: BipedAnim::RemovePart  // src: LE_MAP (order: between 140217be0 and 140218e50, callees or strings agree)
// Takes what is worn or held in one place of the body off the skeleton. With `clear` the place also forgets what it was, and models that are
// still being loaded for it aren't waited for any more.
// locals: src: GUESS (confidence: high) (named from their use)
void BipedAnim::RemovePart(long long* partData /* src: GUESS (high) */, char clear /* src: GUESS (high) */, int newPart /* src: GUESS (low) */) {
    SKD_FN(140218000);
    clib::BIPOBJECT* const part = (clib::BIPOBJECT*)partData;
    if (part && part->partClone) DetachModel(this, part);
    if (!clear) return;
    part->item = nullptr;
    part->addon = nullptr;
    part->part = (void*)(long long)newPart;
    DropAllHandles((HandleQueue*)part->handleList);
}

// sub_1402184d0  name: BipedAnim::RemovePart  // src: FO4_PDB (?RemovePart@BipedAnim@@QEAAXPEAVTESModel@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 8.3)
// sub_1402184d0 -- scan 42 slots (stride 0x78, key at +0x20) for p2; if matched and global flag clear, call sub_140218000.
void BipedAnim::UpdateMatchingSlots(Opaque_1402184d0_key* key /* src: GUESS (medium) */) {
    SKD_FN(1402184d0);
    if (bSkipRemovePart == 0 && key != nullptr) {
        long long* slot = (long long*)&this->objects[0].part;  // src: GUESS (medium) key of the current slot
        char* slotBase = (char*)this->objects;  // src: GUESS (medium) base of the current slot record
        s64 slotsLeft = 0x2a;  // src: GUESS (high) 42 slots
        char gateFlag = bSkipRemovePart;  // src: GUESS (medium) cached global flag, re-read after each call
        do {
            if (*slot == (long long)key && gateFlag == 0) {
                this->RemovePart((long long*)slotBase, true, 0);
                gateFlag = bSkipRemovePart;
            }
            slotBase += 0x78;
            slot += 0xf;
            slotsLeft--;
        } while (slotsLeft != 0);
    }
}

// sub_140218730  name: BipedAnim::InitNaked  // src: FO4_PDB (?InitNaked@BipedAnim@@QEAAXPEAVTESRace@@PEAVTESObjectARMO@@W4SEX@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Dresses an actor in another armour. While they are in the scene the old parts are kept in the buffer until the new ones are loaded, so that
// they are never seen half dressed; if the buffer still holds something, or nobody can see it, the old parts just go.
// locals: src: GUESS (confidence: high) (named from their use)
void BipedAnim::InitNaked(TESRace* race /* src: GUESS (high) */, TESObjectARMO* armor /* src: GUESS (high) */, int sex /* src: GUESS (medium) */) {
    SKD_FN(140218730);
    if (!armor) return;
    bool isBufferEmpty = true;
    for (const clib::BIPOBJECT& part : this->bufferedObjects) isBufferEmpty = isBufferEmpty && !part.item;

    refhandle::ReferencePointer owner;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (Struct_14017be10*)&owner.object);
    if (owner.object && owner.object->Get3D2()) {
        for (int i = 0; i < 42; ++i) {
            if (isBufferEmpty) BIPOBJECT_assign((long long*)&this->bufferedObjects[i], (long long*)&this->objects[i]);
            BIPOBJECT_Clear(&this->objects[i]);
        }
    } else {
        if (isBufferEmpty)
            for (clib::BIPOBJECT& part : this->bufferedObjects) BIPOBJECT_Clear(&part);
        for (clib::BIPOBJECT& part : this->objects) BIPOBJECT_Clear(&part);
    }
    IntrusiveSelfPtr biped((char*)this);
    armor->AddToBiped(race, (void**)&biped, sex);
}

// sub_140218ae0  name: BipedAnim::SetBipedPart  // src: LE_MAP (?SetBipedPart@BipedAnim@@QAEXPAVTESObjectARMO@@PAVTESObjectARMA@@PAVTESModel@@PAVBGSTextureSet@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140218ae0: updates 32 equipment/biped slot entries on a1 (+0x10, stride 0x78) from a2/a3/a4/a5.
void BipedAnim::SetBipedPart(TESObjectARMO* itemA /* src: GUESS (low) */, TESObjectARMA* itemB /* src: GUESS (low) */, TESModel* itemC /* src: GUESS (low) */, char* itemD /* src: GUESS (low) */) {
    SKD_FN(140218ae0);
    RefGuard guard;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (Struct_14017be10*)&guard.p);
    TESObjectREFR* container = (TESObjectREFR*)guard.p;  // src: GUESS (medium)
    if (container) {
        bool hasOverride = false;  // src: GUESS (medium)
        SmartPtr sp((char*)this);
        container = (TESObjectREFR*)guard.p;
        if (itemC) {
            hasOverride = PlayerCharacter_Is1stPersonBiped(g_pPlayer, (char*)&sp.p) != 0;
        }
        Struct_140218ae0_actorBase* actorBase = (Struct_140218ae0_actorBase*)container->data.objectReference;  // src: GUESS (medium)
        intptr_t baseKey = TESActorBase_GetSex(actorBase);  // src: GUESS (medium)
        unsigned int slotIndex = 0;  // src: GUESS (high)
        intptr_t baseKeyCopy = baseKey;  // src: GUESS (medium)
        BGSBipedObjectForm* slotMask = &static_cast<BGSBipedObjectForm&>(*itemA);  // src: GUESS (medium)
        char** slotEntry = (char**)(&this->objects[0].addon);  // src: GUESS (medium)
        do {
            if (slotMask->FillsBipedSlot(slotIndex)) {
                Struct_140218ae0_curForm* curForm = (Struct_140218ae0_curForm*)slotEntry[-1];  // src: GUESS (medium)
                if (curForm && (char*)curForm != ((char*)itemA) && (char*)curForm != (char*)itemB) {
                    unsigned char curType = curForm->type;  // src: GUESS (medium)
                    if (curType == 0x1A || curType == 0x1F) {
                        char* nextForm = slotEntry[1];  // src: GUESS (medium)
                        unsigned char done = (bSkipRemovePart);  // src: GUESS (medium)
                        if (!done && nextForm) {
                            char** scanEntry = (char**)((char*)this + offsetof(BipedAnim, objects[0].part));  // src: GUESS (medium)
                            char* slotData = (char*)this->objects;  // src: GUESS (medium)
                            u64 remaining = 0x2A;  // src: GUESS (high)
                            do {
                                if (*scanEntry == nextForm && !done) {
                                    this->RemovePart((long long*)slotData, 1, 0);
                                    done = (bSkipRemovePart);
                                }
                                slotData += 0x78;
                                scanEntry += 15;
                                --remaining;
                            } while (remaining);
                        }
                    } else if (!*slotEntry || *(unsigned char*)(baseKey + (intptr_t)(&itemB->data)) >
                                                  ((Struct_140218ae0_actorBase_b*)((char*)(TESActorBase_GetSex(actorBase)) + (intptr_t)*slotEntry))->priority) {
                        if (!(bSkipRemovePart)) {
                            this->RemovePart((long long*)&((Struct_140218ae0_objects_el*)(&this->objects[0]))[(intptr_t)(int)slotIndex], 1, 0);
                        }
                    }
                }
            }
            ++slotIndex;
            slotEntry += 15;
        } while (slotIndex < 0x20);

        char** entryPtr = (char**)(&this->objects[0].addon);  // src: GUESS (medium)
        unsigned int slot2 = 0;  // src: GUESS (high)
        do {
            if (((BGSBipedObjectForm*)((Struct_140218ae0_itemB*)itemB)->__vftable_BGSBipedObjectForm_)->FillsBipedSlot(slot2) &&
                (!hasOverride || ((BGSBipedObjectForm*)&((Struct_140218ae0_unk158*)actorBase->race)->bipedForm[0])->FillsBipedSlot(slot2))) {
                TESForm* prevForm = (TESForm*)entryPtr[-1];  // src: GUESS (medium)
                if (!prevForm || prevForm->formType != 0x66 ||
                    ((Struct_140218ae0_actorBase_c*)((char*)(TESActorBase_GetSex(actorBase)) + (intptr_t)*entryPtr))->priority <=
                        *(unsigned char*)(baseKeyCopy + (intptr_t)(&itemB->data))) {
                    char* formAtSlot = *entryPtr;  // src: GUESS (medium)
                    if (!formAtSlot || formAtSlot == ((char*)itemB) ||
                        ((Struct_140218ae0_formAtSlot*)((char*)formAtSlot + baseKeyCopy))->priority != *(unsigned char*)(baseKeyCopy + (intptr_t)(&itemB->data)) ||
                        TESObjectARMA_GetTextureCount(formAtSlot, nullptr)) {
                        if (slot2 > 0x20 || (&static_cast<BGSBipedObjectForm&>(*itemA))->FillsBipedSlot(slot2)) {
                            entryPtr[-1] = (char*)itemA;
                        } else {
                            entryPtr[-1] = (char*)itemB;
                        }
                        *entryPtr = (char*)itemB;
                        entryPtr[1] = (char*)itemC;
                        if (itemD) {
                            entryPtr[2] = itemD;
                        }
                    }
                }
            } else if ((&static_cast<BGSBipedObjectForm&>(*itemA))->FillsBipedSlot(slot2) && !((BGSBipedObjectForm*)((Struct_140218ae0_itemB*)itemB)->__vftable_BGSBipedObjectForm_)->FillsBipedSlot(slot2)) {
                entryPtr[-1] = (char*)itemA;
            }
            ++slot2;
            entryPtr += 15;
        } while (slot2 < 0x20);
    }
}

// sub_140219e20  name: BipedAnim::QueueBipedParts  // src: FO4_PDB (order: between 140218e50 and 14021b110; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 866, here 939)
// sub_140219e20: queues biped model and texture resources for the 42 biped slots
void BipedAnim::QueueBipedParts(unsigned int flags /* src: GUESS (low) queue flags */, void* outHandle__p, QueuedCharacter* ctx /* src: GUESS (low) queue context */) {
    SKD_FN(140219e20);
    RefObj** outHandle /* src: GUESS (medium) receives result ref */ = (RefObj**)outHandle__p;
    SmartPtr_140219e20 resultPtr;  // src: GUESS (medium) written back to outHandle
    RefrPtr actorRef;  // src: GUESS (medium) ref at this+0x2770
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (Struct_14017be10*)&actorRef.p);
    if (actorRef.p) {
        TESNPC* skeleton = (TESNPC*)((Struct_140219e20_p*)actorRef.p)->baseForm;  // src: GUESS (low) skeleton node
        if (skeleton) {
            Struct_140219e20_tls* tls = (Struct_140219e20_tls*)((char**)__readgsqword(0x58))[_tls_index];
            int tlsValue = tls->textureReadLevel;  // src: GUESS (low) per-thread value
            AutoQueuedTex texQueue((long long)ctx, flags);  // src: GUESS (medium) texture queue
            AutoQueuedModel modelQueue((long long)ctx, flags);  // src: GUESS (medium) model queue

            char** slot = (char**)&this->objects[0];  // src: GUESS (medium) 15-pointer slot array
            for (int slotIndex = 0; slotIndex < 0x2A; ++slotIndex, slot += 15) {
                char* slotModel = slot[2];  // src: GUESS (low)
                if (slotModel && slot[0] && slot[0][0x1A] != 0x66 && slotModel != (char*)-1LL) {
                    bool isPlayerBase = (slot[0] == (char*)BGSDefaultObjectManager_GetDefaultObject(0x161));  // src: GUESS (low)
                    StreamParams params;  // src: GUESS (medium) model stream params
                    params.a = 3;
                    params.b = 3;
                    params.c = 0;
                    params.d = isPlayerBase;
                    params.e = 0x101;

                    TESModel* model = (TESModel*)(slot[2]);  // src: GUESS (medium) model object
                    if (model && (((char*)&model->numAddons)[1] & 1) != 0 && bLoadHelmetsInBackground_BackgroundLoad && bUseMultiThreadedFaceGen_BackgroundLoad) {
                        sub_14021bd50((char*)this, flags, ctx, (long long*)&resultPtr.p, slotIndex);
                        continue;
                    }

                    TESModel_QueueTextures(model, (char*)&texQueue, tlsValue);
                    Struct_1401a83d0* modelQueueObj = (Struct_1401a83d0*)BSAutoQueuedResourceCollection_arrow_b3120((char*)&modelQueue);  // src: GUESS (low)
                    TESModelDB_TESQueuedHandles_AddRequest(modelQueueObj->queuedHandles, slot[2], &params);

                    unsigned long long formHandle = TESBipedModelForm_GetFormAsBipedModel(slot[0]);  // src: GUESS (low)
                    if (formHandle) {
                        TESModel* formData = (TESModel*)&((TESBipedModelForm*)formHandle)->constraintTemplate.unk00;  // src: GUESS (low)
                        const char* path = formData->GetModel();  // src: GUESS (medium) resource path
                        if (*path) {
                            Struct_1401a83d0* queueObj = (Struct_1401a83d0*)BSAutoQueuedResourceCollection_arrow_b3120((char*)&modelQueue);  // src: GUESS (low)
                            BSModelDB_QueuedHandles_AddRequest(queueObj->queuedHandles, path, &params);
                        }
                    }

                    if (bUseBodyMorphs_General && slot[1]) {
                        int skeletonIdx = TESActorBase_GetSex(skeleton);  // src: GUESS (low)
                        if ((unsigned char)slot[1][skeletonIdx + 0x42] > 1u) {
                            TESModel* texRef = (TESModel*)slot[2];  // src: GUESS (low) texture source
                            const char* texPath = texRef->GetModel();  // src: GUESS (medium) texture path
                            size_t len = strlen(texPath);
                            char dest[260];  // src: GUESS (medium) alternate texture path
                            strcpy_s(dest, 0x104u, texPath);
                            char lastChar = texPath[len - 5];  // src: GUESS (medium) variant digit
                            if (lastChar == '1') {
                                dest[len - 5] = '0';
                            } else if (lastChar == '0') {
                                dest[len - 5] = '1';
                            } else {
                                continue;
                            }
                            int texParams[3];  // src: GUESS (medium) texture stream params
                            texParams[0] = 3;
                            texParams[1] = 3;
                            texParams[2] = 0x1000000;
                            Struct_1401a83d0* texQueueObj = (Struct_1401a83d0*)BSAutoQueuedResourceCollection_arrow_b3120((char*)&modelQueue);  // src: GUESS (low)
                            BSModelDB_QueuedHandles_AddRequest(texQueueObj->queuedHandles, dest, texParams);
                        }
                    }
                }
            }
        }
    }

    RefObj* old = *outHandle;
    RefObj* cur = resultPtr.p;
    if (old != cur) {
        if (cur) {
            _InterlockedIncrement(&cur->refCount);
        }
        *outHandle = cur;
        if (old) {
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((PolymorphicObject*)old)->DeletingDtor(1);
            }
        }
    }
}

// sub_14021a350  name: BipedAnim::SetBipedWeapon  // src: FO4_PDB (order: between 140218e50 and 14021b110; position, no other candidate close, 1 direct neighbour paired; FO4 size 339, here 337)
// sub_14021a350 -- bind a form (type 0x29) to its slot in the manager's 0x78-byte slot table: look up the slot index (by lookup helper or the byte->index table), and if the slot is not already bound, record the form and its source pointer (form+0x40, or the 3D node's +0x30 when the manager is the current instance).
void BipedAnim::SetBipedWeapon(TESObjectWEAP* form /* src: GUESS (high) */, bool useLookup /* src: GUESS (medium) */) {
    SKD_FN(14021a350);
    if (form && form->formType == FormType::kWeapon && *(signed char*)&form->weaponData.animationType > -1) {
        Holder h;  // src: GUESS (medium)
        h.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (Struct_14017be10*)&h.p);
        if (h.p) {
            int idx = useLookup ? ((int (*)(void*))TESObjectREFR_GetRaceShieldBipedObject)(h.p) : weaponToBipedObject[*(signed char*)&form->weaponData.animationType];  // src: GUESS (medium)
            if (idx != -1) {
                Struct_14021a350_slot* slot = (Struct_14021a350_slot*)&((Struct_14021a350_this_el*)this)[(long long)idx];  // src: GUESS (medium)
                if ((char*)form != (char*)slot->form || !slot->partClone) {
                    if (!(bSkipRemovePart)) this->RemovePart((long long*)&slot->form, true, 0);
                    TESModelTextureSwap* src = &static_cast<TESModelTextureSwap&>(*form);  // src: GUESS (medium)
                    typedef char** (*Fn)(void*, bool);
                    void** vt = *(void***)(*(void**)&g_pPlayer);  // src: GUESS (medium)
                    // vfunc +0x3f0 returns the address of the actor's biped smart pointer: ONE dereference (retail)
                    if (*(char**)((PlayerCharacter*)g_pPlayer)->GetBiped1(true) == ((char*)this) ||
                        *(char**)((PlayerCharacter*)g_pPlayer)->GetBiped1(false) == (char*)this) {
                        TESObjectSTAT* n = form->firstPersonModelObject;  // src: GUESS (medium)
                        if (n) src = &static_cast<TESModelTextureSwap&>(*n);
                    }
                    slot->form = form;
                    slot->modelSwap = src;
                }
            }
        }
    }
}

namespace {

// The text of a BSString that FormatString fills.
struct FormattedText {
    char* data = nullptr;
    unsigned length = 0;
    __forceinline ~FormattedText() {
        if (!data) return;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(data, false);
    }
};

// The new model takes the light of the actor, and is in the hand or on the back, whichever it is right now.
__forceinline void ShowWithActor(Actor* actor, NiAVObject* model, bool isFirstPerson, IntrusiveSelfPtr* biped, int slot) {
    BSShaderProperty_SetFadeNodeRecurse((BSFadeNode*)model->parent, (BSFadeNode*)actor->Get3D1(isFirstPerson));
    if (!actor->currentProcess) return;
    const unsigned kLoading = 1 << 1;  // src: COMMONLIB (BGSSaveLoadGame::GlobalFlags)
    if (pSaveLoadGame->globalFlags & kLoading) return;
    const unsigned kWeaponState = 0x7 << 5, kDrawn = 3 << 5;  // src: COMMONLIB (ActorState::ActorState2)
    const bool isDrawn = (actor->actorState2.weaponState & kWeaponState) >= kDrawn;
    AIProcess_ForceWeaponDrawnSheathed((char*)actor->currentProcess, isDrawn, (long long*)biped, (long long*)actor, slot);
}

}  // namespace

// sub_14021a4b0  name: BipedAnim::AttachBipedWeapon  // src: LE_MAP (?AttachBipedWeapon@BipedAnim@@QAEXPAVTESObjectWEAP@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Gives the actor's skeleton a weapon in the hand it belongs to: loads its model there, names it "Weapon <name> (<form>)" and lets the actor's
// animations and first-person view know about it. Nothing happens when it is there already or on its way.
// locals: src: GUESS (confidence: high) (named from their use)
void BipedAnim::AttachBipedWeapon(TESObjectWEAP* weapon /* src: GUESS (high) */, unsigned char inShieldHand /* src: GUESS (medium) */) {
    SKD_FN(14021a4b0);
    if (!weapon || weapon->formType != FormType::kWeapon) return;
    const signed char weaponType = (signed char)weapon->weaponData.animationType;
    if (weaponType < 0) return;
    refhandle::ReferencePointer owner;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (Struct_14017be10*)&owner.object);
    if (!owner.object) return;
    const int slot = inShieldHand ? TESObjectREFR_GetRaceShieldBipedObject((long long)owner.object) : weaponToBipedObject[weaponType];
    if (slot == -1) return;

    clib::BIPOBJECT& part = this->objects[slot];
    const clib::BIPOBJECT& buffered = this->bufferedObjects[slot];
    if (weapon == part.item && part.partClone) return;
    if (part.part && buffered.partClone && part.part == buffered.part && part.item == buffered.item) return;
    this->SetBipedWeapon(weapon, inShieldHand);

    IntrusiveSelfPtr biped((char*)this);
    int ownerHandle = (int)this->actorRef;
    ProcessLists_SuspendReferenceTempEffects(ProcessLists_pInstance, &ownerHandle);
    Actor* const actor = owner.object->formType == FormType::kActorCharacter ? (Actor*)owner.object : nullptr;
    PlayerCharacter* const player = (PlayerCharacter*)g_pPlayer;
    const bool isPlayer = owner.object == player;
    NiAVObject* const root = isPlayer ? player->Get3D1(PlayerCharacter_Is1stPersonBiped((char*)player, (char*)&biped)) : nullptr;
    NiPointer_NiAVObject_assign(&part.partClone, (NiAVObject*)BipedAnim_LoadAndAttachAddOn((TESModel*)part.part, slot, owner.object, (void**)&biped, (void**)root));
    const bool isFirstPerson = isPlayer && PlayerCharacter_Is1stPersonBiped(g_pPlayer, (char*)&biped);
    NiAVObject*& model = (NiAVObject*&)part.partClone;
    if (!model) return;

    if (BipedAnim_CreateAnimationGraphManagerHolder((char*)this, slot, (char*)owner.object))
        IAnimationGraphManagerHolder_SetGraphVariable(part.weaponManager, &FixedStrings_GetSingleton()->weaponSpeedMult, weapon->weaponData.speed);
    FormattedText name;
    FormatString_27190(&name, "%s %s (%08X)", "Weapon", part.item->GetFormEditorID(), part.item->formID);
    clib::BSFixedString nodeName;
    NiObjectNET_SetName((char*)model, BSFixedString_ctor_b0f90(&nodeName.data, name.data ? name.data : str_Empty_19));
    BSFixedString_Release(&nodeName);
    if (actor) ShowWithActor(actor, model, isFirstPerson, &biped, slot);
}

// sub_14021a960  name: BipedAnim::RemoveBipedWeapon  // src: LE_MAP (?RemoveBipedWeapon@BipedAnim@@QAEXW4BIPED_OBJECT@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Scans the 0x2a-slot table at a1+0x13c0 and releases the resolved refcounted entry (sub_14021a960).
void BipedAnim::RemoveBipedWeapon(int slotIndex /* src: GUESS (medium) */) {
    SKD_FN(14021a960);
    if (slotIndex == -1)
        return;
    long long slotOffset = (long long)slotIndex * 0x78;  // src: GUESS (medium) stride of 0x78 per slot
    long long entryKey = *(long long*)(((long long)this) + slotOffset + 0x13c0);  // src: GUESS (medium)
    if (entryKey) {
        char* slot = (char*)this + 0x13c0;  // src: GUESS (medium)
        int remaining = 0x2a;  // src: GUESS (high) loop count of 42 slots
        do {
            if (*(long long*)slot == entryKey)
                this->RemovePart((long long*)slot, 1, 0);
            slot += 0x78;
            --remaining;
        } while (remaining);
    }
    if (!bSkipRemovePart)
        this->RemovePart((long long*)((char*)this + slotOffset + 0x10), 1, 0);
    char* resolvedRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)((long long)this + 0x2770), (Struct_14017be10*)&resolvedRef);
    char* refPtr = resolvedRef;  // src: GUESS (medium)
    RefGuard_14021a960 guard = {refPtr};  // src: GUESS (low) releases the resolved ref on scope exit
    char* target = 0;  // src: GUESS (low)
    if (refPtr) {
        if (refPtr[0x1a] == 0x3e)
            target = refPtr;
        if (target) {
            FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium) FixedStrings singleton
            NiNode* node = ((NiNode * (*)(Obj * obj, void* key, bool fallback)) BSUtilities_GetObjectByName)((Obj*)*(long long*)((long long)this + 8), &fixedStrings->backpack, true);  // src: GUESS (low)
            if (node) {
                NiNode* owner = node->parent;  // src: GUESS (low)
                owner->DetachChild2(node);
            }
        }
    }
}

// sub_14021ad20  name: BipedAnim::SetBipedAmmo  // src: LE_MAP (matched by reading the code, confidence: high: puts ammo and its model into biped slot 41 after removing the old part; LE map name)
void BipedAnim::SetBipedAmmo_1ad20(TESAmmo* form /* src: GUESS (low) */) {
    SKD_FN(14021ad20);
    // Only accept non-null forms whose type byte at +0x1a is 0x2a.
    if (form != nullptr && form->formType == 0x2a) {
        if (bSkipRemovePart == 0) this->RemovePart((long long*)(&this->objects[41]), true, 0);
        this->objects[41].item = form;
        this->objects[41].part = &static_cast<TESModelTextureSwap&>(*form);
    }
}

// sub_14021ad80  name: BipedAnim::AttachBipedAmmo  // src: FO4_PDB (?AttachBipedAmmo@BipedAnim@@QEAAXPEAVTESAmmo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14021ad80 -- equip/attach a type-0x2a form (quiver) to the manager: if the manager is in the special mode, forward to sub_140667b90; else if the slot (+0x1348/+0x1358) is not already bound, bind it, build a node via sub_14021c5f0, store it at +0x1368, name it "Quiver <name> (<formid>)", and release the temporary ref.
void BipedAnim::AttachBipedAmmo(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(14021ad80);
    if (!form) return;
    if (form->formType != FormType::kAmmo) return;
    Holder_14021ad80 holder;  // src: GUESS (medium)
    holder.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (Struct_14017be10*)&holder.p);
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueBipedAmmoAttach(((void*)TaskQueueInterface_pInstance), form, this);
        return;
    }
    char* cur = (char*)this->objects[41].part;
    if (!cur || !this->bufferedObjects[41].partClone || cur != (char*)this->bufferedObjects[41].part ||
        (char*)this->objects[41].item != (char*)this->bufferedObjects[41].item) {
        if (form->formType == FormType::kAmmo) {
            if (!(bSkipRemovePart)) this->RemovePart((long long*)(&this->objects[41]), true, 0);
            this->objects[41].item = form;
            cur = (char*)((Struct_14021ad80_form*)form)->model;
            this->objects[41].part = cur;
            if (cur) {
                BipedAnim* holdRef = this;  // src: GUESS (medium)
                _InterlockedIncrement((volatile long*)this);
                int id = this->actorRef;  // src: GUESS (low)
                ProcessLists_SuspendReferenceTempEffects(ProcessLists_pInstance, &id);
                TESObjectREFR* tgtForm = (TESObjectREFR*)(holder.p);  // src: GUESS (medium)
                PlayerCharacter* singleton = (PlayerCharacter*)g_pPlayer;  // src: GUESS (medium)
                NiAVObject* node;  // src: GUESS (medium)
                if (((char*)tgtForm) == (char*)singleton) {
                    void** vtbl = *(void***)singleton;  // src: GUESS (low)
                    bool flag = ((bool (*)(void*, void*))PlayerCharacter_Is1stPersonBiped)(singleton, &holdRef);  // src: GUESS (low)
                    Opaque_14021ad80_extra* extra = (Opaque_14021ad80_extra*)((void* (*)(void*, unsigned int))((const PlayerCharacter_vtbl*)vtbl)->Get3D1)(singleton, flag);  // src: GUESS (low)
                    node = (NiAVObject*)BipedAnim_LoadAndAttachAddOn((TESModel*)this->objects[41].part, 0x29, tgtForm, (void**)&holdRef, (void**)extra);
                } else {
                    node = (NiAVObject*)BipedAnim_LoadAndAttachAddOn((TESModel*)this->objects[41].part, 0x29, tgtForm, (void**)&holdRef, 0);
                }
                NiPointer_NiAVObject_assign(&this->objects[41].partClone, node);
                char* nameBuf = 0;  // src: GUESS (low)
                int nameLen = 0;  // src: GUESS (low)
                TESForm* quiverForm = this->objects[41].item;  // src: GUESS (medium)
                unsigned int formId = quiverForm->formID;  // src: GUESS (medium)
                const char* formName = quiverForm->GetFormEditorID();  // src: GUESS (medium)
                struct {
                    char* p;
                    int n;
                } sv = {nameBuf, nameLen};  // src: GUESS (low)
                FormatString_27190(&sv, "%s %s (%08X)", "Quiver", formName, formId);
                char* s = sv.p;  // src: GUESS (medium)
                if (this->objects[41].partClone) {
                    Str_14021ad80 tmp;  // src: GUESS (medium)
                    BSFixedString_ctor_b0f90((char**)&tmp, s ? s : str_Empty_19);
                    ((void (*)(void*, void*))NiObjectNET_SetName)(this->objects[41].partClone, &tmp);
                }
                if (s) {
                    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                    MemoryManager_Instance_cbuffer.Deallocate(s, 0);
                }
                holdRef->Release();
            }
        }
    }
}

// sub_14021b020  name: BipedAnim::SetBipedTorch  // src: FO4_PDB (?SetBipedTorch@BipedAnim@@QEAAXPEAVTESObjectLIGH@@VBGSEquipIndex@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 5.0 above the next one)
void BipedAnim::SetBipedTorch(TESObjectARMO* item /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    SKD_FN(14021b020);
    if (item == 0) return;
    if ((char)item->formType != 0x1f) return;
    Ref2x handle;  // src: GUESS (medium) — resolved handle at this+0x2770
    handle.data = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (Struct_14017be10*)&handle);
    if (handle.data != 0) {
        int slot;  // src: GUESS (medium) — index into the 0x78-byte entry array
        if (flag == 0) {
            slot = 0x20;
        } else {
            slot = ((int (*)(void*))TESObjectREFR_GetRaceShieldBipedObject)(handle.data);
            if (slot == -1) return;
        }
        s64 slotIndex = slot;  // src: GUESS (medium) [retyped slotIndex -> s64: GUESS (confidence: low), read off the code]
        if (bSkipRemovePart == 0) this->RemovePart((long long*)((Struct_14021b020_objects_el*)this->objects)[slotIndex].item, true, 0);
        ((Struct_14021b020_this_el*)this)[slotIndex].item = (long long)item;
        ((Struct_14021b020_this_el*)this)[slotIndex].itemModel = (long long)item + 0x40;
    }
}

// sub_14021b110  name: BipedAnim::AttachBipedTorch  // src: LE_MAP (?AttachBipedTorch@BipedAnim@@QAEXPAVTESObjectLIGH@@_N@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14021b110: equips a light/torch (form type 0x1F) into a biped anim slot and attaches its 3D node
void BipedAnim::AttachBipedTorch(TESObjectLIGH* apTorch /* name src: FO4_PDB */, bool aEquipIndex /* name src: FO4_PDB */) {
    SKD_FN(14021b110);
    if (!apTorch)
        return;
    if (apTorch->formType != FormType::kLight)
        return;
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueBipedTorchAttach(((void*)TaskQueueInterface_pInstance), apTorch, (long*)this, aEquipIndex);
        return;
    }

    RefGuard_14021b110 actorHolder;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (Struct_14017be10*)&actorHolder.p);
    BipedPtr biped((char*)this);

    TESForm* refForm = (TESForm*)(actorHolder.p);  // src: GUESS (medium)
    if (refForm) {
        unsigned int bipedSlot = 0x20;
        unsigned int slot;  // src: GUESS (medium)
        if (aEquipIndex) {
            slot = ((unsigned int (*)(char* a))TESObjectREFR_GetRaceShieldBipedObject)((char*)refForm);
            if (slot == 0xFFFFFFFF)
                return;
        } else {
            slot = 0x20;
        }

        intptr_t slotOff = (intptr_t)(int)slot * 0x78;  // src: GUESS (medium)
        Opaque_14021b110_equippedNode* equippedNode = (Opaque_14021b110_equippedNode*)*(void**)(((char*)this) + slotOff + 0x20);  // src: GUESS (medium)
        if (!equippedNode || !*(void**)(((char*)this) + slotOff + 0x13E0) || equippedNode != *(void**)(((char*)this) + slotOff + 0x13D0) ||
            *(void**)(((char*)this) + slotOff + 0x10) != *(void**)(((char*)this) + slotOff + 0x13C0)) {
            if (apTorch->formType == FormType::kLight) {
                RefGuard_14021b110 refHolder;
                BSPointerHandleManagerInterface_GetSmartPointer(&this->actorRef, (Struct_14017be10*)&refHolder.p);
                Opaque_14021b110_v11* actorObject = (Opaque_14021b110_v11*)refHolder.p;
                if (actorObject) {
                    if (!aEquipIndex || (bipedSlot = ((unsigned int (*)(char* a))TESObjectREFR_GetRaceShieldBipedObject)((char*)actorObject), bipedSlot != 0xFFFFFFFF)) {
                        intptr_t idx = (intptr_t)(int)bipedSlot;
                        if (!(bSkipRemovePart)) {
                            this->RemovePart((long long*)((char*)&this->objects[0] + idx * 0x78), 1, 0);
                        }
                        intptr_t off = idx * 0x78;
                        *(char**)(((char*)this) + off + 0x10) = (char*)apTorch;
                        *(char**)(((char*)this) + off + 0x20) = (char*)&static_cast<TESModelTextureSwap&>(*apTorch);
                    }
                }
            }

            if (*(void**)(((char*)this) + slotOff + 0x20)) {
                int key = this->actorRef;
                ProcessLists_SuspendReferenceTempEffects(ProcessLists_pInstance, &key);
                Struct_14021a4b0_p1* slotNodeRef = (Struct_14021a4b0_p1*)(((char*)this) + slotOff + 0x30);  // src: GUESS (medium)
                if (((char*)refForm) == TESObjectREFR_pPlayerRefr) {
                    PlayerCharacter* playerObject = (PlayerCharacter*)g_pPlayer;
                    uintptr_t vtablePtr = *(uintptr_t*)playerObject;
                    unsigned char isFirstPerson = PlayerCharacter_Is1stPersonBiped((char*)playerObject, (char*)&biped.p);
                    Opaque_14021b110_v17* rootNode = (Opaque_14021b110_v17*)(((void*** (*)(char*, unsigned int))((const PlayerCharacter_vtbl*)vtablePtr)->Get3D1)((char*)playerObject, isFirstPerson));
                    NiAVObject* attachedNode = (NiAVObject*)BipedAnim_LoadAndAttachAddOn((TESModel*)*(void**)(((char*)this) + slotOff + 0x20), slot, (TESObjectREFR*)refForm, (void**)&biped.p, (void**)rootNode);
                    NiPointer_NiAVObject_assign((void**)slotNodeRef, attachedNode);
                    ShadowSceneNode_ProcessQueuedLights(g_pMainShadowSceneNode, 0);
                    BSLight* torchLight = nullptr;
                    if (ExtraDataList_GetLight((char*)(*(PlayerCharacter**)&g_pPlayer) + 0x70)) {
                        Struct_1402ddd00* lightData = ExtraDataList_GetLight((char*)(*(PlayerCharacter**)&g_pPlayer) + 0x70);
                        torchLight = ShadowSceneNode_FindLightRecord(g_pMainShadowSceneNode, lightData->light);
                    }
                    PlayerCharacter* playerRef = (PlayerCharacter*)g_pPlayer;
                    unsigned char firstPersonFlag = PlayerCharacter_Is1stPersonBiped((char*)playerRef, (char*)&biped.p);
                    PlayerCharacter_SetLightPointer(playerRef, torchLight, firstPersonFlag);
                    PlayerCharacter_EnableTorchLight(((PlayerCharacter*)g_pPlayer));
                    InventoryEntryData* equippedEntry = AIProcess_GetEquippedSlotIfType0x1f(((PlayerCharacter*)g_pPlayer)->currentProcess, true);
                    if (!equippedEntry) {
                        equippedEntry = AIProcess_GetEquippedSlotIfType0x1f(((PlayerCharacter*)g_pPlayer)->currentProcess, false);
                    }
                    if (equippedEntry) {
                        Struct_140228200* v24_1 = (Struct_140228200*)equippedEntry->extraLists;
                        if (v24_1 && v24_1->extraList) {
                            ExtraDataList_SetTimeLeft((char*)v24_1->extraList, apTorch->data_E0.time);
                        }
                    }
                } else {
                    NiAVObject* nonPlayerNode = (NiAVObject*)BipedAnim_LoadAndAttachAddOn((TESModel*)*(void**)(((char*)this) + slotOff + 0x20), slot, (TESObjectREFR*)refForm, (void**)&biped.p, nullptr);
                    NiPointer_NiAVObject_assign((void**)slotNodeRef, nonPlayerNode);
                }

                Actor* character = (Actor*)((refForm->formType == FormType::kActorCharacter) ? ((char*)refForm) : nullptr);
                if (character && (character->actorState2.weaponState & 0xE0u) < 0x60) {
                    AIProcess* aiProcess = (AIProcess*)(*(char**)&character->currentProcess);
                    if (aiProcess && !(unsigned int)character->Actor::GetProcessLevel()) {
                        Struct_1401944d0* bp = (Struct_1401944d0*)character->GetBiped2();
                        if ((char*)bp->biped == (char*)this) {
                            BGSSaveLoadGame* g = pSaveLoadGame;
                            if (!g || (((g->globalFlags) >> 1) & 1) == 0) {
                                AIProcess_FindSpecialIdletoPlay(aiProcess, character, 0x37, apTorch, nullptr);
                            }
                        }
                    }
                }

                TESForm* itemForm = (TESForm*)*(char**)(((char*)this) + slotOff + 0x10);
                if (itemForm && slotNodeRef->unk00) {
                    unsigned int formId = itemForm->formID;
                    const char* name = itemForm->GetFormEditorID();
                    char buf[0x400];
                    crt_sprintf_s_18990(buf, 0x400, "%s %s (%08X)", "Torch", name, formId);
                    FixedStr fs(buf);
                    ((void (*)(void*, char**))NiObjectNET_SetName)(slotNodeRef->unk00, &fs.data);
                }
            }
        }
    }
}

// sub_1402fe050  name: BipedAnim::ForEachBipedObject<SaveBipedObjectsFunctor>  // src: FO4_PDB (??$ForEachBipedObject@USaveBipedObjectsFunctor@@@BipedAnim@@QEBAXAEBUSaveBipedObjectsFunctor@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 14.7 above the next one)
void BipedAnim::ForEachBipedObject(void* handle__p) {
    SKD_FN(1402fe050);
    Struct_1402fe050_handle* handle /* src: GUESS (low) */ = (Struct_1402fe050_handle*)handle__p;
    char* entry = (char*)&((clib::BIPOBJECT*)this->objects)[0].weaponManager;  // src: GUESS (low) array of 0x78-byte entries starting at +0x70
    s64 entriesLeft = 0x2A;  // 42 entries  // src: GUESS (high)
    do {
        TmpRef tmp;  // released by destructor each iteration
        tmp.p = 0;
        if (*(void**)entry) {
            IAnimationGraphManagerHolder* obj = *(IAnimationGraphManagerHolder**)entry;  // src: GUESS (medium)
            obj->GetAnimationGraphManagerImpl(&tmp.p);
        }
        IAnimationGraphManagerHolder_SaveAnimationGraphManager_530e0(handle->saveBuffer, &tmp.p, 1);
        entry += 0x78;
        --entriesLeft;
    } while (entriesLeft);
}

// sub_1402fe0f0  name: BipedAnim::CollectSlotHandles  // src: GUESS (confidence: low) (loops 42 slots at self+0x70, gets refcounted handles, passes each to an output-collector call; calle)
// sub_1402fe0f0 -- for each of the 42 slots (stride 0x78 from self+0x70), except slot 0x28 when
// n < 0x3a: ask the slot's object (virtual +0x10) for a refcounted handle, hand it to
// sub_140553230(*out, &handle), then release the handle.
void BipedAnim::CollectSlotHandles(void* out__p, unsigned n /* src: GUESS (low) */) {
    SKD_FN(1402fe0f0);
    Struct_1402fe0f0_out* out /* src: GUESS (medium) */ = (Struct_1402fe0f0_out*)out__p;
    unsigned slotIdx = 0;  // src: GUESS (high) loop counter over 42 slots
    void** slot = &((clib::BIPOBJECT*)this->objects)[0].weaponManager;  // src: GUESS (medium) current slot entry
    do {
        if (slotIdx != 0x28 || n >= 0x3a) {  // slot 0x28 is skipped unless n >= 0x3a
            RefGuard_1402fe0f0 handle;  // src: GUESS (medium) releases the refcounted handle at scope end
            handle.p = 0;
            Struct_1402fe0f0_out* slotObj = (Struct_1402fe0f0_out*)*slot;  // src: GUESS (medium) object owning the slot
            if (slotObj) ((void (*)(void*, RC**))((void**)slotObj->unk00)[0x10 / 8])(slotObj, &handle.p);
            IAnimationGraphManagerHolder_LoadAnimationGraphManager_53230(out->unk00, &handle.p);
        }
        ++slotIdx;
        slot += 0xf;  // 0xf pointers = 0x78-byte slot stride
    } while (slotIdx < 0x2a);
}

// sub_140217f70  name: BipedAnim::RunBiped3DDetach  // src: LE_MAP (?RunBiped3DDetach@BipedAnim@@SAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140217f70 -- tear down a reference: unregister, notify manager, notify owner
// static
void BipedAnim::RunBiped3DDetach(unsigned* id /* src: GUESS (medium) */, NiAVObject* obj /* src: GUESS (medium) */) {
    SKD_FN(140217f70);
    if (!obj) return;
    unsigned refId;  // src: GUESS (medium) copy of *id passed to the manager
    bhkWorld_RemoveObjects(obj, true, 1);
    // NiAVObject::RemoveDecals, only when the object has a parent
    if (obj->parent) obj->RemoveDecals(&refId);
    refId = *id;
    ((void (*)(ProcessLists_140217f70*, void*))ProcessLists_SuspendReferenceTempEffects)((*(ProcessLists_140217f70**)&ProcessLists_pInstance), &refId);
    (*(ShadowSceneNode**)&g_pMainShadowSceneNode)->RemoveObject((NiNode*)obj, true, 1);
    NiNode* owner = obj->parent;
    // vtable slot 0x1C0 / 8 on the owner, not in NiAVObject_vtbl
    if (owner) owner->DetachChild2(obj);
}

// sub_14021aaa0  name: BipedAnim::ClearDroppedWeapons  // src: LE_MAP (?ClearDroppedWeapons@BipedAnim@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14021aaa0 -- reset the per-slot render state of all slots: for the slot found by the lookup helper (index <= 0x20) and for each of the 8 entries at +0xf30 (stride 0x78), flag the node's object (vslot 0x98 of +0x40) and call its vslot 0x170, then restore default color/transform constants.
void BipedAnim::ClearDroppedWeapons() {
    SKD_FN(14021aaa0);
    BipedAnim* mgr /* src: GUESS (medium) -- render manager */ = (BipedAnim*)this;
    Holder_14021aaa0 h;  // src: GUESS (medium) -- holds the looked-up object
    h.p = 0;
    ((bool (*)(void*, void*))BSPointerHandleManagerInterface_GetSmartPointer)(&mgr->actorRef, &h.p);
    if (h.p) {
        int idx = ((unsigned int (*)(void*))TESObjectREFR_GetRaceShieldBipedObject)(h.p);  // src: GUESS (medium) -- slot index
        if (idx != -1 && idx <= 0x20) {
            long long off = 0x78ll * idx;  // src: GUESS (high) -- stride 0x78
            Opaque_14021aaa0_n* n = (Opaque_14021aaa0_n*)*(char**)(off + (char*)((Struct_14021aaa0_mgr_2*)mgr)->partClone);  // src: GUESS (medium) -- slot node
            if (n) {
                resetNode((char*)n);
                resetDefaults(*(char**)(off + (char*)((Struct_14021aaa0_mgr_2*)mgr)->partClone));
            }
        }
    }
    char** e = (char**)&mgr->objects[32].partClone;  // src: GUESS (medium) -- entry cursor
    s64 cnt = 8;  // src: GUESS (high) -- 8 entries
    do {
        if (*e) {
            resetNode(*e);
            resetDefaults(*e);
        }
        e += 0xf;
        --cnt;
    } while (cnt);
}

// sub_14021b6f0  name: BipedAnim::GetTorchObject  // src: LE_MAP (?GetTorchObject@BipedAnim@@QBEX_NAAV?$NiPointer@VNiAVObject@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14021b6f0 -- look up a handle and fetch its payload ref into *out
void BipedAnim::GetTorchObject(bool useLookup /* src: GUESS (medium) */, void* out__p) {
    SKD_FN(14021b6f0);
    BipedAnim* self /* src: GUESS (medium) */ = this;
    NP* out /* src: GUESS (medium) */ = (NP*)out__p;
    Hdl handle;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&self->actorRef, (void**)&handle.p);
    if (!handle.p) {
        out->assign(0);
        return;
    }
    int slot;  // src: GUESS (medium)
    if (useLookup) {
        slot = ((int (*)(void* h))TESObjectREFR_GetRaceShieldBipedObject)(handle.p);
        if (slot == -1) {
            out->assign(0);
            return;
        }
    } else
        slot = 0x20;
    long long slotOff = 0x78LL * slot;  // src: GUESS (low)
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + slotOff + 0x10);  // src: GUESS (low)
    Ref* payloadRef = 0;  // src: GUESS (medium)
    {
        bool hasPayload = entry && entry[0x1a] == 0x1f;  // src: GUESS (low)
        if (hasPayload) payloadRef = *(Ref**)((unsigned char*)self + slotOff + 0x30);
        NP tmp = hasPayload ? NP(payloadRef) : NP();  // src: GUESS (low)
        out->assign(tmp.p);
    }
}

// sub_14021b880  name: BipedAnim::QHasTorchObject  // src: LE_MAP (?QHasTorchObject@BipedAnim@@QBE_N_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 6.2)
// Looks up the entry at this+0x2770 (optionally via sub_1402e5ba0), tests its type byte 0x1f and a field, then releases the ref-counted handle.
bool BipedAnim::QHasTorchObject(char resolveIndex /* src: GUESS (low) */) {
    SKD_FN(14021b880);
    BipedAnim* self /* src: GUESS (high) */ = this;
    RefGuard_14021b880 guard;  // src: GUESS (medium) releases the handle on scope exit
    char* out = 0;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(&self->actorRef, &out);
    guard.p = out;
    bool result = false;  // src: GUESS (medium)
    char* entry = out;  // src: GUESS (medium)
    if (entry) {
        unsigned int index;  // src: GUESS (low)
        if (!resolveIndex) {
            index = 0x20;
        } else {
            index = ((unsigned int (*)(void* a))TESObjectREFR_GetRaceShieldBipedObject)(entry);
        }
        if (index != 0xFFFFFFFF) {
            long long offset = 0x78LL * (int)index;  // src: GUESS (low) record stride 0x78
            char* record = ((Struct_14021b880_self_b*)((char*)self + offset))->item;  // src: GUESS (low)
            result = record && ((Struct_14021b880_record*)record)->formType == 0x1F && ((Struct_14021b880_self_b*)((char*)self + offset))->partNode != 0;
        }
    }
    return result;
}

// sub_14021bde0  name: BipedAnim::CloneHelmet  // src: LE_MAP (?CloneHelmet@BipedAnim@@QAEPAVNiNode@@PAVBSFaceGenModel@@PAV2@W4BIPED_OBJECT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 5.2)
// Allocates/initializes a 0x78-byte-indexed record, looks up a node via vtable and writes default fields, then invokes a follow-up hook.
NiAVObject* BipedAnim::CloneHelmet(void* data__p, BSFadeNode* ref /* src: GUESS (medium) */, int slotIndex /* src: GUESS (high) */) {
    SKD_FN(14021bde0);
    char* slotBase /* src: GUESS (low) */ = (char*)this;
    Opaque_14021bde0_data* data /* src: GUESS (low) */ = (Opaque_14021bde0_data*)data__p;
    long long slotOffset = (long long)slotIndex * 0x78;  // src: GUESS (high) byte offset of the slot record
    if (*(void**)(slotBase + slotOffset + 0x30) || !data || !ref)
        return nullptr;
    GuardA A;
    GuardB B;
    Opaque_14021bde0_outTemp* outTemp;  // src: GUESS (low) out-parameter for sub_140edc920
    *(long long*)((Struct_14021bde0_d*)A.d)->capacity = 0;
    ((Struct_14021bde0_d*)A.d)->good = 0;
    ((Struct_14021bde0_d*)A.d)->sentinel = g_TESBoundObject_Clone3D_77e20_data_2;
    ((Struct_14021bde0_d*)A.d)->entries = 0;
    *(long long*)((Struct_14021bde0_d_2*)B.d)->capacity = 0;
    ((Struct_14021bde0_d_2*)B.d)->good = 0;
    ((Struct_14021bde0_d_2*)B.d)->sentinel = g_TESBoundObject_Clone3D_77e20_data;
    ((Struct_14021bde0_d_2*)B.d)->entries = 0;
    ((Struct_14021bde0_d_2*)B.d)->copyType = g_TES_ctor_int_3;
    ((Struct_14021bde0_d_2*)B.d)->appendChar = g_TESBoundObject_Clone3D_77e20_flag;
    ((Struct_14021bde0_d_2*)B.d)->scaleZ = 0x3f800000;
    ((Struct_14021bde0_d_2*)B.d)->scaleY = 0x3f800000;
    ((Struct_14021bde0_d_2*)B.d)->scaleX = 0x3f800000;
    ((Struct_14021bde0_d_2*)B.d)->unk68 = 0;
    NiAVObject* node;  // src: GUESS (medium) node taken from ref; used with raw byte offsets
    if (BSUtilities_HasMorpherController(ref) || (node = (NiAVObject*)NiObject_Clone_dc920(ref, (NiCloningProcess*)&outTemp)) == 0)
        return nullptr;
    Struct_14021bde0_child* child = (Struct_14021bde0_child*)node->GetRTTI();  // src: GUESS (low)
    if (child) {
        while (child != (void*)BSFadeNode_ms_RTTI) {
            child = child->next;
            if (!child)
                goto L11;
        }
        BSFadeNode_SetLODMultType(node, (char*)7);
    }
L11:
    node->local.translate.x = NiPoint3_ZERO;
    node->local.translate.y = g_HighProcessData_ctor_float;
    node->local.translate.z = g_HighProcessData_ctor_float_2;
    _mm_storeu_si128((__m128i*)&node->local, _mm_loadu_si128((const __m128i*)NiMatrix3_IDENTITY));
    _mm_storeu_si128((__m128i*)&node->local.rotate.entry[1][1], _mm_loadu_si128((const __m128i*)g_Sun_Update_float));  // src: GUESS (confidence: medium) (read off the code: member NiAVObject)
    *(int*)&node->local.rotate.entry[2][2] = g_Sun_Update_float_2;
    node->local.scale = 1.0f;
    void* hookOwner = *(void**)(slotBase + slotOffset + 0x20);  // src: GUESS (low) object whose vtbl slot 0x30 yields the hook target
    if (hookOwner) {
        TESModelTextureSwap* hookTarget = (TESModelTextureSwap*)((*(void* (**)(void*))(*(char**)hookOwner + 0x30))(hookOwner));  // src: GUESS (low)
        if (hookTarget)
            TESModelTextureSwap_SwapTextures(hookTarget, (NiNode*)node);
    }
    return node;
}

// sub_14021bfa0  name: BipedAnim::AttachHelmet  // src: LE_MAP (?AttachHelmet@BipedAnim@@QAEXPAVBSFaceGenModel@@PAVNiNode@@W4BIPED_OBJECT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 5.7)
// sub_14021bfa0 — attaches and names a 3D node slot on an actor/biped entry
void BipedAnim::AttachHelmet(char* extra /* src: GUESS (low) */, NiNode* slotNode /* src: GUESS (low) */, int slotIndex /* src: GUESS (medium) */) {
    SKD_FN(14021bfa0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    ptrdiff_t idx = slotIndex;
    RefHandleGuard_14021bfa0 refGuard;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(self + 0x2770, &refGuard.p);
    SelfPtr selfGuard(self);

    if (extra && slotNode) {
        char* ref = refGuard.p;  // src: GUESS (medium)
        if (ref) {
            SelfPtr subSelf(self);
            ref = refGuard.p;
            char* player = g_pPlayer;  // src: GUESS (medium) (copy of player global)
            if (ref == player) {
                ((unsigned char (*)(PlayerCharacter* a, void* b))PlayerCharacter_Is1stPersonBiped)((PlayerCharacter*)player, &subSelf.p);
                player = g_pPlayer;
            }
            bool flag = false;  // src: GUESS (low)
            if (ref == player) {
                flag = ((unsigned char (*)(PlayerCharacter* a, void* b))PlayerCharacter_Is1stPersonBiped)((PlayerCharacter*)player, &subSelf.p) != 0;
            }
            NiNode* node = BipedAnim_ApplySkinnedObjects((BipedAnim*)self, slotNode, idx, flag, 0, extra);  // src: GUESS (medium)
            if (!node) {
                node = slotNode;
                BipedAnim_AttachEquipmentNode(((BipedAnim*)self)->root, slotNode, 0, &subSelf.p, idx);  // src: GUESS (confidence: medium) (read off the code: member BipedAnim)
            }
            BSStringLocal str;
            ptrdiff_t off = idx * 0x78;
            Struct_14021bfa0_form* form = (Struct_14021bfa0_form*)*(char**)(self + off + 0x10);  // src: GUESS (medium)
            int formId = form->formId;  // src: GUESS (high) (printed as %08X)
            const char* name = (*(const char* (**)(char*))(*(void***)form + 0x32))((char*)form);  // src: GUESS (medium)
            FormatString_27190(&str, "%s (%08X)", name, formId);
            const char* cstr = str_141b58020;  // src: GUESS (medium) (fallback label)
            char* buf = str.data;  // src: GUESS (medium)
            if (buf)
                cstr = buf;
            {
                FixedStrTemp fs(cstr);
                ((void* (*)(void* a, void* b))NiObjectNET_SetName)(node, &fs.data);
            }
            BipedAnim_AddAddonNodes(slotNode, slotNode, idx, ref, &subSelf.p);
            if (!*(char*)(self + off + 0x78) &&
                node->AsNode() &&
                !node->parent) {
                NiNode* manager = ((BipedAnim*)self)->root;  // src: GUESS (low)
                manager->AttachChild(node, true);
            }
            ((void* (*)(void* self, NiAVObject* p))NiPointer_NiAVObject_assign)(self + 0x30 + off, node);
        }
    }
}

// sub_14021c210  name: BipedAnim::AttachToSkeleton  // src: LE_MAP (?AttachToSkeleton@BipedAnim@@SAXPAVNiNode@@PAVNiAVObject@@0_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14021c210 -- attach skinned geometry (and recursively a subtree) to the skeleton `self`: re-bind every
// bone of the geometry's skin data (+0x130 -> bones +0x28 / bone transforms +0x30) by name (sub_140ef4930;
// a hit on a bone-array slot uses that slot's world transform, a miss binds to the skeleton root), hand the
// skin to `skinner` (vfn 0x1a8); then walk the node's children: recurse into skinned children and nested
// skeleton nodes, collect plain shapes (warning once about bad body-part export) and detach them (vfn 0x1c0).
// EH unwind map: scrap array base dtor sub_140ce0ca0 / dtor sub_14021e980, alloc functor dtor sub_14010fca0.
// static
void BipedAnim::AttachToSkeleton(void* self__p, void* geom__p, void** skinner /* src: GUESS (medium) skin handler */, bool checkNames /* src: GUESS (low) */) {
    SKD_FN(14021c210);
    Struct_14021c210_self* self /* src: GUESS (medium) skeleton root */ = (Struct_14021c210_self*)self__p;
    Struct_14021c210_geom* geom /* src: GUESS (medium) skinned geometry */ = (Struct_14021c210_geom*)geom__p;
    NiObjectNET* const self_ = (NiObjectNET*)self;
    if (!geom) return;
    NiNode* node = (NiNode*)(vc<char*, 0x18>(geom));  // parent node of the geometry
    if (vc<void*, 0x38>(geom)) {
        Struct_14021c210_skin* skin = geom->skin;
        if (skin) {
            unsigned n = skin->skinData->unk58;
            Opaque_14021c210_bones* bones = (Opaque_14021c210_bones*)skin->bones;
            if (n) {
                unsigned long long off = 0;
                for (u64 k = n; k; --k, off += 8) {
                    Struct_14021c210_b* b = (Struct_14021c210_b*)*(char**)((char*)bones + off);
                    if (!b) continue;
                    BoneHit hit;
                    hit.obj = 0;
                    hit.idx = -1;
                    if (BSFlattenedBoneTree_GetBoneByName(self, &b->name, &hit)) {
                        if (hit.idx < 0) {
                            *(char**)((char*)skin->bones + off) = hit.obj;
                            *(char**)((char*)skin->boneTransforms + off) = hit.obj ? hit.obj + 0x7c : 0;
                        } else {
                            char* xf = NiTransform_IDENTITY;
                            if (hit.obj) {
                                Struct_14021c210_e* e = (Struct_14021c210_e*)(((Struct_14021c210_obj*)hit.obj)->boneEntries + ((long long)hit.idx << 7));
                                Struct_14021c210_o* o = e->boneNode;
                                xf = o ? (char*)&o->worldTransform : (char*)&e->worldTransform;
                            }
                            *(char**)((char*)skin->bones + off) = 0;
                            *(char**)((char*)skin->boneTransforms + off) = xf;
                        }
                    } else {
                        *(char**)((char*)skin->bones + off) = (char*)self;
                        *(char**)((char*)skin->boneTransforms + off) = self ? (char*)&self->world : 0;
                        if (checkNames) {
                            const char* bn = *(const char**)(*(char**)((char*)bones + off) + 0x10);
                            _strnicmp((const char*)geom->name, bn, strlen(bn));
                        }
                    }
                }
            }
            if (skinner) {
                skin->skinner = skinner;
                (*(void (**)(void*, void*, unsigned int))((char*)*skinner + 0x1a8))(skinner, geom, true);
            }
        }
    }
    bool warned = false;
    if (!node) return;
    node->CompactChildren();
    unsigned short cnt = node->children.freeIdx;
    ScrapArr detached;
    {
        Functor f(&detached);
        ((void (*)(void*, void*, unsigned, unsigned))BSTArrayBase_InitialReserve)(&detached.size, &f, cnt, 8);
    }
    for (unsigned i = 0; i < node->children.freeIdx; ++i) {
        Struct_14021c210_child* child = (Struct_14021c210_child*)((char**)node->children.data)[i];
        if (!child) continue;
        Opaque_14021c210_sub* sub = (Opaque_14021c210_sub*)vc<void*, 0x18>(child);
        bool flag;
        for (Struct_14021c210_t* t = (Struct_14021c210_t*)vc<char*, 0x10>(node); t; t = t->parent) {
            if ((char*)t == BSFadeNode_ms_RTTI) {
                if (sub) {
                    flag = true;
                    goto recurse;
                }
                break;
            }
        }
        flag = checkNames;
        if (vc<void*, 0x38>(child)) {
        recurse:
            BipedAnim_AttachToSkeleton(self, (Struct_14021c210_geom*)child, skinner, flag);
            continue;
        }
        if (!warned && sub && child->childCount) {
            DebugPrint_Stripped_1fe70(
                "Body part '%s'->'%s' for skeleton '%s' was exported incorectly.\r\nHide the skeleton before you export "
                "body parts.",
                *(void**)((char*)node->parent + 0x10), (void*)node->name.data, (void*)self_->name.data);
            warned = true;
        }
        unsigned idx;
        {
            Functor f(&detached);
            idx = ((unsigned (*)(void*, void*, unsigned, unsigned))BSTArrayBase_AddUninitialized)(&detached.size, &f, detached.cap, 8);
        }
        if (idx != 0xffffffff) {
            detached.data[idx] = (Obj_14021c210*)child;
            _InterlockedIncrement(&((Obj_14021c210*)child)->rc);
        }
        node->DetachChild2((NiAVObject*)child);  // vfn 0x1c0 = slot /* 038 */
    }
    node->CompactChildren();
}

// sub_14021cba0  name: BipedAnim::GetLightingProperty  // src: FO4_PDB (?GetLightingProperty@BipedAnim@@SAPEAVBSLightingShaderProperty@@PEAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.6 above the next one)
// Returns a1->[0x128] if a1 passes its +0x38 check and that object's +0x10 vcall returns &DAT_1433d49d8; else null.
// static
void* BipedAnim::GetLightingProperty(void* obj__p) {
    SKD_FN(14021cba0);
    Struct_14021cba0_obj* obj /* src: GUESS (low) */ = (Struct_14021cba0_obj*)obj__p;
    void* child;  // src: GUESS (low) object stored at +0x128
    if (!obj) return 0;
    if (!(*(void* (**)(void*))(obj->vtbl)->unk38)(obj)) return 0;
    child = obj->lightingProperty;
    if (!child) return 0;
    if ((*(void* (**)(void*))(*(char**)child + 0x10))(child) != (void*)BSLightingShaderProperty_ms_RTTI) return 0;
    return child;  // src: GUESS (low)
}

// sub_14021cc10  name: BipedAnim::GetSkinBipedObject  // src: FO4_PDB (?GetSkinBipedObject@BipedAnim@@SAPEAVBSLightingShaderProperty@@PEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 4.8)
// Returns this->+0x128 if it passes a vtable[0x10] identity check and its flags at +0x38 have 0x400 or 0x200000 set; else null.
// static
void* BipedAnim::GetSkinBipedObject(void* self__p) {
    SKD_FN(14021cc10);
    Struct_14021cc10_self* self /* src: GUESS (medium) */ = (Struct_14021cc10_self*)self__p;
    Struct_14021cc10_child* child;  // src: GUESS (medium)
    if (!self)
        return 0;
    // vtable slot 0x38/8 is a predicate on self; bail out when it is false
    if (!(*(long long (**)(void*))(self->vtbl)->unk38)(self))
        return 0;
    child = (Struct_14021cc10_child*)self->shaderProperty;
    if (child) {
        // accept the child only if its vtable[0x10] returns the expected marker
        if ((char*)(*(void* (**)(void*))(child->vtbl)->unk10)(child) != BSLightingShaderProperty_ms_RTTI)
            child = 0;
    }
    if (!child)
        return 0;
    {
        long long flags = child->flags;  // src: GUESS (high)
        if ((flags & 0x400) != 0 || (flags & 0x200000) != 0)
            return child;  // src: GUESS (low)
    }
    return 0;
}

// sub_14021da00  name: BipedAnim::HideShowBufferedSkin  // src: LE_MAP (?HideShowBufferedSkin@BipedAnim@@IAEXPAVNiAVObject@@W4BIPED_OBJECT@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 7.9)
// sub_14021da00: recursive visitor. Leaves (no children via vtbl[3]) that have a
// configured owner (+0x130 -> +0x18 set, and vtbl[9] reports true) are handed to
// sub_14021dae0 after resolving the key with sub_1402163f0(&DAT_14331d760).
// Interior nodes recurse over their children with the same arguments.
void BipedAnim::HideShowBufferedSkin(long long* nodeArg /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */) {
    SKD_FN(14021da00);
    Struct_14021da00_node* node = (Struct_14021da00_node*)nodeArg;
    if (node == 0)
        return;

    // Ask the node for its child container; zero means leaf.
    NiNode* childInfo = (NiNode*)(long long)((NiObject*)node)->AsNode();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    if (childInfo == 0) {
        childInfo = (NiNode*)(long long)((NiObject*)node)->AsTriShape();  // class: RECORDED (receiver seen in the original game)
        if (childInfo != 0 && node->skinInstance != 0 && ((Struct_14021da00_unk130*)node->skinInstance)->unk18 != 0) {
            BSDismemberSkinInstance* key = NiDynamicCast(BSDismemberSkinInstance_ms_RTTI, (char*)node->skinInstance);  // src: GUESS (medium)
            BipedAnim_HideShowSkinParts(this, 0, key, flags, mode);
        }
    } else {
        unsigned long long index = 0;  // src: GUESS (high)
        if (childInfo->children.freeIdx != 0) {
            do {
                BipedAnim_HideShowBufferedSkin(this, ((long long**)childInfo->children.data)[index],
                              flags, mode);
                index = (unsigned int)(index + 1);
            } while (index < childInfo->children.freeIdx);
        }
    }
}

// sub_14021dae0  name: BipedAnim::HideShowSkinParts  // src: LE_MAP (?HideShowSkinParts@BipedAnim@@IAEXPAVNiTriBasedGeom@@PAVBSDismemberSkinInstance@@W4BIPED_OBJECT@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 11.8)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14021dae0: refresh the enable flags of the slot list a3 (count u32 +0x88, 4-byte entries at +0x90 {flag byte,
// pad, code u16}, OR of all flags kept at +0x98). For each entry the code is rebased out of the 0x82.. / 0xe6.. ranges;
// codes in [0x1e,0x3d] enable when they equal a4 + 0x1e, or when the slot's object name (vcall +0x20 of the objects in
// the a1 slot table, stride 0x78, base a1 - 0xdf0 + 0x78*code) matches slot a4's name case-insensitively; with a5 set
// and a per-actor mask at (+0x158 of the handle target's +0x40)+0x60 the bit must also be allowed. Entries with
// code >= 0x64 are forced off when sub_1402ef760(handle target, 1). Afterwards, if the actor's +0x130 equals a4, every
// other slot sharing slot a4's key (+0x18 field of the 0x78-stride table) has its node list refreshed via
// sub_14021df20. Handles are looked up with sub_14017ebe0 (ref-counted, released with the masked 0x3ff count).
void BipedAnim::HideShowSkinParts(BSTriShape* ctx /* src: GUESS (low) unused */, BSDismemberSkinInstance* skin /* src: GUESS (medium) */, int slot /* src: GUESS (medium) target slot index */, char useMask /* src: GUESS (medium) */) {
    SKD_FN(14021dae0);
    if (!skin)
        return;
    long long slotIndex /* src: GUESS (medium) */ = slot;
    unsigned long long count = *(unsigned*)&skin->numPartitions;
    DismemberPartitionEntry* base = (DismemberPartitionEntry*)skin->partitions;
    TESObjectREFR* handleOut /* src: GUESS (medium) */ = 0;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&((Struct_14021dae0_slots*)this)->actorRef, (char**)&handleOut);
    TESObjectREFR* actorRef /* src: GUESS (medium) */ = handleOut;
    TESRace* actorMask /* src: GUESS (low) */ = 0;
    if (actorRef)
        actorMask = (TESRace*)((TESNPC*)actorRef->data.objectReference)->race;
    if ((unsigned)count) {
        unsigned short* e = (unsigned short*)base->bodyPart;
        u64 left = count;
        do {
            bool on = false;
            unsigned short code = *e;
            unsigned short slotCode /* src: GUESS (low) */ = code;
            if ((unsigned short)(code - 0x82) > 0x1f) {
                if ((unsigned short)(code - 0xe6) <= 0x1f)
                    slotCode = code - 0xc8;
            } else {
                slotCode = code - 0x64;
            }
            if ((unsigned short)(slotCode - 0x1e) <= 0x1f) {
                if (useMask && actorMask && !BGSBipedObjectForm_FillsBipedSlot((char*)&static_cast<BGSBipedObjectForm&>(*actorMask), (unsigned)slotCode - 0x1e)) {
                    on = false;
                } else if (slotCode == (unsigned short)((unsigned)slotIndex + 0x1e)) {
                    on = true;
                } else {
                    long long off = (unsigned long long)slotCode * 0x78;
                    Struct_14021dae0_node* codeNode = (Struct_14021dae0_node*)((Struct_14021dae0_this*)((char*)((Struct_14021dae0_slots*)this) + off))[-1].armorAddon;
                    Struct_14021dae0_node* slotNode = (Struct_14021dae0_node*)(codeNode ? ((Struct_14021dae0_slots_el*)((Struct_14021dae0_slots*)this))[slotIndex].armorAddon : 0);
                    if (codeNode && slotNode) {
                        const char* slotModelName = ((TESModel*)slotNode)->GetModel();
                        const char* codeModelName = ((TESModel*)codeNode)->GetModel();
                        on = _stricmp(codeModelName, slotModelName) == 0;
                    }
                }
            }
            if (code >= 0x64 && actorRef && Actor_IsLimbGone((char*)actorRef, 1))
                on = false;
            *(char*)&skin->visiblePartitions = 0;
            unsigned i = 0;
            if (skin->numPartitions) {
                char* arr = (char*)skin->partitions;
                do {
                    unsigned long long o = 4ULL * i;
                    if (((Struct_14021dae0_arr*)((char*)arr + o))->bodyPart == code) {
                        *(char*)(arr + o) = on;
                        arr = (char*)skin->partitions;
                    }
                    *(char*)&skin->visiblePartitions |= *(char*)(arr + o);
                    ++i;
                } while (i < skin->numPartitions);
            }
            e += 2;
            --left;
        } while (left);
    }
    if (actorMask && (int)actorMask->data.hairObject == (int)slotIndex) {
        int i = 0;
        char* key = (char*)&((Struct_14021dae0_slots*)this)->slotItems;
        do {
            if (i != (int)slotIndex && *(long long*)key == ((Struct_14021dae0_slots_el*)((Struct_14021dae0_slots*)this))[slotIndex].item) {
                Struct_14021dae0_handle2* handle2 /* src: GUESS (low) */ = 0;
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&((Struct_14021dae0_slots*)this)->actorRef, (char**)&handle2);
                Struct_14021dae0_handle2* lockedHandle /* src: GUESS (low) */ = handle2;
                if (handle2) {
                    char* targetObj /* src: GUESS (low) */ = (char*)handle2->targetObj;
                    if (targetObj) {
                        if (((TESNPC*)targetObj)->formType == 0x2b) {
                            Struct_14021dae0_node* node = 0;
                            sub_1403c3ec0((long long)targetObj, (long long**)&node);
                            BipedAnim_HideHeadTri(((Struct_14021dae0_slots*)this), (char*)node, i);
                            if (node) {
                                if (_InterlockedExchangeAdd((volatile long*)&node->refCount, -1) == 1)
                                    ((NiRefObject*)node)->DeleteThis();  // class: GUESS (confidence: medium) (read, not recorded)
                            }
                        }
                    }
                }
                if (lockedHandle)
                    releaseHandle((TESObjectREFR*)lockedHandle);
            }
            ++i;
            key += 0x78;
        } while (i < 0x20);
    }
    if (actorRef)
        releaseHandle(actorRef);
}

// sub_14021df20  name: BipedAnim::HideHeadTri  // src: LE_MAP (?HideHeadTri@BipedAnim@@IAEXPAVNiAVObject@@W4BIPED_OBJECT@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 3.4 above the next one)
// Hides the parts of a body that lie under a piece of armor: in every skinned mesh below `object`, the partitions that
// belong to the biped slot are switched off.
void BipedAnim::HideHeadTri(NiAVObject* object, unsigned int slot) {
    SKD_FN(14021df20);
    if (!object)
        return;
    if (NiNode* node = object->AsNode()) {
        for (unsigned int i = 0; i < node->children.freeIdx; ++i)
            BipedAnim_HideHeadTri(this, node->children.data[i], slot);
        return;
    }
    if (!object->AsTriShape())
        return;
    NiSkinInstance* skin = ((BSGeometry*)object)->skinInstance;
    if (!skin || !skin->skinPartition)
        return;
    BSDismemberSkinInstance* dismemberSkin = ((BSDismemberSkinInstance * (*)(void* type, void* object)) NiDynamicCast)(BSDismemberSkinInstance_ms_RTTI, skin);
    if (!dismemberSkin)
        return;
    const BodyPartition* partitions = (const BodyPartition*)dismemberSkin->partitions;
    const unsigned int count = dismemberSkin->numPartitions;
    for (unsigned int i = 0; i < count; ++i) {
        const unsigned short bodyPart = partitions[i].bodyPart;
        if (BipedNumber(bodyPart) == slot + kFirstSlot)
            BSDismemberSkinInstance_UpdateDismemberPartion(dismemberSkin, bodyPart, false);
    }
}

// sub_14021e080  name: BipedAnim::CreateAnimationGraphManagerHolder  // src: LE_MAP (?CreateAnimationGraphManagerHolder@BipedAnim@@AAE_NW4BIPED_OBJECT@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14021e080: something worn or held (a weapon, a tail) that moves on its own gets its animation graph: made when there is none yet, then connected with
// the thing's model, or with the whole skeleton if the model says so. True if that has worked.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char BipedAnim::CreateAnimationGraphManagerHolder(int index /* src: GUESS (high) */, TESForm* wearer /* src: GUESS (medium) */) {
    SKD_FN(14021e080);
    Struct_14021e080_base* bipedAnimation /* src: GUESS (high) */ = (Struct_14021e080_base*)this;
    MemoryTag tag(0x3A);
    Biped* const biped = (Biped*)bipedAnimation;
    Part& part = biped->parts[index];
    Text name;
    const bool isNew = !part.graphManager && MakeGraph(biped, index, wearer, &name);
    if (!part.graphManager || !part.clone) return isNew;
    return Connect(biped, part, isNew);
}

// sub_14021e4d0  name: BipedAnim::RetrieveProjectForBipedSlot  // src: LE_MAP (?RetrieveProjectForBipedSlot@BipedAnim@@AAE_NW4BIPED_OBJECT@@AAVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14021e4d0 -- resolve the handler object for slot idx (direct, or via owner lookup) and dispatch
unsigned char BipedAnim::RetrieveProjectForBipedSlot(int index /* src: GUESS (medium) */, void* ctx__p, void* extra__p) {
    SKD_FN(14021e4d0);
    char* entries /* src: GUESS (medium) */ = (char*)this;
    Opaque_14021e4d0_ctx* ctx /* src: GUESS (low) */ = (Opaque_14021e4d0_ctx*)ctx__p;
    Opaque_14021a280_junk* extra /* src: GUESS (low) */ = (Opaque_14021a280_junk*)extra__p;
    Struct_14021e4d0_entry* entry = (Struct_14021e4d0_entry*)&((Struct_1401944d0_unk00_el*)entries)[(long long)index];  // src: GUESS (medium) stride 0x78 per entry
    unsigned char result = 0;  // src: GUESS (medium)
    TESForm* header = (TESForm*)entry->header;  // src: GUESS (medium)
    if (!header) return 0;
    if (header->formType == 0x66) return 0;
    RelPtr handler((char*)entry->partClone);  // src: GUESS (medium)
    Opaque_14021e4d0_target* target = 0;  // src: GUESS (medium)
    if (!handler.o) {
        Struct_14021e4d0_owner* owner = entry->model;  // src: GUESS (medium)
        if (!owner) return result;
        {
            Tmp tmp;  // src: GUESS (medium)
            tmp.o = 0;
            Opaque_14021e4d0_key* key = (Opaque_14021e4d0_key*)(void*)((TESModel*)owner)->GetModel();  // src: GUESS (low)
            // ResourceCache::FindMeshEntry (sub_140fc93d0)
            if (BSModelDB_GetCached((const char*)key, &tmp.o)) {
                Struct_14021e4d0_inner* inner = (tmp.o)->unk28;  // src: GUESS (low)
                if (inner) {
                    _InterlockedIncrement((volatile long*)&inner->refCount);
                    handler.o = (char*)inner;
                }
            }
        }
        if (!handler.o) return result;
    }
    Struct_14021e4d0_owner* owner2 = entry->model;  // src: GUESS (medium)
    if (owner2 && index == 0x26) target = (Opaque_14021e4d0_target*)(void*)((TESModel*)owner2)->GetModel();
    // TryGetGraphProjectPath (sub_140549600) dispatches the resolved handler
    result = AnimationSystemUtils_RetrieveBehaviorGraphDataFrom3D(handler.o, target, ctx, extra);
    return result;
}
