// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/_nested.h"
#include "module_tls.h"
#include "types/NiLight.h"
#include "types/TESRegion.h"
#include "types/TESObjectLIGH.h"
#include "types/_enums.h"
#include "ref_handle.h"
#include "types/ShadowSceneNode.h"
#include "types/TESDataHandler.h"
#include "types/Struct_1402d45f0.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSFadeNode.h"
#include "types/NiAVObject.h"
#include "types/TESObject.h"
#include "types/Main.h"
#include "types/NiRefObject.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/TESBoundObject.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/Sky.h"
#include "types/PlayerRegionState.h"
#include "types/Struct_1402c1400.h"
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/BaseExtraList.h"
#include "types/TESNPC.h"
#include "types/PlayerCharacter.h"
#include "types/TESWorldSpace.h"
#include "types/BGSEncounterZone.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/TESFile.h"
#include "types/BGSSaveLoadGame.h"
#include "types/BGSLightingTemplate.h"
#include "types/ExtraSeenData.h"
#include "types/SeenData.h"
#include "types/BackgroundProcessThread.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/Struct_140195980.h"
#include "mem_tag_ref_field_new_base.h"
#include <xmmintrin.h>
#include "cell_ref_table_walk.h"
#include "types/Struct_1402bbe40.h"
#include "types/TESRegionList.h"
#include <stddef.h>
#include <string.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkWorld.h"
#include "types/MemoryManager.h"
#include "types/Struct_1401d3420.h"
#include "types/CellMopp.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/NiNode.h"
#include "types/TESObjectDOOR.h"
#include "types/BSMultiBoundShape.h"
#include "global_names.h"  // global names
#include "mem_tag_scope_core_tls.h"
#include "field_vcall_fixed_strings_ref.h"
#include <math.h>
#include "skd_ints.h"
#include "types/TESSound.h"
#include "types/Struct_14021b950.h"
#include "types/Struct_1401944d0.h"
#include "types/Struct_140559d00.h"
#include "types/TESBipedModelForm.h"
#include "types/ExtraMissingRefIDs.h"
#include "types/TESWeather.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/BGSLoadFormBuffer.h"
#include "types/IMovementState.h"
#include "types/BGSKeywordForm.h"
#include "types/MagicItem.h"
#include "types/TESFullName.h"
#include "types/Character.h"
#include "types/InventoryEntryData.h"
#include "types/LinkedRefListNode.h"
#include "types/MuzzleFlashEntry.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/InventoryChanges.h"
#include "types/TESIdleForm.h"
#include "types/ScrapHeap.h"
#include "types/BaseFormComponent.h"
#include "types/TESObjectACTI.h"
#include "types/TES.h"
#include "types/NiObject.h"
#include "types/BSSceneGraph.h"
#include "types/BGSRefAlias.h"
#include "types/TESQuest.h"
#include "types/ExtraReservedMarkers.h"
#include "types/Struct_1401820a0.h"
#include "types/Actor.h"
#include "types/Struct_1406e66a0.h"
#include "types/ConsoleLog.h"
#include "types/TESFurniture.h"
#include "types/TESFaction.h"
#include "types/AIProcess.h"
#include "types/MagicTarget.h"
#include "types/EffectSetting.h"
#include "types/SpellItem.h"
#include "types/BGSKeyword.h"
#include "types/BGSPerk.h"
#include "types/TESObjectWEAP.h"
#include "types/Projectile.h"
#include "types/TESObjectMISC.h"
#include "types/SceneGraph.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "array_element.h"

namespace {
// Struct_first_first: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_first_first {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefGuard_1402baf50_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_1402baf50_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_p_a0_31: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_31 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_FormRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FormRef_p {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}

namespace {
// Struct_1402b9e10_holder: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402b9e10_holder {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x18];          // 28  src: GUESS (medium)
    char* baseObject;                        // 40  src: GUESS (medium)
};
}

namespace {
// Struct_TES_worldSpace: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TES_worldSpace {
    unsigned char _pad_0[0x220];
    char* unk220;  // 220
};
}

namespace {
// Struct_TESObjectCELL_loadedData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_TESObjectCELL_loadedData {
    unsigned char _pad_0[0x160];
    char* unk160;  // 160
};
}

namespace {
// Struct_1402c5490_tmp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402c5490_tmp {
    unsigned char _pad_0[0x30];
    unsigned char refCount[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1402c2730_scrapCursor: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402c2730_scrapCursor {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1402b9b90_walk_ref: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1402b9b90_walk_ref {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x28];          // 08
    char* unk30;                        // 30
};
static_assert(sizeof(Struct_1402b9b90_walk_ref) == 0x38, "Struct_1402b9b90_walk_ref layout");
}

namespace {
// Struct_1402c5490_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c5490_ref {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x28];          // 08  src: SHAPE (embedded object: address only)
    unsigned char refCount[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402c5490_ref) == 0x38, "Struct_1402c5490_ref layout");
}

namespace {
// Struct_1402bae30_DAT_1431df150_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bae30_DAT_1431df150_el {
    unsigned char animationJob[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1402bae30_DAT_1431df150_el) == 0x10, "Struct_1402bae30_DAT_1431df150_el layout");
}

namespace {
// Struct_1402b9e10_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b9e10_unk118 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1402b9e10_unk118) == 0x28, "Struct_1402b9e10_unk118 layout");
}

namespace {
// Struct_1402ba5d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ba5d0_unk00 {
    unsigned char _pad_0[0x188];
    unsigned char unk188[0x8];  // 188  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402ba5d0_unk00) == 0x190, "Struct_1402ba5d0_unk00 layout");
}

namespace {
// Struct_1402bb860_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402bb860_form {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bb860_form) == 0x38, "Struct_1402bb860_form layout");
}

namespace {
// Struct_1402b9e10_worldData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b9e10_worldData {
    unsigned char _pad_0[0x118];
    Struct_1402b9e10_unk118* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1402b9e10_worldData) == 0x128, "Struct_1402b9e10_worldData layout");
}

namespace {
// Struct_1402bb630_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bb630_probe {
    unsigned char _pad_0[0x20];
    char* owner;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bb630_probe) == 0x28, "Struct_1402bb630_probe layout");
}

namespace {
// Struct_1402bb630_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bb630_resolved {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned char actorData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bb630_resolved) == 0x38, "Struct_1402bb630_resolved layout");
}

namespace {
// Struct_1402bb860_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402bb860_resolved {
    unsigned char _pad_0[0x20];
    char* zoneOwner;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402bb860_resolved) == 0x28, "Struct_1402bb860_resolved layout");
}
struct ProcessLists;
struct ShadowSceneNode;
struct TESDataHandler;

// Opaque_1402b9b90_queue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b9b90_queue;

// Opaque_1402ba000_val: an object the code only passes on; src: SHAPE (class not known)

namespace {
// Struct_1402ba5d0_tmpl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ba5d0_tmpl {
    Struct_1402ba5d0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1402ba5d0_tmpl) == 0x8, "Struct_1402ba5d0_tmpl layout");
}
namespace {
// Struct_1402b9b90_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402b9b90_slot {
    void* cell;                        // 00  src: GUESS (medium)
    void* reference;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b9b90_slot) == 0x10, "Struct_1402b9b90_slot layout");
}
struct IAllocatorFunctor {
    void* vtbl;
    void* data;
};
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSJobs_JobList_AddJob(char** self, void* a, void* b);  // 140ebb070
extern "C" void UpdateAnimatedRefsJob(unsigned int idx);  // 1402b7c40
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char* DAT_1431df168;
extern "C" unsigned int DAT_1431df170;
extern "C" unsigned int DAT_1431df178;
namespace {
struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* subObj = p + 0x20;
                ((NiRefObject*)subObj)->DeleteThis();
            }
        }
    }
};

struct PairTemp {
    char* first;
    char* second;
    __forceinline PairTemp(char* f, char* s) : first(f) {
        _InterlockedIncrement((volatile long*)&((Struct_first_first*)s)->unk28[0]);
        second = s;
    }
    __forceinline ~PairTemp() {
        volatile long* rc = (volatile long*)&((Struct_first_first*)second)->unk28[0];
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            void* subObj = (char*)&((Struct_first_first*)second)->unk20[0];
            ((NiRefObject*)subObj)->DeleteThis();
        }
    }
};

