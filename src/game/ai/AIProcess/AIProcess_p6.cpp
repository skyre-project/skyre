// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with AIProcess.cpp.
#include "types/MagicItem.h"
#include "types/IAIWorldLocation.h"
#include "ai_world_location.h"
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include <float.h>
#include "types/PlayerCharacter.h"
#include "types/Struct_140818d00.h"
#include "types/TESPackage.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/PackageProcedureNodeState.h"
#include "types/NiNode.h"
#include "types/Struct_1406f5f90.h"
#include "types/HighProcessData.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "skd_ints.h"
#include "types/TESRace.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "types/MiddleHighProcessData.h"
#include "types/BGSAttackData.h"
#include "types/Struct_1406f72c0.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/BGSLoadFormBuffer.h"
#include "types/Struct_1401944d0.h"
#include "types/TESBoundObject.h"
#include "types/Struct_1406374d0.h"
#include "types/TESObjectWEAP.h"
#include "types/BSAnimationGraphManager.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/TESAmmo.h"
#include <stdint.h>
#include "types/IAnimationSetCallbackFunctor.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESTopicInfo.h"
#include "field_ref_guard_lock_release.h"
#include "types/LevSpellEntryNode.h"
#include "types/Struct_140272cb0.h"
#include "types/Struct_1406d6520.h"
#include "types/MemoryManager.h"
#include "types/TESLevSpell.h"
#include "types/NiRefObject.h"
#include "types/Struct_14071cc20.h"
#include "types/GuardActorPackageData.h"
#include "types/DetectionState.h"
#include "types/ActorPackageData.h"
#include "types/PackageLocation.h"
#include "types/TESObjectCELL.h"
#include "types/PathingRequestFlyLand.h"
#include "types/TESWorldSpace.h"
#include <stddef.h>
#include <string.h>
#include <new>
#include "ni_math.h"
#include "ref_handle.h"
#include "types/InventoryEntryData.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_kind_kind: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_kind_kind {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_TESNPC_faceNPC: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TESNPC_faceNPC {
    unsigned char _pad_0[0xA8];
    char* unkA8;  // A8
};
}

namespace {
// Struct_1406fec80_holder2_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406fec80_holder2_b {
    unsigned char _pad_0[0x158];
    signed char headTracked;  // 158  src: GUESS (medium)
};
}
namespace {
// Struct_1406f5520_playerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f5520_playerRef {
    unsigned char _pad_0[0xB18];
    long long unkB18;  // B18
    unsigned char _pad_B20[0xC8];
    unsigned char unkBE8;  // BE8
    unsigned char _pad_BE9[0x7];
};
static_assert(sizeof(Struct_1406f5520_playerRef) == 0xBF0, "Struct_1406f5520_playerRef layout");
}
struct PlayerCharacter;
extern "C" TESPackage* AIProcess_GetRunOncePackage(long long);  // 140721f50
extern "C" int Actor_GetActorAggression(long long a);  // 14069d160
extern "C" char Actor_IsAlarmed(long long a);  // 140681d60
extern "C" char Actor_IsPlayerResistingArrest(TESObjectREFR* a);  // 140684450
extern "C" unsigned long long sub_1406ece00(unsigned long long, long long, long long, long long);
extern "C" unsigned long long AIProcess_EnterCombat_MiddleHigh(AIProcess* a, Actor* b, TESObjectREFR* c, long long d);  // 14072eb90
extern "C" void Actor_InitiateAlarm(Actor* a, long long b, int c, int d, long long e);  // 14068fb70
extern "C" char TESAIForm_TestAiDataBit20(long long a);  // 1401dede0
extern "C" void Actor_SetAngryAtPlayer(Actor* a, int b);  // 1406864b0
extern "C" void AIProcess_ProcessRemoveWorn(long long a, long long b, int c);  // 1407202f0
extern "C" char CombatGroup_IsTarget_18d00(long long a, void* b);  // 140818d00
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1431df300[];
extern "C" char DAT_143230774[];
extern "C" char DAT_1420a0538[];
extern "C" long long TESNPC_ComputeEnterCombatOverrideInteruptPackage(long long p, long long*);  // 1403bea80
extern "C" void Actor_AddUniqueToFormArray(long long a, unsigned long long b);  // 1407baad0
extern "C" void AIProcess_InitiateCombatInterruptOverridePackage_MiddleHigh(AIProcess* a, long long* b, long long c, TESObjectREFR* d);  // 140732c80
extern "C" unsigned short ActorState_DoGetMoveMode(long long);  // 1406e14f0
extern "C" unsigned short ActorState_GetMoveModeForMaxSpeed(long long, unsigned char);  // 1406e1410
extern "C" PackageProcedureNodeState* AIProcess_GetActorPackage(AIProcess*);  // 1407220d0
namespace {
// Struct_1406f5e80_high: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f5e80_high {
    unsigned char _pad_0[0x2AC];
    float procedureEvalTimer;  // 2AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f5e80_high) == 0x2B0, "Struct_1406f5e80_high layout");
}
extern "C" NiNode* TESObjectREFR_Get3D2(char* ref);  // 1402ebce0
extern "C" unsigned char bhkWorld_IsActive(NiNode* a, bool b, unsigned int c);  // 14104ce70
extern "C" float Calendar_GetHour(void* a);  // 140645fe0
extern "C" float Calendar_GetTimeScale(char* a);  // 140646160
extern "C" void Actor_DoDeathStuff(long long* self);  // 1406a1170
extern "C" void TESForm_SetHavokDeath(long long* p, bool b);  // 1401e5f50
extern "C" void ExtraDataList_SetRagDollData(char* list, void* src);  // 140161fb0
extern "C" void* DAT_1421a05d0;
extern "C" char DAT_1432441a0[];
extern "C" void BSResource_EntryRelease(void*);  // 140246fe0
extern "C" void BSFixedString_ctor_b1040(void* tmp, void* src);  // 140eb1040
extern "C" bool IAnimationGraphManagerHolder_SetGraphVariable(void* list, void* tmp, float f);  // 1405535a0
extern "C" void BSFixedString_Release(void* tmp);  // 140eb1100
extern "C" float DAT_143275608;
namespace {
struct Tmp8 {
    long long v;
    __forceinline Tmp8(void* src) { BSFixedString_ctor_b1040(this, src); }
    __forceinline ~Tmp8() { BSFixedString_Release(this); }
};
}
extern "C" void Actor_OffsetLocationByWaterLevel(TESObjectREFR* a, float* b);  // 140672670
namespace {
// Struct_1406f70a0_pkg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f70a0_pkg {
    unsigned char _pad_0[0xE0];
    unsigned int targetHandle;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406f70a0_pkg) == 0xE4, "Struct_1406f70a0_pkg layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool Actor_IsinDialogue(Actor* self);  // 1406a15e0
extern "C" bool BSSoundHandle_IsValid(int* self);  // 140cc9730
namespace {
// Struct_1406f72c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f72c0_self {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
    unsigned char _pad_18[0x38];
    char* unk50;  // 50
    unsigned char _pad_58[0x48];
    char* unkA0;  // A0
    unsigned char _pad_A8[0x8];
    unsigned int unkB0;  // B0
    unsigned char _pad_B4[0x3C];
    char* unkF0;                        // F0
    char* unkF8;                        // F8
    char* unk100;                       // 100
    unsigned char _pad_108[0x18];
    char* unk120;                       // 120
    char* unk128;                       // 128
};
static_assert(sizeof(Struct_1406f72c0_self) == 0x130, "Struct_1406f72c0_self layout");
}
namespace {
// Struct_1406f72c0_MID: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f72c0_MID {
    unsigned char _pad_0[0x88];
    char* unk88;  // 88
    unsigned char _pad_90[0x5C];
    unsigned int unkEC;  // EC
    unsigned char _pad_F0[0x98];
    char* unk188;  // 188
    unsigned char _pad_190[0x10];
    char* unk1A0;  // 1A0
    unsigned char _pad_1A8[0x10];
    char* unk1B8;  // 1B8
    unsigned char _pad_1C0[0x8];
    unsigned int unk1C8;  // 1C8
    unsigned char _pad_1CC[0x24];
    char* unk1F0;                       // 1F0
    unsigned short unk1F8;              // 1F8
    unsigned char _pad_1FA[0xE];
    unsigned int unk208;  // 208
    unsigned char _pad_20C[0x4];
    char* unk210;                       // 210
    unsigned int unk218;                // 218
    unsigned char _pad_21C[0xC];
    char* unk228;                       // 228
    char* unk230;                       // 230
    unsigned char _pad_238[0x8];
    char* unk240;  // 240
    unsigned char _pad_248[0x20];
    char* unk268;  // 268
    unsigned char _pad_270[0x10];
    char* unk280;  // 280
};
static_assert(sizeof(Struct_1406f72c0_MID) == 0x288, "Struct_1406f72c0_MID layout");
}
namespace {
// Struct_1406f72c0_HIGH: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f72c0_HIGH {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
    unsigned char _pad_10[0xC8];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x5C];
    char* unk138;  // 138
    unsigned char _pad_140[0x38];
    unsigned int unk178;                // 178
    unsigned int unk17C;                // 17C
    unsigned char _pad_180[0x88];
    void* unk208;  // 208
    unsigned char _pad_210[0x10];
    char* unk220;  // 220
    unsigned char _pad_228[0x18];
    char* unk240;  // 240
    unsigned char _pad_248[0x10];
    char* unk258;  // 258
    unsigned char _pad_260[0x10];
    char* unk270;  // 270
    unsigned char _pad_278[0x7C];
    unsigned int unk2F4;  // 2F4
    unsigned char _pad_2F8[0x50];
    char* unk348;                       // 348
    unsigned int unk350;                // 350
    unsigned char _pad_354[0x4];
    char* unk358;                       // 358
    char* unk360;                       // 360
    unsigned char _pad_368[0x4];
    unsigned int unk36C;  // 36C
    unsigned char _pad_370[0x48];
    char* unk3B8;  // 3B8
    unsigned char _pad_3C0[0x18];
    char* unk3D8;  // 3D8
    unsigned char _pad_3E0[0x50];
    char* unk430;  // 430
};
static_assert(sizeof(Struct_1406f72c0_HIGH) == 0x438, "Struct_1406f72c0_HIGH layout");
}
namespace {
// Struct_1406f72c0_j: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406f72c0_j {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406f72c0_j) == 0x28, "Struct_1406f72c0_j layout");
}
namespace {
// Struct_1406f72c0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f72c0_d {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0xC];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_1406f72c0_d) == 0x18, "Struct_1406f72c0_d layout");
}
// Opaque_1406f72c0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f72c0_owner;
namespace {
// Struct_1406f72c0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406f72c0_e {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1406f72c0_e) == 0x18, "Struct_1406f72c0_e layout");
}
namespace {
// Struct_1406f72c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406f72c0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1406f72c0_node) == 0x10, "Struct_1406f72c0_node layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elem, unsigned flag);  // 140639f00
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(char* buf, char* form, unsigned long long r8);  // 140639b00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char** GetEmptyUserEvent();  // 140545380
extern "C" extern char DAT_14219e55c[];
namespace {

const unsigned char kTrue = 1;  // retail: byte 1 at 0x1419216b8
const unsigned char kFalse = 0;  // retail: byte 0 at 0x1419216b9

// NiPointer<TESObjectREFR / Actor>: refcount at +0x28, DeleteThis = (ref+0x20)->vtbl[1].
struct RefPtr {
    char* p;
    RefPtr() : p(nullptr) {}
    ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

// BSSpinLockGuard (lock = {owner thread id, count}).
struct SpinGuard {
    unsigned* lock;
    ~SpinGuard() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

// Local BSTArray {allocator data/capacity at +0, size at +0x10} that is built and torn down.
struct LocalArray {
    char alloc[0x10];
    char base[8];
};

inline void W(char* buf, const void* src, unsigned n) { BGSSaveGameBuffer_SaveDataEndian(buf, src, n, n, 0); }
inline void F(char* buf, char* form) { BGSSaveGameBuffer_SaveFormID_39b00(buf, form, 0); }

inline void writeRefr(char* buf, unsigned h) {
    unsigned handle = h;
    RefPtr r;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &r.p);
    F(buf, r.p);
}

inline void writeActor(char* buf, unsigned h) {
    unsigned handle = h;
    RefPtr r;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &r.p);
    F(buf, r.p);
}

// Release of a NiRefObject member (refcount at +8, deleting dtor at vtbl[0]) after clearing the slot.
inline void dropRefObject(char** slot) {
    char* o = *slot;
    if (o) {
        *slot = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
}

// BSTArray size seen through a reference (retail null-checks the member address).
inline unsigned arraySize(char* obj, unsigned long long off) {
    char* a = obj + off;
    return a ? *(unsigned*)(a + 0x10) : 0;
}

}
namespace {
// Struct_1406fc370_charTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406fc370_charTarget {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406fc370_charTarget) == 0x208, "Struct_1406fc370_charTarget layout");
}
namespace {
// Struct_1406fc370_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406fc370_entry {
    unsigned char _pad_0[0x8];
    char* eptr;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406fc370_entry) == 0x10, "Struct_1406fc370_entry layout");
}
namespace {
// Struct_1406fc370_eptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406fc370_eptr {
    unsigned char _pad_0[0x8];
    unsigned int handleAndRefCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1406fc370_eptr) == 0x10, "Struct_1406fc370_eptr layout");
}
namespace {
struct Obj {};
}
extern "C" unsigned int DAT_1421a4280[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" int BGSEquipType_GetEquipTypeID(char* p);  // 1401d74a0
extern "C" long long ActiveEffect_FinishLoadActiveEffectList(void* a1, void** a2);  // 1405bc750
extern "C" Actor* BGSLoadFormData_GetActor(Struct_1406374d0* s);  // 140637520
extern "C" char ActorPackage_FinishLoadGame(char* self, char* apLoadGameBuffer);  // 1406e0c90
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" char AIProcess_GetCachedPathingLocation(AIProcess* self, TESObjectREFR* refr, char* a3);  // 140703070
extern "C" long long RequestWeaponAnimationChange_1f500(Actor* self, bool useAltSet, unsigned short leftValue, unsigned short rightValue, int* a5, IAnimationSetCallbackFunctor* animationSetCallbackFunctor, MiddleHighProcessData* middleHighProcessData);  // 14071f500
extern "C" long long RequestWeaponAnimationChange_1f720(TESObjectREFR* self, char a2, short a3, short a4, unsigned* a5, long long a6, long long a7, MiddleHighProcessData* a8);  // 14071f720
extern "C" bool sub_1407217e0(AIProcess* self, void** slot);
extern "C" unsigned char AIProcess_IsDeferredKill(char* a);  // 140728690
extern "C" void AIProcess_SetupCharacterControllerForSitSleep(AIProcess* self, TESObjectREFR* obj, TESForm* form, unsigned p4);  // 14072b3f0
extern "C" void AIProcess_SetupAnimationForSitSleep(char* self, char* p2, char* p3);  // 14072b7b0
extern "C" void AIProcess_StartDeferredKillTimer(AIProcess* self);  // 14072b860
extern "C" void sub_14072bae0(char* a, char* b, char* c);
extern "C" Obj* BGSAnimationSystemUtils_RequestAnimationSet_da500(void* a1, BSAnimationGraphManager* a2, int a3, int a4, void* a5, AIProcess* a6, void* a7, bool a8);  // 1407da500
extern "C" void BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
namespace {

struct RefObjGuard {
    char* p;
    __forceinline RefObjGuard() : p(nullptr) {}
    __forceinline ~RefObjGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct ScrapBuf {
    char buf[0x70];
    __forceinline ScrapBuf() { BSPathingLocation_ctor_b65c0(buf); }
    __forceinline ~ScrapBuf() { BSPathingLocation_dtor_b6ab0(buf); }
};

struct Ptr37Guard {
    void* p;
    __forceinline Ptr37Guard() : p(nullptr) {}
    __forceinline ~Ptr37Guard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

}
extern "C" void BSTEventSource_TESPackageEvent_Notify(void*, void*);  // 14071e7c0
extern "C" char* sub_140498810(void*, void*);
namespace {
struct Pend {
    char* p;  // src: GUESS (low) -- refcounted record pointer
    int id;  // src: GUESS (low) -- package form id
    int kind;  // src: GUESS (medium) -- pending record kind, fixed to 2
    Pend(char* q /* src: GUESS (low) */, int i /* src: GUESS (low) */) : p(q), id(i), kind(2) {
        if (q) _InterlockedIncrement((volatile long*)&((Struct_kind_kind*)q)->unk28[0]);
    }
    ~Pend() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3FF) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();
        }
    }
};
}
// Opaque_1406f45c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406f45c0_ctx;
namespace {
// Struct_1406fda00_threadSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406fda00_threadSlot {
    void* cellOwner;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406fda00_threadSlot) == 0x8, "Struct_1406fda00_threadSlot layout");
}
extern "C" void* TESObjectCELL_GetOwner(char* self);  // 1402be530
extern "C" unsigned char AIProcess_ProcessGreet_f45c0(AIProcess* self, Actor* actor, unsigned p3, unsigned p4, long long form, Opaque_1406f45c0_ctx* p6, unsigned char p7, unsigned char p8, unsigned char p9, unsigned char p10);
extern "C" unsigned int DAT_14369a278;
namespace {
// Struct_1406fdae0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406fdae0_item {
    unsigned char _pad_0[0x298];
    unsigned char unk298[0x8];  // 298  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406fdae0_item) == 0x2A0, "Struct_1406fdae0_item layout");
}
// Opaque_140273420_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140273420_arg;
extern "C" char* TESLevSpell_GetLeveledSpells_72cb0(TESLevSpell*, void*);  // 140272cb0
extern "C" void BSSimpleList_SpellItem_RemoveAll(void*, void*, Opaque_140273420_arg*);
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" void BSSimpleList_SpellItem_dtor(void*, int);  // 140273280
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Node {
    void* v;
    Node* next;
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    Node(void* x, Node* n) : v(x), next(n) {}
};
}
namespace {
// Struct_1406fde70_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406fde70_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406fde70_unk20) == 0x10, "Struct_1406fde70_unk20 layout");
}
namespace {
// Struct_1406fde70_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406fde70_heldRef {
    unsigned char _pad_0[0x20];
    Struct_1406fde70_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406fde70_heldRef) == 0x30, "Struct_1406fde70_heldRef layout");
}
namespace {
// Struct_1406fde70_otherRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406fde70_otherRef {
    unsigned char _pad_0[0xD8];
    unsigned int procedureType;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_1406fde70_otherRef) == 0xE0, "Struct_1406fde70_otherRef layout");
}
namespace {
// Struct_1406fde70_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406fde70_slot {
    unsigned char _pad_0[0x8];
    Struct_1406fde70_otherRef* otherRef;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int targetHandle;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1406fde70_slot) == 0x20, "Struct_1406fde70_slot layout");
}
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, long long target, long long p4);  // 1406f5520
extern "C" char DAT_141b5be28[];
namespace {
}
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" long long TESForm_SetInGameFormFlags(TESForm* self, unsigned short mask, bool set);  // 1401e6b60
extern "C" bool TESObjectREFR_GetRefPersists(char* a);  // 1402e4ac0
extern "C" void TESObjectREFR_ActivateRef(void* self, void* activator, void* unk10, void* object, int count, bool defaultProcessingOnly);  // 1402f11b0
extern "C" void Script_AddPendingDisabledReference(long long item, char flag);  // 140345830
extern "C" unsigned Actor_GetDesiredProcessLevel(Actor* self);  // 140688e40
extern "C" unsigned char AIProcess_GetIsSummonedCreature(char* a);  // 1407272a0
extern "C" float DAT_14209f218;
extern "C" float DAT_14209f230;
extern "C" float DAT_14209f260;
extern "C" unsigned int DAT_14209eb40;
namespace {
// Struct_1406fec80_holder2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406fec80_holder2 {
    unsigned char _pad_0[0x140];
    unsigned int unk140;  // 140
    unsigned char _pad_144[0x10];
    unsigned unk154;  // 154
    unsigned char _pad_158[0xC];
    unsigned int unk164;                // 164
    unsigned int unk168;                // 168
    unsigned int unk16C;                // 16C
    float unk170;                       // 170
    unsigned int unk174;                // 174
    unsigned int unk178;                // 178
    unsigned char _pad_17C[0x2EE];
    char unk46A;  // 46A
    unsigned char _pad_46B[0x5];
};
static_assert(sizeof(Struct_1406fec80_holder2) == 0x470, "Struct_1406fec80_holder2 layout");
}
extern "C" float DAT_1420a0118;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_1406ffef0_highData_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406ffef0_highData_2 {
    unsigned char _pad_0[0x3FA];
    unsigned short secondReplacedItemType;  // 3FA  src: GUESS (low)
};
static_assert(sizeof(Struct_1406ffef0_highData_2) == 0x3FC, "Struct_1406ffef0_highData_2 layout");
}
namespace {
// Struct_1406ffef0_highData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406ffef0_highData {
    unsigned char _pad_0[0x3F8];
    unsigned short unk3F8;              // 3F8
    unsigned short unk3FA;              // 3FA
};
static_assert(sizeof(Struct_1406ffef0_highData) == 0x3FC, "Struct_1406ffef0_highData layout");
}
extern "C" void BSSoundHandle_Stop(void*);  // 140cc96a0
extern "C" void Movement_TypeData_assign(void* a, void* b);  // 14071cc20
extern "C" char DAT_143275610[];
extern "C" char DAT_1417e2820[];
extern "C" char DAT_141b5be98[];
extern "C" char DAT_14324430c[];
extern "C" char DAT_14209eb28[];
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(void* a, unsigned* out);  // 140164c80
extern "C" void ExtraDataList_AddGuard(char* list, Actor* a, int b, bool c);  // 1401717c0
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool AIProcess_IsRunningRunOnce(AIProcess* self);  // 1407231e0
extern "C" bool Actor_IsInSittingSleepingState(Actor* self, char force);  // 140679460
extern "C" unsigned* TESPackage_GetLocationCoord(TESPackage* param_1, unsigned* param_2, void* param_3);  // 14049a190
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" long long* GuardUtils_FindActorToWarn_ctor(long long* self, Actor* a, long long b, long long c, long long d, float e, float* f, long long g);  // 1404473d0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" unsigned GuardUtils_FindActorToWarn_call(char* self, unsigned a2, void* entry);  // 140447490
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char Actor_IsImmobile(Actor* self);  // 1406a03b0
extern "C" unsigned int PackageTarget_GetTargValue(char* a);  // 1404a5ba0
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" unsigned AIProcess_CalculateMoveMode(AIProcess* self, char* param_2, float param_3, float param_4, float param_5, char forceFlag, char param_7);  // 1406f59a0
extern "C" void AIProcess_ProcessGuardStartTravelToLocation(AIProcess* self, Actor* actor, char* outReq);  // 1406eee60
namespace {
typedef void (*Vf1)(void*);
typedef char (*VfAim)(void*, void*, int, float, char);

}
struct Pathing;
extern "C" unsigned char TESObjectREFR_IsDragonCrashMarker(TESObjectREFR* self);  // 1402e66e0
extern "C" long long TESPackage_GetLocationWorld(TESPackage* param_1, Actor* param_2);  // 140499cf0
extern "C" long long TESPackage_GetLocationCell(TESPackage* param_1, Actor* param_2);  // 140499f50
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, char* key);  // 1404d71a0
extern "C" int PathingRequestFlyLand_GetClassType(void);  // 1404f6ed0
extern "C" void Actor_RequestStopHover(void* a);  // 1406a4e10
extern "C" unsigned char Actor_HasRequestedStopHover(void* a);  // 1406a4e20
extern "C" char* Actor_QMovementControllerNPC(char* a);  // 1406a51b0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" void BSPathingLocation_SetLocation(char* out, char* src);  // 1411b6bf0
extern "C" bool BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(void* loc, void* ctx);  // 1411b75a0
extern "C" void* vtbl_141868420[];
extern "C" float DAT_1420b7070;
extern "C" float DAT_1420b7088;
extern "C" Pathing* DAT_1431df208;
extern "C" void* DAT_1431df268;
extern "C" unsigned long long DAT_1431e77ac;
extern "C" unsigned int DAT_1431e77b4;
extern "C" void* DAT_1431e77b8;
extern "C" char* DAT_1431e7940;
extern "C" char DAT_143350988[];
struct ExtraDataList;
struct PackageLocation;
struct PackageTarget;
struct TESBoundObject;
struct TESObjectCELL;
struct TESObjectSTAT;
struct TESWorldSpace;
// An object the actor wants or carries for its package. src: SHAPE (as in TESObjectREFR/sub_1407035e0.cpp)
struct ObjectstoAcquire {
    unsigned int reference;  // 00 handle of the reference that holds it
    unsigned int _pad_04;
    TESBoundObject* object;  // 08
    unsigned char _pad_10[0x18];
};
static_assert(sizeof(ObjectstoAcquire) == 0x28, "ObjectstoAcquire layout");
extern "C" TESBoundObject* DAT_1431df270;
extern "C" const float DAT_14209fe90;
extern "C" const float DAT_14209fe78;
extern "C" bool TESObjectREFR_HasObjectId(Actor* actor, unsigned int formID);  // 1402e8440
extern "C" InventoryEntryData* TESObjectREFR_GetInventoryItem(Actor* actor, TESBoundObject* object, unsigned int unused);  // 1402e88f0
extern "C" bool TESPackage_GetIsCreated(TESPackage* package);  // 140497360
extern "C" int PackageTarget_GetTargObjectType(PackageTarget* target);  // 1404a5b40
extern "C" void AIProcess_ClearCurrentPackage(AIProcess* process, Actor* actor);  // 1406e99e0
extern "C" void AIProcess_SetCurrentActionComplete(AIProcess* process, bool isComplete);  // 1406e96b0
extern "C" bool AIProcess_CheckforNewPackage(AIProcess* process, Actor* actor, bool force);  // 1406e8240
extern "C" void InventoryEntryData_dtor(InventoryEntryData* entry);  // 140228110
extern "C" void HighProcessData_RemoveNodeByKey(clib::BSSimpleList<ObjectstoAcquire*>* list, ObjectstoAcquire** item, void* unused1, void* unused2);  // 14071f190
extern "C" void TESNPC_InitDefaultWorn(TESBoundObject* base, Actor* actor, bool a3, bool equipBest, bool a5, bool noTlsFlag);  // 1403c4440
extern "C" float TESPackage_GetPackageRadiusActorToRefTarget(TESPackage* package, Actor* actor, int unused);  // 14049e410
extern "C" void Actor_StopMoving(Actor* actor, float delta);  // 1406a6050
extern "C" unsigned char Actor_SetPathfindingGoal_a57e0(Actor* actor, const clib::NiPoint3* position, TESObjectCELL* cell, TESWorldSpace* world, float radius, void* unused);  // 1406a57e0
// starts the walk there
namespace {

const unsigned char kFollow = 1;  // PACKAGE_TYPE::kFollow; src: COMMONLIB
const int kDefaultRadius = 200;  // src: GUESS (confidence: medium)
const unsigned short kInterior = 1;  // TESObjectCELL::Flag::kIsInteriorCell; src: COMMONLIB
const unsigned int kModifiedBit21 = 1u << 21;  // src: GUESS (confidence: low) (a flag of the running package)
const int kKindDeliverAll = 0xB;  // src: GUESS (confidence: low) (kinds of target for which all collected objects go along)
const int kFirstKindDeliverAll = 0x10;
const int kLastKindDeliverAll = 0x14;

__forceinline Actor* AsActor(TESObjectREFR* reference) { return reference->formType == FormType::kActorCharacter ? static_cast<Actor*>(reference) : nullptr; }

__forceinline bool IsUsableTarget(Actor* actor, TESObjectREFR* target) {
    return target && (AsActor(target) || TESObjectREFR_HasObjectId(actor, target->formID));
}

__forceinline void NextProcedure(AIProcess* process, Actor* actor) {
    process->AddToProcedureIndexRunning(actor, 1);
    Actor_IsPathingComplete(actor);
}

// Where a dropped item goes: the position of the place when the place is a marker.
__forceinline const clib::NiPoint3* MarkerPosition(PackageLocation* location, TESObjectREFR* fallback) {
    if (!location)
        return nullptr;
    TESObjectREFR* place = (TESObjectREFR*)location->GetLocReference();  // src: GUESS (high)
    if (!place)
        place = fallback;
    if (!place)
        return nullptr;
    TESBoundObject* const base = place->data.objectReference;  // src: GUESS (high)
    if (base == ((TESBoundObject*)pXMarker) || base == pXMarkerHeading)
        return &place->data.location;
    return nullptr;
}

__forceinline bool DeliversAll(PackageTarget* target) {
    return PackageTarget_GetTargObjectType(target) == kKindDeliverAll || (PackageTarget_GetTargObjectType(target) >= kFirstKindDeliverAll && PackageTarget_GetTargObjectType(target) <= kLastKindDeliverAll);
}

__forceinline void FreeEntry(InventoryEntryData* entry) {
    InventoryEntryData_dtor(entry);
    ((void (*)(void* block, unsigned long long size))operator_delete_sized)(entry, sizeof(InventoryEntryData));
}

// The actor walks to the place of its package.
__forceinline void GoThere(TESPackage* package, Actor* actor, TESObjectREFR* target, Actor* targetActor) {
    const float radius = TESPackage_GetPackageRadiusActorToRefTarget(package, actor, 0);  // src: GUESS (high)
    if (target == g_pPlayer) {
        Actor_StopMoving(actor, 1.0f);
        return;
    }
    if (target && targetActor && !(actor->GetDistanceSqFromReference(target, false, false) > radius * radius))
        return;
    TESWorldSpace* const world = ((TESWorldSpace * (*)(TESPackage * package, Actor * actor)) TESPackage_GetLocationWorld)(package, actor);  // src: GUESS (high)
    TESObjectCELL* const cell = ((TESObjectCELL * (*)(TESPackage * package, Actor * actor)) TESPackage_GetLocationCell)(package, actor);  // src: GUESS (high)
    clib::NiPoint3 where;  // src: GUESS (high)
    const clib::NiPoint3* const position = ((const clib::NiPoint3* (*)(TESPackage* package, clib::NiPoint3* position, Actor* actor))TESPackage_GetLocationCoord)(package, &where, actor);  // src: GUESS (high)
    Actor_SetPathfindingGoal_a57e0(actor, position, cell, world, radius, nullptr);
}

// The actor is at the place: the item goes into the container, or onto the ground.
__forceinline void Deliver(AIProcess* process, Actor* actor, TESPackage* package, InventoryEntryData* item) {
    PackageLocation* const location = package->packLoc;  // src: GUESS (high)
    PackageTarget* const targetData = package->packTarg;  // src: GUESS (high)
    ExtraDataList* extra = nullptr;  // src: GUESS (high)
    if (item->extraLists)
        extra = item->extraLists->item;
    unsigned int ownerID = 0;  // src: GUESS (medium)
    if (extra) {
        unsigned int handle;  // src: GUESS (high)
        unsigned int* const owner = ExtraDataList_GetContainerReferenceHandle(extra, &handle);  // src: GUESS (high)
        refhandle::ReferencePointer reference;  // src: GUESS (high)
        ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(owner, &reference);
        if (reference.object)
            ownerID = reference.object->formID;
    }
    TESObjectREFR* container = (TESObjectREFR*)package->packLoc->GetLocReference();  // src: GUESS (high)
    refhandle::ReferencePointer told;  // src: GUESS (medium) (the second target of the process)
    ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&process->arrestTarget, &told);
    if (!container)
        container = told.object;
    if (container && container->GetContainer()) {
        TESBoundObject* const object = item->object;  // src: GUESS (high)
        actor->PutItemInReference(object, (BaseExtraList*)extra, container, package->GetInitialTargetCount(), ownerID);
        process->high->stop = 0;
    } else {
        if (item->extraLists)
            extra = item->extraLists->item;
        const clib::NiPoint3* const at = MarkerPosition(location, told.object);  // src: GUESS (high)
        const int count = package->GetInitialTargetCount();  // src: GUESS (high)
        unsigned int dropped;  // src: GUESS (high)
        actor->DropObject(&dropped, item->object, (char*)extra, count, (long long)at, 0);
        process->high->stop = 0;
    }
    FreeEntry(item);