struct AllocFunctorScope {
    IAllocatorFunctor func;
    __forceinline AllocFunctorScope(void* d) {
        func.vtbl = vtbl_1417e16e8;
        func.data = d;
    }
    __forceinline ~AllocFunctorScope() {
        func.vtbl = vtbl_1417e1408;
    }
};
}
extern "C" void sub_140667a50(void* rcx, void* rdx);
struct TESActorBaseData;
struct TESFaction;
extern "C" void TaskQueueInterface_QueueCellTransformChildTask(void* rcx, void* rdx, int r8);  // 1406676f0
extern "C" void QueueParticleUpdate_d55d0(void* p);  // 1402d55d0
extern "C" Main* DAT_143230530;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void* DAT_143242650;
namespace {
struct EventSource {};
}
// namespace
typedef unsigned long long ulonglong;
extern "C" ulonglong BSTEventSource_SendEvent_b4e50(EventSource* self, void* evn);  // 1401b4e50
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void TESRegion_SetCurrentWeather(char* self, void* apWeather);  // 14024f820
extern "C" long long TESRegion_SelectWeather(char* self);  // 14024f8a0
extern "C" char** sub_1402e7560(char* a);
extern "C" char* TESObjectREFR_GetEmittanceSource(char* a);  // 140301ff0
extern "C" long long Sky_SetColor(char* self, float* color, unsigned char* a3, float a4);  // 140414cf0
extern "C" void Sky_FillColorBlend(void* self, unsigned char* a2, void* a3, float a4, void* a5, void* a6);  // 140416760
extern "C" void Sky_FillColorBlendColors(void* self, unsigned char* colorOut, void* srcA, void* srcB, int baseIndex, void* idxA, void* idxB);  // 140416a20
extern "C" void sub_1402d4ee0(void* self, void* a2);
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdc8;
extern "C" float DAT_14209e768;
extern "C" float DAT_1420cee50[2];
extern "C" float DAT_1420cee58;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e4a30[];
extern "C" PlayerRegionState* DAT_1421a36f0;
typedef unsigned int u32;
namespace {
typedef char* (*VF380)(char*);
typedef void (*VF188)(char*, void*);
typedef void (*VFdel)(char*);

struct Params {
    float f;
    u32 flags;
};

// one pass over a handle array; `tmpl` is the cell's template object
__forceinline void walk(char* cell /* src: GUESS (high) */, char* tmpl /* src: GUESS (high) */,
                        Params* p /* src: GUESS (medium) */, int dataOff /* src: GUESS (medium) */,
                        int countOff /* src: GUESS (medium) */) {
    char* lighting = (char*)((TESObjectCELL*)cell)->loadedData;  // src: GUESS (medium)
    u32 i = 0;  // src: GUESS (medium)
    if (*(u32*)(lighting + countOff) == 0)
        return;
    do {
        bool changed = false;  // src: GUESS (medium)
        unsigned handle = *ARRAY_ELEMENT(unsigned, (*(char**)(lighting + dataOff)), (unsigned long long)i);  // src: GUESS (medium)
        char* holder = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &holder);
        Struct_1402b9b90_walk_ref* ref = (Struct_1402b9b90_walk_ref*)0;  // src: GUESS (medium)
        if (holder)
            ref = (Struct_1402b9b90_walk_ref*)((VF380)(*(const TESObjectREFR_vtbl**)holder)->Get3D2)(holder);  // class: GUESS (confidence: medium) (read, not recorded)
        if (ref) {
            _InterlockedIncrement((volatile long*)ref->unk08);
            char* old = ref->unk30;  // src: GUESS (medium)
            if (old != tmpl) {
                ((VF188)(*(const NiAVObject_vtbl**)((char*)ref))->UpdateTransformAndBounds)((char*)ref, p);  // class: GUESS (confidence: low) (read, not recorded)
                changed = ref->unk30 != old;
            }
            refs::Release((NiRefObject*)ref);
        }
        if (holder) {
            char* sub = holder + 0x20;  // src: GUESS (medium)
            refs::Release((BSHandleRefObject*)sub);
        }
        if (!changed)
            ++i;
        lighting = (char*)((TESObjectCELL*)cell)->loadedData;
    } while (i < *(u32*)(lighting + countOff));
}
}
struct IAllocatorFunctor_1402bae30;
extern "C" void UpdateAnimationJob(unsigned tableIndex);  // 1402cd200
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned DAT_1431df160;
extern "C" unsigned DAT_1431df158;
extern "C" void* DAT_1431df150;
extern "C" unsigned DAT_14207bae8;
namespace {
struct Fn {
    void* vt;  // src: GUESS (low)
    void* p;  // src: GUESS (low)
    ~Fn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct Ent {
    unsigned idx;  // src: GUESS (low)
    unsigned cnt;  // src: GUESS (low)
    void* arr;  // src: GUESS (low)
};
}
extern "C" void TESObjectREFR_UpdateAnimation_fdba0(TESObjectREFR* p);  // 1402fdba0
namespace {
struct RefGuard_1402baf50 {
    char* p;
    RefGuard_1402baf50(char* q) : p(q) {}
    ~RefGuard_1402baf50() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_1402baf50_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
namespace {
struct Lk {
    void* p;
    Lk(void* q) {
        p = q;
        BSReadWriteLock_LockForRead(q);
    }
    ~Lk() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" int ExtraDataList_GetRank(void*);  // 140164600
extern "C" TESForm* ExtraDataList_GetOwner(void*);  // 140164570
extern "C" void* ExtraDataList_GetEncounterZone(void*);  // 14016a0a0
extern "C" void* Actor_GetActorBase(void* actor);  // 14069dcd0
extern "C" int BGSRelationship_GetRelationshipFavorPointsValue(TESNPC* npcA, TESNPC* npcB);  // 1403a4e80
extern "C" unsigned char TESActorBaseData_GetFactionRank(TESActorBaseData* self, TESFaction* target, bool strict);  // 1401dd650
extern "C" unsigned PlayerCharacter_GetOwnerFactionFriendshipValue(PlayerCharacter* self, TESFaction* key);  // 14075b060
extern "C" char* DAT_1431a5728;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" long long DAT_1431df300;
extern "C" __declspec(thread) unsigned char game7_tls5d8;
extern "C" __declspec(thread) unsigned char game7_tls5e9;
extern "C" __declspec(thread) unsigned game7_tls670;
extern "C" unsigned DAT_142078250;
extern "C" unsigned DAT_1420787c0;
extern "C" void* DAT_1421a3670;
extern "C" ProcessLists* DAT_14219e570;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" char TESFile_GetMaster(void* file);  // 1401ce3e0
extern "C" void TESFile_NextGroup(TESFile* file);  // 1401ccee0
extern "C" bool TESObjectCELL_IsFormCellChild(unsigned* hdr);  // 1402c4c60
extern "C" unsigned char TESForm_GetFormTypeFromFormString(unsigned sig);  // 1401e5c10
extern "C" char TESFile_GetTempIDCanLoadFromFile(unsigned formId, TESFile* file);  // 1401d00f0
extern "C" char sub_140616910(BGSSaveLoadGame* saveMgr, unsigned formId);
extern "C" void BGSSaveLoadGame_SetThreadAllowChanges(void* saveMgr, bool flag);  // 1402d63b0
extern "C" void sub_1407815b0(void* processLists, bool flag);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void NavMeshArray_Clear(void* a);  // 1404c20b0
extern "C" void BSTArray_NiPointer_NavMesh_dtor(void* a);  // 1402d0f10
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" char** TESObjectCELL_FindNavMeshByFormID(void* arr, char** out, int formId);  // 1402d45f0
extern "C" unsigned NavMeshArray_AddNavMesh(void* arr, void* ref, int unused);  // 1402d3f60
namespace {
struct TagScope_1402c5490 {
    unsigned old;
    TagScope_1402c5490(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1402c5490() { core1_tlsAllocTag = old; }
};
struct NavArr {
    char d[0x18];
    NavArr() {
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor(&((clib::BSTArray<void>*)this)->size);
    }
    ~NavArr() {
        NavMeshArray_Clear(this);
        BSTArray_NiPointer_NavMesh_dtor(this);
    }
    static void* operator new(unsigned long long n) noexcept { return MemoryManager_Allocate_0b9f0((unsigned)n); }
    static void operator delete(void* p) { operator_delete_sized(p, 0x18); }
};
struct FormRef {
    char* p;
    FormRef(char* f) : p(f) { _InterlockedIncrement((volatile long*)&((Struct_p_a0_31*)f)->unk30[0]); }
    ~FormRef() {
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_FormRef_p*)p)->unk30[0], -1) == 1) {
            typedef void (*Fn)(void*, int);
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
struct RC {
    void** vtbl;
    volatile long rc;
};
namespace {
static __forceinline void rel(RC* p) {
    refs::Release((NiRefObject*)p);
}
struct Holder {
    int z;
    RC* volatile a;
    RC* volatile b;
    unsigned f;  // bit 1 = a holds a ref to release, bit 0 = b holds a ref to release
    ~Holder() {
        if (f & 2) {
            f &= ~2u;
            if (a) rel(a);
        }
        if (f & 1) {
            if (b) rel(b);
        }
    }
};
}
namespace {
static __forceinline void rel_1402c7200(RC* p) {
    refs::Release((NiRefObject*)p);
}
struct Holder_1402c7200 {
    int z;
    RC* volatile a;
    RC* volatile b;
    unsigned f;
    ~Holder_1402c7200() {
        if (f & 2) {
            f &= ~2u;
            if (a) rel_1402c7200(a);
        }
        if (f & 1) {
            if (b) rel_1402c7200(b);
        }
    }
};
}
extern "C" void* DAT_14219e5e8;
extern "C" {
void NiPick_ctor(void*, int, int);
extern "C" unsigned long long NiPick_PickObjects(void*, float*, float*, int);  // 140f1f920
void NiPick_dtor(void*);
}
// ray-cast query context: ctor/dtor are engine calls (RAII -> -2 frame)
struct RayCtx {
    char pad0[0x11];
    char flag;
    char pad1[6];
    RefObj* owner;
    char pad2[8];
    u64** hits;
    char pad3[0x20];  // ctor sub_140f1f810 writes to +0x4c (retail object 0x50)
    RayCtx() { NiPick_ctor(this, 0, 8); }
    ~RayCtx() { NiPick_dtor(this); }
};
// Opaque_1401acc70_st: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401acc70_st;
namespace {
// Struct_1401acc70_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401acc70_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x68];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401acc70_base) == 0x78, "Struct_1401acc70_base layout");
}
extern "C" {
i64 ExtraDataList_GetPrimitive(void*);
char TESObjectREFR_IsFurniture_ffa40(void*);
void sub_14026eca0(void*, char);
}
extern "C" unsigned TESObjectCELL_GetGroupBlockKey(TESObjectCELL* cell);  // 1402b9650
extern "C" unsigned TESObjectCELL_GetGroupSubBlockKey(TESObjectCELL* cell);  // 1402b96b0
extern "C" char TESForm_BelongsInGroup(TESForm* cell, unsigned* hdr, unsigned char exact);  // 1401e6ab0
extern "C" char TESForm_FormIDMatchesWithoutIndex(void* worldspace, unsigned label);  // 1401e6bb0
extern "C" unsigned int BGSLightingTemplate_GetDataAmbient(char* a);  // 140295600
extern "C" void ExtraDataList_SetRegionList(BaseExtraList* self, long long apList);  // 14016f3f0
extern "C" unsigned long long ExtraDataList_GetRegionList(BaseExtraList* self);  // 14016f540
namespace {
struct TagScope_1402bed50 {
    unsigned old;
    __forceinline TagScope_1402bed50(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1402bed50() {
        core1_tlsAllocTag = old;
    }
};
}
namespace {
// Struct_1402c1230_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c1230_unk00 {
    unsigned char _pad_0[0x1D0];
    unsigned char unk1D0[0x8];  // 1D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402c1230_unk00) == 0x1D8, "Struct_1402c1230_unk00 layout");
}
namespace {
// Struct_1402c1230_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1230_result {
    unsigned char _pad_0[0x8];
    Struct_1402c1230_result* unk08;  // 08
    unsigned char _pad_10[0x108];
    Struct_1402c1230_result* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1402c1230_result) == 0x128, "Struct_1402c1230_result layout");
}
namespace {
// Struct_1402c1230_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c1230_entry {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402c1230_entry) == 0x18, "Struct_1402c1230_entry layout");
}
namespace {
// Struct_1402c1230_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402c1230_list {
    Struct_1402c1230_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402c1230_list) == 0x128, "Struct_1402c1230_list layout");
}
extern "C" int crt_strcmp(const char* a, const char* b);  // 1415a990c
extern "C" char DAT_141824680[];
extern "C" __declspec(thread) unsigned g_tls_tag_768;
namespace {
struct TagScope_1402c1230 {
    unsigned old;
    explicit TagScope_1402c1230(unsigned v) {
        old = g_tls_tag_768;
        g_tls_tag_768 = v;
    }
    ~TagScope_1402c1230() { g_tls_tag_768 = old; }
};
}
extern "C" TESFile* TESFile_GetThreadSafeParent(void* a);  // 1401ce8b0
extern "C" TESFile* TESForm_GetFile(TESForm* a, unsigned int b);  // 1401e5ae0
extern "C" unsigned long long TESFile_GetInteriorOffsetForCell(void* a, TESObjectCELL* b);  // 1401cb6a0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" void sub_1402c40c0(void* a, void* b);
extern "C" char DAT_1417fbf68[];
namespace {
// Struct_1402cc620_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cc620_refObj {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of bhkWorld)
};
static_assert(sizeof(Struct_1402cc620_refObj) == 0xC, "Struct_1402cc620_refObj layout");
}
extern "C" char* FOIslandActivationListener_ctor(char* a);  // 1403fcbf0
extern "C" bhkWorld* TESObjectCELL_CreateWorld(float* v, int flag);  // 1402cc880
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431def30;
extern "C" unsigned int DAT_1431def28;
extern "C" void* DAT_1421a0598;
extern "C" void* DAT_1431def48;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14207b9e0;
namespace {
struct TagScope_1402cc620 {
    char* slot;
    unsigned old;
    TagScope_1402cc620(char* s) : slot(s) {
        old = ((ModuleTls*)s)->memContext;
        ((ModuleTls*)s)->memContext = 0x6A;
    }
    ~TagScope_1402cc620() { ((ModuleTls*)slot)->memContext = old; }
};
}
namespace {
// Struct_1402ccce0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402ccce0_unk118 {
    unsigned char _pad_0[0x10];
    void* collisionNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ccce0_unk118) == 0x18, "Struct_1402ccce0_unk118 layout");
}
extern "C" bhkWorld* ExtraDataList_GetbhkWorld(void* list);  // 14016f140
extern "C" char* ExtraDataList_GetCellHfCollision(void* self);  // 14016f330
extern "C" void TESObjectCELL_UnloadCellMopp(TESObjectCELL* self);  // 1402be380
extern "C" void TESObjectCELL_SetWaterObjectsDisabled(TESObjectCELL* self, unsigned char flag);  // 1402c1330
extern "C" void TESObjectCELL_ClearAcousticSpaceHandles(BGSAcousticSpaceListener* self);  // 1403f6530
extern "C" void CellMopp_Remove(CellMopp* self);  // 1403faed0
extern "C" char bhkWorld_RemoveObjects(NiNode* obj, unsigned char b, unsigned char force);  // 14104ca70
namespace {
// Struct_1402cfda0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402cfda0_form {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402cfda0_form) == 0x1B, "Struct_1402cfda0_form layout");
}
namespace {
// Struct_1402cfda0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cfda0_ctx {
    void* doorFilter;                        // 00  src: GUESS (low)
    void* matches;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402cfda0_ctx) == 0x10, "Struct_1402cfda0_ctx layout");
}
namespace {
// Struct_1402cfda0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cfda0_entry {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x2C];
    void* form;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cfda0_entry) == 0x48, "Struct_1402cfda0_entry layout");
}
extern "C" bool TESObjectDOOR_IsRandomDoor(char* a);  // 140284a70
extern "C" bool sub_140284a90(char* a, char* b);
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" unsigned BSTArray_Add(char* self, char** pp);  // 1402cdac0
namespace {
struct LockGuard {
    unsigned* l;
    LockGuard(char* p) : l((unsigned*)p) { ((void (*)(unsigned* lock, unsigned spins))BSRecursiveLock_Lock)(l, 0u); }
    ~LockGuard() {
        if (!l) return;
        _mm_lfence();
        if (*l != GetCurrentThreadId()) return;
        if (l[1] == 1) {
            l[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(l + 1));
        }
    }
};
}
namespace {
// Struct_1402cff30_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cff30_ctx {
    void* testCell;                        // 00  src: GUESS (low)
    void* limits;                        // 08  src: GUESS (medium)
    unsigned char isPassing;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1402cff30_ctx) == 0x18, "Struct_1402cff30_ctx layout");
}
namespace {
// Struct_1402cff30_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402cff30_subObj {
    unsigned char _pad_0[0xE4];
    float unkE4;                        // E4
    float unkE8;                        // E8
    float unkEC;                        // EC
};
static_assert(sizeof(Struct_1402cff30_subObj) == 0xF0, "Struct_1402cff30_subObj layout");
}
extern "C" bool TESObjectCELL_TestRenderCostAt(void* self, float* pos, void* limits);  // 1402c63f0
namespace {
struct Entry {
    char* ptr;
    uint64_t next;
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l /* src: GUESS (medium) */) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        unsigned* l = lock;  // src: GUESS (medium)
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
}
namespace {
// Struct_1402d6c90_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402d6c90_baseForm {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1402d6c90_baseForm) == 0x1B, "Struct_1402d6c90_baseForm layout");
}
extern "C" void TESObjectCELL_Lock(char* a);  // 1402cbed0
extern "C" unsigned BSRecursiveLock_Unlock_cbef0(TESObjectCELL* self);  // 1402cbef0
// BSRecursiveLock::Unlock
namespace {
struct RefObj_1402d6c90 {
    char pad0[0x10];
    unsigned int flags;
    char pad14[0x0C];
    void** vtbl20;
    volatile long refCount;
    char pad2C[0x14];
    Struct_1402d6c90_baseForm* baseForm;
};

struct NiPointer {
    RefObj_1402d6c90* p;
    __forceinline NiPointer(RefObj_1402d6c90* a) : p(a) {
        if (a) _InterlockedIncrement(&a->refCount);
    }
    __forceinline ~NiPointer() {
        if (p) {
            volatile long* rc = &p->refCount;
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = &p->vtbl20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct Entry_1402d6c90 {
    RefObj_1402d6c90* val;
    void* next;
};
}
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct TagScope_1402da1f0 {
    unsigned old;
    TagScope_1402da1f0(unsigned t) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = t;
    }
    ~TagScope_1402da1f0() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1402daa80_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402daa80_holder {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402daa80_holder) == 0xC, "Struct_1402daa80_holder layout");
}
namespace {
// Struct_1402daa80_best: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402daa80_best {
    unsigned char _pad_0[0x128];
    char* refrSub;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1402daa80_best) == 0x130, "Struct_1402daa80_best layout");
}
namespace {
// Struct_1402daa80_refTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402daa80_refTable {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402daa80_refTable) == 0x18, "Struct_1402daa80_refTable layout");
}
namespace {
// Struct_1402daa80_refrSub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402daa80_refrSub {
    unsigned char _pad_0[0x18];
    void* scorer;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1402daa80_refrSub) == 0x20, "Struct_1402daa80_refrSub layout");
}
namespace {
// Struct_1402daa80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402daa80_node {
    long long next;                    // 00  src: GUESS (medium)
    unsigned int lookupKey;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    long long multiBoundNode;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402daa80_node) == 0x18, "Struct_1402daa80_node layout");
}
namespace {
// Struct_1402daa80_posBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402daa80_posBlock {
    unsigned char _pad_0[0xE4];
    float unkE4;                        // E4
    float unkE8;                        // E8
    float unkEC;                        // EC
    unsigned int unkF0;                 // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1402daa80_posBlock) == 0xF8, "Struct_1402daa80_posBlock layout");
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" char* TESObjectREFR_GetMultiBoundRef(char* a);  // 140301da0
extern "C" char* TESObjectCELL_GetMultiboundRefMap(TESObjectCELL* self);  // 1402cb160
extern "C" unsigned int DAT_14219e55c;
namespace {
struct LoopRef {
    char* p;
    __forceinline ~LoopRef() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL*);  // 1402be360
namespace {
// Struct_1402c0a20_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c0a20_this {
    unsigned char _pad_0[0x120];
    unsigned char spinLock[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectCELL)
};
}
namespace {
// Struct_1402c0a20_recursiveLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c0a20_recursiveLock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
}
extern "C" void ProcessLists_ProcessActorsAnimationPose(void* visitor /* src: GUESS (low) */, void* target /* src: GUESS (low) */);  // 14077aab0
// Opaque_1402c0aa0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c0aa0_query;
// Opaque_1402c0aa0_arrPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c0aa0_arrPtr;
// Opaque_1402c0aa0_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c0aa0_candidate;
namespace {
// Struct_1402c0aa0_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c0aa0_tlsBase {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
}
extern "C" char DAT_1420db9f8[];
struct ScrapArray;
extern "C" char DAT_1420de160[];
extern "C" char DAT_1420de138[];
extern "C" char DAT_14219e810[];
extern "C" int DAT_14219f1dc;
extern "C" void AtExit_SharedRandomGenerator(void);  // 14173f640
extern "C" int sub_1402cfda0(char* target /* src: GUESS (medium) */, char** pair /* src: GUESS (medium) */);
extern "C" unsigned long long TESWorldSpace_GetPersistentCell(char* a);  // 140310820
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
namespace {
struct ScrapGuard {
    int v[4];
    ScrapGuard() { ((char* (*)(char* a))BSTArrayBase_ctor)((char*)v); }
    ~ScrapGuard() {
        v[0] = 0;
        ((void (*)(int*))BSTArrayBase_dtor_e0ca0)(v);
    }
};
}
namespace {
struct Blk {
    void* lo;
    void* arr;
    int v16;
};
}
namespace {
// Struct_1402c2730_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402c2730_this {
    unsigned char _pad_0[0x90];
    unsigned char references[0x90];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char spinLock[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectCELL)
};
}
namespace {
// Struct_1402c2730_spin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402c2730_spin {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
}
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" char* TESObjectCELL_GetWorldSpace(TESObjectCELL* self);  // 140294230
extern "C" void sub_1402cdb80(char* self, void** arg);
extern "C" char DAT_1417efb40[];

// sub_1402b9b90  name: TESObjectCELL::QueueValidRefHandles  // src: GUESS (confidence: low) (iterates handle array, resolves each via BSPointerHandle, registers valid ones in global pair list, )
// sub_1402b9b90: register valid handles into global pair array and queue sub_1402b7c40 callbacks
void TESObjectCELL::QueueValidRefHandles(Opaque_1402b9b90_queue* queue /* src: GUESS (low) */) {
    SKD_FN(1402b9b90);
    LOADED_CELL_DATA* tmpl = this->loadedData;  // src: GUESS (medium)
    unsigned count = tmpl->animatedRefs.size;  // src: GUESS (low)
    unsigned i = 0;  // src: GUESS (medium)
    if (count) {
        do {
            unsigned* handles = (unsigned*)*(char**)&((BGSLightingTemplate*)(*(BGSLightingTemplate**)&this->loadedData))->data.clipDist;  // src: GUESS (low) [retyped handles -> unsigned*: GUESS (confidence: low), read off the code]
            HandleGuard guard;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(handles + i, &guard.p);
            TESObjectREFR* handle = (TESObjectREFR*)guard.p;  // src: GUESS (medium)
            if (handle) {
                PairTemp pair((char*)this, guard.p);  // src: GUESS (medium)
                unsigned slotIdx;  // src: GUESS (low)
                {
                    AllocFunctorScope alloc(&g_DestroyReferenceArray_data);  // src: GUESS (medium)
                    slotIdx = BSTArrayBase_AddUninitialized(&g_TESObjectCELL_ReleaseGlobalRefTable_BSTArrayBase, &alloc.func, g_TESObjectCELL_QueueValidRefHandles_int, 0x10);
                }
                if (slotIdx != 0xFFFFFFFF) {
                    Struct_1402b9b90_slot* slot = &((Struct_1402b9b90_slot*)g_DestroyReferenceArray_data)[slotIdx];  // src: GUESS (low)
                    slot->cell = this;
                    slot->reference = pair.second;
                    _InterlockedIncrement((volatile long*)&handle->_refCount);
                    pair.second = guard.p;
                    slot->reference = pair.second;
                }
                BSJobs_JobList_AddJob((char**)queue, (void*)&UpdateAnimatedRefsJob, (void*)(uintptr_t)i);
                ++i;
            } else {
                LOADED_CELL_DATA* tmpl2 = this->loadedData;  // src: GUESS (medium)
                unsigned* sizePtr = &tmpl2->animatedRefs.size;  // src: GUESS (medium)
                unsigned curSize = *sizePtr;  // src: GUESS (low)
                unsigned rem = curSize - i - 1;  // src: GUESS (low)
                unsigned n = 1;  // src: GUESS (low)
                if (rem < 1)
                    n = rem;
                BSTArrayBase_MoveItems(sizePtr, (char*)tmpl2->animatedRefs.data, i, curSize - n, n, 4);
                --*sizePtr;
                --count;
            }
        } while (i < count);
    }
}

// sub_1402b9e10  name: TESObjectCELL::UpdateHandleListRef  // src: GUESS (confidence: medium) (called per entry by UpdateHandleListRefs; refcounts a ref, calls NiAVObject update vtable slot 0x168)
char TESObjectCELL::UpdateHandleListRef(float deltaTime /* src: GUESS (medium) */, void** holder /* src: GUESS (low) */) {
    SKD_FN(1402b9e10);
    NiAVObject* refObj = ((TESObjectREFR*)*holder)->Get3D2();  // src: GUESS (low)
    NiAVObject* ref = refObj;  // src: GUESS (medium)
    if (refObj) {
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
        BGSLightingTemplate* lightingForm = (BGSLightingTemplate*)this->loadedData;  // src: GUESS (low)
        Struct_1402b9e10_worldData* worldData;  // src: GUESS (low)
        if (lightingForm && (worldData = (Struct_1402b9e10_worldData*)*(char**)&lightingForm->sourceFiles.array) != 0 && worldData->childCount > 4u)
            worldData = (Struct_1402b9e10_worldData*)(worldData->children)->unk20;
        else
            worldData = 0;
        if ((char*)ref->parent != (char*)worldData && ref->IsFadeVisible()) {
            BSFadeNode* flagsObj = ref->AsFadeNode();  // src: GUESS (low)
            unsigned char flagByte;  // src: GUESS (low)
            if ((flagsObj && ((flagByte = *(&flagsObj->flags02)), ((flagByte & 4) != 0) || (flagByte & 0x20) != 0)) || appMain->IsRoomVisible((char*)ref->parent)) {
                if (flagsObj)
                    *(&flagsObj->flags02) &= ~0x20u;
                TESObject* child = (TESObject*)((Struct_1402b9e10_holder*)(*holder))->baseObject;  // src: GUESS (low)
                char skip;  // src: GUESS (low)
                if (child)
                    skip = child->IsMarker();
                else
                    skip = 0;
                // retail +0xfa: ONE NiUpdateData at rsp+0x20 {time +0, flags +4 = 2}; the pass answers through the flags
                struct {
                    float time;
                    unsigned int flags;
                } updateData;  // src: GUESS (medium)
                updateData.time = deltaTime;
                updateData.flags = 2;
                if (!skip) {
                    ((void (*)(void*, void*, void*))(*(NiAVObject_vtbl**)ref)->UpdateSelectedDownwardPass)(ref, &updateData, 0);
                    unsigned int updFlags = updateData.flags;  // src: GUESS (medium)
                    if ((updFlags & 0x1000) != 0) {
                        g_pMainShadowSceneNode->UpdateObjectLighting(ref, 1);
                        updFlags = updateData.flags;
                    }
                    if ((updFlags & 0x100) != 0) {
                        QueueParticleUpdate_d55d0(ref);
                        updFlags = updateData.flags;
                    }
                    if ((updFlags & 0x200) != 0)
                        sub_140667a50(TaskQueueInterface_pInstance, ref);
                    TaskQueueInterface_QueueCellTransformChildTask(TaskQueueInterface_pInstance, ref, 0);
                }
            }
        }
    }
    if (ref && !_InterlockedDecrement((volatile long*)&ref->_refCount))
        ((NiRefObject*)ref)->DeleteThis();
    if (*holder) {
        NiRefObject* lockBase = (NiRefObject*)((char*)*holder + 0x20);  // src: GUESS (low)
        if ((_InterlockedDecrement((volatile long*)&((Struct_1402b9e10_holder*)(*holder))->refCount[0]) & 0x3FF) == 0)
            lockBase->DeleteThis();
    }
    return 0;
}

namespace {

template <class Key, class KeyArgument>
struct PointerMap {  // NiTMap
    struct Node {
        Node* next;
        Key key;
        void* value;
    };
    struct Functions {
        void* destructor;
        unsigned (*KeyToHashIndex)(const void* self, KeyArgument key);
    };
    const Functions* vtable;
    unsigned count;
    unsigned _pad_C;
    Node** buckets;  // 10
    void* unk18;

    __forceinline Node* FirstFrom(unsigned bucket) const {
        for (; bucket < count; ++bucket)
            if (buckets[bucket]) return buckets[bucket];
        return nullptr;
    }
    __forceinline Node* After(const Node* node) const {
        if (node->next) return node->next;
        Key key = node->key;
        KeyArgument argument;
        Pass(&argument, &key);
        return FirstFrom(vtable->KeyToHashIndex(this, argument) + 1);
    }

private:
    static __forceinline void Pass(Key* argument, Key* key) { *argument = *key; }
    static __forceinline void Pass(Key** argument, Key* key) { *argument = key; }
};

struct LoadedCell {  // LOADED_CELL_DATA
    unsigned char unk00[0x70];
    PointerMap<TESForm*, TESForm*> emittanceSources;  // 070  src: FO4_PDB (EmittanceSourceRefMap)
    PointerMap<unsigned, unsigned*> emittanceLights;  // 090  a reference's handle -> its light
    unsigned char unkB0[0xB8];
    bool areDecalsQueued;  // 168
    unsigned char _pad_169[3];
    int queuedReferences[2];  // 16C
    unsigned char _pad_174[8];
    bool areReferencesLoaded;  // 17C
};
static_assert(offsetof(LoadedCell, areDecalsQueued) == 0x168 && offsetof(LoadedCell, areReferencesLoaded) == 0x17C, "loaded cell data layout");
__forceinline LoadedCell* Loaded(TESObjectCELL* cell) { return *(LoadedCell**)&cell->loadedData; }

const float kPerByte = 1.0f / 255.0f;
__forceinline void SetColor(clib::NiColor* color, const TESObjectLIGH* light) {
    const clib::Color bytes = light->data_E0.color;
    color->red = bytes.red * kPerByte;
    color->green = bytes.green * kPerByte;
    color->blue = bytes.blue * kPerByte;
}
__forceinline TESWeather* WeatherOf(TESRegion* region) {
    const unsigned kDefaultWeather = 0x15E;  // its form ID
    if (region->currentWeather) return region->currentWeather;
    TESWeather* const weather = (TESWeather*)TESRegion_SelectWeather((char*)region);
    TESRegion_SetCurrentWeather((char*)region, weather);
    return weather ? weather : (TESWeather*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(kDefaultWeather), 0, desc_1420db9f8, desc_1420e4a30, 0);
}
// The light of the sky in such weather.
__forceinline void SetColor(clib::NiColor* color, TESRegion* region, bool isFromItself) {
    TESWeather* const weather = WeatherOf(region);
    if (!weather) return;
    Sky* const sky = Sky::GetInstance();
    unsigned char blend[32];
    int unused, alsoUnused;
    const int kSkyStatics = 9;  // src: COMMONLIB (TESWeather::ColorTypes)
    Sky_FillColorBlend(sky, blend, weather, 1.0f, &unused, &alsoUnused);
    Sky_FillColorBlendColors(sky, blend, weather, isFromItself ? weather : nullptr, kSkyStatics, &unused, &alsoUnused);
    Sky_SetColor((char*)sky, &color->red, blend, sky->flash * fWeatherFlashDirectional);
}

// What gives light: a lamp of its own colour, or a region the colour of its sky.
__forceinline void UpdateSource(TESForm* source) {
    if (!source) return;
    if (source->formType == FormType::kLight)
        SetColor(&((TESObjectLIGH*)source)->emittanceColor, (const TESObjectLIGH*)source);
    else if (source->formType == FormType::kRegion)
        SetColor(&((TESRegion*)source)->emittanceColor, (TESRegion*)source, true);
}
__forceinline void UpdateLight(TESObjectREFR* reference) {
    clib::NiColor color = *(const clib::NiColor*)NiColor_WHITE;  // white
    TESForm* source = (TESForm*)TESObjectREFR_GetEmittanceSource((char*)reference);
    if (!source) source = *(TESForm**)&PlayerRegionState_pInstance->lastKnownWeatherRegion;
    if (source && source->formType == FormType::kLight)
        SetColor(&color, (const TESObjectLIGH*)source);
    else if (source && source->formType == FormType::kRegion)
        SetColor(&color, (TESRegion*)source, false);

    const TESObjectLIGH* const base = (const TESObjectLIGH*)reference->data.objectReference;
    if (base->formType != FormType::kLight) return;
    clib::NiColor own;
    SetColor(&own, base);
    color.red *= own.red;
    color.green *= own.green;
    color.blue *= own.blue;
    char** const lightData = sub_1402e7560((char*)reference);
    if (lightData && *lightData) ((NiLight*)*lightData)->diffuse = color;
}

__forceinline void TellThatLoaded(TESObjectCELL* cell) {
    if (!Loaded(cell)->areReferencesLoaded) {
        char* const sources = (char*)ScriptEventSourceHolder::GetSingleton();
        TESObjectCELL* event = cell;  // TESCellFullyLoadedEvent
        BSTEventSource_SendEvent_b4e50((EventSource*)(sources + 0x210), &event);
    }
    if (Loaded(cell)->areDecalsQueued) {
        char* const sources = (char*)ScriptEventSourceHolder::GetSingleton();
        TESObjectCELL* event = cell;  // TESCellReadyToApplyDecalsEvent
        sub_1402d4ee0(sources + 0x268, &event);
    }
    Loaded(cell)->areReferencesLoaded = true;
    Loaded(cell)->areDecalsQueued = false;
}

}  // namespace