    if (DeliversAll(targetData)) {
        while (process->objects.next || process->objects.item) {
            process->acquireObject = process->objects.item;
            HighProcessData_RemoveNodeByKey(&process->objects, &process->acquireObject, nullptr, nullptr);
            unsigned int holder = process->acquireObject->reference;  // src: GUESS (high)
            process->SetTarget(actor, &holder);
            InventoryEntryData* const entry = TESObjectREFR_GetInventoryItem(actor, process->acquireObject->object, 0);  // src: GUESS (high)
            if (process->acquireObject)
                ((void (*)(void* block, unsigned long long size))operator_delete_sized)(process->acquireObject, sizeof(ObjectstoAcquire));
            process->acquireObject = nullptr;
            if (container && container->GetContainer()) {
                TESBoundObject* const object = entry->object;  // src: GUESS (high)
                actor->PutItemInReference(object, (BaseExtraList*)extra, container, package->GetInitialTargetCount(), ownerID);
            } else {
                if (entry->extraLists)
                    extra = entry->extraLists->item;
                const clib::NiPoint3* const at = MarkerPosition(location, told.object);  // src: GUESS (high)
                const int count = package->GetInitialTargetCount();  // src: GUESS (high)
                unsigned int dropped;  // src: GUESS (high)
                actor->DropObject(&dropped, entry->object, (char*)extra, count, (long long)at, 0);
            }
            FreeEntry(entry);
        }
        bool a4 = true;  // src: GUESS (high)
        if (process->currentPackage.package && (process->currentPackage.modifiedPackageFlag & kModifiedBit21))
            a4 = false;
        TESNPC_InitDefaultWorn(actor->data.objectReference, actor, true, a4, false, true);
    }
    AIProcess_SetCurrentActionComplete(process, true);
}

}

// sub_1406f5520  name: AIProcess::EnterCombat  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::EnterCombat: the process, its actor and the target as in the LE signature (Actor*, Actor*, ...); called by StartCombat, SendAssaultAlarm and the procedures that attack)
// sub_1406f5520: dispatch for a per-actor query. When the object has no sub-object at +0x10 it
// falls through to one of two helpers; otherwise it runs the main path, clears a pending flag,
// and conditionally forwards to the global player-state helper.
unsigned long long AIProcess::EnterCombat(Actor* actor /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, Struct_140818d00* combatTeam /* src: GUESS (low) */) {
    SKD_FN(1406f5520);
    if (this->high == nullptr) {
        if (this->middleHigh == nullptr)
            return sub_1406ece00(0, (long long)actor, (long long)target, (long long)combatTeam);
        return AIProcess_EnterCombat_MiddleHigh(this, actor, target, (long long)combatTeam);
    }
    TESPackage* pkg = AIProcess_GetRunOncePackage((long long)this);  // src: GUESS (medium) active package
    int stateQuery = Actor_GetActorAggression((long long)actor);  // src: GUESS (low) state query result
    int reaction = actor->GetFactionFightReaction(target);  // src: GUESS (low) reaction result
    PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium) global player ref
    if (((((target == nullptr) || ((target->boolFlags >> 0xf & 1) == 0)) && (((long long)target) == (long long)playerRef)) &&
         (((actor->boolBits >> 0x1e & 1) != 0 && (Actor_IsAlarmed((long long)actor) != 0)))) &&
        (((long long)playerRef != ((long long)target) || ((Actor_IsPlayerResistingArrest(actor) == 0) && (((unsigned char)playerRef->playerFlags.escaping & 0x40) == 0)))) &&
        (stateQuery < 1 || reaction != 1)) {
        unsigned long long packedResult = Actor_IsAlarmed((long long)actor) & 0xff;  // src: GUESS (low) packed result
        if ((char)packedResult == 0 && playerRef->resistArrestCrime != nullptr)
            Actor_InitiateAlarm(actor, (long long)playerRef->resistArrestCrime, 0, 1, 0);
        return packedResult & 0xffffffffffffff00ULL;
    }
    unsigned char dispatchResult;  // src: GUESS (low) value returned by the dispatch helper
    if (pkg == nullptr || pkg->packData.packType != 0x10)
        dispatchResult = AIProcess_EnterCombat_MiddleHigh(this, actor, target, (long long)combatTeam);
    else
        dispatchResult = 0;
    if (this->high->allowForceReadyWeapon != 0) {
        AIProcess_ProcessRemoveWorn((long long)this, (long long)actor, 0);
        this->high->allowForceReadyWeapon = 0;
        *(unsigned int*)&this->high->reEquipArmorTimer = *(unsigned int*)fReEquipArmorTime;
    }
    if (dispatchResult != 0) {
        bool playerAliasMatch = false;  // src: GUESS (medium) whether the player-alias check passes
        if (target == nullptr) {
            if (combatTeam != 0) {
                unsigned int lookupKey = *(unsigned int*)hPlayer;  // src: GUESS (low) lookup key
                char lookupHit = CombatGroup_IsTarget_18d00((long long)combatTeam, &lookupKey);  // src: GUESS (low) lookup result
                playerAliasMatch = (lookupHit != 0);
            }
        } else {
            playerAliasMatch = (((long long)target) == *(long long*)TESObjectREFR_pPlayerRefr);
        }
        if (playerAliasMatch && TESAIForm_TestAiDataBit20((long long)actor->data.objectReference + 0xb0) != 0)
            Actor_SetAngryAtPlayer(actor, 1);
    }
    if (dispatchResult != 0)
        this->StopCurrentIdle(actor, 0);
    return dispatchResult;
}

// sub_1406f5730  name: AIProcess::StartCombatFleePackage  // src: LE_MAP (?StartCombatFleePackage@AIProcess@@QAEXPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406f5730: when param_1+8 is set, resolve param_2[8] via sub_1403bea80.
// If resolution fails, try sub_140721f50; if that gives an object tagged 0x16,
// pass it to sub_1407baad0 after sub_1402f60c0, otherwise call the virtual
// vtbl[0x6e8] with default arguments. If it resolves, either forward to
// sub_140732c80 directly or after the vtbl[0x380] check.
void AIProcess::StartCombatFleePackage(TESObjectREFR* target /* src: GUESS (low) */, Actor* extra /* src: GUESS (low) */) {
    SKD_FN(1406f5730);
    // ctx+8 gates the whole resolution path
    if (this->middleHigh == nullptr)
        return;

    // known name: TESNPC::ComputeEnterCombatOverrideInteruptPackage
    TESPackage* resolved = (TESPackage*)TESNPC_ComputeEnterCombatOverrideInteruptPackage((long long)target->data.objectReference, (long long*)target);  // src: GUESS (medium)
    if (resolved == 0) {
        resolved = (TESPackage*)((long long (*)(long long p))AIProcess_GetRunOncePackage)((long long)this);
        if (resolved == 0 || (char)resolved->packData.packType != 0x16) {
            ((Actor*)target)->InitiateFlee((TESObjectREFR*)extra, true, true, false, nullptr, nullptr, -1.0f, -1.0f);
        } else {
            unsigned char resolveOut[8];  // src: GUESS (low)
            // known name: TESObjectREFR::GetHandle
            unsigned long long resolvedId = (unsigned long long)extra->GetHandle((unsigned*)resolveOut);  // src: GUESS (low)
            // known name: Actor::AddUniqueToFormArray
            Actor_AddUniqueToFormArray((long long)resolved, resolvedId);
        }
    } else if (this->high == nullptr ||
               (long long)target->Get3D2() != 0) {
        // known name: Actor::StartInterruptPackage
        AIProcess_InitiateCombatInterruptOverridePackage_MiddleHigh(this, (long long*)target, (long long)resolved, extra);
    }
}

// sub_1406f59a0  name: AIProcess::CalculateMoveMode  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; AIProcess::CalculateMoveMode: gives the walk, run or sprint bits of the move mode from the distance and three limits; the follow and patrol procedures set them as move mode)
// sub_1406f59a0 -- compute a collision/hit response code (0x41/0x81/0x800 flags) for a node
//   from its flags, camera result and clip planes.
unsigned int AIProcess::CalculateMoveMode(Actor* ref /* src: GUESS (low) */, float camDistance /* src: GUESS (low) */, float minDistance /* src: GUESS (low) */, float maxDistance /* src: GUESS (low) */, char forceFlag /* src: GUESS (medium) */, char groupFlag /* src: GUESS (low) */) {
    SKD_FN(1406f59a0);
    unsigned short response = 0x41;  // src: GUESS (medium)
    if (*(long long*)&this->high == 0) return response;

    response = ActorState_DoGetMoveMode((long long)&static_cast<ActorState&>(*ref));
    PackageProcedureNodeState* linkedNode = AIProcess_GetActorPackage(this);  // src: GUESS (low)
    unsigned int refFlags = ref->actorState1.lifeState;  // src: GUESS (medium)
    if ((refFlags & 0x1e00000) == 0xc00000 || (refFlags & 0x1e00000) == 0x600000)
        return 0;

    char vfuncResult = ref->IsInCombat();  // src: GUESS (low)
    if (vfuncResult == '\0') {
        if (linkedNode != 0 && ((linkedNode->stateId >> 0xd) & 1) != 0)
            return ActorState_GetMoveModeForMaxSpeed((long long)&static_cast<ActorState&>(*ref), linkedNode->stateFlags);
        if (((ref->actorState2.weaponState >> 1) & 1) == 0) {
            if (response == 0) response = 0x41;
            if (forceFlag != '\0') return 0x81;
            if (groupFlag != '\0') {
                unsigned int groupBits = ref->actorState1.lifeState & 0x1c0000;  // src: GUESS (low)
                if (groupBits == 0) return 0x41;
                if (groupBits == 0x140000) return 0x41;
                return (unsigned short)(response | 0x800);
            }
            char flagByte = ActorState_DoGetMoveMode((long long)&static_cast<ActorState&>(*ref));  // src: GUESS (low)
            if (-1 < flagByte) {
                if (camDistance <= maxDistance) return 0x41;
                return 0x81;
            }
            if (minDistance <= camDistance) return 0x81;
            return 0x41;
        }
    }
    return 0x81;
}

// sub_1406f5e80  name: AIProcess::GetProcedureEvalTimer  // src: FO4_PDB (AIProcess::GetProcedureEvalTimer, Diaphora partial match (Local affinity, ratio 0.892), agrees with candidate rank 1)
// sub_1406f5e80 -- return *(float*)(this->+0x10 + 0x2ac), or 0.
float AIProcess::GetProcedureEvalTimer() {
    SKD_FN(1406f5e80);
    HighProcessData* high = this->high;
    return high ? ((Struct_1406f5e80_high*)high)->procedureEvalTimer : 0.0f;
}

// sub_1406f5ec0  name: AIProcess::FinishDying  // src: FO4_PDB (AIProcess::FinishDying, exact hash of the masked bytes, unique on both sides)
// sub_1406f5ec0: conditional timed update on a2 when a1->+0x10 is set and the timer window has elapsed.
void AIProcess::FinishDying(long long* apActor /* name src: FO4_PDB */) {
    SKD_FN(1406f5ec0);
    if (this->high) {
        NiNode* ref = TESObjectREFR_Get3D2((char*)apActor);  // src: GUESS (low)
        bool ok = bhkWorld_IsActive(ref, true, 0) != 0;  // src: GUESS (medium)
        if (!ok || ([&]() -> bool {
                float lastProcessed = this->hourLastProcessed;  // src: GUESS (medium)
                float now = Calendar_GetHour(Calendar_pInstance);  // src: GUESS (medium)
                float elapsed;  // src: GUESS (medium)
                if (now >= lastProcessed)
                    elapsed = now - lastProcessed;
                else
                    elapsed = (lastProcessed + 23.0f) - now;  // wraps the timestamp window
                return (Calendar_GetTimeScale((char*)Calendar_pInstance) * 0.00050000002f) <= elapsed;
            })()) {
            Actor_DoDeathStuff(apActor);  // Actor::DoDeathStuff
            ((Actor*)apActor)->DetachHavok();  // class: GUESS (confidence: medium) (read, not recorded)
            TESForm_SetHavokDeath(apActor, true);
            ExtraDataList_SetRagDollData((char*)&((Actor*)apActor)->extraList, apActor);
        }
    }
}

// sub_1406f5f90  name: AIProcess::GetWaitingforLipFile  // src: FO4_PDB (AIProcess::GetWaitingforLipFile, Diaphora partial match (Same constants, ratio 0.962), agrees with candidate rank 1)
// sub_1406f5f90 -- true when ((this->+0x10)->+0x3b8)->+0xc & 0x70000000 is 0x10000000 or 0x30000000 (mask 0x70000000 - 0x10000000, & ~0x10000000 == 0).
unsigned char AIProcess::GetWaitingforLipFile() {
    SKD_FN(1406f5f90);
    HighProcessData* owner = this->high;  // src: GUESS (low) high-process pointer at +0x10
    if (owner) {
        // +0x3b8 is not in the header; byte offset applied on a char* to keep the same addressing
        Struct_1406f5f90* ownerData = owner->lipSynchAnimHandle;  // src: GUESS (low) pointer at +0x3b8 of owner
        if (ownerData && ((((ownerData->stateAndRefCount & 0x70000000u) + 0xf0000000u) & 0xefffffffu) == 0)) return 1;
    }
    return 0;
}

// sub_1406f6030  name: AIProcess::GetLipFileFailed  // src: FO4_PDB (order: between 1406f5f90 and 1406f6ba0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 46, here 46)
// sub_1406f6030 -- true when ((this->+0x10)->+0x3b8)->+0xc & 0x70000000 is 0x50000000 or 0.
unsigned char AIProcess::GetLipFileFailed() {
    SKD_FN(1406f6030);
    HighProcessData* high = this->high;
    if (high) {
        Struct_1406f5f90* unk3B8Obj = high->lipSynchAnimHandle;  // src: GUESS (low) (object behind unk3B8, only its +0xC field is read)
        if (unk3B8Obj) {
            uint32_t flags = unk3B8Obj->stateAndRefCount & 0x70000000u;  // src: GUESS (medium) (masked flag bits at +0xC)
            if (flags == 0x50000000u || flags == 0) return 1;
        }
    }
    return 0;
}

// sub_1406f6070  name: AIProcess::GetLipAnim  // src: FO4_PDB (order: between 1406f5f90 and 1406f6ba0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 61, here 61)
// sub_1406f6070 -- when ((this->+0x10)->+0x3b8)->+0xc & 0x70000000 is 0x30000000 or 0x70000000, return u64 at +0x28 of that object, else 0.
unsigned long long AIProcess::GetLipAnim() {
    SKD_FN(1406f6070);
    HighProcessData* baseForm = this->high;  // src: GUESS (low) (pointer at +0x10, likely base form)
    if (baseForm) {
        Struct_1406f5f90* subObj = baseForm->lipSynchAnimHandle;  // src: GUESS (low) (sub-object at +0x3b8)
        // Type-bits test: (flags & 0x70000000) must be 0x30000000 or 0x70000000.
        if (subObj && ((((subObj->stateAndRefCount & 0x70000000u) + 0xd0000000u) & 0xefffffffu) == 0)) {
            Struct_1406f5f90* payload = baseForm->lipSynchAnimHandle;  // src: GUESS (low) (re-read of the same sub-object)
            if (payload) return (unsigned long long)payload->lipAnim;
        }
    }
    return 0;
}

// sub_1406f60c0  name: AIProcess::GetLipAnimHandle  // src: FO4_PDB (order: between 1406f6070 and 1406f6420; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 24, here 24)
// sub_1406f60c0 -- return (this->+0x10)+0x3b8, or &DAT_1432441a0 when null.
char* AIProcess::GetLipAnimHandle() {
    SKD_FN(1406f60c0);
    // this+0x10 holds a pointer here, but the Actor header types that offset as formFlags, so keep char*.
    HighProcessData* subObj = this->high;  // src: GUESS (low)
    return subObj ? (char*)&subObj->lipSynchAnimHandle : g_AIProcess_GetLipAnimHandle_data;
}

// sub_1406f60e0  name: AIProcess::SetLipAnim  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::SetLipAnim: exchanges the handle of the lip animation in the high process and sets its time to 0; the talking of an actor starts and ends with it)
// sub_1406f60e0 -- swap a ref out of *p2 into the owner object's slot (+0x3b8) when it differs, releasing the
// previous value via sub_140246fe0; always clears the owner's dirty dword at +0x3c0.
void AIProcess::SetLipAnim(s64* refSlot /* src: GUESS (medium) */) {
    SKD_FN(1406f60e0);
    HighProcessData* owner = this->high;  // src: GUESS (medium)
    if (owner != 0) {
        long long newRef = *refSlot;  // src: GUESS (medium)
        long long oldRef = (long long)owner->lipSynchAnimHandle;  // src: GUESS (medium)
        if (newRef != oldRef) {
            *refSlot = 0;
            *(long long*)&owner->lipSynchAnimHandle = newRef;
            BSResource_EntryRelease((void*)oldRef);
            owner = this->high;
        }
        // Owner is flagged dirty after the slot changes.
        *(unsigned int*)&owner->lipAnimTime = 0;
    }
}

// sub_1406f6130  name: AIProcess::ClearLipAnim  // src: LE_MAP (?ClearLipAnim@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 4.4)
// sub_1406f6130 -- accumulate a timer on owner (+0x10), re-queue its effect handles into other's list, clear pending slot
void AIProcess::ClearLipAnim(Actor* other) {
    SKD_FN(1406f6130);
    HighProcessData* high = this->high;  // src: GUESS (medium)
    if (high != nullptr) {
        if (high->lipSynchAnimHandle != nullptr && other != nullptr) {
            TESRace* raceData = other->race;  // src: GUESS (medium)
            if (((raceData->data.flags >> 1) & 1) == 0) {
                unsigned effectCount = raceData->phonemeTargets.size;  // src: GUESS (low)
                *(float*)&high->lipAnimTime = appTimer_2 + *(float*)&high->lipAnimTime;
                if (effectCount != 0) {
                    unsigned long long off = (unsigned long long)effectCount << 3;
                    do {
                        off -= 8;
                        Tmp8 effectTmp((void*)((long long)raceData->phonemeTargets.data + off));  // src: GUESS (low)
                        IAnimationGraphManagerHolder_SetGraphVariable(&static_cast<IAnimationGraphManagerHolder&>(*other), &effectTmp, 0.0f);
                        effectCount--;
                    } while (effectCount != 0);
                }
            }
        }
        // re-read: the calls above may have replaced this->high
        HighProcessData* high2 = this->high;  // src: GUESS (medium)
        if (high2->lipSynchAnimHandle != nullptr) {
            Struct_1406f5f90* pending = high2->lipSynchAnimHandle;  // src: GUESS (medium)
            high2->lipSynchAnimHandle = nullptr;
            BSResource_EntryRelease(pending);
        }
    }
}

// sub_1406f6420  name: AIProcess::GetLocationOffsetByWaterLevel  // src: FO4_PDB (order: between 1406f5f90 and 1406f6ba0; bytes alike, no other candidate close, callees or strings agree; FO4 size 64, here 62)
// sub_1406f6420: if a1->p (at +0x10) is null return a2+0x54; else call sub_140672670(a2, p+0x260) and return p+0x260.
__int64 AIProcess::GetLocationOffsetByWaterLevel(TESObjectREFR* actor /* src: GUESS (medium) (passed to Actor::GetAdjustedPosition) */) {
    SKD_FN(1406f6420);
    HighProcessData* highProcess = this->high;  // src: GUESS (medium) (cached high-process pointer, reloaded after the call)
    if (!highProcess)
        return (__int64)(&actor->data.location);
    Actor_OffsetLocationByWaterLevel(actor, (float*)&highProcess->locationOffsetByWaterPoint);
    return (__int64)&this->high->locationOffsetByWaterPoint;
}

// sub_1406f6470  name: AIProcess::GetAnimAction  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AIProcess::GetAnimAction: gives animAction of the high process, -1 without one)
// sub_1406f6470: returns sign-extended word at this->+0x10 object's +0x2D8, or -1 if the object is null.
int AIProcess::GetAnimAction() {
    SKD_FN(1406f6470);
    HighProcessData* high = this->high;
    if (high) return *(short*)&high->animAction;
    return -1;
}

// sub_1406f70a0  name: AIProcess::IsTalking  // src: FO4_PDB (order: between 1406f6c10 and 1406f9370; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 234, here 233)
// sub_1406f70a0: ref-guarded handle lookup on a1->+0x10 with a2 match and conditional release.
char AIProcess::IsTalking(Actor* target /* src: GUESS (medium) */) {
    SKD_FN(1406f70a0);
    if (!this->high)
        return 0;
    if (!target || !Actor_IsinDialogue(target)) {
        if (BSSoundHandle_IsValid((int*)&this->high->soundHandles[0]))
            return 1;
        HighProcessData* high = this->high;
        if (high) {
            if (high->greetingPlayer)
                return 1;
        }
        return 0;
    }
    TESPackage* pkg = this->GetPackageThatIsRunning();  // src: GUESS (medium)
    if (!pkg || (char)pkg->packData.packType != 0x1C)
        return 0;
    TESObjectREFR* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&((Struct_1406f70a0_pkg*)pkg)->targetHandle, (char**)&resolved);
    bool matches = ((char*)resolved == (char*)target);  // src: GUESS (high)
    if (resolved) {
        BSHandleRefObject* smartPtr = &static_cast<BSHandleRefObject&>(*resolved);  // src: GUESS (medium)
        unsigned int prevCount = _InterlockedExchangeAdd((volatile long*)&resolved->_refCount, -1);  // src: GUESS (high)
        if (((prevCount - 1) & 0x3FF) == 0)
            smartPtr->DeleteThis();
    }
    return matches;  // src: GUESS (low)
}