// sub_1402ba000  name: TESObjectCELL::UpdateManagedNodes  // src: LE_MAP (?UpdateManagedNodes@TESObjectCELL@@QAEXM_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Everything in the cell that takes its light from something else (a lamp, or the sky of a region) gets its present colour. Also tells when all that was still to
// be loaded for the cell is there.
// locals: src: GUESS (confidence: high) (named from their use)
void TESObjectCELL::UpdateManagedNodes() {
    SKD_FN(1402ba000);
    for (const auto* node = Loaded(this)->emittanceSources.FirstFrom(0); node;) {
        TESForm* const source = node->key;
        node = Loaded(this)->emittanceSources.After(node);
        UpdateSource(source);
    }
    for (const auto* node = Loaded(this)->emittanceLights.FirstFrom(0); node;) {
        unsigned handle = node->key;
        const bool hasLight = node->value != nullptr;
        node = Loaded(this)->emittanceLights.After(node);
        refhandle::ReferencePointer reference;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&reference.object);
        if (hasLight && reference.object) UpdateLight(reference.object);
    }
    const LoadedCell* const loaded = Loaded(this);
    if (!loaded || (loaded->areReferencesLoaded && !loaded->areDecalsQueued)) return;
    if (loaded->queuedReferences[0] == 0 && loaded->queuedReferences[1] == 0) TellThatLoaded(this);
}

// sub_1402ba5d0  name: TESObjectCELL::UpdateManagedNodeTransforms  // src: LE_MAP (?UpdateManagedNodeTransforms@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 3.4)
// sub_1402ba5d0 -- (cell): re-syncs the cell's reference lists with its lighting template. The template is
// the object at ((cell+0x130)->+8)->+0x118 ->+0x20 (when the u16 at +0x124 > 4). Then for every handle in the
// two handle arrays of the cell's extra data (cell+0x130: data +0x40/count +0x50, data +0x58/count +0x68):
// resolve it (sub_14017ebe0) to its form, get the ref's current template (form vfunc 0x380), and when it
// differs from the cell's call ref->vfunc 0x188({0.0f, 0x2000}); if that changed the ref's template field
// (+0x30) the entry was consumed, so the same index is processed again.
void TESObjectCELL::UpdateManagedNodeTransforms() {
    SKD_FN(1402ba5d0);
    Params p;  // src: GUESS (high)
    p.f = 0.0f;
    p.flags = 0x2000;
    BGSLightingTemplate* lighting = (BGSLightingTemplate*)this->loadedData;  // src: GUESS (medium)
    Struct_1402ba5d0_tmpl* tmpl = 0;  // src: GUESS (high)
    if (lighting) {
        Struct_1402c1400* tmplData = (Struct_1402c1400*)lighting->sourceFiles.array;  // src: GUESS (low)
        if (tmplData && tmplData->unk124 > 4)
            tmpl = (Struct_1402ba5d0_tmpl*)((Struct_1402b9e10_unk118*)tmplData->unk118)->unk20;
    }
    if (tmpl) {
        ((VF188)(*(const NiAVObject_vtbl**)((char*)tmpl))->UpdateTransformAndBounds)((char*)tmpl, &p);  // class: RECORDED (receiver seen in the original game)
        lighting = (BGSLightingTemplate*)this->loadedData;
    }
    if (lighting) {
        walk((char*)this, (char*)tmpl, &p, offsetof(LOADED_CELL_DATA, animatedRefs), offsetof(LOADED_CELL_DATA, animatedRefs.size));
        walk((char*)this, (char*)tmpl, &p, offsetof(LOADED_CELL_DATA, flickeringLightRefs), offsetof(LOADED_CELL_DATA, flickeringLightRefs.size));
    }
}

// sub_1402bae30  name: CELLJobs::QueueFlickeringLight  // src: FO4_PDB (?QueueFlickeringLight@CELLJobs@@YAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@AEBURunAnimationsParams@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 4.3 above the next one)
// sub_1402bae30: chunked iteration over a1->[0x130] array, allocate slot, store entry, invoke callback.
void TESObjectCELL::DispatchChunkedWork(void* ctx /* src: GUESS (low) */) {
    SKD_FN(1402bae30);
    if (this->cellState == 7) {
        LOADED_CELL_DATA* tmpl = this->loadedData;  // src: GUESS (medium)
        if (tmpl) {
            if (tmpl->animatedRefs.size) {
                unsigned base = 0;  // src: GUESS (medium)
                unsigned step = uiTESAnimationBatchSize_Jobs;  // src: GUESS (medium)
                do {
                    Ent ent;  // src: GUESS (medium)
                    ent.idx = base;
                    unsigned count = tmpl->animatedRefs.size;  // src: GUESS (medium)
                    unsigned end = base + step;  // src: GUESS (medium)
                    if (end < count)
                        count = end;
                    ent.cnt = count;
                    ent.arr = tmpl;
                    unsigned slot;  // src: GUESS (medium)
                    {
                        Fn fn;  // src: GUESS (low)
                        fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        fn.p = &g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator;
                        slot = BSTArrayBase_AddUninitialized(&g_ResetGlobalHolder_BSTArrayBase, (IAllocatorFunctor*)&fn, g_CELLJobs_int, 0x10);
                    }
                    if (slot != 0xFFFFFFFFu)
                        *(Ent*)((Struct_1402bae30_DAT_1431df150_el*)g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator)[(unsigned long long)slot].animationJob = ent;
                    ((void (*)(void*, void*, unsigned, unsigned))BSJobs_JobList_AddJob)(
                        ctx, (void*)UpdateAnimationJob, slot, 0);
                    step = uiTESAnimationBatchSize_Jobs;
                    base += step;
                    tmpl = this->loadedData;
                } while (base < tmpl->animatedRefs.size);
            }
        }
    }
}

// sub_1402baf50  name: TESObjectCELL::RunAnimations  // src: LE_MAP (?RunAnimations@TESObjectCELL@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 12.4, 2.3 above the next one)
// Iterates handle array at a1->+0x130 (count +0x50), resolves each via sub_14017ebe0, conditionally invokes sub_1402fdba0, and releases the ref.
void TESObjectCELL::RunAnimations() {
    SKD_FN(1402baf50);
    if (this->cellState != 7)
        return;
    LOADED_CELL_DATA* lighting = this->loadedData;  // src: GUESS (medium)
    if (!lighting)
        return;
    unsigned index = 0;  // src: GUESS (high)
    for (; index < lighting->animatedRefs.size; lighting = this->loadedData) {
        char* handleArray = (char*)lighting->animatedRefs.data;  // src: GUESS (medium)
        TESObjectREFR* resolved = nullptr;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(ARRAY_ELEMENT(unsigned, handleArray, index), (char**)&resolved);
        TESObjectREFR* ref = resolved;  // src: GUESS (medium)
        {
            RefGuard_1402baf50 g((char*)ref);
            if (resolved) {
                TESObjectREFR* target = nullptr;  // src: GUESS (low)
                if ((char)resolved->formType == 0x3e)
                    target = resolved;
                if (!target && resolved->data.objectReference->formType != 0x26) {
                    NiAVObject* slotValue = resolved->Get3D2();  // the slot VALUE (retail derefs)  // src: GUESS (medium)
                    if (slotValue && slotValue->IsFadeVisible())
                        TESObjectREFR_UpdateAnimation_fdba0(ref);
                }
            }
        }
        ++index;
    }
}

// sub_1402bb5d0  name: TESObjectCELL::GetLowestProcessMiddleLow  // src: FO4_PDB (order: between 1402bb180 and 1402bb630; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 70, here 89)
// sub_1402bb5d0 -- scoped lock on this+0x60 around lookup sub_1401571c0(this+0x48, 9); returns found.
bool TESObjectCELL::GetLowestProcessMiddleLow() {
    SKD_FN(1402bb5d0);
    BaseExtraList* extraBase = (BaseExtraList*)(&this->extraList);  // src: GUESS (medium) (start of the ExtraDataList)
    Lk readLock((unsigned char*)&((ExtraDataList*)extraBase)->_lock);  // src: GUESS (medium) (scoped read lock on the cellData block at this+0x60)
    BSExtraData* found = extraBase->GetComponentByTypeId(9);  // src: GUESS (medium) (lookup result for type 9)
    return found != 0;
}

// sub_1402bb630  name: TESObjectCELL::IsActorCellOwner  // src: LE_MAP (?IsActorCellOwner@TESObjectCELL@@QAE_NPAVTESObjectREFR@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1402bb630: type-predicate over a '+'-typed object pair (p2 must be '+' typed); resolves candidates via p1 and helper lookups.
unsigned char TESObjectCELL::IsActorCellOwner(TESObjectREFR* apActor /* name src: FO4_PDB */) {
    SKD_FN(1402bb630);
    // 0x1A is the formType byte; '+' is the expected tag on both objects
    if (apActor == 0 || ((char*)*(void**)&apActor->data.objectReference)[0x1a] != '+') return 0;
    Struct_1402bb630_resolved* resolved = (Struct_1402bb630_resolved*)apActor->GetOwner();  // src: GUESS (low)
    unsigned char matchFlag = 0;  // src: GUESS (low)
    if (resolved == 0 || ((TESForm*)resolved)->formType != '+') {
        if (resolved != 0) matchFlag = (this->GetOwner() == (void*)resolved) ? 1 : 0;
        resolved = (Struct_1402bb630_resolved*)*(void**)&apActor->data.objectReference;
        if (matchFlag != 0) return matchFlag;
    }
    Struct_1402bb630_probe* probe = (Struct_1402bb630_probe*)&this->extraList;  // src: GUESS (low)
    int score = ExtraDataList_GetRank(probe);  // src: GUESS (low)
    if (score == -1) score = 0;
    TESForm* other = (TESForm*)ExtraDataList_GetOwner(probe);  // src: GUESS (low)
    if (other == 0) {
        if (this->loadedData == nullptr) {
            probe = (Struct_1402bb630_probe*)ExtraDataList_GetEncounterZone(probe);
            if (probe == 0) {
                if (((*(unsigned char*)&this->cellFlags) & 1) == 0 && this->worldSpace != nullptr) {
                    probe = (Struct_1402bb630_probe*)((Struct_TES_worldSpace*)(*(LOADED_CELL_DATA**)&this->worldSpace))->unk220;
                }
            }
        } else {
            probe = (Struct_1402bb630_probe*)((Struct_TESObjectCELL_loadedData*)(*(BGSLightingTemplate**)&this->loadedData))->unk160;
        }
        if (probe == 0) return 0;
        if ((char*)probe != BGSEncounterZone_pNoZone) other = (TESForm*)probe->owner;
    }
    if (other == 0) return 0;
    if (resolved == 0) return 0;
    if (other->formType == '+') {
        if ((char*)other != (char*)resolved) {
            if ((void*)resolved != (void*)g_pPlayer->data.objectReference) return 0;
            TESNPC* playerObj = (TESNPC*)Actor_GetActorBase(g_pPlayer);  // retail 0x1402bb734: rcx = player (src: GUESS (low))
            score = BGSRelationship_GetRelationshipFavorPointsValue(playerObj, (TESNPC*)other);  // src: GUESS (low)
            if (score < 1) return 0;
        }
    } else {
        if (other->formType != 0x0b) other = 0;
        if (other == 0) return 0;
        signed char rank = TESActorBaseData_GetFactionRank((TESActorBaseData*)&resolved->actorData, (TESFaction*)other, (unsigned char)(resolved->formID == 7));  // src: GUESS (low)
        if (rank < score) {
            if ((void*)resolved != (void*)g_pPlayer->data.objectReference) return 0;
            score = PlayerCharacter_GetOwnerFactionFriendshipValue(g_pPlayer, (TESFaction*)other);
            if (score < 1) return 0;
            return 1;
        }
    }
    return 1;
}

namespace {
__forceinline bool CellFlagBit1402bb7e0(unsigned short bits, int bit) { return ((bits >> bit) & 1) != 0; }
__forceinline bool HasPublicOrHandChangedFlag1402bb7e0(unsigned short flags) {
    if (CellFlagBit1402bb7e0(flags, 5))
        return true;
    if (CellFlagBit1402bb7e0(flags, 6))
        return true;
    return false;
}
}