// sub_1406fc370  name: AIProcess::FinishLoadGame  // src: LE_MAP (?FinishLoadGame@AIProcess@@QAEXPAVBGSLoadFormBuffer@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1406fc370
void AIProcess::FinishLoadGame(BGSLoadFormBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1406fc370);
    AIProcess* const self_ = this;
    ActorPackage_FinishLoadGame((char*)&this->currentPackage, (char*)loadBuffer);
    if (self_->middleHigh) {
        unsigned* tlsSlot = &tls_memContext;
        unsigned oldTag = *tlsSlot;
        *tlsSlot = 0x71;

        ActorPackage_FinishLoadGame((char*)&self_->middleHigh->runOncePackage, (char*)loadBuffer);
        ActiveEffect_FinishLoadActiveEffectList(loadBuffer, (void**)self_->middleHigh->activeEffects);

        Struct_1406374d0* handleSlot = (Struct_1406374d0*)&loadBuffer->formID;  // src: GUESS (low)
        Actor* actor = BGSLoadFormData_GetActor(handleSlot);  // src: GUESS (medium)
        if (actor) {
            bool altPath = (actor->actorState2.weaponState & 0xE0u) >= 0x60;  // src: GUESS (low)
            int primarySel = 1;  // src: GUESS (low)
            TESObjectWEAP* primaryData = actor->GetEquippedWeapon(&primarySel);  // src: GUESS (low)
            int secondarySel = 0;  // src: GUESS (low)
            TESObjectWEAP* secondaryData = actor->GetEquippedWeapon(&secondarySel);  // src: GUESS (low)

            if (primaryData) {
                actor->ReparentWeapon(primaryData, altPath, false);
                if (primaryData->weaponData.animationType == 9) {
                    if (actor->GetCurrentAmmo()) {
                        TESAmmo* ammo = actor->GetCurrentAmmo();  // src: GUESS (medium)
                        if (((ammo->data_110.flags >> 2) & 1) == 0) {
                            uintptr_t vtbl = *(uintptr_t*)actor;
                            Struct_1401944d0* ammoRet = (Struct_1401944d0*)actor->GetBiped2();  // src: GUESS (low)
                            ((void (*)(char*, void*))((const Actor_vtbl*)vtbl)->AttachArrow)((char*)actor, ammoRet);
                        }
                    }
                }
            }

            if (secondaryData) {
                actor->ReparentWeapon(secondaryData, altPath, true);
            }

            unsigned int actorFlagsC8 = actor->actorState1.lifeState;  // src: GUESS (medium)
            if (((actorFlagsC8 & 0x3C000u) >= 0x4000 && (actorFlagsC8 & 0x3C000u) <= 0x10000) ||
                ((actorFlagsC8 & 0x3C000u) >= 0x14000 && (actorFlagsC8 & 0x3C000u) <= 0x20000)) {
                unsigned handleBuf[2];  // src: GUESS (low)
                unsigned* handle = actor->GetInteractionHandle(handleBuf, nullptr, nullptr);  // src: GUESS (low)
                RefObjGuard interactionTarget;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &interactionTarget.p);
                TESForm* targetForm = (TESForm*)(interactionTarget.p);  // src: GUESS (medium)
                AIProcess_SetupCharacterControllerForSitSleep(self_, actor, targetForm, self_->middleHigh->currentFurnitureMarkerID);
                if (!targetForm)
                    goto do_2b7b0;
                {
                    Struct_1406fc370_charTarget* charTarget = (Struct_1406fc370_charTarget*)((targetForm->formType == FormType::kActorCharacter) ? ((char*)targetForm) : nullptr);  // src: GUESS (medium)
                    if (!charTarget || ((charTarget->boolFlags >> 1) & 1) == 0) {
                        unsigned int hval = actor->cartHandle;
                        unsigned int idx = hval & 0xFFFFF;
                        unsigned int tag = hval & 0x3F00000;
                        Struct_1406fc370_entry* entry = (Struct_1406fc370_entry*)&BSPointerHandleManager_5_HandleEntries[idx * 4];
                        unsigned int entryHeader = ((unsigned int*)entry)[0];
                        if (!_bittest((const long*)&entryHeader, 26) || (entryHeader & 0x3F00000) != tag)
                            goto do_2b7b0;
                        Struct_1406fc370_eptr* eptr = (Struct_1406fc370_eptr*)entry->eptr;
                        if ((eptr->handleAndRefCount >> 11) != idx) {
                        do_2b7b0:
                            AIProcess_SetupAnimationForSitSleep((char*)this, (char*)actor, (char*)targetForm);
                        }
                    }
                }
            }

            HighProcessData* highData = self_->high;  // src: GUESS (medium)
            if (highData && (actor->actorState1.lifeState & 0x1E00000) != 0xA00000) {
                if (highData->fadeState == 2)
                    highData->fadeState = 1;
            }
        }

        if (AIProcess_IsDeferredKill((char*)this))
            AIProcess_StartDeferredKillTimer(self_);

        if (self_->high && ((*(unsigned char*)&loadBuffer->flags >> 4) & 1) == 0) {
            Actor* refNode = BGSLoadFormData_GetActor(handleSlot);  // src: GUESS (low)
            Ptr37Guard animGraph;
            if (refNode && sub_1407217e0(self_, &animGraph.p)) {
                BSAnimationGraphManager* sequencer = (BSAnimationGraphManager*)(animGraph.p);  // src: GUESS (low)
                MiddleHighProcessData* middleHighData = self_->middleHigh;  // src: GUESS (medium)
                Obj** slotObj = (Obj**)middleHighData->subGraphHandles.data;  // src: GUESS (low)
                char* cbCtx = (char*)&middleHighData->lock;  // src: GUESS (low)
                void* sceneObj = ((void* (*)())GetEmptyUserEvent)();  // src: GUESS (low)
                *slotObj = BGSAnimationSystemUtils_RequestAnimationSet_da500(sceneObj, sequencer, 0, 0, (void*)&sub_14072bae0, self_, cbCtx, false);

                TESBoundObject* nameA = (TESBoundObject*)AIProcess_GetEquippedLeftHand((char*)this);  // src: GUESS (low)
                self_->middleHigh->loadedLeftHandEquipType = BGSEquipType_GetEquipTypeID((char*)nameA);

                TESBoundObject* nameB = (TESBoundObject*)AIProcess_GetEquippedRightHand((char*)this);  // src: GUESS (low)
                self_->middleHigh->loadedRightHandEquipType = BGSEquipType_GetEquipTypeID((char*)nameB);

                MiddleHighProcessData* mhData = self_->middleHigh;  // src: GUESS (medium)
                IAnimationSetCallbackFunctor* slotPair = (IAnimationSetCallbackFunctor*)(*(long long*)&mhData->weaponAnimationCallback);  // src: GUESS (low)
                unsigned short mhShort306 = mhData->loadedRightHandEquipType;  // src: GUESS (low)
                unsigned int actorFlagsE0 = refNode->actorState2.weaponState & 0xE0;  // src: GUESS (low)
                if (slotPair) {
                    int sel42 = 1;  // src: GUESS (low)
                    RequestWeaponAnimationChange_1f500(refNode, actorFlagsE0 >= 0x60, mhData->loadedLeftHandEquipType, mhShort306, &sel42, slotPair, mhData);
                } else {
                    unsigned int sel35 = 1;  // src: GUESS (low)
                    RequestWeaponAnimationChange_1f720(refNode, actorFlagsE0 >= 0x60, mhData->loadedLeftHandEquipType, mhShort306, &sel35, (long long)&sub_14072bae0, (long long)this, mhData);
                }
            }
            {
                ScrapBuf scrap;  // src: GUESS (low)
                AIProcess_GetCachedPathingLocation(self_, refNode, scrap.buf);
            }
        }

        *tlsSlot = oldTag;
    }
}

// sub_1406fd590  name: AIProcess::ChangePackage  // src: LE_MAP (?ChangePackage@AIProcess@@QAEXPAVActor@@PAVTESPackage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406fd590 -- register a (handle, kind=2) pending record for the ref resolved from `refSource` into the global tracker (+0x948),
// then (if this has an owner) kick the animation helper and, when a node resolves, dispatch the follow-up.
void AIProcess::ChangePackage(Actor* refSource /* src: GUESS (low) */, TESPackage* package /* src: GUESS (medium) */) {
    SKD_FN(1406fd590);
    if (!package) return;
    char tmp[8];  // src: GUESS (low) -- scratch buffer for the handle lookup
    {
        RefG refHolder;  // src: GUESS (low) -- holds the resolved ref pointer
        refHolder.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(refSource->GetHandle((unsigned*)tmp), &refHolder.p);
        int id = package->formID;  // src: GUESS (medium) -- same bits as the int read
        ScriptEventSourceHolder* mgr = (ScriptEventSourceHolder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) -- singleton manager, +0x948 tracker
        Pend pendingRec(refHolder.p, id);  // src: GUESS (medium) -- pending handle record
        BSTEventSource_TESPackageEvent_Notify(&static_cast<BSTEventSourceT<TESPackageEvent>&>(*mgr), &pendingRec);
    }
    bool hasOwner = false;  // src: GUESS (medium) -- set when this has a high-process owner
    if (this->high) {
        hasOwner = true;
        TESForm* pkgWord = (TESForm*)(*(long long*)&package->onChange.idle);  // src: GUESS (low)
        if (pkgWord) this->SetupSpecialIdle(refSource, 0x40, pkgWord, hasOwner, false, 0);
    }
    TESTopicInfo* node = (TESTopicInfo*)sub_140498810(package, refSource);  // src: GUESS (medium) -- resolved node
    if (node) this->ProcessGreet(refSource, (TESTopic*)(*(long long*)&node->parentTopic), node, false, true, hasOwner, false);
}

// sub_1406fda00  name: AIProcess::ProcessGuardWarn  // src: LE_MAP (?ProcessGuardWarn@AIProcess@@QAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 6.4)
// sub_1406fda00: if a1->ctx non-null, stash TLS slot, set flag at ctx+0x455, call two sub-routines, clear slot.
void AIProcess::ProcessGuardWarn(Actor* target /* src: GUESS (low) */) {
    SKD_FN(1406fda00);
    if (this->high) {
        char* tlsArray = (char*)__readgsqword(0x58);  // TEB TLS array (src: GUESS (low))
        Struct_1406fda00_threadSlot* threadSlot = (Struct_1406fda00_threadSlot*)(*(char**)(tlsArray + (unsigned long long)g_tls_index * 8) + 0x658);  // src: GUESS (medium)
        // sub_1402be530 is TESObjectCELL::GetOwner; its result is parked in the thread slot for the callees
        threadSlot->cellOwner = TESObjectCELL_GetOwner((char*)g_pPlayer->parentCell);
        // flag set on the AIProcess context before the special idle is set up
        this->high->pickNewIdle = 1;
        this->SetupSpecialIdle(target, 0x60, 0, 1, 0, 0);  // AIProcess::SetupSpecialIdle
        AIProcess_ProcessGreet_f45c0(this, target, 3, 0x31, (long long)(g_pPlayer), 0, 0, 1, 1, 0);  // Actor::DispatchTopicEvent
        threadSlot->cellOwner = 0;  // clear the thread slot again
    }
}

// sub_1406fdae0  name: AIProcess::GetLeveledSpells  // src: LE_MAP (?GetLeveledSpells@AIProcess@@QAEPAV?$BSSimpleList@PAVSpellItem@@@@PAVActor@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406fdae0 -- lazily build (and return) owner+0x398: a small singly-linked list of the live refs produced by each
// entry of a2's table (+0x40 -> +0xa8), skipping type 4 (and type 1 unless `a3`).
char* AIProcess::GetLeveledSpells(TESObjectREFR* ref /* src: GUESS (high) */, bool includeType1 /* src: GUESS (low) */) {
    SKD_FN(1406fdae0);
    HighProcessData* ownerData = this->high;  // src: GUESS (medium)
    if (!ownerData || !ref || !ref->data.objectReference) return 0;
    // Build the cache once; later calls return the stored list at +0x398.
    if (!ownerData->leveledSpellList) {
        for (unsigned i = 0;; ++i) {
            Struct_1406d6520* table = (Struct_1406d6520*)(((Struct_TESNPC_faceNPC*)(*(char**)&ref->data.objectReference))->unkA8);  // src: GUESS (medium)
            if (!table) break;
            if (i >= table->unk1C) break;
            TESLevSpell* entry = (TESLevSpell*)(((char**)table->unk08)[i]);  // src: GUESS (medium)
            if (!entry) break;
            Struct_140272cb0* list = (Struct_140272cb0*)TESLevSpell_GetLeveledSpells_72cb0(entry, ref);  // src: GUESS (medium)
            if (list) {
                LevSpellEntryNode* cur = (LevSpellEntryNode*)list;  // src: GUESS (medium)
                do {
                    LevSpellEntryNode* nextSlot = (LevSpellEntryNode*)&cur->next;  // src: GUESS (low)
                    if (!nextSlot->item && !cur->item) break;
                    LevSpellEntryNode* liveRef = (LevSpellEntryNode*)cur->item;  // src: GUESS (medium)
                    if (liveRef &&
                        ((MagicItem*)liveRef)->GetSpellType() != 4 &&  // class: GUESS (confidence: medium) (read, not recorded)
                        (((MagicItem*)liveRef)->GetSpellType() != 1 || includeType1)) {  // class: GUESS (confidence: medium) (read, not recorded)
                        if (!this->high->leveledSpellList) {
                            Node* newNode = new Node(0, 0);  // src: GUESS (medium)
                            *(Node**)&this->high->leveledSpellList = newNode;
                        }
                        Node* head = (Node*)this->high->leveledSpellList;  // src: GUESS (medium)
                        if (head->v) {
                            Node* copy = new Node(head->v, 0);  // src: GUESS (low)
                            copy->next = head->next;
                            head->next = copy;
                        }
                        head->v = liveRef;
                    }
                    cur = (LevSpellEntryNode*)nextSlot->item;
                } while (cur);
                // Release the temporary list nodes after their refs were copied out.
                for (Struct_140272cb0* item = (Struct_140272cb0*)list->next; (char*)item; *(char**)& list->next = (char*)item) {  // src: GUESS (low)
                    LevSpellEntryNode* pItem = (LevSpellEntryNode*)&item->next;  // src: GUESS (low)
                    item = (Struct_140272cb0*)(char*)pItem->item;
                    *(char**)&pItem->item = 0;
                    Struct_140272cb0* d = list->next;
                    if (d) {
                        BSSimpleList_SpellItem_RemoveAll(list->next, 0, 0);
                        operator_delete_sized(d, 0x10);
                    }
                }
                list->item = 0;
                BSSimpleList_SpellItem_dtor(list, 1);
            }
        }
    }
    return (char*)this->high->leveledSpellList;
}

// sub_1406fde30  name: AIProcess::GetBumped  // src: FO4_PDB (AIProcess::GetBumped, confidence: high; stands at the same place in 2 paired functions; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1406fde30 -- return u32 at (this->+0x10)+0x1fc, or 0xffffffff.
unsigned AIProcess::GetHighProcessField1FC() {
    SKD_FN(1406fde30);
    HighProcessData* high = this->high;
    return high ? high->bumpedState : 0xffffffffu;
}

// sub_1406fde70  name: AIProcess::NotifyGuardAboutActivation  // src: FO4_PDB (order: between 1406fc370 and 1406fe1f0; bytes alike, no other candidate close, callees or strings agree; FO4 size 408, here 384)
void AIProcess::NotifyGuardAboutActivation(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (low) */, char* expectedRef /* src: GUESS (low) */, char scanBoth /* src: GUESS (low) */) {
    SKD_FN(1406fde70);
    TESObjectREFR* validTarget = 0;  // src: GUESS (low)
    if (this->high && target) {
        if ((char)target->formType == 0x3E)
            validTarget = target;
        if (validTarget && ((char*)actor) != expectedRef) {
            if (scanBoth) {
                char* slots[2];  // src: GUESS (low)
                slots[0] = (char*)&this->middleHigh->runOncePackage;
                slots[1] = (char*)&this->currentPackage;
                Struct_1406fde70_heldRef* heldRef = 0;  // src: GUESS (low)
                int slotIndex = 0;  // src: GUESS (low)
                bool foundMatch = false;  // src: GUESS (medium)
                for (;;) {
                    Struct_1406fde70_slot* slot = (Struct_1406fde70_slot*)slots[slotIndex];  // src: GUESS (low)
                    Struct_1406fde70_otherRef* otherRef = slot->otherRef;  // src: GUESS (low)
                    unsigned handle = slot->targetHandle;  // src: GUESS (low)
                    char* resolved[2];  // src: GUESS (low)
                    resolved[0] = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, resolved);
                    heldRef = (Struct_1406fde70_heldRef*)resolved[0];
                    if (otherRef) {
                        if (otherRef->procedureType == 0x27 && resolved[0] == expectedRef && actor->CanAttackActor((Actor*)validTarget)) {
                            foundMatch = true;
                            break;
                        }
                    }
                    // release the handle's ref; the last holder destroys the object
                    if (heldRef) {
                        if ((_InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) - 1 & 0x3FF) == 0)
                            ((NiRefObject*)&heldRef->handleRefObject)->DeleteThis();
                    }
                    if (++slotIndex >= 2)
                        return;
                }
                if (foundMatch) {
                    AIProcess_EnterCombat(this, actor, (long long)validTarget, 0);
                    // release the ref kept from the matched slot
                    if (heldRef && (_InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) - 1 & 0x3FF) == 0)
                        ((NiRefObject*)&heldRef->handleRefObject)->DeleteThis();
                }
            } else if (actor->CanAttackActor((Actor*)validTarget)) {
                AIProcess_EnterCombat(this, actor, (long long)validTarget, 0);
            }
        }
    }
}