// sub_1402bb7e0  name: TESObjectCELL::IsActorTrespassing  // src: FO4_PDB (TESObjectCELL::IsActorTrespassing, Diaphora partial match (Same rare KOKA hash, ratio 0.854), agrees with candidate rank 1)
// sub_1402bb7e0: gated predicate on (a1, a2); returns !sub_1402bb630(self_, a2) when flags allow.
// body: MUDCRAB (skyrim_shared/world/TESObjectCELL_2bb7e0.cpp)
bool TESObjectCELL::IsActorTrespassing(TESObjectREFR* apActor /* name src: FO4_PDB */) {
    SKD_FN(1402bb7e0);
    bool trespassing = false;
    if ((long long)apActor != TESObjectREFR_pPlayerRefr || ((*(unsigned char*)&g_pPlayer->playerFlags.goToJailQueued) & 4)) {
        if (this->GetOwner() && !HasPublicOrHandChangedFlag1402bb7e0(this->cellFlags))
            trespassing = !this->IsActorCellOwner(apActor);
    }
    return trespassing;
}

// sub_1402bb860  name: TESObjectCELL::IsActorBaseCellOwner  // src: GUESS (confidence: high) (resolves cell or zone owner, compares actor base or its faction rank; LE map and FO4 PDB name)
// sub_1402bb860: resolve target from a1+0x48 / a1 chain, then validate a2 against it (returns bool in al).
unsigned char TESObjectCELL::IsActorBaseCellOwner(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1402bb860);
    int threshold = ExtraDataList_GetRank(&this->extraList);  // src: GUESS (low) (returned bound, -1 means none)
    if (threshold == -1) threshold = 0;
    TESForm* target = (TESForm*)ExtraDataList_GetOwner(&this->extraList);  // src: GUESS (low)
    unsigned char ok = 0;  // src: GUESS (medium) (bool return in al)
    if (!target) {
        Struct_1402bb860_resolved* resolved;  // src: GUESS (low)
        LOADED_CELL_DATA* lighting = this->loadedData;  // src: GUESS (medium)
        if (lighting) {
            resolved = (Struct_1402bb860_resolved*)lighting->encounterZone;
        } else {
            resolved = (Struct_1402bb860_resolved*)ExtraDataList_GetEncounterZone(&this->extraList);
            if (resolved) goto L11;
            if (!(*(char*)&this->cellFlags & 1)) {
                TESWorldSpace* loaded = this->worldSpace;  // src: GUESS (low)
                if (loaded) resolved = (Struct_1402bb860_resolved*)loaded->encounterZone;
            }
        }
        if (!resolved) goto L13;
    L11:
        if ((char*)resolved != BGSEncounterZone_pNoZone) target = (TESForm*)resolved->zoneOwner;
    }
L13:
    if (target && form) {
        char targetType = target->formType;  // src: GUESS (medium) (formType byte)
        if (targetType == 0x2b) {
            if ((char*)target == (char*)form) {
                ok = 1;
                goto done;
            }
            if (((char*)form) == (char*)g_pPlayer->data.objectReference) {
                TESNPC* ctx = (TESNPC*)((unsigned long long (*)(char* a))Actor_GetActorBase)((char*)g_pPlayer);  // src: GUESS (low)
                if (BGSRelationship_GetRelationshipFavorPointsValue(ctx, (TESNPC*)target) > 0) {
                    ok = 1;
                    goto done;
                }
            }
        } else {
            if (targetType != 0xb) target = 0;
            if (target) {
                bool strict = form->formID == 7;  // src: GUESS (low) (formID 7 check)
                if ((int)(signed char)TESActorBaseData_GetFactionRank((TESActorBaseData*)((Struct_1402bb860_form*)form)->actorBaseData, (TESFaction*)target, strict) >= threshold) {
                    ok = 1;
                    goto done;
                }
                if (((char*)form) == (char*)g_pPlayer->data.objectReference) {
                    if ((int)PlayerCharacter_GetOwnerFactionFriendshipValue(g_pPlayer, (TESFaction*)target) > 0) ok = 1;  // src: GUESS (low)
                    goto done;
                }
            }
        }
    }
done:
    return ok;  // src: GUESS (low)
}

// sub_1402be700  name: TESObjectCELL::CalculateEncounterZone  // src: FO4_PDB (?CalculateEncounterZone@TESObjectCELL@@QEBAPEAVBGSEncounterZone@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.8)
// sub_1402be700 -- owner lookup: this->+0x130->+0x160 if present, else rec at this+0x48, else (unflagged) this->
// +0x128->+0x220.
BGSEncounterZone* TESObjectCELL::GetOwner_1402be700() {
    SKD_FN(1402be700);
    if (this->loadedData) return (BGSEncounterZone*)(*(void**)&((Struct_TESObjectCELL_loadedData*)(*(BGSLightingTemplate**)&this->loadedData))->unk160);
    // extraList lookup first; the cell's low flag byte (0x40) gates the loadedData fallback
    BGSEncounterZone* owner = (BGSEncounterZone*)ExtraDataList_GetEncounterZone(&this->extraList);  // src: GUESS (medium)
    if (!owner && !(*(unsigned char*)&this->cellFlags & 1) && this->worldSpace) owner = (BGSEncounterZone*)(*(void**)&((Struct_TES_worldSpace*)(*(LOADED_CELL_DATA**)&this->worldSpace))->unk220);
    return owner;  // src: GUESS (low)
}

// sub_1402c5490  name: TESObjectCELL::LoadTempDataFromFile  // src: LE_MAP (?LoadTempDataFromFile@TESObjectCELL@@QAE_NPAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402c5490 -- TESObjectCELL::LoadTempDataFromFile(cell, file): the TESFile is positioned at (or in) the
// cell record; walk its child GRUPs and load the temporary children.
//   header must be this CELL (or already the GRUP 9) -> optional GRUP 6 (cell children) -> optional GRUP 8
//   (persistent, skipped: already loaded at startup) -> GRUP 9 (temporary).  For every record whose type index
//   is 0x3D..0x46 (REFR/ACHR/...) or 0x48/0x49 (LAND/NAVM) and that is not overridden (sub_1401d00f0) the form is
//   created through TESDataHandler::LoadForm unless it already exists; an already-existing NAVM form is
//   registered in the cell navmesh array (+0x80).  Runs with the "loading, do not attach" TLS byte (+0x5D8),
//   +0x5E9 and bit0 of +0x670 set, cell+0x44 = 2 and the current-cell global (DAT_1421a3670) = cell.
//   Returns false when the file does not hold this cell or a LoadForm fails.
bool TESObjectCELL::LoadTempDataFromFile(TESFile* file) {
    SKD_FN(1402c5490);
    TagScope_1402c5490 tag(0x6a);
    if (!file)
        return false;
    if (!TESFile_GetMaster(file))
        return true;

    unsigned* hdr = (unsigned*)&file->currentform;
    if (*hdr == g_BGSConstructFormsInFileMap_ConstructForms_int) {
        // positioned at a CELL record: must be this cell
        if (this->formID != file->currentform.formID)
            return false;
        file->SeekNextForm(1, 0);
        if (!TESObjectCELL_IsFormCellChild(hdr))
            return true;
        if (*hdr != g_TESObjectCELL_CreateGroupData_int)
            return false;
        if (hdr[3] != 6)
            return false;
        file->SeekNextForm(1, 0);
        if (*hdr != g_TESObjectCELL_CreateGroupData_int)
            return false;
        if (hdr[3] == 8) {
            TESFile_NextGroup(file);
            if (!TESObjectCELL_IsFormCellChild(hdr))
                return true;
        }
    }
    if (*hdr != g_TESObjectCELL_CreateGroupData_int || hdr[3] != 9)
        return false;

    unsigned* cur = 0;
    if (file->SeekNextForm(1, 0))
        cur = hdr;
    pLastLoadedCell = this;
    game7_tls5d8 = 1;
    if (cur) {
        if (*cur == g_TESObjectCELL_CreateGroupData_int && cur[3] == 9) {
            cur = 0;
            if (file->SeekNextForm(1, 0))
                cur = hdr;
        }
    }
    sub_1407815b0(ProcessLists_pInstance, true);
    game7_tls5e9 = 1;
    bool wasClear = (game7_tls670 & 1) == 0;
    game7_tls670 |= 1;
    this->cellState = 2;
    unsigned char ok = 1;
    if (cur) {
        do {
            unsigned char t = TESForm_GetFormTypeFromFormString(*cur);
            if (t < 0x3D || (t > 0x46 && (unsigned char)(t - 0x48) > 1))
                break;
            unsigned id = file->currentform.formID;
            if (TESFile_GetTempIDCanLoadFromFile(id, file)) {
                TESForm* form = TESForm_GetFormByNumericID(id);
                char saved = 0;
                if (((unsigned char)(pSaveLoadGame->globalFlags >> 1) & 1) == 0)
                    saved = sub_140616910(pSaveLoadGame, id);
                if (!form) {
                    if (!saved && !g_pTESDataHandler->ConstructObject(file, 0, 0, 0))
                        ok = 0;
                } else if (form->formType == 0x49 && ((unsigned char)(form->formFlags >> 5) & 1) == 0) {
                    // existing NAVM: make sure it is registered in the cell navmesh array
                    NavArr* arr = (NavArr*)(*(clib::BSTScatterTable*)&this->navMeshes).pad00;
                    if (!arr) {
                        arr = new NavArr();
                        NavArr* old = (NavArr*)(*(clib::BSTScatterTable*)&this->navMeshes).pad00;
                        if (old)
                            delete old;
                        *(NavArr**)&(*(clib::BSTScatterTable*)&this->navMeshes).pad00 = arr;
                    }
                    char* tmp;
                    Struct_1402d45f0* found = (Struct_1402d45f0*)*TESObjectCELL_FindNavMeshByFormID(arr, &tmp, form->formID);
                    if (tmp && _InterlockedExchangeAdd((volatile long*)&((Struct_1402c5490_tmp*)tmp)->refCount[0], -1) == 1) {
                        typedef void (*Fn)(void*, int);
                        ((PolymorphicObject*)tmp)->DeletingDtor(1);
                    }
                    if (!found) {
                        FormRef keep((char*)form);
                        Struct_1402c5490_ref* ref = (Struct_1402c5490_ref*)form;
                        _InterlockedIncrement((volatile long*)&ref->refCount);
                        NavMeshArray_AddNavMesh(arr, &ref, 0);
                    }
                }
            }
            if (!file->SeekNextForm(1, 0))
                break;
            cur = (unsigned*)&file->currentform;
            if (!cur)
                break;
        } while (*hdr != g_TESObjectCELL_CreateGroupData_int || hdr[3] != 9 || hdr[2] != this->formID ||
                 file->SeekNextForm(1, 0));
    }
    game7_tls5e9 = 0;
    BGSSaveLoadGame_SetThreadAllowChanges(pSaveLoadGame, wasClear);
    sub_1407815b0(ProcessLists_pInstance, false);
    pLastLoadedCell = 0;
    game7_tls5d8 = 0;
    return ok;
}

// sub_1402c7150  name: TESObjectCELL::GetLightingTemplateRefCounted  // src: GUESS (confidence: low) (reads self+0x130 template, returns its +0x10 object with AddRef, released by holder)
// sub_1402c7150 -- returns the intrusive-refcounted object at (*(self+0x130))->+0x10, adding a
// reference (lock inc [obj+8]) for the returned copy held in a tagged holder that releases on exit.
void* TESObjectCELL::GetLightingTemplateRefCounted() {
    SKD_FN(1402c7150);
    Holder h;  // src: GUESS (low) (release-on-exit holder for the returned reference)
    h.z = 0;
    RC* r;  // src: GUESS (medium) (refcounted object read from the lighting template)
    BGSLightingTemplate* src = (BGSLightingTemplate*)this->loadedData;  // src: GUESS (medium) (lighting template at this+0x130)
    if (src) {
        r = *(RC**)&src->formFlags;
        if (r) _InterlockedIncrement(&r->rc);
        h.b = r;
        h.f = 1;
    } else {
        r = 0;
        h.a = 0;
        h.f = 2;
    }
    return r;
}

// sub_1402c7200  name: TESObjectCELL::GetLightingTemplateObject  // src: GUESS (confidence: low) (reads self->lightingTemplate, returns its +0x18 refcounted member with AddRef and scoped release)
// sub_1402c7200 -- returns the intrusive-refcounted object at (*(self+0x130))->+0x10, adding a
// reference (lock inc [obj+8]) for the returned copy held in a tagged holder that releases on exit.
void* TESObjectCELL::GetLightingTemplateObject() {
    SKD_FN(1402c7200);
    Holder_1402c7200 h;
    h.z = 0;
    RC* obj;  // src: GUESS (medium) (refcounted object read from lighting template +0x18)
    BGSLightingTemplate* src = (BGSLightingTemplate*)this->loadedData;
    if (src) {
        obj = *(RC**)&src->inGameFormFlags;
        if (obj) _InterlockedIncrement(&obj->rc);
        h.b = obj;
        h.f = 1;
    } else {
        obj = 0;
        h.a = 0;
        h.f = 2;
    }
    return obj;  // src: GUESS (low)
}

// sub_14016e590  name: ExtraDataList::GetSeenData  // src: FO4_PDB (order: between 14016e470 and 14016f3f0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 33)
// sub_14016e590 -- keyed record getter: sub_14017e840(self, id=0x5) then read field at +0x10.
SeenData* TESObjectCELL::GetKeyedFieldValue() {
    SKD_FN(14016e590);
    ExtraSeenData* record = (ExtraSeenData*)((BSExtraData * (*)(void* self, unsigned int key)) BaseExtraList_GetExtraByType)(this, 0x5);  // src: GUESS (low) (keyed record returned by callee)
    if (record != nullptr) {
        return record->seenData;
    }
    return nullptr;
}