// sub_1406fe050  name: AIProcess::FadeIn  // src: FO4_PDB (order: between 1406fe020 and 1406fe0b0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 89, here 81)
// sub_1406fe050 -- unless state (+0x130) is 5 or 6: state = 2*a3+1, clear +0x138, and zero +0x134 when it is >= 1.0 (or NaN).
void AIProcess::FadeIn(Actor* unused /* src: GUESS (high) */, unsigned char fadeArg /* src: GUESS (low) */) {
    SKD_FN(1406fe050);
    HighProcessData* high = this->high;
    if (high && (unsigned)(high->fadeState - 5) > 1) {
        high->fadeState = 2u * fadeArg + 1u;
        // fadeTrigger (+0x138) is cleared through a raw 8-byte store
        this->high->fadeTrigger = 0;
        HighProcessData* highNow = this->high;  // src: GUESS (low)
        // fadeAlpha (+0x134) is zeroed only when the threshold test fails (NaN-safe)
        if (!(*(float*)kFloat_1_copy10 > highNow->fadeAlpha)) *(unsigned*)&highNow->fadeAlpha = 0;
    }
}

// sub_1406fe1f0  name: AIProcess::FadeUpdate  // src: LE_MAP (?FadeUpdate@AIProcess@@QAE_NPAVActor@@M@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406fe1f0: updates actor fade state and alpha timer at *(self + 0x10) + 0x130..0x138
bool AIProcess::FadeUpdate(Actor* apActor /* name src: FO4_PDB */, float afFadeDuration /* name src: FO4_PDB */) {
    SKD_FN(1406fe1f0);
    HighProcessData* state = this->high;  // src: GUESS (medium)
    if (!state)
        return false;

    if ((int)state->fadeState == 0) {
        if (1.0f > state->fadeAlpha) {
            state->fadeAlpha = 1.0f;
            apActor->UpdateAlpha();
        }
        return false;
    }

    float step;  // src: GUESS (medium)
    if (afFadeDuration != 0.0f) {
        step = appTimer_2 / afFadeDuration;
    } else if (((char*)apActor) == (char*)g_pPlayer) {
        step = appTimer_2 / fPlayerTeleportFadeSeconds;
    } else {
        unsigned char r = AIProcess_GetIsSummonedCreature((char*)this);  // src: GUESS (low)
        state = this->high;
        if (r && (int)state->fadeState == 6)
            step = appTimer_2 / fSummonedCreatureFadeOutSeconds;
        else
            step = appTimer_2 / fActorTeleportFadeSeconds;
    }

    int mode = state->fadeState;  // src: GUESS (high)
    if (((mode - 1) & ~2) == 0) {
        state->fadeAlpha = step + state->fadeAlpha;
        HighProcessData* s = this->high;  // src: GUESS (low)
        if (s->fadeAlpha > 1.0f) {
            s->fadeAlpha = 1.0f;
            this->high->fadeState = 0;
        }
    } else if (mode == 2) {
        float cur = state->fadeAlpha;  // src: GUESS (medium)
        if (cur > 0.0f) {
            state->fadeAlpha = cur - step;
            HighProcessData* s = (HighProcessData*)this->high;  // src: GUESS (low)
            if (0.0f > s->fadeAlpha) {
                *(int*)&s->fadeAlpha = 0;
                this->high->fadeTrigger = nullptr;
            }
        }
    } else if (mode == 4) {
        if (((char*)apActor) == (char*)g_pPlayer) {
            state->fadeAlpha = 1.0f;
            HighProcessData* s = (HighProcessData*)this->high;  // src: GUESS (low)
            TESObjectREFR* extra = (TESObjectREFR*)s->fadeTrigger;  // src: GUESS (medium) [retyped extra -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            s->fadeTrigger = nullptr;
            if (extra)
                extra->ActivateRef((char*)apActor, (unsigned char)nullptr, (long long)nullptr, 1, false);
            this->high->fadeState = 0;
            return true;
        }

        state->fadeAlpha = state->fadeAlpha - step;
        HighProcessData* s = (HighProcessData*)this->high;  // src: GUESS (low)
        if (0.0f > s->fadeAlpha) {
            *(int*)&s->fadeAlpha = 0;
            HighProcessData* processState = this->high;  // src: GUESS (low)
            void* extra = processState->fadeTrigger;  // src: GUESS (medium)
            processState->fadeTrigger = nullptr;
            if (extra) {
                this->high->lastExtDoorActivated = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
                TESObjectREFR_ActivateRef(extra, apActor, nullptr, nullptr, 1, false);
            }
            if (((char*)apActor) != (char*)g_pPlayer && Actor_GetDesiredProcessLevel(apActor) != 0) {
                HighProcessData* stateRecord = this->high;  // src: GUESS (low)
                if (stateRecord)
                    stateRecord->fadeState = 0;
                return true;
            }
            HighProcessData* activeState = this->high;  // src: GUESS (low)
            if (activeState && (unsigned int)(activeState->fadeState - 5) > 1u) {
                activeState->fadeState = 3;
                this->high->fadeTrigger = nullptr;
                HighProcessData* fadeRecord = this->high;  // src: GUESS (low)
                if (1.0f <= fadeRecord->fadeAlpha)
                    *(int*)&fadeRecord->fadeAlpha = 0;
            }
        }
    } else if (mode == 6) {
        state->fadeAlpha = state->fadeAlpha - step;
        if (0.0f > this->high->fadeAlpha) {
            if (apActor->Get3D2()) {
                *(int*)&this->high->fadeAlpha = 0;
                TESObjectREFR_TrySet3D(apActor, nullptr, false);
                apActor->SetDelete(true);
                if (TESObjectREFR_GetRefPersists((char*)apActor))
                    TESForm_SetInGameFormFlags(apActor, 1, true);
            }
        }
    } else if (mode == 5) {
        state->fadeAlpha = state->fadeAlpha - step;
        HighProcessData* s = (HighProcessData*)this->high;  // src: GUESS (low)
        if (0.0f > s->fadeAlpha) {
            *(int*)&s->fadeAlpha = 0;
            Script_AddPendingDisabledReference((long long)apActor, 0);
        }
    }

    apActor->UpdateAlpha();
    state = this->high;
    if (!state)
        return false;
    return (unsigned int)((int)state->fadeState - 3) <= 3u;
}

// sub_1406fe7c0  name: AIProcess::ClearScriptHeadTrackTarget  // src: LE_MAP (?ClearScriptHeadTrackTarget@AIProcess@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406fe7c0: if this->+0x10 is set, call sub_14071dcf0((HighProcessData*)obj, 2, flag); if flag, store DAT_14209eb40 at obj->+0x160.
// body: MUDCRAB (unmapped/support/Obj6fe7c0.cpp)
void AIProcess::ClearScriptHeadTrackTarget(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1406fe7c0);
    if (this->high) {
        this->high->ClearHeadtrackTarget(2, flag);
        // high is reloaded after the call, since the callee may replace it
        if (flag && this->high)
            this->high->headTrackTargetTimer = *(float*)&fAIHoldDefaultHeadTrackTimer;
    }
}

// sub_1406fe8b0  name: AIProcess::ClearHeadtrackTarget  // src: GUESS (confidence: medium) (forwards to HighProcessData::ClearHeadtrackTarget on child at +0x10; flag gates a float reset)
// sub_1406fe8b0 -- forward a flag to the child at +0x10 (sub_14071dcf0(child, 5, flag)); when the
// flag is set, also reset the child's float at +0x160 to DAT_14209eb40.
// self is left as char*: +0x10 holds a pointer here, but Actor's +0x10 is formFlags, so Actor does not fit.
void AIProcess::ClearHeadtrackTarget(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1406fe8b0);
    if (this->high) {
        this->high->ClearHeadtrackTarget(5, flag);
        if (flag && this->high) this->high->headTrackTargetTimer = (*(float*)&fAIHoldDefaultHeadTrackTimer);
    }
}

// sub_1406fec60  name: AIProcess::GetDetectionModifierTimer  // src: FO4_PDB (order: between 1406fe7a0 and 1406ff0e0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 22, here 22)
// sub_1406fec60 -- return float at (this->+0x10)+0x3a4, or 0.
// self is left as char*: Actor+0x10 is formFlags (uint32), not a pointer, so this is not an Actor access.
float AIProcess::GetDetectionModifierTimer() {
    SKD_FN(1406fec60);
    HighProcessData* component = this->high;  // src: GUESS (low) (pointer loaded from +0x10, type unknown)
    return component ? component->detectionModifierTimer : 0.0f;
}

// sub_1406fec80  name: AIProcess::ClearAllHeadTrackTargets  // src: LE_MAP (?ClearAllHeadTrackTargets@AIProcess@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406fec80: resets cached handles and updates target coordinates if the active handle changed.
void AIProcess::ClearAllHeadTrackTargets() {
    SKD_FN(1406fec80);
    HighProcessData* holder = this->high;  // src: GUESS (medium) cached-state owner at +0x10
    if (!holder)
        return;

    holder->headTrackTarget[0] = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    this->high->headTrackTarget[1] = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    this->high->headTrackTarget[2] = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    this->high->headTrackTarget[3] = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    this->high->headTrackTarget[4] = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    this->high->headTrackTarget[5] = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    this->high->headTracked[0] = 0;
    this->high->headTracked[1] = 0;
    this->high->headTracked[2] = 0;
    this->high->headTracked[3] = 0;
    this->high->headTracked[4] = 0;
    this->high->headTracked[5] = 0;

    HighProcessData* holder2 = this->high;  // src: GUESS (medium) same holder, reloaded
    unsigned activeHandle = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium) scan result, starts at reset value
    unsigned handleCopy = activeHandle;  // src: GUESS (medium) copy passed by address
    s64 slotIdx = 5;  // src: GUESS (medium) scans backwards over six slots [retyped slotIdx -> s64: GUESS (confidence: low), read off the code]
    unsigned* handleSlot = &holder2->headTrackTarget[5];  // src: GUESS (medium) current slot pointer
    do {
        if (activeHandle != (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull))
            break;
        if (((Struct_1406fec80_holder2_b*)((char*)holder2 + slotIdx))->headTracked)
            activeHandle = *handleSlot;
        --handleSlot;
        --slotIdx;
    } while (slotIdx >= 0);

    handleCopy = activeHandle;
    if (holder2->lastTarget != activeHandle) {
        holder2->forceRotate = 0;
        holder2->lastTarget = activeHandle;
        RefGuard guard;  // src: GUESS (medium) scoped ref holder
        // resolve the active handle to its object (BSPointerHandle::GetAndInvalidate)
        BSPointerHandleManagerInterface_GetSmartPointer(&handleCopy, &guard.p);
        TESObjectREFR* target = (TESObjectREFR*)guard.p;  // src: GUESS (medium) resolved target object
        if (target) {
            char coordBuf[24];  // src: GUESS (medium) out buffer for coordinates
            unsigned* coords = (unsigned*)target->GetLookingAtLocation((float*)coordBuf);  // src: GUESS (medium) returns 3 dwords
            *(unsigned int*)&holder2->headTrackTargetOffset.x = coords[0];
            *(unsigned int*)&holder2->headTrackTargetOffset.y = coords[1];
            *(unsigned int*)&holder2->headTrackTargetOffset.z = coords[2];
        }
        *(unsigned int*)&holder2->headTrackTargetOffsetTimer = 0;
        holder2->headTrackHoldOffsetHoldTimer = fAIHeadTrackDialogueStayInOffsetMin;
    }
}

// sub_1406fefa0  name: AIProcess::IsTrackingIdle  // src: GUESS (confidence: low) (Reads AIProcess high-process flag bytes and a timer float, returns whether all clear and timer negat)
// sub_1406fefa0 -- true when none of the flag bytes [1,3,4,5] at (self->+0x10)->+0x158 are set and the float at +0x160 is negative.
char AIProcess::IsTrackingIdle() {
    SKD_FN(1406fefa0);
    HighProcessData* p = this->high;
    if (!p) return 0;
    unsigned char r = 0;
    for (unsigned i = 5; i != 0; --i) {
        if (r) return 0;
        if (i != 2) r = ((char*)p)[i + 0x158];
    }
    if (r) return 0;
    return 0.0f > p->headTrackTargetTimer;
}

// sub_1406ff0a0  name: AIProcess::GetCurrentHeadTrackTarget  // src: FO4_PDB (order: between 1406fe7a0 and 1406ff0e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 46, here 45)
// sub_1406ff0a0 -- *out = ((unsigned*)((self->+0x10) + 0x140))[idx], or DAT_14219e55c when the pointer is null.
unsigned* AIProcess::GetCurrentHeadTrackTarget(unsigned* out /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */) {
    SKD_FN(1406ff0a0);
    // high-process data is byte-addressed here; the 0x140 offset is 0x50 dwords past the base
    char* highBytes = (char*)this->high;  // src: GUESS (medium)
    if (highBytes)
        *out = ((unsigned*)highBytes)[((long long)idx + 0x50)];
    else
        *out = *(unsigned*)BSUntypedPointerHandle_16_10_hNull;
    return out;
}