// sub_1401995b0  name: TESObjectCELL::GetPendingWorkCount  // src: GUESS (confidence: low) (sums a virtual getter, an owner field, and a range difference under a BSReadWriteLock read lock)
// sub_1401995b0: returns vfunc(obj70)+[b+0x68] + ([g+0x44]-[g+0x48]) with lock g+0x98 held around the read
// static
int TESObjectCELL::GetPendingWorkCount() {
    SKD_FN(1401995b0);
    try {
        Struct_140195980* mgr = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (low) global object read at entry
        BackgroundProcessThread* owner = (BackgroundProcessThread*)mgr->backgroundThread;  // src: GUESS (low) object stored at +0xb0
        SynchronizedPriorityQueue* obj = owner->taskQueue;  // src: GUESS (low) sub-object whose vfunc is called [retyped obj -> SynchronizedPriorityQueue: GUESS (confidence: medium), read off the code]
        int objValue = ((int (*)(void*))(*(const SynchronizedPriorityQueue_vtbl**)obj)->GetInterfaceCount)(obj);  // src: GUESS (low) vfunc result
        int baseValue = objValue + (int)owner->runningCount;  // src: GUESS (low) sum with owner field
        Struct_140195980* state = (Struct_140195980*)ModelLoader_pInstance;  // src: GUESS (low) global re-read under the lock
        unsigned* lock = (unsigned*)&state->lockReferences[0];  // src: GUESS (medium) lock guarding the range read
        BSReadWriteLock_LockForRead(lock);
        int diff = (int)state->deferredRefCapacity - state->unk48;  // src: GUESS (low) difference of two fields
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
        return baseValue + diff;
    } catch (...) {
        throw;
    }
}

// sub_1401acc70  name: TESObjectCELL::SetReferencesFlag  // src: GUESS (confidence: medium) (iterates the cell's reference table at +0xb0 applying the flag, called from SetGridCellFlag0)
// sub_1401acc70 -- apply an enable/disable flag to every reference in a cell's table: references
// with a ready collision/actor state get the flag bit directly (+0xf4 bit0); others go through
// sub_1402ffa40/sub_14026eca0. Iterates the table under the cell owner-thread lock.
u64 TESObjectCELL::SetReferencesFlag(char* flag /* src: GUESS (medium) */) {
    SKD_FN(1401acc70);
    OwnerLock lock((char*)this);  // src: GUESS (medium) -- RAII guard for the cell owner thread
    u64* tab = *(u64**)((char*)this + 0xb0);  // src: GUESS (medium) -- reference table at +0xb0
    u64* it = 0;  // src: GUESS (low)
    u64* end = 0;  // src: GUESS (low)
    u64* endp = 0;  // src: GUESS (low)
    if (tab != 0) {
        endp = tab + (u64) * (unsigned*)((char*)this + 0x94) * 2;  // src: GUESS (medium) -- count at +0x94, 2 qwords per entry
        it = tab;
        bool found = false;  // src: GUESS (low)
        bool hit;  // src: GUESS (low)
        do {
            if (endp <= it) break;
            hit = true;
            if (it[1] == 0) {
                it = it + 2;
                hit = found;
            }
            found = hit;
        } while (!hit);
        if (tab != 0) end = tab + (u64) * (unsigned*)((char*)this + 0x94) * 2;
    }
    for (;;) {
        u64* cur = it;  // src: GUESS (low)
        if (cur == end) return 1;
        Struct_1401acc70_base* obj = (Struct_1401acc70_base*)*cur;  // src: GUESS (medium) -- reference entry
        if (obj != 0 && ((i64(*)(void*))(((void**)obj->unk00))[0x380 / 8])(obj) != 0) {
            Struct_1401acc70_base* base = (Struct_1401acc70_base*)*(char**)((char*)obj + 0x40);  // src: GUESS (medium)
            if ((base == 0 || ((char (*)(void*))(((void**)base->unk00))[0x210 / 8])(base) == 0) &&
                (ExtraDataList_GetPrimitive(&obj->extraList) == 0 || *(u64*)((char*)obj + 0x40) == 0 ||
                 *(char*)((char*)(*(char**)((char*)obj + 0x40)) + 0x1a) != 0x18)) {
                if (TESObjectREFR_IsFurniture_ffa40(obj) != 0) sub_14026eca0(obj, *flag);
            } else {
                char f = *flag;  // src: GUESS (medium) -- enable/disable bit
                Opaque_1401acc70_st* st = (Opaque_1401acc70_st*)((i64(*)(void*))(((void**)obj->unk00))[0x380 / 8])(obj);  // src: GUESS (medium) -- state block
                if (f == 0)
                    *(unsigned*)((char*)st + 0xf4) = *(unsigned*)((char*)st + 0xf4) & 0xfffffffe;
                else
                    *(unsigned*)((char*)st + 0xf4) = *(unsigned*)((char*)st + 0xf4) | 1;
            }
        }
        do {
            it = cur + 2;
            if (endp <= it) break;
            u64* chk = cur + 3;  // src: GUESS (low)
            cur = it;
            if (*chk != 0) break;
        } while (true);
    }
}