// sub_1406ff0e0  name: AIProcess::GetCurrentHeadTrackType  // src: LE_MAP (matched by hand, confidence: medium: body, callers; AIProcess::GetCurrentHeadTrackType: gives the highest of the six kinds of head track target that is enabled)
// sub_1406ff0e0 -- highest index in 5..1 whose flag byte at (self->+0x10)+0x158 is set, else 0.
unsigned AIProcess::GetCurrentHeadTrackType() {
    SKD_FN(1406ff0e0);
    char* highData = (char*)this->high;  // src: GUESS (medium) -- byte view of this->high (HighProcessData, no header shown)
    if (!highData) return 0;
    unsigned index = 5;  // src: GUESS (medium) -- returned value, counts down from 5
    s64 slot = 5;  // src: GUESS (medium) -- byte offset probe, walks 5..1
    while (!highData[slot + 0x158]) {
        --index;
        if (--slot <= 0) return 0;
    }
    return index;  // src: GUESS (low)
}

// sub_1406ffef0  name: AIProcess::ResetEquippedHandIndices  // src: GUESS (confidence: low) (writes 0xffff to two shorts in high-process data, returns pointer; called from OnItemEquipped)
// sub_1406ffef0 -- sets the two shorts at (self->+0x10)+0x3f8/+0x3fa to 0xffff; returns the pointer.
HighProcessData* AIProcess::ResetEquippedHandIndices() {
    SKD_FN(1406ffef0);
    HighProcessData* highData = this->high;  // src: GUESS (medium) (this->high, cast kept to preserve byte offsets)
    if (!highData) return nullptr;
    *(unsigned short*)&highData->replacedItemTypes = 0xffff;
    highData = this->high;
    (((Struct_1406ffef0_highData_2*)highData)->secondReplacedItemType) = 0xffff;
    return highData;
}

// sub_1406fff70  name: AIProcess::FinishCurrentShout  // src: FO4_PDB (order: between 1406ff380 and 140700c60; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 188, here 156)
void AIProcess::FinishCurrentShout(char flag /* src: GUESS (medium) */) {
    SKD_FN(1406fff70);
    HighProcessData* highData = this->high;  // src: GUESS (medium) (raw byte view of this->high)
    if (highData) {
        if (flag != 0) {
            // reset shout, voice state and timer while the flag is set
            highData->currentShout = nullptr;
            this->high->currentShoutVariation = -1;
            *(unsigned int*)&this->high->voiceTimeElapsed = 0;
            this->high->voiceState = 0;
            if ((char)this->high->stopShoutAudioManually != 0) {  // unk467 is a bool; raw byte access kept
                BSSoundHandle_Stop(&this->high->soundHandles[0]);
                this->ClearQueueofGreetings();
                this->high->stopShoutAudioManually = 0;
            }
        } else {
            // voiceState keeps bits 1|2 only when a current shout is set
            highData->voiceState = -(unsigned)(highData->currentShout != nullptr) & 6;
            BSSoundHandle_Stop(&this->high->soundHandles[0]);
            this->ClearQueueofGreetings();
        }
    }
}

// sub_140700020  name: AIProcess::GetCurrentVoiceState  // src: FO4_PDB (AIProcess::GetCurrentVoiceState, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_140700020 -- dword at *(self->+0x10), 0 when null.
unsigned AIProcess::GetHighProcessFirstDword() {
    SKD_FN(140700020);
    HighProcessData* highDword = this->high;  // src: GUESS (medium) first dword of the high-process data
    return highDword ? highDword->voiceState : 0;
}

// sub_140700100  name: AIProcess::GetDataBlockFloat  // src: GUESS (confidence: low) (reads pointer at +0x10, returns float at +0x18 or 0 if null)
// sub_140700100 -- float at (self->+0x10)+0x18, 0 when null.
float AIProcess::GetDataBlockFloat() {
    SKD_FN(140700100);
    HighProcessData* dataBlock = this->high;  // src: GUESS (low) pointer stored at +0x10; header lists this offset as formFlags, so this stays untyped
    return dataBlock ? dataBlock->voiceRecoveryTime : 0.0f;  // src: GUESS (low) null check guards the float read
}

// sub_140701250  name: AIProcess::GetCachedMovementType  // src: GUESS (confidence: high) (Copies the movement type data cached in the high process to the caller and tells whether there is one)
// sub_140701250: if this->+0x10 is non-null, call sub_14071cc20(out, p+0xF0); return whether p was non-null.
bool AIProcess::GetCachedMovementType(Struct_14071cc20* outParam /* src: GUESS (low) */) {
    SKD_FN(140701250);
    HighProcessData* highData = this->high;  // src: GUESS (medium) HighProcessData is only forward-declared here
    bool hasHigh = highData != 0;  // src: GUESS (high)
    if (highData)
        Movement_TypeData_assign(outParam, &highData->currentMovementType);  // +0xF0 sub-block of HighProcessData, passed as raw bytes
    return hasHigh;  // src: GUESS (low)
}

// sub_140701420  name: AIProcess::GetInnerFloat438  // src: GUESS (confidence: low) (Returns float at inner+0x10+0x438 or 0 when null; caller CheckAbsorb suggests an absorb-related gett)
// sub_140701420 -- float at (self->+0x10)+0x438, 0 when null.
float AIProcess::GetInnerFloat438() {
    SKD_FN(140701420);
    HighProcessData* inner = this->high;  // src: GUESS (low) (pointer at +0x10, class not identified)
    return inner ? inner->absorbTimer : 0.0f;
}

namespace {

using refhandle::ReferencePointer;

struct GuardData {  // GuardActorPackageData; src: FO4_PDB for the names
    void* vtable;
    int state;                          // 08
    unsigned guardWarnedActor;          // 0C  a handle
    int warningCount;                   // 10
    float guardTimer;                   // 14
    float warnOnlyRadius;               // 18
    float warnAndAttackRadius;          // 1C
    float attackImmediatelyRadius;      // 20
    unsigned _pad_24;
    void* suspiciousOf;  // 28  a PackageTarget
};
static_assert(offsetof(GuardData, suspiciousOf) == 0x28, "guard package data layout");
enum { kGoToPost = 0,
       kAtPost = 1 };  // src: GUESS (medium)

struct SuspectSearch {  // looks for the one who has to be warned first
    void* unk00[3];
    TESObjectREFR* suspect;  // 18
    void* unk20[6];
};
static_assert(sizeof(SuspectSearch) == 0x50, "suspect search layout");
struct KnownActor {  // what the guard knows about somebody
    unsigned formID;
    unsigned _pad_4;
    void* knowledge;  // 08
};
struct ReadLock {
    unsigned* lock;
    __forceinline explicit ReadLock(void* it) : lock((unsigned*)it) { BSReadWriteLock_LockForRead(lock); }
    __forceinline ~ReadLock() { BSReadWriteLock_UnlockForRead(lock); }
};

__forceinline float Larger(float a, float b) { return a > b ? a : b; }
// Beside their duty they are just warning somebody.
__forceinline bool IsWarning(AIProcess* self) {
    const unsigned char kWarn = 14;  // src: GUESS (medium)
    const auto package = [self] { return AIProcess_GetRunOncePackage((long long)self); };
    return package() && package()->packData.packType == kWarn;
}

// They guard this now: tells it, and remembers it.
__forceinline void SetGuarded(AIProcess* self, Actor* actor, TESObjectREFR* guarded, ReferencePointer* old) {
    unsigned handle;
    if (guarded->_refCount & refs::kHandleRefCountMask)
        CreateRefHandle(&handle, guarded);
    else
        handle = *(const unsigned*)BSUntypedPointerHandle_16_10_hNull;  // nobody's any more: no handle
    self->SetTarget(actor, &handle);
    old->Set(guarded);
    ExtraDataList_AddGuard((char*)&guarded->extraList, actor, *(const int*)appTimer, true);
    const unsigned kUnk31 = 1u << 31;
    guarded->AddChange(kUnk31);
}
__forceinline void FindSuspect(AIProcess* self, Actor* actor, TESPackage* package, TESObjectREFR* guarded, GuardData* data, float* place,
                               TESObjectREFR* warned) {
    const float radius = Larger(data->attackImmediatelyRadius, Larger(data->warnOnlyRadius, data->warnAndAttackRadius));
    SuspectSearch search;
    GuardUtils_FindActorToWarn_ctor((long long*)&search, actor, *(const long long*)&package->ownerQuest, (long long)guarded, (long long)data->suspiciousOf, radius, place,
                                    (long long)warned);
    if (HighProcessData* const high = self->high) {
        const ReadLock lock(&high->knowledgeLock);
        const auto& known = self->high->knowledgeArray;
        KnownActor* const actors = *(KnownActor* const*)&known;
        const unsigned kGoOn = 1;
        for (unsigned i = 0, count = known.size; i < count; ++i)
            if (GuardUtils_FindActorToWarn_call((char*)&search, actors[i].formID, &actors[i].knowledge) != kGoOn) break;
    }
    if (!search.suspect) return;
    unsigned handle;
    ((GuardActorPackageData*)data)->SetWarnedActor(((Actor*)search.suspect)->GetActorHandle(&handle));
}

__forceinline void GoBackIfAway(AIProcess* self, Actor* actor, TESPackage* package, TESObjectREFR* guarded, GuardData* data) {
    bool isNear = true;
    float radius = 0.0f;
    if (package->packLoc) {
        typedef bool (*IsAtLocation)(TESPackage*, Actor*, void*, float, int);  // src: GUESS (medium)
        isNear = ((bool (*)(TESPackage*, Actor*, void*, float, int))(*(const TESPackage_vtbl**)package)->IsActorAtLocation)(package, actor, nullptr, -1.0f, 0);  // class: GUESS (confidence: medium) (read, not recorded)
        radius = (float)(unsigned)package->GetLocationRadius(actor);
    } else if (guarded) {
        const float kDefaultRadius = *(const float*)kFloat_30;
        radius = package->packTarg ? (float)(int)PackageTarget_GetTargValue((char*)package->packTarg) : kDefaultRadius;
        isNear = radius * radius > actor->GetDistanceSqFromReference(guarded, false, false);
    }
    const auto goBackIfAway = [&] {
        if (Actor_IsPathingComplete(actor) && (!isNear || Actor_DidPathingFail(actor))) AIProcess_ProcessGuardStartTravelToLocation(self, actor, (char*)data);
    };
    if (!self->high) {
        goBackIfAway();
        return;
    }
    if (data->state != kGoToPost) goBackIfAway();
    self->SetActorsAnimation(actor, (int)AIProcess_CalculateMoveMode(self, (char*)actor, 0.0f, radius, radius + radius, 0, 0), 1);
}

// Whoever they warned is gone, or hasn't been seen for some time.
__forceinline bool IsGone(Actor* actor, TESObjectREFR* warned) {
    if (!warned) return true;
    const DetectionState* const seen = actor->RequestDetectionState((Actor*)warned, 3);
    return seen && *(const float*)AITimer_fTimer - seen->lastDetectedTimeStamp > *(const float*)fWarningTimer;
}

}  // namespace

// sub_1407016d0  name: AIProcess::ProcessGuard  // src: FO4_PDB (order: between 140701680 and 140702520; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1351, here 1554)
// A guard on duty: stays at the place or near the thing that they guard, and looks out for those who have no business there.
// locals: src: GUESS (confidence: high) (named from their use)
void AIProcess::ProcessGuard(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407016d0);
    GuardData* data = (GuardData*)this->currentPackage.data;
    if (IsWarning(this)) data = (GuardData*)this->GetRunOncePackageData();
    if (!data) {
        this->SetProcedureIndexRunning(-1);
        return;
    }
    if (this->high) this->high->detectAlert = false;
    TESPackage* const package = this->GetPackageThatIsRunning();
    TESObjectREFR* guarded = (TESObjectREFR*)package->ComputeInitialTarget(actor);
    if (!guarded) guarded = actor;
    unsigned handle;
    ReferencePointer container;  // that it is in
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetContainerReferenceHandle(&guarded->extraList, &handle), (char**)&container.object);
    if (container.object) guarded = container.object;
    ReferencePointer known;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&known.object);
    if (known.object != guarded) SetGuarded(this, actor, guarded, &known);
    if (!AIProcess_IsRunningRunOnce(this) && Actor_IsInSittingSleepingState(actor, 0)) {
        data->state = kGoToPost;
        actor->InitiateGetUpPackage();
        return;
    }
    clib::NiPoint3 place = guarded->data.location;
    if (package->packLoc) TESPackage_GetLocationCoord(package, (unsigned*)&place, actor);
    unsigned warnedHandle = data->guardWarnedActor;
    ReferencePointer warned;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&warnedHandle, (char**)&warned.object);
    FindSuspect(this, actor, package, guarded, data, &place.x, warned.object);
    if (!Actor_IsImmobile(actor)) GoBackIfAway(this, actor, package, guarded, data);
    if (this->high) {
        if (data->state == kGoToPost) {
            AIProcess_ProcessGuardStartTravelToLocation(this, actor, (char*)data);
            data->warningCount = 0;
            data->guardTimer = 0.0f;
        } else if (data->state == kAtPost) {
            this->ProcessGuardWaitToAttack(actor, (char*)data);
        }
    }
    if (IsWarning(this)) {
        unsigned now = data->guardWarnedActor;  // it may be somebody else by now
        ReferencePointer warnedNow;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&now, (char**)&warnedNow.object);
        if (IsGone(actor, warnedNow.object)) actor->EndInterruptPackage(0);
    }
}

// sub_140702370  name: AIProcess::GetActorHeight  // src: FO4_PDB (order: between 140701680 and 140702520; same size, bytes alike, no other candidate close; FO4 size 27, here 27)
// sub_140702370 -- float at (self->+0x10)+0x1e4, DAT_1417e2820 when null.
float AIProcess::GetActorHeight() {
    SKD_FN(140702370);
    HighProcessData* ownerData = this->high;  // src: GUESS (low)
    return ownerData ? ownerData->cachedActorHeight : *(float*)kFloat_Neg1;
}

// sub_140702630  name: AIProcess::GetFlag0x464  // src: GUESS (confidence: low) (thin getter: loads pointer at +0x10, returns byte at its +0x464, else 0)
// sub_140702630 -- byte at (self->+0x10)+0x464, 0 when null.
unsigned char AIProcess::GetFlag0x464() {
    SKD_FN(140702630);
    HighProcessData* subObject = this->high;  // src: GUESS (low) (pointer at +0x10, no matching Actor member)
    return subObject ? (unsigned char)subObject->queuedActivation : 0;
}