// sub_1402b9370  name: TESObjectCELL::BelongsInGroup  // src: COMMONLIB (vtable slot 0x30: bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override)
// sub_1402b9370 -- TESObjectCELL vtbl+0x180: does this GRUP header (a TESFile group, type 0..5) contain /
// lead to this cell?  `exact` is the caller's "exact match" flag.
//   type 0 (top-level)       : only when `exact`; interior cell -> generic matcher, else forward to the
//                              worldspace (+0x128) with the same virtual
//   type 1 (world children)  : worldspace at +0x128 must pass sub_1401e6bb0 against the label, and either
//                              `exact` or the form flag 0x400 is set
//   type 2/4 (int/ext block) : compare label against the coarse bucket key (sub_1402b9650)
//   type 3/5 (int/ext subblk): compare label against the fine bucket key (sub_1402b96b0)
unsigned int TESObjectCELL::BelongsInGroup(unsigned* group /* src: GUESS (medium) GRUP header */, unsigned char exact /* src: GUESS (high) caller's exact-match flag */, bool currentOnly) {
    SKD_FN(1402b9370);
    unsigned char matched = 0;  // src: GUESS (high) set when the group contains this cell
    if (group && *group == g_TESObjectCELL_CreateGroupData_int) {
        char interior = *(char*)&this->cellFlags & 1;  // src: GUESS (high) interior-cell bit in cellFlags
        TESWorldSpace* ws;  // src: GUESS (medium) loadedData pointer, 0 for interior cells
        if (interior)
            ws = 0;
        else
            ws = this->worldSpace;
        switch (group[3]) {
        case 0:
            if (exact) {
                if (interior)
                    matched = TESForm_BelongsInGroup(this, group, exact);
                else {
                    typedef char (*Fn)(void*, unsigned*, unsigned char);
                    matched = ((char (*)(void*, unsigned int*, unsigned char, bool))(*(const TESForm_vtbl**)ws)->BelongsInGroup)(ws, group, exact, currentOnly);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
            break;
        case 1:
            if (!interior && TESForm_FormIDMatchesWithoutIndex(ws, group[2]) && (exact || (this->formFlags & 0x400) != 0))
                matched = 1;
            break;
        case 2:
        case 4:
            if ((this->formFlags & 0x400) == 0 && exact && group[2] == TESObjectCELL_GetGroupBlockKey(this))
                matched = 1;
            break;
        case 3:
        case 5:
            if ((this->formFlags & 0x400) == 0)
                matched = group[2] == TESObjectCELL_GetGroupSubBlockKey(this);
            break;
        default:
            break;
        }
    }
    return (unsigned int)(unsigned char)(matched);
}

// sub_1402bbe40  name: TESObjectCELL::GetDataAmbientColor  // src: FO4_PDB (TESObjectCELL::GetDataAmbientColor, Diaphora partial match (Local affinity, ratio 0.899), agrees with candidate rank 1)
// sub_1402bbe40: unpack RGB bytes from object (flag-gated) into 3 normalized floats; returns byte 2
int TESObjectCELL::GetDataAmbientColor(float* acolColor /* name src: FO4_PDB */) {
    SKD_FN(1402bbe40);
    unsigned int packedColor;  // src: GUESS (medium)  packed 0xBBGGRR color
    Struct_1402bbe40* regionData;  // src: GUESS (low)  this->region viewed as raw bytes
    if ((*(char*)&this->cellFlags & 1) != 0 && (regionData = (Struct_1402bbe40*)(this->cellData.unk00)) != 0) {
        if ((regionData->unk58 & 1) != 0 && *(char**)&(*(float*)&this->lightingTemplate) != 0)
            packedColor = BGSLightingTemplate_GetDataAmbient(*(char**)&(*(float*)&this->lightingTemplate));
        else
            packedColor = regionData->unk00;
    } else {
        packedColor = 0;
    }
    acolColor[0] = (float)(unsigned char)packedColor * 0.0039215689f;
    acolColor[1] = (float)(unsigned char)(packedColor >> 8) * 0.0039215689f;
    acolColor[2] = (float)(unsigned char)(packedColor >> 16) * 0.0039215689f;
    return (int)(unsigned char)(packedColor >> 16);
}

// sub_1402bed50  name: TESObjectCELL::SetRegionList  // src: FO4_PDB (order: between 1402bec60 and 1402bee00; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 163, here 157)
// Updates the object at +0x48 under TLS alloc tag 0x65 when the bit0 flag at +0x40 is clear.
void TESObjectCELL::SetRegionList(long long newObj /* src: GUESS (low) */) {
    SKD_FN(1402bed50);
    TagScope_1402bed50 scope(0x65);
    // cellFlags bit0 (low byte at +0x40) gates the update; byte read kept so codegen matches
    if ((*(unsigned char*)&this->cellFlags & 1) == 0) {
        BaseExtraList* field = (BaseExtraList*)(&this->extraList);  // src: GUESS (low) (ExtraDataList at +0x48)
        TESRegionList* cur = (TESRegionList*)ExtraDataList_GetRegionList(field);  // src: GUESS (medium)
        if ((long long)cur != newObj) {
            if (cur) {
                cur->Clear();
                ((void (*)(void*, unsigned))(*(TESRegionList_vtbl**)cur)->__vecDelDtor)(cur, 1);
            }
            ExtraDataList_SetRegionList(field, newObj);
        }
    }
}

// sub_1402c1230  name: TESObjectCELL::ClearLocationMarkers  // src: LE_MAP (?ClearLocationMarkers@TESObjectCELL@@QAEXXZ, matched by unique string "CellLocationMarker")
// sub_1402c1230: walk a1->+0x130->+8 entry list under TLS tag 0x6a, call vfunc +0x1d0 on "CellLocationMarker" matches
__int64 TESObjectCELL::ClearLocationMarkers() {
    SKD_FN(1402c1230);
    TagScope_1402c1230 tag(0x6a);  // src: GUESS (low)
    Struct_1402c1230_result* result = (Struct_1402c1230_result*)(*(BGSLightingTemplate**)&this->loadedData);  // src: GUESS (low)
    if (result) {
        result = result->unk08;
        if (result) {
            if (result->childCount > 1) {
                result = result->children;
                Struct_1402c1230_list* list = (Struct_1402c1230_list*)result->unk08;  // src: GUESS (low)
                if (list) {
                    unsigned index = 0;  // src: GUESS (medium)
                    if (list->childCount) {
                        do {
                            Struct_1402c1230_entry* entry = (Struct_1402c1230_entry*)((char**)list->children)[(size_t)index];  // src: GUESS (low)
                            if (entry) {
                                const char* name = (const char*)entry->name;  // src: GUESS (low)
                                if (name) {
                                    // match against the marker name; no match calls the list virtual
                                    if (!crt_strcmp(name, str_CellLocationMarker))
                                        (*(void (**)(void*, unsigned))(list->vtbl)->unk1D0)(list, index);
                                }
                            }
                            index = index + 1;
                            result = (Struct_1402c1230_result*)list->childCount;
                        } while (index < (unsigned)(__int64)result);
                    }
                }
            }
        }
    }
    return (__int64)result;
}

// sub_1402c3c90  name: TESObjectCELL::GetInteriorOffset  // src: FO4_PDB (?GetInteriorOffset@TESObjectCELL@@QEAAIPEAVTESFile@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 6.6 above the next one)
// sub_1402c3c90 -- if (p1->+0x40 & 1): target = sub_1401ce8b0(p2) or p2; if target != sub_1401e5ae0(p1,0) tail-call
// sub_1401cb6a0(p2, (TESObjectCELL*)p1); else if (p1 flag && p1->+0x68) return dword p1->+0x68->+0x5c. Otherwise return 0.
unsigned long long TESObjectCELL::GetInteriorOffset(TESForm* form /* src: GUESS (low) */) {
    SKD_FN(1402c3c90);
    if (!(*(unsigned char*)&this->cellFlags & 1))
        return 0;
    TESFile* mapped = TESFile_GetThreadSafeParent(form);  // src: GUESS (low)
    TESFile* currentFile = TESForm_GetFile(this, 0);  // src: GUESS (low)
    TESFile* target = (TESFile*)(mapped ? ((void*)mapped) : form);  // src: GUESS (medium)
    if (target != currentFile)
        return TESFile_GetInteriorOffsetForCell(form, this);
    if ((*(unsigned char*)&this->cellFlags & 1) && *(TESObjectLAND**)&this->cellData)
        return *(unsigned int*)((char*)(*(TESObjectLAND**)&this->cellData) + 0x5c);
    return 0;
}

// sub_1402c3d20  name: TESObjectCELL::SetInteriorOffset  // src: FO4_PDB (?SetInteriorOffset@TESObjectCELL@@QEAAXPEAVTESFile@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 5.3)
// sub_1402c3d20 -- if (p1->+0x40 & 1): target = sub_1401ce8b0(p2) or p2; if target == sub_1401e5ae0(p1,0) store v
// into p1->+0x68->+0x5c (when the flag bit and +0x68 are set); else tail-call sub_1401cb7f0(p2, (TESObjectCELL*)p1, v).
void TESObjectCELL::SetInteriorOffset(TESFile* form /* src: GUESS (low) */, unsigned int v /* src: GUESS (low) */) {
    SKD_FN(1402c3d20);
    // cellFlags bit 0 gates the whole routine; read as a byte to match the original access
    if (!(*(unsigned char*)&this->cellFlags & 1))
        return;
    TESFile* redirected = TESFile_GetThreadSafeParent(form);  // src: GUESS (medium)
    TESFile* owner = TESForm_GetFile(this, 0);  // src: GUESS (medium)
    char* target = redirected ? ((char*)redirected) : ((char*)form);  // src: GUESS (medium)
    if (target == (char*)owner) {
        // store v into the cell land's field only when the flag and land pointer are both set
        if ((*(unsigned char*)&this->cellFlags & 1) && *(TESObjectLAND**)&this->cellData)
            *(unsigned int*)((char*)(*(TESObjectLAND**)&this->cellData) + 0x5c) = v;
        return;
    }
    form->SetInteriorOffsetForCell(this, v);
}

// sub_1402c4390  name: TESObjectCELL::GetInteriorLocalMapTextureName  // src: FO4_PDB (TESObjectCELL::GetInteriorLocalMapTextureName, callerprop sim 0.91)
// sub_1402c4390: if (obj->flags40 & 1) { helper(obj,a2); name=obj->vfunc190(); sprintf_s(buf,0x104,"%s.dds",name); sub_1401497e0(a2,buf); }
void TESObjectCELL::GetInteriorLocalMapTextureName(void* aString /* name src: FO4_PDB */) {
    SKD_FN(1402c4390);
    // flag bit 0x1 at offset 0x40 gates the .dds path build
    if ((*(char*)&this->cellFlags & 1) != 0) {
        sub_1402c40c0(this, aString);
        const char* name = this->GetFormEditorID();  // src: GUESS (medium)
        char ddsPath[280];  // src: GUESS (medium)
        crt_sprintf_s_18990(ddsPath, 0x104u, str_SDds, name);
        BSString_Append_497e0(aString, ddsPath);
    }
}

// sub_1402cc620  name: TESObjectCELL::InitStatics  // src: LE_MAP (?InitStatics@TESObjectCELL@@KAXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// Lazy-init of two global objects under TLS tag scope; allocates refcounted pair and sets globals.
// static
long long TESObjectCELL::InitStatics() {
    SKD_FN(1402cc620);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((void**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    TagScope_1402cc620 tagScope((char*)tls);  // src: GUESS (high) (RAII guard restores tag on exit)

    if (!TESObjectCELL_pIslandListener) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // MemoryManager::GetThreadScrapHeap allocates the 0x10-byte block
        char* ptr = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
        if (ptr)
            ptr = FOIslandActivationListener_ctor(ptr);
        TESObjectCELL_pIslandListener = ptr;
    }

    float pos[3];  // src: GUESS (medium)
    pos[0] = NiPoint3_ZERO;
    pos[1] = g_HighProcessData_ctor_float;
    pos[2] = g_HighProcessData_ctor_float_2;
    TESObjectCELL_iNodeCullFlags = 0;

    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void** obj = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium)
    Struct_1402cc620_refObj* refObj = (Struct_1402cc620_refObj*)obj;  // src: GUESS (low)
    if (obj) {
        refObj = (Struct_1402cc620_refObj*)TESObjectCELL_CreateWorld(pos, 0);  // src: GUESS (low)
        ExteriorCellSingleton_pInstance = obj;
        *obj = refObj;
        if (refObj)
            _InterlockedIncrement((volatile long*)&refObj->_refCount);
    } else {
        obj = 0;
    }
    pExteriorCellSingleton = obj;
    if (fSeenDataUpdateRadius > 2048.0f)
        *(unsigned*)&fSeenDataUpdateRadius = 0x45000000u;
    return (long long)refObj;  // src: GUESS (low)
}

// sub_1402ccce0  name: TESObjectCELL::DetachHavok  // src: LE_MAP (?DetachHavok@TESObjectCELL@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Flag-gated teardown of a1's sub-object, then sub_1402c1330(a1,1) and tail-call sub_1402be380(a1).
void TESObjectCELL::DetachHavok() {
    SKD_FN(1402ccce0);
    if ((((char*)this)[0x40] & 1) != 0) {
        bhkWorld* subObj = ExtraDataList_GetbhkWorld(&this->extraList);  // src: GUESS (low)
        if (subObj) {
            BGSAcousticSpaceListener* subChild = subObj->acousticSpaceListener;  // src: GUESS (low)
            subObj->toggleCollision = 0;
            if (subChild) {
                TESObjectCELL_ClearAcousticSpaceHandles(subChild);
                ((char*)subChild)[0x18] = 0;
            }
        }
    } else {
        CellMopp* altObj = (CellMopp*)ExtraDataList_GetCellHfCollision(&this->extraList);  // src: GUESS (low)
        if (altObj)
            CellMopp_Remove(altObj);
        bhkWorld* targetObj;  // src: GUESS (low)
        if ((((char*)this)[0x40] & 1) != 0)
            targetObj = ExtraDataList_GetbhkWorld(&this->extraList);
        else
            targetObj = (bhkWorld*)*(char**)ExteriorCellSingleton_pInstance;
        if (targetObj) {
            BGSLightingTemplate* owner = (BGSLightingTemplate*)this->loadedData;  // src: GUESS (low)
            if (owner) {
                Struct_1401d3420* inner = (Struct_1401d3420*)*(char**)&owner->sourceFiles.array;  // src: GUESS (low)
                if (inner) {
                    if (inner->childCount > 2) {
                        NiNode* target = (NiNode*)((Struct_1402ccce0_unk118*)inner->unk118)->collisionNode;  // src: GUESS (low)
                        if (target)
                            bhkWorld_RemoveObjects(target, 1, 0);
                    }
                }
            }
            targetObj->acousticSpaceListener->shouldQueueRemovals = 0;
        }
    }
    TESObjectCELL_SetWaterObjectsDisabled(this, 1);
    TESObjectCELL_UnloadCellMopp(this);
}

// sub_1402cfda0  name: TESObjectCELL::VisitMatchingReferences  // src: GUESS (confidence: low) (locked scan of a count-bounded entry array at +0xB0, filters by form type 0x1D, forwards matches to )
// sub_1402cfda0: scans the entry list at a1+0xB0 under the lock at a1+0x120 and forwards matching entries to sub_1402cdac0.
int TESObjectCELL::VisitMatchingReferences(void* ctx__p) {
    SKD_FN(1402cfda0);
    Struct_1402cfda0_ctx* ctx /* src: GUESS (medium) */ = (Struct_1402cfda0_ctx*)ctx__p;
    LockGuard g((char*)&this->spinLock);
    char** entries = (char**)this->references.entries;  // src: GUESS (medium)
    char** it = nullptr;  // src: GUESS (medium) current slot
    char** end = nullptr;  // src: GUESS (medium) one past last slot
    char** stop = nullptr;  // src: GUESS (medium) end sentinel
    if (entries) {
        end = (char**)((char*)entries + ((size_t)this->references.capacity << 4));
        bool found = false;  // src: GUESS (medium)
        it = entries;
        do {
            if (it >= end) break;
            if (it[1])
                found = true;
            else
                it += 2;
        } while (!found);
        stop = end;
    }
    if (it != stop) {
        do {
            Struct_1402cfda0_entry* entry = (Struct_1402cfda0_entry*)*it;  // src: GUESS (medium)
            if (entry) {
                char* form = (char*)entry->form;  // src: GUESS (medium)
                if (((TESObjectDOOR*)form)->formType == 0x1D && (entry->formFlags & 0x800820) == 0 && form && TESObjectDOOR_IsRandomDoor(form) && sub_140284a90(form, (char*)ctx->doorFilter) && !((char* (*)(char*))TESObjectREFR_GetTeleport)(*it)) {
                    TESObjectREFR* ref = (TESObjectREFR*)*it;  // src: GUESS (low)
                    TESObjectREFR* held = ref;  // src: GUESS (low)
                    if (ref)
                        _InterlockedIncrement((volatile long*)&ref->_refCount);  // addref before handing the entry out
                    held = ref;
                    BSTArray_Add((char*)ctx->matches, (char**)&held);
                }
            }
            do
                it += 2;
            while (it < end && !it[1]);
        } while (it != stop);
    }
    return 1;
}

// sub_1402cff30  name: TESObjectCELL::RenderTestPos  // src: LE_MAP (?RenderTestPos@TESObjectCELL@@SA_NPAV1@ABVNiPoint3@@PAURENDER_TEST_DATA@1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 2.8 above the next one)
// Locks spinlock, iterates scatter table entries, queries 3D position, and updates flag via sub_1402c63f0.
unsigned int TESObjectCELL::RenderTestPos(void* ctx__p) {
    SKD_FN(1402cff30);
    Struct_1402cff30_ctx* ctx /* src: GUESS (low) */ = (Struct_1402cff30_ctx*)ctx__p;
    // lock lives at +0x120 in this build's layout
    SpinLockGuard guard((unsigned*)&this->spinLock);
    Entry* cur = nullptr;  // src: GUESS (medium)
    Entry* end = nullptr;  // src: GUESS (medium)
    Entry* table = (Entry*)(*(TESForm**)&this->references.entries);
    if (table) {
        end = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        bool found = false;  // src: GUESS (high)
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }
    Entry* stop = table ? (table + (*(clib::BSTScatterTable*)&this->navMeshes).good) : nullptr;  // src: GUESS (medium)
    while (cur != stop) {
        TESObjectREFR* obj = (TESObjectREFR*)cur->ptr;  // src: GUESS (medium)
        if (obj) {
            float pos[3];  // src: GUESS (medium)
            pos[0] = obj->data.location.x;
            pos[1] = obj->data.location.y;
            pos[2] = obj->data.location.z;
            // virtual slot 0x380: query world position override
            if (obj->Get3D2()) {
                TESObjectREFR* curObj = (TESObjectREFR*)cur->ptr;  // src: GUESS (medium)
                NiAVObject* subObj = curObj->Get3D2();  // src: GUESS (medium)
                pos[0] = subObj->worldBound.center.x;
                pos[1] = subObj->worldBound.center.y;
                pos[2] = subObj->worldBound.center.z;
            }
            if (!TESObjectCELL_TestRenderCostAt(ctx->testCell, pos, ctx->limits))
                ctx->isPassing = 0;
        }
        bool found = false;  // src: GUESS (high)
        Entry* p = cur;  // src: GUESS (medium)
        do {
            cur = p + 1;
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            ++p;
        } while (!found);
    }
    return 1;
}

// sub_1402d6c90  name: TESObjectCELL::CountReferencesByType  // src: GUESS (confidence: medium) (walks a scatter table at self+0xB0, tallies non-deleted refs into typeCounts by baseForm+0x1A form t)
// sub_1402d6c90: counts references in scatter table by form type
unsigned TESObjectCELL::CountReferencesByType(bool includeAll /* src: GUESS (medium) */, unsigned int* outCount /* src: GUESS (high) */, unsigned int* typeCounts /* src: GUESS (high) */) {
    SKD_FN(1402d6c90);
    TESObjectCELL_Lock((char*)this);
    Entry_1402d6c90* end = nullptr;  // src: GUESS (medium)
    *outCount = 0;
    memset(typeCounts, 0, 0x228);

    Entry_1402d6c90* cur = nullptr;  // src: GUESS (medium)
    Entry_1402d6c90* stop = nullptr;  // src: GUESS (medium)
    Entry_1402d6c90* table = (Entry_1402d6c90*)(*(TESForm**)&this->references.entries);  // src: GUESS (medium)
    if (table) {
        stop = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
        bool found = false;  // src: GUESS (high)
        cur = table;
        do {
            if (cur >= stop)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        if (table)
            end = table + (*(clib::BSTScatterTable*)&this->navMeshes).good;
    }

    while (cur != end) {
        {
            NiPointer refPtr(cur->val);  // src: GUESS (medium)
            if ((refPtr.p && ((unsigned char)(refPtr.p->flags >> 5) & 1) == 0) || includeAll) {
                ++(*outCount);
                unsigned char formType = refPtr.p->baseForm->unk1A;  // src: GUESS (medium)
                ++typeCounts[formType];
            }
        }
        do {
            ++cur;
        } while (cur < stop && !cur->next);
    }

    return BSRecursiveLock_Unlock_cbef0(this);
}

// sub_1402da1f0  name: TESObjectCELL::RemoveDecalRef  // src: FO4_PDB (?RemoveDecalRef@TESObjectCELL@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 6.9)
// sub_1402da1f0 -- under alloc tag 0x6a, remove first element equal to *key from the int array in the sub-object at +0x130
void TESObjectCELL::RemoveDecalRef(int* key /* src: GUESS (medium) */) {
    SKD_FN(1402da1f0);
    TagScope_1402da1f0 tg(0x6a);  // src: GUESS (medium)
    // BGSLightingTemplate has no shown layout; access its fields by offset
    LOADED_CELL_DATA* lighting = this->loadedData;  // src: GUESS (medium)
    if (lighting) {
        unsigned count = lighting->decalRefs.size;  // src: GUESS (medium)
        unsigned found = 0xffffffffu;  // src: GUESS (high)
        unsigned i = 0;  // src: GUESS (high)
        if (count != 0) {
            do {
                if (found != 0xffffffffu) goto doit;
                unsigned hit = i;  // src: GUESS (medium)
                if (((int*)lighting->decalRefs.data)[(unsigned long long)i] != *key) hit = 0xffffffffu;
                ++i;
                found = hit;
            } while (i < count);
            if (found == 0xffffffffu) return;
        doit:
            unsigned avail = count - found - 1;  // src: GUESS (medium)
            unsigned c = 1;  // src: GUESS (low)
            if (avail < c) c = avail;
            int* cnt = (int*)&lighting->decalRefs.size;  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned, unsigned, unsigned, unsigned))BSTArrayBase_MoveItems)(cnt, lighting->decalRefs.data, found, count - c, c, 4);
            *cnt += -1;
        }
    }
}