namespace {

__forceinline void ReleaseRequest(BSPathingRequest* request) {
    if (request && _InterlockedDecrement((volatile long*)&request->_refCount) == 0) delete request;
}
struct RequestPointer {  // BSTSmartPointer<BSPathingRequest>
    BSPathingRequest* request = nullptr;
    __forceinline RequestPointer() {}
    __forceinline explicit RequestPointer(BSPathingRequest* other) : request(other) {
        if (request) _InterlockedIncrement((volatile long*)&request->_refCount);
    }
    __forceinline ~RequestPointer() { ReleaseRequest(request); }
};
struct Location : clib::BSPathingLocation {
    __forceinline explicit Location(TESObjectREFR* reference) { Pathing_MakePathingLocation_d71a0(Pathing_pInstance, this, (char*)reference); }
    __forceinline ~Location() { BSPathingLocation_dtor_b6ab0(this); }
    // On the ground below, or where that isn't known, in the air.
    __forceinline void MoveToNavmesh(TESObjectREFR* reference) {
        struct {  // FilterCheckDeltaZ: takes any height
            void** vtable;
            float up, down;
        } filter = {vtbl_141868420, FLT_MAX, FLT_MAX};
        if (!BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b75a0(this, &filter))
            BSPathingLocation_SetLocation((char*)this, (char*)&reference->data.location);
    }
};

struct Handler {  // an interface of the movement controller
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual Handler* Find(const void* name);
    virtual int HasFailed(BSPathingRequest** request);  // src: GUESS (medium)
};
// They are about to land already.
__forceinline bool IsLanding(Actor* actor, RequestPointer* current) {
    Handler* handler = nullptr;
    const auto controller = [actor] { return *(Handler**)Actor_QMovementControllerNPC((char*)actor); };
    if (controller()) handler = controller()->Find(IMovementQueryPathingState_TypeString);
    if (!current->request || current->request->GetType() != (unsigned)PathingRequestFlyLand_GetClassType()) return false;
    return handler && handler->HasFailed(&current->request) == 0;
}

__forceinline PathingRequestFlyLand* MakeRequest() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* const memory = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, false);
    return memory ? (PathingRequestFlyLand*)((PathingRequestFlyLand*)memory)->Construct_1404f6d00() : nullptr;
}
__forceinline void SetDestination(PathingRequestFlyLand* request, Actor* actor, void* location, TESObjectCELL* cell, TESForm* world) {
    RequestPointer passed(request);
    actor->BuildRequest(&passed.request, location, cell, world, -1.0f, nullptr);
}
__forceinline void SetDestination(PathingRequestFlyLand* request, Actor* actor, Location* location) {
    RequestPointer passed(request);
    TESObjectCELL* const cell = *(TESObjectCELL**)&actor->parentCell;
    actor->BuildRequest(&passed.request, location, cell, (TESForm*)actor->GetWorldSpace(), -1.0f, nullptr);
}
__forceinline void SetHeading(PathingRequestFlyLand* request, float angle) {
    const unsigned char kHasHeading = 1 << 2, kUnk3 = 1 << 3;  // src: GUESS (medium)
    unsigned char& flags = request->goal.location.clientData;
    flags = (unsigned char)((flags & ~kUnk3) | kHasHeading);
    request->goal.targetPoint.x = angle;
    request->goal.targetAngleTolerance = 0.0f;
}
__forceinline unsigned HandleOf(TESObjectREFR* reference) {
    unsigned handle;
    return *reference->GetHandle(&handle);
}

enum LandingType { kOnGround = 0,
                   kOnPerch = 2 };  // src: GUESS (medium)
const unsigned short kLandHere = 1 << 11, kLandNearPlayer = 1 << 12;  // flags of the package; src: GUESS (high)
__forceinline void LandHere(PathingRequestFlyLand* request, Actor* actor, unsigned short* flags) {
    Location here(actor);
    here.MoveToNavmesh(actor);
    SetDestination(request, actor, &here);
    request->landingType = kOnGround;
    request->searchRadius = FLT_MAX;
    *flags &= ~kLandHere;
}
__forceinline void LandNearPlayer(PathingRequestFlyLand* request, Actor* actor, unsigned short* flags) {
    Location there(g_pPlayer);
    there.MoveToNavmesh(g_pPlayer);
    SetDestination(request, actor, &there);
    SetHeading(request, g_pPlayer->data.angle.z);
    request->landingType = kOnGround;
    request->landingRefHandle = HandleOf(g_pPlayer);
    request->searchRadius = fDragonLandingForPlayerSearchDist_GENERAL;
    request->actorAttributes.radius = fDragonLandingForPlayerNavMeshSize_GENERAL;
    *flags &= ~kLandNearPlayer;
}
__forceinline void LandWhereToldByPackage(PathingRequestFlyLand* request, Actor* actor, AIProcess* process, TESPackage* package) {
    {
        RequestPointer passed(request);
        TESForm* const world = (TESForm*)TESPackage_GetLocationWorld(package, actor);
        TESObjectCELL* const cell = (TESObjectCELL*)TESPackage_GetLocationCell(package, actor);
        clib::BSPathingLocation place;
        actor->BuildRequest(&passed.request, TESPackage_GetLocationCoord(package, (unsigned*)&place, actor), cell, world, -1.0f, nullptr);
    }
    struct {
        Actor* actor;
        void* data;
        long long quest;
    } context;
    context.actor = actor;
    context.data = (char*)process->GetInstanceDataThatIsRunning() + 8;  // really its data
    context.quest = *(const long long*)&package->ownerQuest;
    typedef IAIWorldLocation* (*AllocateLocation)(void*, void*);
    IAIWorldLocation* const place = ((IAIWorldLocation * (*)(void*, void*))(*(const IAIWorldLocation_vtbl**)package->packLoc)->Clone)(package->packLoc, &context);  // class: GUESS (confidence: medium) (read, not recorded)
    typedef unsigned* (*GetReference)(IAIWorldLocation*, unsigned*);
    typedef bool (*HasHeading)(IAIWorldLocation*);
    typedef float (*GetHeading)(IAIWorldLocation*);
    unsigned handle;
    refhandle::ReferencePointer perch;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(((unsigned int* (*)(IAIWorldLocation*, unsigned int*))(*(const IAIWorldLocation_vtbl**)place)->GetAsRef)(place, &handle), (char**)&perch.object);  // class: GUESS (confidence: medium) (read, not recorded)
    if (perch.object) {
        if (*(void**)&perch.object->data.objectReference != pXMarker) SetHeading(request, perch.object->data.angle.z);
        request->landingType = TESObjectREFR_IsDragonCrashMarker(perch.object) ? kOnPerch : kOnGround;
        request->landingRefHandle = HandleOf(perch.object);
    } else {
        if (((bool (*)(IAIWorldLocation*))(*(const IAIWorldLocation_vtbl**)place)->GetPathingShouldOrientAtEnd)(place)) SetHeading(request, ((float (*)(IAIWorldLocation*))(*(const IAIWorldLocation_vtbl**)place)->GetOrientation)(place));  // class: GUESS (confidence: medium) (read, not recorded)
        request->landingType = kOnGround;
    }
    ai_location::Destroy(place);
}
__forceinline void BeginToLand(AIProcess* self, Actor* actor) {
    TESPackage* const package = self->GetPackageThatIsRunning();
    PathingRequestFlyLand* const request = MakeRequest();
    const RequestPointer kept(request);
    request->refHandle = HandleOf(actor);
    unsigned short* const flags = &package->packData.packageSpecificFlags;
    if (*flags & kLandHere)
        LandHere(request, actor, flags);
    else if (*flags & kLandNearPlayer)
        LandNearPlayer(request, actor, flags);
    else
        LandWhereToldByPackage(request, actor, self, package);
    RequestPointer passed(request);
    Actor_SetPathfindingGoal_a56b0(actor, (char**)&passed.request);
}

}  // namespace

// sub_14070d5d0  name: AIProcess::ProcessLand_High  // src: FO4_PDB (order: between 14070a780 and 14070dce0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2388, here 1801)
// A dragon has to come down: finds a place to land (just here, near the player, or where its package says), and goes on with the package when it is there.
// locals: src: GUESS (confidence: high) (named from their use)
void AIProcess::ProcessLand_High(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(14070d5d0);
    const unsigned kFlyState = 7 << 18;  // src: COMMONLIB (FLY_STATE), like the next line
    const unsigned kNone = 0 << 18, kCruising = 2 << 18, kHovering = 3 << 18, kPerching = 5 << 18;
    const auto flyState = [=] { return actor->actorState1.lifeState & kFlyState; };
    if (flyState() == kCruising) {
        RequestPointer current;
        Actor_GetCurrentPathingRequest(actor, &current.request);
        if (!IsLanding(actor, &current)) BeginToLand(this, actor);
    } else if (flyState() == kHovering) {
        if (!Actor_HasRequestedStopHover(actor)) Actor_RequestStopHover(actor);
    }
    if (flyState() == kNone || flyState() == kPerching) this->AddToProcedureIndexRunning(actor, 1);
}

// sub_140712de0  name: AIProcess::ProcessEscortOneHour_High  // src: LE_MAP (?ProcessEscortOneHour_High@AIProcess@@AAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140712de0: one update of the AI procedure that delivers an item. The actor walks to the place of its package; when it
// is there, the item goes into the container of the place (or the one the actor was told), else it is dropped, at a marker
// if the place is one. For some kinds of target all the objects the actor collected are delivered too. With an actor as
// target it waits until that actor is close and ready. Retail returns false in every case.
bool AIProcess::ProcessEscortOneHour_High(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(140712de0);
    TESPackage* const package = this->GetPackageThatIsRunning();  // src: GUESS (high)
    if (!package)
        return false;
    InventoryEntryData* item = (InventoryEntryData*)actor->ResolvePackageTargetForm();  // src: GUESS (high)
    refhandle::ReferencePointer target;  // src: GUESS (high)
    ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &target);
    if (!item) {
        if (!IsUsableTarget(actor, target.object)) {
            this->SetTargetForPackage(actor);
            ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&this->target, &target);
            if (!IsUsableTarget(actor, target.object)) {
                NextProcedure(this, actor);
                return false;
            }
        }
        if (ObjectstoAcquire* const wanted = this->acquireObject) {
            refhandle::ReferencePointer holder;  // src: GUESS (high)
            ((bool (*)(unsigned int* handle, refhandle::ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&wanted->reference, &holder);
            if (holder.object == actor)
                item = TESObjectREFR_GetInventoryItem(actor, this->acquireObject->object, 0);
        }
    }

    Actor* const targetActor = target.object ? AsActor(target.object) : nullptr;  // src: GUESS (high)
    if (targetActor && targetActor != actor) {
        // Another actor must be following or running a package made for the occasion; until then it starts over.
        TESPackage* const theirs = targetActor->currentProcess->currentPackage.package;  // src: GUESS (high)
        if (target.object != g_pPlayer && !(theirs && (theirs->packData.packType == kFollow || TESPackage_GetIsCreated(theirs)))) {
            this->SetProcedureIndexRunning(0);
            return false;
        }
    }

    float dx = actor->data.location.x;  // src: GUESS (high)
    float dy = actor->data.location.y;  // src: GUESS (high)
    float dz = actor->data.location.z;  // src: GUESS (high)
    if (targetActor) {
        dz -= target.object->data.location.z;
        dy -= target.object->data.location.y;
        dx -= target.object->data.location.x;
    }
    float reach = 0.0f;  // src: GUESS (high)
    if (targetActor) {
        int radius = ((int (*)(PackageTarget* target))PackageTarget_GetTargValue)(package->packTarg);  // src: GUESS (high)
        if (radius <= 0)
            radius = kDefaultRadius;
        if (target.object == g_pPlayer)
            reach = radius;
        else if (actor->parentCell && (actor->parentCell->cellFlags & kInterior))
            reach = fAIEscortWaitDistanceInterior;
        else
            reach = (float)radius * fAIEscortWaitDistanceExterior;
    }

    // The slot returns a bool (retail reads only al); TESPackage.h declares unsigned int.
    if (!package->packLoc || !(unsigned char)package->IsActorAtLocation(actor, false, (*(const float*)&kFloat_Neg1), false)) {
        GoThere(package, actor, target.object, targetActor);
        return false;
    }
    if (targetActor) {
        if (!(ni_math::Sqrt(dx * dx + dy * dy + dz * dz) > reach)) {
            // Both are there: the other actor goes on with its package too.
            this->AddToProcedureIndexRunning(actor, 1);
            if (targetActor->currentProcess->GetPackageThatIsRunning()) {
                targetActor->currentProcess->AddToProcedureIndexRunning(actor, 1);
                if (TESPackage_GetIsCreated(targetActor->currentProcess->GetPackageThatIsRunning())) {
                    AIProcess_ClearCurrentPackage(targetActor->currentProcess, targetActor);
                    AIProcess_SetCurrentActionComplete(this, true);
                    AIProcess_CheckforNewPackage(this, actor, false);
                    return false;
                }
            }
        }
        Actor_IsPathingComplete(actor);
        return false;
    }
    if (!item) {
        NextProcedure(this, actor);
        return false;
    }
    Deliver(this, actor, package, item);
    NextProcedure(this, actor);
    return false;
}

// sub_140714000  name: AIProcess::ProcessEatOneHour_High  // src: FO4_PDB (AIProcess::ProcessEatOneHour_High, Diaphora partial match (Local affinity, ratio 0.847), agrees with candidate rank 1)
// sub_140714000: resolve object, virtual check at +0x1d8, flag test on actor+0xC8; returns 1 on success path.
char AIProcess::ProcessEatOneHour_High(Actor* apActor /* name src: FO4_PDB */) {
    SKD_FN(140714000);
    TESPackage* package = this->GetPackageThatIsRunning();  // src: GUESS (medium)
    if (package) {
        // vtbl slot 0x3B (+0x1d8) is IsActorAtLocation
        if (!(*(const TESPackage_vtbl**)(package))->IsActorAtLocation(package, apActor, false, (*(float*)&kFloat_Neg1), false) && (apActor->actorState1.lifeState & 0x3c000) != 0xc000) {
            this->SetProcedureIndexRunning(0);
            return 1;
        }
        AIProcess_SetCurrentActionComplete(this, true);
    }
    return 0;
}