// sub_1402daa80  name: TESObjectCELL::FindParentMultiBoundNode  // src: FO4_PDB (?FindParentMultiBoundNode@TESObjectCELL@@QEAAPEAVBSMultiBoundNode@@PEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 21.3, gap 18.4)
// sub_1402daa80: resolve a2 handle via a1 lookup, else scan a1 entry table for the lowest-scoring match (vfunc 0x140 == 2).
long long TESObjectCELL::FindParentMultiBoundNode(TESObjectREFR* key /* src: GUESS (medium) */) {
    SKD_FN(1402daa80);
    long long result = 0;  // src: GUESS (medium) (returned value, 0 = not found)
    if (!this->loadedData)
        return result;
    TESObjectREFR* ref = (TESObjectREFR*)TESObjectREFR_GetMultiBoundRef((char*)key);  // src: GUESS (medium) (handle lookup result)
    unsigned handle;  // src: GUESS (medium) (lookup key for the this table)
    unsigned queryPos[4];  // src: GUESS (low) (position copied from the key object)
    if (ref) {
        if (ref->_refCount & 0x3ff)
            CreateRefHandle(&handle, ref);
        else
            handle = BSUntypedPointerHandle_16_10_hNull;
        result = (long long)this->GetMultiBoundNode(&handle);
        if (result)
            return result;
    }
    {
        NiAVObject* posBlock = key->Get3D2();  // src: GUESS (low) (vfunc 0x380 on key)
        *(float*)&queryPos[0] = posBlock->worldBound.center.x;
        *(float*)&queryPos[1] = posBlock->worldBound.center.y;
        *(float*)&queryPos[2] = posBlock->worldBound.center.z;
        queryPos[3] = *(unsigned int*)&posBlock->worldBound.radius;
        Struct_1402daa80_refTable* refTable = (Struct_1402daa80_refTable*)TESObjectCELL_GetMultiboundRefMap(this);  // src: GUESS (medium) (this reference table)
        unsigned slot = 0;  // src: GUESS (low) (current bucket index)
        unsigned slotCount = refTable->bucketCount;  // src: GUESS (low) (bucket count)
        Struct_1402daa80_node* node = 0;  // src: GUESS (low) (current table entry)
        if (slotCount) {
            for (;;) {
                node = (Struct_1402daa80_node*)*(long long**)(refTable->buckets + 8 * (unsigned long long)slot);
                if (node)
                    break;
                slot++;
                if (slot >= slotCount) {
                    node = 0;
                    break;
                }
            }
        }
        unsigned floatBits = 0x7F7FFFFF;  // src: GUESS (low)
        float bestScore = *(float*)&floatBits;  // src: GUESS (medium) (lowest score seen so far)
        while (node) {
            Struct_1402daa80_best* best = 0;  // src: GUESS (medium) (candidate entry with a ref count held)
            Struct_1402daa80_holder* holder = (Struct_1402daa80_holder*)node->multiBoundNode;  // src: GUESS (low) (entry payload)
            if (holder) {
                best = (Struct_1402daa80_best*)holder;
                _InterlockedIncrement((volatile long*)&holder->refCount);
            }
            LoopRef g = {(char*)best};
            if (node->next) {
                node = (Struct_1402daa80_node*)node->next;
            } else {
                unsigned lookupKey = node->lookupKey;  // src: GUESS (low) (key used to re-find bucket)
                unsigned nextSlot = (*(unsigned (**)(void*, unsigned*))(*(char**)refTable + 8))(refTable, &lookupKey) + 1;  // src: GUESS (low) (next bucket to probe)
                unsigned nextCount = refTable->bucketCount;  // src: GUESS (low) (bucket count)
                if (nextSlot >= nextCount) {
                    node = 0;
                } else {
                    for (;;) {
                        node = (Struct_1402daa80_node*)*(long long**)(refTable->buckets + 8 * (unsigned long long)nextSlot);
                        if (node)
                            break;
                        nextSlot++;
                        if (nextSlot >= nextCount) {
                            node = 0;
                            break;
                        }
                    }
                }
            }
            if (best) {
                Struct_1402daa80_refrSub* refrSub = (Struct_1402daa80_refrSub*)best->refrSub;  // src: GUESS (low) (sub-record of candidate)
                BSMultiBoundShape* scorer = (BSMultiBoundShape*)refrSub->scorer;  // src: GUESS (low) (scoring object)
                float score;  // src: GUESS (medium) (distance score of candidate)
                if (scorer)
                    score = scorer->GetLength();
                else
                    score = 0.0f;
                if (score < bestScore &&
                    (*(unsigned (**)(void*, unsigned*))(*(char**)(refrSub->scorer) + 0x140))(refrSub->scorer, queryPos) == 2) {
                    bestScore = score;
                    result = (long long)best;
                }
            }
        }
        return result;
    }
}

// sub_1402dcb30  name: TESObjectCELL::GetChildNode  // src: FO4_PDB (TESObjectCELL::GetChildNode, confidence: medium; stands at the same place in 1 paired function; 0 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
// sub_1402dcb30 -- indexed child lookup with bounds check against a ushort count at +0x124
void* TESObjectCELL::NiNode_GetChildAt(unsigned idx) {
    SKD_FN(1402dcb30);
    NiNode* node = TESObjectCELL_Get3D(this);  // src: GUESS (medium)
    if (node && idx < node->children.size) {
        return ((void**)node->children.data)[idx];
    }
    return 0;
}

// sub_1402c0a20  name: TESObjectCELL::ProcessActorsAnimPose  // src: LE_MAP (?ProcessActorsAnimPose@TESObjectCELL@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned long TESObjectCELL::ProcessActorsAnimPose() {
    SKD_FN(1402c0a20);
    TESForm* self = (TESForm*)this;
    Struct_1402c0a20_recursiveLock* recursiveLock = (Struct_1402c0a20_recursiveLock*)((Struct_1402c0a20_this*)self)->spinLock;  // src: GUESS (medium) lock word at self+0x120
    ((void (*)(unsigned* lock, unsigned spins))BSRecursiveLock_Lock)((unsigned*)recursiveLock, 0);
    ProcessLists_ProcessActorsAnimationPose(ProcessLists_pInstance, self);
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) read from GetCurrentThreadId
    if ((DWORD)recursiveLock->ownerThread == threadId) {
        if ((DWORD)recursiveLock->lockCount == 1) {
            // Last recursion level: clear owner, then release the count.
            recursiveLock->ownerThread = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&recursiveLock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&recursiveLock->lockCount);
        }
    }
    return threadId;
}

// sub_1402c0aa0  name: TESObjectCELL::PickRandomTeleportDoorInSpace  // src: LE_MAP (?PickRandomTeleportDoorInSpace@TESObjectCELL@@SAPAVTESObjectREFR@@PAVTESForm@@0PAPAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
long long TESObjectCELL::PickRandomTeleportDoorInSpace(TESForm* self, void* filter /* src: GUESS (low) */, void* query__p) {
    SKD_FN(1402c0aa0);
    Opaque_1402c0aa0_query* query /* src: GUESS (low) */ = (Opaque_1402c0aa0_query*)query__p;
    long long result = 0;  // src: GUESS (high) returned value
    if (!self || !filter || !query || ((void*)self) == filter)
        return result;
    // one BSScrapArray (retail rsp+0x48): {lo, data, cap} with the size at +0x18
    struct ArrObj {
        Blk b;
        ScrapGuard s;
    } scrap;  // src: GUESS (medium)
    Blk& blk = scrap.b;  // src: GUESS (medium) output block
    ScrapGuard& guard = scrap.s;  // src: GUESS (medium) scrap guard
    blk.lo = 0;
    blk.arr = 0;
    blk.v16 = 0;
    TESObjectCELL* lookup = (TESObjectCELL*)RTDynamicCast_a97da(self, 0, TESForm_TypeDescriptor, TESObjectCELL_TypeDescriptor, 0);  // src: GUESS (medium) first RTTI lookup
    TESObjectCELL* target = 0;  // src: GUESS (medium) resolved target
    if (!lookup) {
        Opaque_1402c0aa0_candidate* rtti = (Opaque_1402c0aa0_candidate*)RTDynamicCast_a97da(self, 0, TESForm_TypeDescriptor, TESWorldSpace_TypeDescriptor, 0);  // src: GUESS (medium) fallback RTTI cast
        Opaque_1402c0aa0_candidate* candidate = rtti;  // src: GUESS (medium) fallback candidate
        if (rtti && TESWorldSpace_GetPersistentCell((char*)rtti)) {
            lookup = (TESObjectCELL*)TESWorldSpace_GetPersistentCell((char*)candidate);
        }
    }
    target = lookup;
    ((void (*)(unsigned* lock, unsigned spins))BSRecursiveLock_Lock)((unsigned*)&target->spinLock, 0);
    char* pair[2];  // src: GUESS (medium) callback args: {filter, &blk}
    pair[0] = (char*)filter;
    pair[1] = (char*)&blk;
    sub_1402cfda0((char*)target, pair);
    ((unsigned (*)(char* self /* src: GUESS (medium) */))BSRecursiveLock_Unlock_cbef0)((char*)target);
    unsigned count = guard.v[0];  // src: GUESS (medium) element count
    Opaque_1402c0aa0_arrPtr* arrPtr;  // src: GUESS (medium) array base
    if (count) {
        unsigned tlsIndex = (*(unsigned*)&g_tls_index);  // src: GUESS (medium) TLS slot index
        Struct_1402c0aa0_tlsBase* tlsBase = (Struct_1402c0aa0_tlsBase*)*(char**)(__readgsqword(0x58) + tlsIndex * 8);  // src: GUESS (medium) per-thread table base
        if (ImageSpaceEffectTemporalAA_Render_guard > tlsBase->initThreadEpoch) {
            crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
            if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                MersenneTwister_ctor(g_MersenneTwister);
                crt_atexit(AtExit_SharedRandomGenerator);
                crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
            }
        }
        unsigned long long index = BSRandom_UnsignedInt((unsigned*)g_MersenneTwister, count);  // src: GUESS (medium) random index into array
        arrPtr = (Opaque_1402c0aa0_arrPtr*)blk.arr;
        result = (long long)((void**)blk.arr)[index];
    } else {
        arrPtr = (Opaque_1402c0aa0_arrPtr*)blk.arr;
    }
    if (arrPtr) {
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&blk);
        guard.v[0] = 0;
    }
    return result;
}

// sub_1402c2730  name: TESObjectCELL::AssignPersistentRefsToCell  // src: LE_MAP (?AssignPersistentRefsToCell@TESObjectCELL@@QAEXPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void TESObjectCELL::AssignPersistentRefsToCell(TESObjectCELL* targetCell /* src: GUESS (medium) */) {
    SKD_FN(1402c2730);
    TESForm* self = (TESForm*)this;
    TESObjectCELL* cell = targetCell;  // src: GUESS (medium)
    if ((self->formFlags & 0x400) == 0)
        return;
    Struct_1402c2730_spin* spin = (Struct_1402c2730_spin*)((Struct_1402c2730_this*)self)->spinLock;  // src: GUESS (medium)
    ((void (*)(unsigned* lock, unsigned spins))BSRecursiveLock_Lock)((unsigned*)spin, 0);
    // one BSScrapArray object (retail rbp-0x48): {+0, data +8, capacity +0x10, size +0x18}; the size
    // field is what sub_140ce0970/ce09f0 receive and sub_1402d3d80 reads the rest relative to the head
    struct {
        unsigned long long a0;
        char* data;
        unsigned cap;
        unsigned pad;
        unsigned size;
    } arr;
    arr.a0 = 0;
    arr.data = 0;
    arr.cap = 0;
    arr.size = 0;
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&arr.size);
    void* scrapArgs[2];  // src: GUESS (low)
    scrapArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    scrapArgs[1] = &arr;
    BSTArrayBase_InitialReserve(&arr.size, (void***)scrapArgs, 0x80, 8);
    scrapArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    unsigned rangeLo, rangeHi;  // src: GUESS (low)
    int* rangeSrc;  // src: GUESS (low)
    if ((*(unsigned char*)&cell->cellFlags & 1) != 0 || (rangeSrc = *(int**)&cell->cellData) == nullptr) {
        rangeLo = 0;
        rangeHi = 0;
    } else {
        rangeLo = rangeSrc[0];
        rangeHi = rangeSrc[1];
    }
    void* rangeArgs[5];  // src: GUESS (low)
    rangeArgs[0] = &((char*)cell);
    rangeArgs[1] = &arr;
    rangeArgs[2] = &rangeLo;
    rangeArgs[3] = &rangeHi;
    void** rangeArgsPtr = rangeArgs;  // src: GUESS (low)
    sub_1402cdb80((char*)((Struct_1402c2730_this*)self)->references, (void**)&rangeArgsPtr);
    for (unsigned i = 0; i < arr.size; ++i) {
        void* scrapEntry = ((void**)arr.data)[(unsigned long long)i];  // src: GUESS (low)
        TESWorldSpace* scrapOwner = (TESWorldSpace*)TESObjectCELL_GetWorldSpace(cell);  // src: GUESS (low)
        scrapOwner->AddToSky((void**)scrapEntry);
    }
    _mm_lfence();
    if (spin->ownerThread == GetCurrentThreadId()) {
        if (spin->lockCount == 1) {
            spin->ownerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&spin->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&spin->lockCount);
        }
    }
    char* scrapCursor = arr.data;  // src: GUESS (low)
    if (scrapCursor) {
        if (arr.size) {
            unsigned remaining = arr.size;  // src: GUESS (low)
            do {
                if (*(void**)scrapCursor) {
                    NiRefObject* entryBase = (NiRefObject*)(*(char**)scrapCursor + 0x20);  // src: GUESS (low)
                    if ((_InterlockedDecrement((volatile long*)&((Struct_1402c2730_scrapCursor*)(*(char**)scrapCursor))->refCount[0]) & 0x3FF) == 0)
                        ((NiRefObject*)entryBase)->DeleteThis();
                }
                scrapCursor += 8;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}
