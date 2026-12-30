// TESQuest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuest.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with TESQuest.cpp.
#include "types/Actor.h"
#include "slot_call.h"
#include "types/Struct_1403d7b90.h"
#include "types/ExtraDataListEntry.h"
#include "types/TESDataHandler.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESNPC.h"
#include "types/BGSLocation.h"
#include "types/TESWorldSpace.h"
#include "types/TESForm.h"
#include "types/TES.h"
#include "types/TESQuest.h"
#include "types/TESObjectCELL.h"
#include "types/BGSRefAlias.h"
#include <intrin.h>
#include "types/TESCondition.h"
#include "skd_ints.h"
#include <stddef.h>
#include "types/BGSBaseAlias.h"
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Character.h"
#include "types/TESObjectREFR.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/Struct_140528cd0.h"
#include "types/Struct_14038ce30.h"
#include "types/BGSDialogueBranch.h"
#include "types/TESTopic.h"
#include "ref_release.h"
#include <new>
#include "types/_nested.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSStoryTeller.h"
#include "types/BSHandleRefObject.h"
#include "types/Struct_1407e16e0.h"
#include "types/Struct_1402cdb80.h"

namespace {
// Struct_1403d5ef0_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403d5ef0_entries_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_AFLAGS_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AFLAGS_a {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
}

namespace {
// Struct_ReleaseRef_a0_12: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_12 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_TESQuest_1403ce190_p: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_TESQuest_1403ce190_p {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
}

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1403d5ef0_data_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1403d5ef0_data_el {
    unsigned char refType[0x8];           // 00  src: GUESS (medium)
    int refID;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];          // 0C
};
}

namespace {
// Struct_1403d5ef0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403d5ef0_base_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1403d5ef0_a4: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1403d5ef0_a4 {
    unsigned char _pad_0[0x8];
    long long timeBudget;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1403d5ef0_FinishTempRef_c: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1403d5ef0_FinishTempRef_c {
    unsigned char _pad_0[0x54];
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
};
static_assert(sizeof(Struct_1403d5ef0_FinishTempRef_c) == 0x60, "Struct_1403d5ef0_FinishTempRef_c layout");
}

namespace {
// Struct_1403d5ef0_f_v: the fields this code uses; src: SHAPE (19 accesses, class not known)
struct Struct_1403d5ef0_f_v {
    unsigned char _pad_0[0x64];
    signed char isMatched;  // 64  src: GUESS (low)
    unsigned char _pad_65[0x3];
    unsigned char refHandles[0x18];  // +68  src: GUESS (medium)
    unsigned char unloadedRefs[0x10];  // +80  src: GUESS (medium)
    unsigned char unloadedRefCount[0x10];  // +90  src: GUESS (medium)
    signed char isSearchDone;                  // A0  src: GUESS (low)
    signed char isUnloadedSearchDone;                  // A1  src: GUESS (medium)
    signed char isWideSearch;                  // A2  src: GUESS (low)
    signed char needsCaching;                  // A3  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5ef0_f_v) == 0xA4, "Struct_1403d5ef0_f_v layout");
}

namespace {
// Struct_1403d5ef0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d5ef0_base_2 {
    unsigned char _pad_0[0x30];
    unsigned char leveledList[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5ef0_base_2) == 0x38, "Struct_1403d5ef0_base_2 layout");
}

namespace {
// Struct_1403d5ef0_hit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d5ef0_hit {
    unsigned char _pad_0[0x8];
    unsigned char refHandles[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unloadedRefs[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403d5ef0_hit) == 0x28, "Struct_1403d5ef0_hit layout");
}

namespace {
// Struct_1403d5ef0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d5ef0_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (medium)
    int formID;                          // 14  src: GUESS (medium)
    unsigned char _pad_18[0x2];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x45];
    char* parentCell;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5ef0_ref) == 0x68, "Struct_1403d5ef0_ref layout");
}

namespace {
// Struct_1403d5ef0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d5ef0_a3 {
    unsigned char _pad_0[0x2C];
    unsigned int storyKey;                 // 2C  src: GUESS (low)
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_1403d5ef0_a3) == 0x34, "Struct_1403d5ef0_a3 layout");
}

namespace {
// Struct_1403d5ef0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d5ef0_e {
    unsigned char _pad_0[0x4];
    unsigned int refHandle;                 // 04  src: GUESS (low)
    char* unk08;                        // 08
    char* next;                        // 10  src: GUESS (medium)
    char* editorLocation;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d5ef0_e) == 0x20, "Struct_1403d5ef0_e layout");
}

namespace {
// Struct_1403d5ef0_it: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1403d5ef0_it {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403d5ef0_it) == 0x10, "Struct_1403d5ef0_it layout");
}

namespace {
// Struct_1403d5ef0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d5ef0_base {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5ef0_base) == 0x1B, "Struct_1403d5ef0_base layout");
}

namespace {
// Struct_1403d5ef0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d5ef0_src {
    unsigned long long refType;           // 00  src: GUESS (medium)
    unsigned int refID;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1403d5ef0_src) == 0x18, "Struct_1403d5ef0_src layout");
}
struct PlayerCharacter;

// Opaque_1403d5ef0_ctx2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d5ef0_ctx2;

namespace {
// Struct_1403d5ef0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d5ef0_cand {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5ef0_cand) == 0x18, "Struct_1403d5ef0_cand layout");
}
namespace {
// Struct_1403d5ef0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d5ef0_dst {
    unsigned long long refType;           // 00  src: GUESS (medium)
    unsigned long long refID;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1403d5ef0_dst) == 0x18, "Struct_1403d5ef0_dst layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_14219e55c[];
extern "C" char DAT_1421a05d0[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1431df268[];
extern "C" char DAT_1431e07a0[];
extern "C" char DAT_1431e0850[];
extern "C" char DAT_1431e0780[];
extern "C" char DAT_1431e0790[];
extern "C" TES* DAT_1432303b8;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];
extern "C" char DAT_1417ed6a8[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char* ConditionCheckParams_ctor(char* a);  // 1404a6630
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void ConditionCheckParams_InitFromForm(char* self, char* form);  // 1404a6710
extern "C" bool TESCondition_IsTrue_a6e70(char* conds, char* params);  // 1404a6e70
extern "C" bool TESQuest_IsFormReserved(unsigned a1);  // 1403d5810
extern "C" unsigned char TESObjectREFR_GetRefRespawns(char* self);  // 1402f3830
extern "C" unsigned int Calendar_GetHoursPassed(char* self);  // 140646040
extern "C" unsigned char Actor_ShouldReset(char* self, unsigned a, char flag);  // 1406a0e40
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" bool BGSLocation_IsRefDead(unsigned id);  // 14029af60
extern "C" char BGSLocation_IsRefDisabled(unsigned int a1);  // 14029ade0
extern "C" bool BGSLocation_IsRefDestroyed(int a1);  // 14029b070
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" char BSTArrayBase_InitialReserve(unsigned* size, void* functor, unsigned n, unsigned elemSize);  // 140ce09f0
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* TESObjectREFR_ctor(void* mem);  // 1402dd7d0
extern "C" char* Character_ctor_39280(void* mem, int tag);  // 140739280
extern "C" void TESForm_SetTemporary(char* self);  // 1401e6260
extern "C" void ExtraDataList_SetLocation(char* self, BGSLocation* p);  // 14016a220
extern "C" long long BGSRefAlias_QForcedRefType(BGSRefAlias* self);  // 1403e0030
extern "C" void ExtraDataList_SetLocationRefType(char* list, long long val);  // 140166d20
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder);  // 140ce0f30
extern "C" unsigned* BGSStoryEvent_QRef(char* a, unsigned* out, unsigned key);  // 1405329f0
extern "C" unsigned short Actor_GetLevel(char* a);  // 1406797a0
extern "C" void TESLeveledList_CalculateCurrentFormList(char* self, unsigned short reqLevel, unsigned short count, void* outList, int p5, unsigned char p6);  // 1401e90f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void ExtraDataList_SetLinkedRef(void* self, long long value, long long key);  // 1401675c0
extern "C" long long sub_1403dc700(char* self, unsigned char entryIndex, char** a3);
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" char* BaseExtraList_GetComponentByTypeId(char* self, int id);  // 1401571c0
extern "C" unsigned CheckRefAgainstConditionsFunc_operator(char* self, char* form);  // 1403deaf0
extern "C" char TESCondition_Compare(TESCondition* a, char* b);  // 1404a6ba0
extern "C" char BGSLocation_FinishLoadingLocation_9bd10(char* self, char* dst);  // 14029bd10
extern "C" char BSTArray_QuestAliasRecord_Assign(char* src, char* dstArr);  // 1403db740
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(char* self);  // 1402f3e00
extern "C" bool TESWorldSpace_IsFixedRef(char* ref);  // 14030fe40
extern "C" unsigned TESWorldSpace_GetKeyForWorldCoord(float* pos);  // 14030e860
extern "C" unsigned TESObjectCELL_VisitReferences_db3d0(char** ctx, TESObjectCELL* obj);  // 1403db3d0
extern "C" unsigned sub_1403dbcf0(char* self, char** ctx, char* cell);
extern "C" long long TESDataHandler_ResumeWorldSpaceRefSearch(char* self, unsigned char formType, char* a3);  // 1403dc110
extern "C" void TESDataHandler_ProcessFormBucketWithTimeBudget(char* self, unsigned char bucketIndex, char** a3);  // 1403dc300
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1403daa10_DAT_14209ce50_el.h"
#include "types/ConditionCheckParams.h"
namespace {
// Struct_1403d5ef0_f_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_1403d5ef0_f_b {
    unsigned char _pad_0[0x60];
    char unk60;                         // 60
    char unk61;                         // 61
    char unk62;                         // 62
    char unk63;                         // 63
    char unk64;                         // 64
    unsigned char _pad_65[0x3E];
    char needsCaching;  // A3  src: GUESS (low)
};
}
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" float TESObjectREFR_GetDistanceSqFromReference(char* a, char* b, bool allowFlag11, bool skipCheck);  // 1402f41e0
extern "C" void sub_1403e09e0(char* self);
extern "C" void sub_1403e0980(char* self, int dstIndex, unsigned int count);
namespace {

#define INVALID_HANDLE (*(unsigned*)BSUntypedPointerHandle_16_10_hNull)
#define AFLAGS(a) (((Struct_AFLAGS_a*)a)->unk1C)
#define ATYPE(a) (*(unsigned short*)((a) + 0x20))

// condition-check parameters filled by sub_1404a6630 / sub_1404a6710 (first qword = subject ref)
struct CondParams {
    char* subject;  // +0x00
    char d[0x30];
};

// BSTArray<T, BSTArrayHeapAllocator>: {data, capacity} + BSTArrayBase {size}
struct HeapArray {
    char* data;                         // +0x00
    unsigned cap;                       // +0x08
    unsigned pad0;
    unsigned size;  // +0x10
    unsigned pad1;
};

// BSScrapArray: {allocator, data, capacity, size}
struct ScrapArray {
    void* alloc;                        // +0x00
    char* data;                         // +0x08
    unsigned cap;                       // +0x10
    unsigned pad0;
    unsigned size;  // +0x18
    unsigned pad1;
};

struct Functor {
    void* vtbl;
    void* arr;
};

// fill-type 7 search filter (retail rbp+0x140, 0x68 bytes); same head layout as the static fill state
struct LinkFilter {
    CondParams p;                       // +0x00
    void* out;                          // +0x38
    void* x40;                          // +0x40
    char* cond;                         // +0x48
    unsigned id;                        // +0x50
    unsigned pad;
    char* ref;                              // +0x58
    unsigned char b60, b61, b62, b63, b64;  // +0x60
    unsigned char pad2[3];
};

// fill-type 6 unique-actor search (retail rbp-0x28)
struct UniqueFind {
    unsigned id;  // +0x00
    unsigned pad;
    char* form;                         // +0x08
    char* loc;                          // +0x10
    char* extra;                        // +0x18
};
struct UniqueCtx {
    UniqueFind* find;                   // +0x00
    char* alias;                        // +0x08
    unsigned char found;                // +0x10
    unsigned char pad[7];
};
struct UniqueOuter {
    UniqueCtx* ctx;                     // +0x00
    char* out;                          // +0x08
};

struct Dc110Args {  // retail rbp+0xf0
    unsigned coords;                    // +0x00
    unsigned coords2;                   // +0x04
    unsigned one;                       // +0x08
    unsigned pad;
    char* state;                        // +0x10
    void* worldInfo;                    // +0x18
    unsigned char flag;                 // +0x20
    unsigned char pad2[7];
};

struct Dc300Args {  // retail rbp+0x118
    char* state;
    char* alias;
    char* quest;
    long long* timer;
};

__forceinline void ReleaseRef(char* r) {
    if (r && (_InterlockedDecrement((volatile long*)&((Struct_ReleaseRef_a0_12*)r)->unk28[0]) & 0x3ff) == 0) {
        char* h = (char*)&((Struct_ReleaseRef_a0_12*)r)->unk20[0];
        ((NiRefObject*)h)->DeleteThis();
    }
}

__forceinline void ReleaseRefNN(char* r) {
    char* h = (char*)&((Struct_ReleaseRef_a0_12*)r)->unk20[0];
    if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)h)->_refCount) & 0x3ff) == 0)
        ((NiRefObject*)h)->DeleteThis();
}

__forceinline void* VFn(char* obj, unsigned off) {
    return *(void**)(*(char**)obj + off);
}

// conditions check with the subject = ref looked up from *handle; clears *handle on failure
__forceinline void CheckCondsRef(char* aliasArg, char* quest, unsigned* handle) {
    BGSRefAlias* alias = (BGSRefAlias*)aliasArg;
    char** conds = (char**)alias->conditions;
    if (conds && *conds) {
        CondParams p;
        ConditionCheckParams_ctor((char*)&p);
        char* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(handle, &ref);
        p.subject = ref;
        ConditionCheckParams_InitFromForm((char*)&p, quest);
        if (!TESCondition_IsTrue_a6e70((char*)alias->conditions, (char*)&p))
            *handle = INVALID_HANDLE;
        ReleaseRef(ref);
    }
}

// conditions check with the player as subject
__forceinline bool CheckCondsPlayer(char* alias, char* quest, CondParams* p) {
    ConditionCheckParams_ctor((char*)p);
    p->subject = (char*)g_pPlayer;
    ConditionCheckParams_InitFromForm((char*)p, quest);
    return TESCondition_IsTrue_a6e70(*(char**)&((BGSRefAlias*)alias)->conditions, (char*)p);
}

// copy cell/coords from the parent-cell handle at loc+0x60, then return the new ref's handle
__forceinline void FinishTempRef(char* rArg, char* loc, unsigned* a2, unsigned* hslot, char** cslot, unsigned* out) {
    TESObjectREFR* r = (TESObjectREFR*)rArg;
    *hslot = ((BGSLocation*)loc)->worldLocMarker;
    *cslot = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hslot, cslot);
    Struct_1403d5ef0_FinishTempRef_c* c = (Struct_1403d5ef0_FinishTempRef_c*)*cslot;
    if (c) {
        *(unsigned*)&r->data.location.x = c->unk54;
        *(unsigned*)&r->data.location.y = c->unk58;
        *(unsigned*)&r->data.location.z = c->unk5C;
    }
    *a2 = *TESObjectREFR_GetHandle_f60c0((char*)r, out);
    ReleaseRef((char*)c);
    ReleaseRefNN((char*)r);
}

__forceinline void ResetState(TESTopic* f, char* alias, char* quest) {
    unsigned fl = AFLAGS(alias);
    *(char**)&f->topicInfos = (char*)((BGSRefAlias*)alias)->conditions;
    ((Struct_1403d5ef0_f_b*)f)->unk60 = (fl >> 4) & 1;
    ((Struct_1403d5ef0_f_b*)f)->unk61 = (fl >> 7) & 1;
    ((Struct_1403d5ef0_f_b*)f)->unk62 = (fl >> 9) & 1;
    ((Struct_1403d5ef0_f_b*)f)->unk63 = (fl >> 12) & 1;
    f->numTopicInfos = 0;
    f->formEditorID.data = nullptr;
    ((Struct_1403d5ef0_f_b*)f)->unk64 = 0;
    ConditionCheckParams_InitFromForm((char*)f, quest);
}

}
// Opaque_1403e0760_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e0760_context;
// Opaque_1403e0760_callback: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403e0760_callback;
extern "C" void ClearLinkedList_e0760(void* head, Opaque_1403e0760_callback* callback, Opaque_1403e0760_context* context);
extern "C" void* TESQuestStage_dtor(char* self);  // 1403e1560
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
// Local list node view over the BSSimpleList-style chain  // src: GUESS (medium)
struct ListNode {
    char* item;  // src: GUESS (low)
    ListNode* next;  // src: GUESS (low)
    __forceinline ~ListNode() {
        next = nullptr;
        ClearLinkedList_e0760(this, nullptr, nullptr);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}
namespace {
// Struct_1403d0780_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d0780_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403d0780_unk00) == 0x20, "Struct_1403d0780_unk00 layout");
}
// Opaque_1403d0780_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d0780_entry;
namespace {
// Struct_1403d0780_alias: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d0780_alias {
    Struct_1403d0780_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned short fillType;  // 20  src: GUESS (medium)
    unsigned char _pad_22[0x1E];
    void* conditions;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d0780_alias) == 0x48, "Struct_1403d0780_alias layout");
}
struct IAllocatorFunctor;
struct ScrapArray_1403d0780;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1431e0290;
namespace {
// Struct_1403d0bb0_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d0bb0_cursor {
    void* stage;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d0bb0_cursor) == 0x10, "Struct_1403d0bb0_cursor layout");
}
namespace {
// Struct_1403d0bb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d0bb0_node {
    unsigned short currentStage;               // 00  src: GUESS (medium)
    char stageFlags;                         // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1403d0bb0_node) == 0x8, "Struct_1403d0bb0_node layout");
}
extern "C" void TESQuestStage_SetDone(void* node, TESForm* self, int flag);  // 1403e19b0
// sub_1403d2d10: reset of global state blocks and walk/clear of the 0x10-stride table at DAT_14209cc50
namespace {
// Struct_1403d2d10_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d2d10_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char reserveCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403d2d10_entry_2) == 0x8, "Struct_1403d2d10_entry_2 layout");
}
namespace {
// Struct_1403d2d10_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d2d10_entry {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d2d10_entry) == 0x10, "Struct_1403d2d10_entry layout");
}
extern "C" void BSTScatterTable_NoOpFunctor();  // 140294250
extern "C" unsigned int ConditionCheckParams_Clear(char* a);  // 1404a67c0
extern "C" void TESQuest_ClearPartialAliasFill(void*);  // 1403d4830
extern "C" void ClearConditionsCache();  // 1403df4c0
extern "C" char DAT_1431e05a8[];
extern "C" char DAT_1431e07e0[];
extern "C" char DAT_1431e07e8[];
extern "C" char DAT_1431e07f0[];
extern "C" char DAT_1431e07f8[];
extern "C" char DAT_1431e0800[];
extern "C" char DAT_1431e0804[];
extern "C" char DAT_1431e0808[];
extern "C" char DAT_1431e0818[];
extern "C" char DAT_1431e0820[];
extern "C" char DAT_1431e0830[];
extern "C" char DAT_1431e0838[];
extern "C" char DAT_1431e0840[];
extern "C" char DAT_1431e0841[];
extern "C" char DAT_1431e0843[];
extern "C" char DAT_1431e0890[];
extern "C" char DAT_1431e0898[];
extern "C" char DAT_1431e08a0[];
extern "C" char DAT_1431e08a8[];
extern "C" char DAT_1431e08b0[];
extern "C" char DAT_1431e08b4[];
extern "C" char DAT_1431e08b8[];
extern "C" char DAT_1431e08c8[];
extern "C" char DAT_1431e08d0[];
extern "C" char DAT_1431e08e0[];
extern "C" char DAT_1431e08e8[];
extern "C" char DAT_1431e08f0[];
extern "C" char DAT_1431e08f1[];
extern "C" char DAT_1431e08f3[];
extern "C" char DAT_1431e05b0[];
extern "C" char DAT_14209cc50[];
extern "C" char DAT_14209cc34[];
extern "C" char DAT_14209cc38[];
extern "C" char DAT_14209cc3c[];
extern "C" void BGSQuestInstanceText_dtor(void* self);  // 140398e80
namespace {
struct Elem40 {
    uint32_t id;
    char pad[0x3C];
    ~Elem40() {
        BGSQuestInstanceText_dtor(this);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}
namespace {
// Struct_1403d5460_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d5460_bucket {
    unsigned int formKey;                 // 00  src: GUESS (medium)
    int reuseCount;                          // 04  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5460_bucket) == 0x10, "Struct_1403d5460_bucket layout");
}
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(long long param_1, int* param_2, unsigned* param_3);  // 140293160
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void BSTHashMap_Insert_13ed0(long long, unsigned*, long long*, int*);  // 140313ed0
extern "C" void BGSQuestInstanceText_UpdateValueForAlias(long long, long long, TESQuest*);  // 140399ad0
extern "C" void BSTArray_BGSBaseAlias_BSTArrayHeapAllocator_ForEach(long long, unsigned*);  // 1403db930
extern "C" long long DAT_1431e0190;
extern "C" char DAT_14209cc30[];
extern "C" long long DAT_14209cc40;
namespace {
// Struct_1403d5df0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d5df0_cur {
    unsigned char _pad_0[0x8];
    char* recKey;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5df0_cur) == 0x18, "Struct_1403d5df0_cur layout");
}
namespace {
struct LockGuard {
    void* p;
    explicit LockGuard(void* q) : p(q) {}
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" char* sub_1401e6260_decl_unused_guard_(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_1431e05a0;
extern "C" int DAT_1431e05b4;
namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s) : slot(s), old(*s) { *s = 0x5a; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void BSPointerHandleManagerInterface_Destroy(void* p);  // 1403df5c0
extern "C" void HandleTable_ReleaseHandle(unsigned* h);  // 1401c7bb0
extern "C" char* DAT_1431e0778;
namespace {
// Struct_1403da250_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403da250_item {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1403da250_item) == 0x58, "Struct_1403da250_item layout");
}
extern "C" void sub_1403dca70(void* obj, void* ctx);
namespace {
struct ScrapArray_1403da250 {
    void* unk0;
    void** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

struct SrcArray {
    char** data;
    void* unk8;
    unsigned size;
    unsigned pad14;
};

struct AllocFunctorBase {
    void** vptr;
    __forceinline AllocFunctorBase() : vptr(&(*(void**)&vtbl_1417e1408)) {}
    __forceinline ~AllocFunctorBase() {
        vptr = &(*(void**)&vtbl_1417e1408);
    }
};

struct ScrapAllocFunctor : AllocFunctorBase {
    ScrapArray_1403da250* arr;
    __forceinline ScrapAllocFunctor(ScrapArray_1403da250* a) : arr(a) {
        vptr = &(*(void**)&vtbl_1417efb40);
    }
    __forceinline ~ScrapAllocFunctor() {}
};

// returns index of val in arr, or 0xFFFFFFFF when absent
__forceinline unsigned FindInArray(ScrapArray_1403da250* arr /* src: GUESS (medium) */, char* const& val /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned n = arr->size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (n) {
        do {
            if (idx != 0xFFFFFFFF) break;
            idx = i;
            if (arr->data[i] != val) idx = 0xFFFFFFFF;
            ++i;
        } while (i < n);
    }
    return idx;
}
}
namespace {
// Struct_1403daa10_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403daa10_self_el {
    unsigned char dialogueMap[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1403daa10_self_el) == 0x30, "Struct_1403daa10_self_el layout");
}
extern "C" Struct_14038ce30* TESQuest_GetTopicArray(TESQuest* self, int index, BGSDialogueBranch* key);  // 1403daea0
extern "C" void* sub_1403ddc50(void* self);
extern "C" void BSTScatterTable_u64_u64_InsertOrAssign_dd510(void* a1, void* a2, void* a3, void* a4);  // 1403dd510
extern "C" char DAT_14209ce50[];
extern "C" char DAT_1417e16e8[];
namespace {
struct TagScope_1403daa10 {
    unsigned* p;
    unsigned old;
    explicit TagScope_1403daa10(unsigned* q) : p(q), old(*q) { *q = 0x6f; }
    ~TagScope_1403daa10() { *p = old; }
};
}
// Opaque_1403d9200_v74: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d9200_v74;
extern "C" void* BGSQuestInstanceText_CreateInstanceData(void* self, unsigned idx);  // 140399350
namespace {
struct AllocFunctor {
    void* vt;
    char* p;
};
}
namespace {
// Struct_1403ce190_TESQuest_items: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1403ce190_TESQuest_items {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1403ce190_TESQuest_items) == 0x18, "Struct_1403ce190_TESQuest_items layout");
}

namespace {
struct Node;
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void* TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void BSTArray_ClearAndFree_97aa0(void* self);  // 140297aa0
extern "C" void sub_140314430(void* self);
extern "C" void TESQuest_ClearData(char* self);  // 1403ce450
extern "C" long long sub_1403dd070(void*, void*);
extern "C" void* sub_1403de100(void* list);
extern "C" void* sub_1403de180(void* a1arg);
extern "C" void sub_1403de380(void* self);
extern "C" void sub_1403de570(void* a);
extern "C" void EmptyFunction_dfa10(void*, void*);  // 1403dfa10
extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_141860910[];
extern "C" char vtbl_141860b10[];
namespace {

struct BaseForm {
    void* vftbl;
    char pad[0x20];
    __forceinline ~BaseForm() {
        TESForm_dtor_e3350(&vftbl);
    }
};

struct BaseFormComponent {
    void* vftbl;
    __forceinline ~BaseFormComponent() {
        vftbl = vtbl_1417df548;
    }
};

struct TESFullName : BaseFormComponent {
    char* str;
    __forceinline ~TESFullName() {
        vftbl = vtbl_1417e1430;
        BSFixedString_Release(&str);
    }
};

struct ArrayBase {
    void* data;
    void* pad;
    __forceinline ~ArrayBase() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArrayAlloc {
    unsigned int size;
    unsigned int pad;
    __forceinline ~ArrayAlloc() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct BSTArray : ArrayBase, ArrayAlloc {
    __forceinline ~BSTArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct Member78 {
    char data[0x30];
    __forceinline ~Member78() {
        BSTArray_ClearAndFree_97aa0(data);
    }
};

struct MemberA8 {
    char data[0x40];
    __forceinline ~MemberA8() {
        sub_140314430(data);
    }
};

struct MemberE8 {
    char data[0x10];
    __forceinline ~MemberE8() {
        sub_1403de180(data);
    }
};

struct MemberF8 {
    void* data[2];
    __forceinline ~MemberF8() {
        sub_1403de100(data);
    }
};

struct ListMember {
    Node* head;
    __forceinline ~ListMember() {
        TESCondition_dtor(&head);
    }
};

struct Elem30 {
    char pad0[0x0C];
    unsigned int count;
    unsigned int f10;
    unsigned int f14;
    char pad18[0x10];
    char* ptr;
    ~Elem30() {
        sub_1403de570(pad0);
    }
};

struct Elem18 {
    char data[0x18];
    ~Elem18() {
        sub_1403de380(data);
    }
};

struct Member230 {
    void* data[3];
    __forceinline ~Member230() {
        FreeBlockAndNull(data);
    }
};

struct RefObj {
    void (**vftbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SmartPtr248 {
    RefObj* p;
    __forceinline ~SmartPtr248() {
        RefObj* r = p;
        if (r) refs::Release((refs::CountedObject*)r);
    }
};

struct TESQuest_1403ce190 : BaseForm, TESFullName {
    BSTArray arr38;                     // +0x38 (0x18)
    unsigned int f50;                   // +0x50
    unsigned int pad54;
    BSTArray arr58;                     // +0x58 (0x18)
    char pad70[0x8];                    // +0x70
    Member78 m78;
    MemberA8 mA8;
    MemberE8 mE8;
    MemberF8 mF8;
    ListMember m108;
    ListMember m110;
    Elem30 arr118[2];
    Elem18 arr178[6];
    BSTArray arr208;
    char pad220[0x10];
    Member230 m230;
    SmartPtr248 m248;
    BSTArray arr250;

    __forceinline ~TESQuest_1403ce190() {
        BaseForm::vftbl = vtbl_141860910;
        TESFullName::vftbl = vtbl_141860b10;
        TESQuest_ClearData((char*)this);
        char dummy;
        sub_1403dd070(this, &dummy);

        char* p = (char*)&((TESQuest*)this)->branchedDialogue[0].good;
        intptr_t n = 2;
        do {
            char* items = *(char**)&((TESQuest*)p)->formID;
            unsigned int c;
            if (items) {
                c = ((Struct_TESQuest_1403ce190_p*)p)[-1].unk00;
                if (c) {
                    do {
                        --c;
                        if (((Struct_1403ce190_TESQuest_items*)items)->unk10 != 0) {
                            EmptyFunction_dfa10(items, ((Struct_1403ce190_TESQuest_items*)items)->unk08);
                            ((Struct_1403ce190_TESQuest_items*)items)->unk10 = 0;
                        }
                        items += 0x18;
                    } while (c);
                    c = ((Struct_TESQuest_1403ce190_p*)p)[-1].unk00;
                }
            } else {
                ((Struct_TESQuest_1403ce190_p*)p)[-1].unk00 = 0;
                c = 0;
            }
            ((Struct_TESQuest_1403ce190_p*)p)[-1].unk04 = c;
            *(unsigned int*)p = c;
            p += 0x30;
            --n;
        } while (n);
    }
};

// csfix6: retail member offsets (lea [r14+X] in the teardown). BSTArray is 0x18, so
// without the +0x50 / +0x70 gaps every member from +0x58 on sat 8/0x10 bytes low.
static_assert(sizeof(BSTArray) == 0x18, "BSTArray");
static_assert(offsetof(TESQuest_1403ce190, arr38) == 0x38, "arr38");
static_assert(offsetof(TESQuest_1403ce190, arr58) == 0x58, "arr58");
static_assert(offsetof(TESQuest_1403ce190, m78) == 0x78, "m78");
static_assert(offsetof(TESQuest_1403ce190, mA8) == 0xA8, "mA8");
static_assert(offsetof(TESQuest_1403ce190, mE8) == 0xE8, "mE8");
static_assert(offsetof(TESQuest_1403ce190, mF8) == 0xF8, "mF8");
static_assert(offsetof(TESQuest_1403ce190, m108) == 0x108, "m108");
static_assert(offsetof(TESQuest_1403ce190, m110) == 0x110, "m110");
static_assert(offsetof(TESQuest_1403ce190, arr118) == 0x118, "arr118");
static_assert(offsetof(TESQuest_1403ce190, arr178) == 0x178, "arr178");
static_assert(offsetof(TESQuest_1403ce190, arr208) == 0x208, "arr208");
static_assert(offsetof(TESQuest_1403ce190, m230) == 0x230, "m230");
static_assert(offsetof(TESQuest_1403ce190, m248) == 0x248, "m248");
static_assert(offsetof(TESQuest_1403ce190, arr250) == 0x250, "arr250");

}
struct MemoryManager;
namespace {
// Struct_1403d0f00_quest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d0f00_quest {
    unsigned char _pad_0[0xDC];
    unsigned char questFlags;  // DC  src: GUESS (medium)
    unsigned char _pad_DD[0x3];
};
static_assert(sizeof(Struct_1403d0f00_quest) == 0xE0, "Struct_1403d0f00_quest layout");
}
namespace {
// Struct_1403d0f00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d0f00_entry {
    unsigned char _pad_0[0x16];
    char hasLogEntry;  // 16  src: GUESS (low)
    unsigned char _pad_17[0x1];
    void* quest;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1403d0f00_entry) == 0x20, "Struct_1403d0f00_entry layout");
}
extern "C" void* BSSimpleList_TESQuestStageItem_RemoveAll(void** list, void* (*callback)(void*, unsigned long long), unsigned long long a3);  // 140385470
extern "C" void* BSSimpleList_TESQuest_dtor(void* a1);  // 140395320
namespace {

struct Node_1403d0f00 {
    void* item;
    Node_1403d0f00* next;

    __forceinline Node_1403d0f00(void* v) : item(v), next(nullptr) {}

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct SeenList {
    void* item;
    Node_1403d0f00* next;

    __forceinline SeenList() : item(nullptr), next(nullptr) {}

    __forceinline void Clear() {
        Node_1403d0f00* cur = next;
        if (cur) {
            do {
                Node_1403d0f00* nxt = cur->next;
                cur->next = nullptr;
                BSSimpleList_TESQuest_dtor(cur);
                operator_delete_sized((__int64)cur);
                cur = nxt;
            } while (cur);
        }
    }

    __forceinline ~SeenList() {
        Clear();
    }
};

}
namespace {
// Struct_1403d1b30_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d1b30_a2 {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags[0x5];  // 1B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d1b30_a2) == 0x20, "Struct_1403d1b30_a2 layout");
}
// Opaque_1403d1b30_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d1b30_elem;
struct BGSSaveGameBuffer;
extern "C" void BGSQuestInstanceText_SaveGame(char* self, BGSSaveGameBuffer* saveBuf);  // 140398f10
extern "C" void TESQuest_SaveAliasReferenceMap(void* refTable, void* saveBuffer);  // 1403dc880
extern "C" void BGSStoryEvent_SaveGame(void* self, BGSSaveGameBuffer* saveBuffer);  // 140532a80
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* self, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* self, unsigned v, void* a3, void* a4);  // 140639cd0
extern "C" void BGSSaveGameBuffer_WriteVariableSizedInt(BGSSaveGameBuffer* self, unsigned v, unsigned off, __int64 aw4);  // 140639de0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
// 140ce3510
namespace {

struct SpinLockGuard {
    unsigned* lock;
    __forceinline explicit SpinLockGuard(unsigned* l) : lock(l) {
        ((void (*)(unsigned* lock))BSReadWriteLock_LockForRead)(l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct ListNode_1403d1b30 {
    char* item;
    ListNode_1403d1b30* next;
};

struct TableEntry {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
    uint64_t next;
};

__forceinline bool test_bit(uint32_t v, unsigned shift) {
    return ((v >> shift) & 1) != 0;
}

__forceinline void SaveBytes(char* buf, const void* src, unsigned n) {
    reinterpret_cast<void (*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned)>(BGSSaveGameBuffer_SaveDataEndian)(
        reinterpret_cast<BGSSaveGameBuffer*>(buf), src, n, n, 0);
}

__forceinline void SaveFormId(char* buf, uint64_t id) {
    reinterpret_cast<unsigned long long (*)(BGSSaveGameBuffer*, unsigned long long, unsigned)>(BGSSaveGameBuffer_SaveFormID_39b00)(
        reinterpret_cast<BGSSaveGameBuffer*>(buf), id, 0);
}

}
// Resets global subsystem state: conditional teardown of 0x1431e05a8, then zeroes fields at asm-exact widths.
struct TESQuest;
namespace {
// Struct_1403d5810_threadState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d5810_threadState {
    unsigned char _pad_0[0x5D9];
    unsigned char unk5D9;  // 5D9
    unsigned char _pad_5DA[0x6];
};
static_assert(sizeof(Struct_1403d5810_threadState) == 0x5E0, "Struct_1403d5810_threadState layout");
}
namespace {
// Struct_1403d5810_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403d5810_node {
    unsigned int formID;                 // 00  src: GUESS (medium)
    unsigned int reserveCount;                 // 04  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d5810_node) == 0x10, "Struct_1403d5810_node layout");
}
extern "C" BGSStoryTeller* DAT_1421a36e8;
// sub_1403d58d0: walk table at DAT_14209cc50 (16-byte entries), release flagged entries, reset count globals.
namespace {
// Struct_1403d58d0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d58d0_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char reserveCount[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403d58d0_entry_2) == 0x8, "Struct_1403d58d0_entry_2 layout");
}
namespace {
// Struct_1403d58d0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403d58d0_entry {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d58d0_entry) == 0x10, "Struct_1403d58d0_entry layout");
}
namespace {
// Struct_1403d8790_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d8790_newObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d8790_newObj) == 0x2C, "Struct_1403d8790_newObj layout");
}
// Opaque_1403d8790_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403d8790_unusedArg3;
namespace {
// Struct_1403d8790_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403d8790_outRef {
    void* refr;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403d8790_outRef) == 0x8, "Struct_1403d8790_outRef layout");
}
struct TESObjectREFR;
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned g_tlsTag768;

struct TagScope_1403d8790 {
    unsigned old;
    unsigned* p;
    TagScope_1403d8790() : p(&g_tlsTag768) {
        old = *p;
        *p = 0x5A;
    }
    ~TagScope_1403d8790() { *p = old; }
};
}
namespace {
// Struct_1403dad50_tableOwner_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403dad50_tableOwner_el {
    unsigned char branchMap[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1403dad50_tableOwner_el) == 0x30, "Struct_1403dad50_tableOwner_el layout");
}
namespace {
// Struct_1403dad50_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dad50_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sentinel;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403dad50_table) == 0x28, "Struct_1403dad50_table layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
struct EntryNode {
    uint64_t key;
    void* val;
    EntryNode* next;
};

struct ArrayBase_1403dad50 {
    ~ArrayBase_1403dad50() {
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};

struct HeapAlloc {
    void* data;
    uint64_t cap;
    ~HeapAlloc() {
        ((void (*)())BSTArrayHeapAllocator_dtor)();
    }
};

struct ValArray : HeapAlloc, ArrayBase_1403dad50 {
    uint32_t size;
    uint32_t pad;
    ~ValArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}
// Drains the list head at this+0xE8: frees the current node and relinks the next node in its place.
namespace {
// Struct_1403daf90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403daf90_self {
    unsigned char _pad_0[0xE8];
    unsigned char executedStages[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESQuest)
};
static_assert(sizeof(Struct_1403daf90_self) == 0xF0, "Struct_1403daf90_self layout");
}
// Opaque_1403daf90_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403daf90_node;
namespace {
// Struct_1403daf90_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403daf90_head {
    void* stage;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403daf90_head) == 0x10, "Struct_1403daf90_head layout");
}
extern "C" unsigned char sub_1403df9f0(void* a);
struct Entry {
    int key;
    int val;
    Entry* next;
};

// sub_1403d5ef0  name: TESQuest::FillRefAlias  // src: GUESS (confidence: medium) (switches on alias fill type, resolves a ref handle into the out-param, uses alias conditions and que)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403d5ef0: BGSRefAlias fill -- pick the reference handle a quest alias resolves to.
//   a1 = TESQuest, outHandle = out handle (returned), aliasDef = alias (+0x1c flags, +0x20 u16 fill type, +0x28.. fill data,
//   +0x40 conditions), createdRecord = optional "created/forced" record (fill type 3), timerPair = optional {start, budget} timer pair,
//   needsRetry = out "not finished, try again" byte.
// Fill types (switch on alias+0x20): 0 find matching ref (incremental search state in DAT_1431e07a0/DAT_1431e0850,
//   result cache DAT_1431e0780 {data, capacity +8, size +0x10}), 1 forced ref, 2 location alias ref (create from a
//   location ref-type list), 3 created-ref, 4 create-at (ref from quest alias map, base object), 5 external alias,
//   6 unique actor (create when not loaded), 7 linked ref (+0x2c == 0: search the linked-ref chain, extra 0x51).
// Temp refs are built under alloc tag 0x67: 0xa0 TESObjectREFR (sub_1402dd7d0) or 0x2b8 Character (sub_140739280).
// Refs are BSHandleRefObject: refcount at +0x28, DeleteThis = vslot 1 of the sub-object at +0x20.
unsigned* TESQuest::FillRefAlias(unsigned* outHandle /* src: GUESS (medium) */, BGSRefAlias* aliasDef /* src: GUESS (medium) */, Struct_1403d7b90* createdRecord /* src: GUESS (medium) */, long long* timerPair /* src: GUESS (medium) */, unsigned char* needsRetry /* src: GUESS (medium) */) {
    SKD_FN(1403d5ef0);
    *outHandle = INVALID_HANDLE;
    *needsRetry = 0;
    if (!aliasDef)
        return outHandle;
    unsigned type = aliasDef->fillType;
    switch (type) {
    case 1: {
        *outHandle = *(type == 1 ? (unsigned*)&aliasDef->fillData : (unsigned*)BSUntypedPointerHandle_16_10_hNull);
        CheckCondsRef((char*)aliasDef, (char*)this, outHandle);
        if (*outHandle == INVALID_HANDLE)
            return outHandle;
        if (aliasDef->flags & 0x200)
            return outHandle;
        char* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(outHandle, &ref);
        if (ref) {
            bool bad = false;
            if (TESQuest_IsFormReserved(((TESForm*)ref)->formID)) {
                bad = true;
            } else if (((TESForm*)ref)->formFlags & 0x20) {
                char* actor = ((Struct_1403d5ef0_ref*)ref)->formType == 0x3e ? ref : 0;
                if (!actor || !TESObjectREFR_GetRefRespawns(actor) ||
                    !Actor_ShouldReset(actor, Calendar_GetHoursPassed(*(char**)Calendar_pInstance), 0))
                    bad = true;
            }
            if (bad)
                *outHandle = INVALID_HANDLE;
        }
        ReleaseRef(ref);
        return outHandle;
    }
    case 5: {
        if (type != 5)
            return outHandle;
        unsigned key = ((Struct_1403d5ef0_a3*)aliasDef)->unk30;
        if (key == 0xffffffff)
            return outHandle;
        TESQuest* ext = (TESQuest*)*(char**)&aliasDef->fillData;
        if (!ext)
            return outHandle;
        unsigned out;
        *outHandle = *ext->GetAliasedRef(&out, key);
        CheckCondsRef((char*)aliasDef, (char*)this, outHandle);
        return outHandle;
    }
    case 2: {
        if (type != 2)
            return outHandle;
        if (*(unsigned*)&aliasDef->fillData == 0xffffffff)
            return outHandle;
        if (!*(char**)&((Struct_1403d5ef0_a3*)aliasDef)->unk30)
            return outHandle;
        char** conds = (char**)aliasDef->conditions;
        if (conds && *conds) {
            CondParams p;
            if (!CheckCondsPlayer((char*)aliasDef, (char*)this, &p))
                return outHandle;
        }
        unsigned key = aliasDef->fillType == 2 ? *(unsigned*)&aliasDef->fillData : 0xffffffff;
        unsigned hash;
        BSCRC32_CRC_4Bytes(&hash, key);
        char* entries = (char*)this->aliasedLocMap.entries;
        if (!entries)
            return outHandle;
        Struct_1403d5ef0_e* e = (Struct_1403d5ef0_e*)&((Struct_TES_interiorCell_el_2*)entries)[(unsigned long long)(hash & (this->aliasedLocMap.capacity - 1))];
        if (!e->next)
            return outHandle;
        while (*(unsigned*)e != key) {
            e = (Struct_1403d5ef0_e*)e->next;
            if ((char*)e == (char*)this->aliasedLocMap.sentinel)
                return outHandle;
        }
        BGSLocation* loc = (BGSLocation*)e->unk08;
        if (!loc)
            return outHandle;
        HeapArray arr;
        BSTArrayHeapAllocator_ctor((char*)&arr.data);
        BSTArrayBase_ctor((char*)&arr.size);
        char* refType = aliasDef->fillType == 2 ? *(char**)&((Struct_1403d5ef0_a3*)aliasDef)->unk30 : 0;
        unsigned fl = aliasDef->flags;
        bool allowDead = (fl >> 4) & 1;
        bool allowDisabled = (fl >> 7) & 1;
        bool allowReserved = (fl >> 9) & 1;
        bool f1000 = (fl >> 12) & 1;
        unsigned cnt = loc->specialRefs.size;
        if (cnt) {
            unsigned long long off = 0;
            u64 left = cnt;
            do {
                Struct_1403d5ef0_src* src = (Struct_1403d5ef0_src*)((char*)loc->specialRefs.data + off);
                if ((char*)src->refType == refType) {
                    unsigned id = src->refID;
                    bool keep = true;
                    if (!allowReserved && TESQuest_IsFormReserved(id))
                        goto next;
                    if (!allowDead) {
                        if (BGSLocation_IsRefDead(id))
                            goto next;
                    }
                    if (!allowDisabled)
                        keep = BGSLocation_IsRefDisabled(id) == 0;
                    if (!keep)
                        goto next;
                    if (!f1000)
                        keep = !BGSLocation_IsRefDestroyed(id);
                    if (!keep)
                        goto next;
                    {
                        Functor fn = {vtbl_1417e16e8, &arr};
                        unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &fn, arr.cap, 0x18);
                        fn.vtbl = vtbl_1417e1408;
                        if (idx != 0xffffffff) {
                            Struct_1403d5ef0_dst* dst = (Struct_1403d5ef0_dst*)&((Struct_1403d5ef0_data_el*)arr.data)[(unsigned long long)idx];
                            dst->refType = src->refType;
                            dst->refID = *(unsigned long long*)&src->refID;
                            dst->unk10 = src->unk10;
                        }
                    }
                }
            next:
                off += 0x18;
            } while (--left);
        }
        unsigned n = arr.size;
        while (n) {
            if (*outHandle != INVALID_HANDLE)
                break;
            unsigned idx = BSRandom_UnsignedInt(GetSharedRandomGenerator(), n);
            if (!(aliasDef->flags & 8) && this->HasAliasWithFormID(((Struct_1403d5ef0_data_el*)arr.data)[(unsigned long long)idx].refID)) {
                unsigned rem = arr.size - idx - 1;
                unsigned c = rem < 1 ? rem : 1;
                BSTArrayBase_MoveItems(&arr.size, arr.data, idx, arr.size - c, c, 0x18);
                --arr.size;
                --n;
            } else {
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x67;
                void* mem = MemoryManager_Allocate_0b9f0(0xa0);
                char* r = mem ? TESObjectREFR_ctor(mem) : 0;
                if (r)
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)r)->_refCount);
                TESForm_SetTemporary(r);
                ((void (*)(char*, char*))(*(const TESObjectREFR_vtbl**)r)->SetObjectReference)(r, *(char**)pXMarker);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(char*, unsigned, bool))(*(const TESObjectREFR_vtbl**)r)->SetFormID)(r, *(unsigned*)&((Struct_1403d5ef0_data_el*)arr.data)[(unsigned long long)idx].refID, true);  // class: GUESS (confidence: medium) (read, not recorded)
                ExtraDataList_SetLocation((char*)&((TESObjectREFR*)r)->extraList, loc);
                ((void (*)(char*, char*))(*(const TESObjectREFR_vtbl**)r)->ForceEditorLocation)(r, (char*)loc);  // class: GUESS (confidence: medium) (read, not recorded)
                ExtraDataList_SetLocationRefType((char*)&((TESObjectREFR*)r)->extraList, BGSRefAlias_QForcedRefType(aliasDef));
                unsigned h;
                char* cell;
                unsigned out;
                FinishTempRef(r, (char*)loc, outHandle, &h, &cell, &out);
                core1_tlsAllocTag = saved;
            }
        }
        if (arr.data) {
            BSTArrayHeapAllocator_Deallocate(&arr.data);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
        BSTArrayHeapAllocator_dtor(&arr.data);
        return outHandle;
    }
    case 3: {
        if (!createdRecord)
            return outHandle;
        unsigned k = type == 3 ? *(unsigned*)&aliasDef->fillData : 0xffffffff;
        if (createdRecord->unk04 != k)
            return outHandle;
        unsigned storyKey = type == 3 ? ((Struct_1403d5ef0_a3*)aliasDef)->storyKey : 0xffffffff;
        unsigned out;
        *outHandle = *BGSStoryEvent_QRef((char*)createdRecord, &out, storyKey);
        CheckCondsRef((char*)aliasDef, (char*)this, outHandle);
        if (aliasDef->flags & 0x200)
            return outHandle;
        char* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(outHandle, &ref);
        if (ref && TESQuest_IsFormReserved(((Struct_1403d5ef0_ref*)ref)->formID))
            *outHandle = INVALID_HANDLE;
        ReleaseRef(ref);
        return outHandle;
    }
    case 7: {
        unsigned handle = INVALID_HANDLE;
        unsigned key = type == 7 ? *(unsigned*)&aliasDef->fillData : 0xffffffff;
        unsigned hash;
        BSCRC32_CRC_4Bytes(&hash, key);
        char* entries = (char*)this->refAliasMap.entries;
        if (entries) {
            Struct_1403d5ef0_e* e = (Struct_1403d5ef0_e*)&((Struct_1403d5ef0_entries_el*)entries)[(unsigned long long)(hash & (this->refAliasMap.capacity - 1))];
            if (e->unk08) {
                for (;;) {
                    if (*(unsigned*)e == key) {
                        handle = e->refHandle;
                        break;
                    }
                    e = (Struct_1403d5ef0_e*)e->unk08;
                    if ((char*)e == (char*)this->refAliasMap.sentinel)
                        break;
                }
            }
        }
        char* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref);
        if (ref && !(((Struct_1403d5ef0_ref*)ref)->formFlags & 0x4000)) {
            bool search = false;
            if (aliasDef->fillType == 7)
                search = ((Struct_1403d5ef0_a3*)aliasDef)->storyKey == 0;
            if (search) {
                HeapArray arr;
                BSTArrayHeapAllocator_ctor((char*)&arr.data);
                BSTArrayBase_ctor((char*)&arr.size);
                LinkFilter f;
                ConditionCheckParams_ctor((char*)&f.p);
                f.out = 0;
                f.x40 = 0;
                unsigned fl = aliasDef->flags;
                f.cond = (char*)aliasDef->conditions;
                f.b60 = (fl >> 4) & 1;
                f.b61 = (fl >> 7) & 1;
                f.b62 = (fl >> 9) & 1;
                f.b63 = (fl >> 12) & 1;
                f.id = 0;
                f.ref = 0;
                f.b64 = 0;
                ConditionCheckParams_InitFromForm((char*)&f, (char*)this);
                f.out = &arr;
                char* lock = (char*)&((TESObjectREFR*)ref)->extraList._lock;
                BSReadWriteLock_LockForRead(lock);
                ExtraDataListEntry* extra = (ExtraDataListEntry*)BaseExtraList_GetComponentByTypeId((char*)&((TESObjectREFR*)ref)->extraList, 0x51);
                if (lock)
                    BSReadWriteLock_UnlockForRead(lock);
                if (extra) {
                    unsigned rc = 1;
                    unsigned c = extra->unk28;
                    Struct_1403d5ef0_it* it;
                    char* end;
                    if (!c)
                        it = 0;
                    else
                        it = (Struct_1403d5ef0_it*)(extra->typeId < 0 ? (char*)&extra->data : (char*)extra->data);
                    if (!c) {
                        end = 0;
                    } else {
                        char* base = extra->typeId < 0 ? (char*)&extra->data : (char*)extra->data;
                        end = (char*)&((Struct_1403d5ef0_base_el*)base)[(unsigned long long)c];
                    }
                    do {
                        if ((char*)it == end)
                            break;
                        if (!*(char**)it) {
                            unsigned lh = it->unk08;
                            rc = 1;
                            TESForm* lref = 0;
                            BSPointerHandleManagerInterface_GetSmartPointer(&lh, (char**)&lref);
                            if (lref)
                                rc = CheckRefAgainstConditionsFunc_operator((char*)&f, (char*)lref);
                            ReleaseRef((char*)lref);
                        }
                        ++it;
                    } while (rc == 1);
                }
                unsigned n = arr.size;
                while (n) {
                    unsigned idx = BSRandom_UnsignedInt(GetSharedRandomGenerator(), n);
                    *outHandle = ((unsigned*)arr.data)[(unsigned long long)idx];
                    Struct_1403d5ef0_cand* cand = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(outHandle, (char**)&cand);
                    if ((aliasDef->flags & 8) || (cand && !this->HasAliasWithFormID(cand->formID))) {
                        n = 0;
                    } else {
                        unsigned rem = arr.size - idx - 1;
                        unsigned c = rem < 1 ? rem : 1;
                        BSTArrayBase_MoveItems(&arr.size, arr.data, idx, arr.size - c, c, 4);
                        --arr.size;
                        --n;
                    }
                    ReleaseRef((char*)cand);
                }
                if (arr.data) {
                    BSTArrayHeapAllocator_Deallocate(&arr.data);
                    arr.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&arr.size);
                BSTArrayHeapAllocator_dtor(&arr.data);
            }
        }
        ReleaseRef(ref);
        return outHandle;
    }
    case 4: {
        if (type != 4 || !*(char**)&aliasDef->fillData)
            return outHandle;
        bool ok = true;
        char** conds = (char**)aliasDef->conditions;
        if (conds && *conds) {
            CondParams p;
            ok = CheckCondsPlayer((char*)aliasDef, (char*)this, &p) != 0;
        }
        unsigned handle = INVALID_HANDLE;
        unsigned key = aliasDef->fillType == 4 ? (((Struct_1403d5ef0_a3*)aliasDef)->unk30 & 0x7fffffff) : 0xffffffff;
        unsigned hash;
        BSCRC32_CRC_4Bytes(&hash, key);
        char* entries = (char*)this->refAliasMap.entries;
        if (entries) {
            Struct_1403d5ef0_e* e = (Struct_1403d5ef0_e*)&((Struct_1403d5ef0_entries_el*)entries)[(unsigned long long)(hash & (this->refAliasMap.capacity - 1))];
            if (e->unk08) {
                for (;;) {
                    if (*(unsigned*)e == key) {
                        handle = e->refHandle;
                        break;
                    }
                    e = (Struct_1403d5ef0_e*)e->unk08;
                    if ((char*)e == (char*)this->refAliasMap.sentinel)
                        break;
                }
            }
        }
        char* ref = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref);
        if (ref && ok) {
            Struct_1403d5ef0_base* base = (Struct_1403d5ef0_base*)(aliasDef->fillType == 4 ? *(char**)&aliasDef->fillData : 0);
            unsigned char ft = base->formType;
            if (ft == 0x35 || ft == 0x2c) {
                ScrapArray sa;
                sa.alloc = 0;
                sa.data = 0;
                sa.cap = 0;
                BSTArrayBase_ctor((char*)&sa.size);
                Functor fn = {vtbl_1417efb40, &sa};
                BSTArrayBase_InitialReserve(&sa.size, &fn, 0x10, 0x28);
                fn.vtbl = vtbl_1417e1408;
                unsigned short lvl = Actor_GetLevel((char*)g_pPlayer);
                TESLeveledList_CalculateCurrentFormList((char*)((Struct_1403d5ef0_base_2*)base)->leveledList, lvl, 1, &sa, 0, 1);
                char* data = sa.data;
                base = (Struct_1403d5ef0_base*)(sa.size ? *(char**)data : 0);
                if (data) {
                    BSScrapArrayAllocator_Deallocate(&sa);
                    sa.size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&sa.size);
            }
            if (base) {
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x67;
                void* mem = MemoryManager_Allocate_0b9f0(0xa0);
                char* r = 0;
                if (mem)
                    r = TESObjectREFR_ctor(mem);
                if (r)
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)r)->_refCount);
                TESForm_SetTemporary(r);
                ((void (*)(char*, char*))(*(const TESObjectREFR_vtbl**)r)->SetObjectReference)(r, (char*)base);  // class: GUESS (confidence: medium) (read, not recorded)
                ExtraDataList_SetLinkedRef(&((TESObjectREFR*)r)->extraList, (long long)ref, 0);
                unsigned out;
                *outHandle = *TESObjectREFR_GetHandle_f60c0(r, &out);
                ReleaseRefNN(r);
                core1_tlsAllocTag = saved;
            }
        }
        ReleaseRef(ref);
        return outHandle;
    }
    case 6: {
        char** conds = (char**)aliasDef->conditions;
        if (conds && *conds) {
            CondParams p;
            if (!CheckCondsPlayer((char*)aliasDef, (char*)this, &p))
                return outHandle;
        }
        TESNPC* npc = (TESNPC*)(aliasDef->fillType == 6 ? *(char**)&aliasDef->fillData : 0);
        char* actor = (char*)npc->GetUniqueActor();
        if (actor)
            _InterlockedIncrement((volatile long*)&((Actor*)actor)->_refCount);
        if (actor) {
            if (!(((TESForm*)actor)->formFlags & 0x20)) {
                if ((aliasDef->flags & 0x10) || !((bool (*)(char*, bool))VFn(actor, SlotOf(Actor, IsDead)))(actor, true)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    unsigned fl = aliasDef->flags;
                    if (((fl & 0x80) || !(((TESForm*)actor)->formFlags & 0x800)) &&
                        ((fl & 0x200) || !TESQuest_IsFormReserved(((TESForm*)actor)->formID))) {
                        unsigned out;
                        *outHandle = *TESObjectREFR_GetHandle_f60c0(actor, &out);
                    }
                }
            }
        } else {
            UniqueFind uf;
            uf.id = 0;
            uf.loc = 0;
            uf.extra = 0;
            uf.form = aliasDef->fillType == 6 ? *(char**)&aliasDef->fillData : 0;
            UniqueCtx ctx;
            ctx.find = &uf;
            ctx.alias = (char*)aliasDef;
            ctx.found = 0;
            UniqueOuter outer;
            outer.ctx = &ctx;
            outer.out = 0;
            sub_1403dc700((char*)g_pTESDataHandler, 0x68, (char**)&outer);
            uf.loc = outer.out;
            if (ctx.found && uf.id) {
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x67;
                void* mem = MemoryManager_Allocate_0b9f0(0x2b8);
                char* r = mem ? Character_ctor_39280(mem, 0) : 0;
                if (r)
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)r)->_refCount);
                TESForm_SetTemporary(r);
                ((void (*)(char*, char*))(*(const TESObjectREFR_vtbl**)r)->SetObjectReference)(r, uf.form);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(char*, unsigned, bool))(*(const TESObjectREFR_vtbl**)r)->SetFormID)(r, uf.id, true);  // class: GUESS (confidence: medium) (read, not recorded)
                ExtraDataList_SetLocation((char*)&((TESObjectREFR*)r)->extraList, (BGSLocation*)(uf.loc));
                ((void (*)(char*, char*))(*(const TESObjectREFR_vtbl**)r)->ForceEditorLocation)(r, uf.extra);  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned h;
                char* cell;
                unsigned out;
                FinishTempRef(r, uf.loc, outHandle, &h, &cell, &out);
                core1_tlsAllocTag = saved;
            }
        }
        ReleaseRef(actor);
        return outHandle;
    }
    case 0:
        break;
    default:
        return outHandle;
    }

    // ---- fill type 0: find matching reference (incremental, possibly time-sliced) ----
    char* f = timerPair ? g_ConditionCheckParams : g_ConditionCheckParams_2;
    if ((this->data.flags & 0x1000) && aliasDef->conditions && timerPair && !((Struct_1403d5ef0_f_b*)f)->needsCaching) {
        TESCondition* cond = (TESCondition*)(*(char**)&aliasDef->conditions);
        Struct_1403d5ef0_hit* hit = 0;
        unsigned cnt = *(unsigned*)g_ShutdownStaticEntryTable_BSTArrayBase;
        unsigned i = 0;
        if (cnt) {
            unsigned long long off = 0;
            do {
                if (hit)
                    break;
                char* data = *(char**)g_TESQuest_FillRefAlias_BSTArrayHeapAllocator;
                if (!cond->Compare(**(char***)(data + off)))
                    hit = (Struct_1403d5ef0_hit*)*(char**)(*(char**)g_TESQuest_FillRefAlias_BSTArrayHeapAllocator + off);
                ++i;
                off += 8;
            } while (i < cnt);
        }
        if (hit) {
            BGSLocation_FinishLoadingLocation_9bd10((char*)&hit->refHandles, (char*)&((Struct_1403d5ef0_f_v*)f)->refHandles[0]);
            BSTArray_QuestAliasRecord_Assign((char*)&hit->unloadedRefs, (char*)&((Struct_1403d5ef0_f_v*)f)->unloadedRefs[0]);
            *(unsigned short*)&((ConditionCheckParams*)f)->searchStageFlags = 0x101;
            ((Struct_1403d5ef0_f_v*)f)->isSearchDone = 1;
        } else {
            ((Struct_1403d5ef0_f_v*)f)->needsCaching = 1;
        }
    }

    while (!((Struct_1403d5ef0_f_v*)f)->isSearchDone || !((Struct_1403d5ef0_f_v*)f)->isWideSearch) {
        bool got = false;
        char* cell = 0;
        TESWorldSpace* wi = 0;
        unsigned coords = 0x7fff7fff;
        unsigned id = ((ConditionCheckParams*)f)->resumeRefID;
        if (id) {
            char* ref = 0;
            TESForm* form = TESForm_GetFormByNumericID(id);
            if (form) {
                char* r = ((char* (*)(char*))VFn((char*)form, SlotOf(TESForm, AsReference2)))((char*)form);
                if (r) {
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)r)->_refCount);
                    ref = r;
                }
            }
            ((ConditionCheckParams*)f)->resumeRef = ref;
            if (ref) {
                got = true;
                ((Struct_1403d5ef0_f_v*)f)->isMatched = 0;
                cell = ((Struct_1403d5ef0_ref*)ref)->parentCell;
                wi = TESObjectREFR_GetWorldSpace(ref);
                if (wi && TESWorldSpace_IsFixedRef(ref))
                    coords = TESWorldSpace_GetKeyForWorldCoord((float*)&((TESObjectREFR*)ref)->data.location);
            }
            ReleaseRef(ref);
        }
        if (!got)
            ResetState((TESTopic*)f, (char*)aliasDef, (char*)this);
        ((ConditionCheckParams*)f)->searchTimer = timerPair;
        if (!((Struct_1403d5ef0_f_v*)f)->isWideSearch) {
            TES* tes = g_tes;
            char* ctx = f;
            TESObjectCELL* interior = (TESObjectCELL*)(*(char**)&tes->interiorCell);
            if (interior) {
                TESObjectCELL_VisitReferences_db3d0(&ctx, interior);
            } else if (sub_1403dbcf0((char*)tes->gridCells, &ctx, cell) == 1) {
                TESWorldSpace* ws = (TESWorldSpace*)(*(char**)&tes->worldSpace);
                if (ws) {
                    TESObjectCELL* p = ws->GetSkyCell();
                    if (p && p->cellState == 7)
                        TESObjectCELL_VisitReferences_db3d0(&ctx, p);
                }
            }
        } else if (aliasDef->flags & 0x20) {
            ((Struct_1403d5ef0_f_v*)f)->isSearchDone = 1;
        } else {
            unsigned rc = 1;
            if (!wi) {
                Opaque_1403d5ef0_ctx2* ctx2 = (Opaque_1403d5ef0_ctx2*)f;
                TESDataHandler* pl = g_pTESDataHandler;
                unsigned n = pl->interiorCells.freeIdx;
                unsigned k = 0;
                if (cell && n) {
                    char** list = (char**)pl->interiorCells.data;
                    while (cell != list[k]) {
                        if (++k >= n)
                            break;
                    }
                }
                for (; k < n; ++k) {
                    if (rc != 1)
                        break;
                    TESObjectCELL* e = (TESObjectCELL*)(((char**)pl->interiorCells.data)[k]);
                    if (e)
                        rc = TESObjectCELL_VisitReferences_db3d0((char**)&ctx2, e);
                }
            }
            if (rc == 1) {
                Dc110Args s;
                s.coords = coords;
                s.coords2 = 0x7fff7fff;
                s.one = 1;
                s.state = f;
                s.worldInfo = wi;
                s.flag = 0;
                TESDataHandler_ResumeWorldSpaceRefSearch((char*)g_pTESDataHandler, 0x47, (char*)&s);
            }
        }
        if (got && !((Struct_1403d5ef0_f_v*)f)->isMatched) {
            ResetState((TESTopic*)f, (char*)aliasDef, (char*)this);
            continue;
        }
        if (((ConditionCheckParams*)f)->resumeRefID)
            break;
        if (!((Struct_1403d5ef0_f_v*)f)->isWideSearch) {
            ((Struct_1403d5ef0_f_v*)f)->isWideSearch = 1;
            if (!(aliasDef->flags & 0x20)) {
                ResetState((TESTopic*)f, (char*)aliasDef, (char*)this);
                continue;
            }
        }
        ((Struct_1403d5ef0_f_v*)f)->isSearchDone = 1;
    }

    if (!((Struct_1403d5ef0_f_v*)f)->isUnloadedSearchDone && (!timerPair || !(BSPrecisionTimer_GetTimer() - timerPair[0] > ((Struct_1403d5ef0_a4*)timerPair)->timeBudget))) {
        if (aliasDef->flags & 0x20) {
            ((Struct_1403d5ef0_f_v*)f)->isUnloadedSearchDone = 1;
        } else {
            Dc300Args s = {f, (char*)aliasDef, (char*)this, timerPair};
            TESDataHandler_ProcessFormBucketWithTimeBudget((char*)g_pTESDataHandler, 0x68, (char**)&s);
            if (!((ConditionCheckParams*)f)->unk98)
                ((Struct_1403d5ef0_f_v*)f)->isUnloadedSearchDone = 1;
        }
    }
    if (!((Struct_1403d5ef0_f_v*)f)->isSearchDone || !((Struct_1403d5ef0_f_v*)f)->isUnloadedSearchDone || !((Struct_1403d5ef0_f_v*)f)->isWideSearch) {
        *needsRetry = 1;
        return outHandle;
    }

    if (((Struct_1403d5ef0_f_v*)f)->needsCaching) {
        char* cond = (char*)aliasDef->conditions;
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        char* c = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
        if (c) {
            BSTArrayHeapAllocator_ctor(c + 8);
            BSTArrayBase_ctor(c + 0x18);
            BSTArrayHeapAllocator_ctor(c + 0x20);
            BSTArrayBase_ctor(c + 0x30);
        } else {
            c = 0;
        }
        *(char**)c = cond;
        BGSLocation_FinishLoadingLocation_9bd10((char*)&((Struct_1403d5ef0_f_v*)f)->refHandles[0], c + 8);
        BSTArray_QuestAliasRecord_Assign((char*)&((Struct_1403d5ef0_f_v*)f)->unloadedRefs[0], c + 0x20);
        Functor fn = {vtbl_1417e16e8, g_TESQuest_FillRefAlias_BSTArrayHeapAllocator};
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)g_ShutdownStaticEntryTable_BSTArrayBase, &fn, ((Struct_1403d5ef0_it*)g_TESQuest_FillRefAlias_BSTArrayHeapAllocator)->unk08, 8);
        if (idx != 0xffffffff)
            (*(char***)g_TESQuest_FillRefAlias_BSTArrayHeapAllocator)[idx] = c;
    }

    if (aliasDef->flags & 0x2000) {
        float best = *(float*)kFloat_Max;
        unsigned pick = INVALID_HANDLE;
        for (unsigned i = 0; i < ((ConditionCheckParams*)f)->refHandleCount; ++i) {
            char* ref = 0;
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned int*)((ConditionCheckParams*)f)->refHandles + i, &ref);
            if (ref && ((aliasDef->flags & 8) || !this->HasAliasWithFormID(((Struct_1403d5ef0_ref*)ref)->formID))) {
                float d = TESObjectREFR_GetDistanceSqFromReference(ref, (char*)g_pPlayer, false, false);
                if (!(d >= best)) {
                    pick = ((unsigned int*)((ConditionCheckParams*)f)->refHandles)[i];
                    best = d;
                }
            }
            ReleaseRef(ref);
        }
        *outHandle = pick;
        sub_1403e09e0(f);
        return outHandle;
    }

    unsigned n = ((ConditionCheckParams*)f)->unloadedRefCount + ((ConditionCheckParams*)f)->refHandleCount;
    while (n) {
        if (*outHandle != INVALID_HANDLE)
            break;
        unsigned idx = BSRandom_UnsignedInt(GetSharedRandomGenerator(), n);
        unsigned hc = ((ConditionCheckParams*)f)->refHandleCount;
        if (idx < hc) {
            *outHandle = ((unsigned int*)((ConditionCheckParams*)f)->refHandles)[idx];
            char* ref = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(outHandle, &ref);
            if (!(ref && ((aliasDef->flags & 8) || !this->HasAliasWithFormID(((Struct_1403d5ef0_ref*)ref)->formID)))) {
                sub_1403e0980((char*)&((Struct_1403d5ef0_f_v*)f)->refHandles[0], idx, 1);
                --n;
                *outHandle = INVALID_HANDLE;
            }
            ReleaseRef(ref);
        } else {
            unsigned j = idx - hc;
            Struct_1403d5ef0_e* e = (Struct_1403d5ef0_e*)&((TESForm*)(((ConditionCheckParams*)f)->unloadedRefs))[(unsigned long long)j];
            if ((aliasDef->flags & 8) || !this->HasAliasWithFormID(*(int*)e)) {
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x67;
                void* mem = MemoryManager_Allocate_0b9f0(0x2b8);
                char* r = mem ? Character_ctor_39280(mem, 0) : 0;
                if (r)
                    _InterlockedIncrement((volatile long*)&((TESObjectREFR*)r)->_refCount);
                TESForm_SetTemporary(r);
                ((void (*)(char*, char*))(*(const TESObjectREFR_vtbl**)r)->SetObjectReference)(r, e->unk08);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(char*, unsigned, bool))(*(const TESObjectREFR_vtbl**)r)->SetFormID)(r, *(unsigned*)e, true);  // class: GUESS (confidence: medium) (read, not recorded)
                ExtraDataList_SetLocation((char*)&((TESObjectREFR*)r)->extraList, (BGSLocation*)(e->next));
                ((void (*)(char*, char*))(*(const TESObjectREFR_vtbl**)r)->ForceEditorLocation)(r, e->editorLocation);  // class: GUESS (confidence: medium) (read, not recorded)
                unsigned h;
                char* cell;
                unsigned out;
                FinishTempRef(r, e->next, outHandle, &h, &cell, &out);
                core1_tlsAllocTag = saved;
            } else {
                unsigned size = ((ConditionCheckParams*)f)->unloadedRefCount;
                unsigned rem = size - j - 1;
                unsigned c = rem < 1 ? rem : 1;
                BSTArrayBase_MoveItems((char*)&((Struct_1403d5ef0_f_v*)f)->unloadedRefCount[0], ((ConditionCheckParams*)f)->unloadedRefs, j, size - c, c, 0x20);
                --((ConditionCheckParams*)f)->unloadedRefCount;
                --n;
            }
        }
    }
    sub_1403e09e0(f);
    return outHandle;
}

// sub_1403cf890  name: TESQuest::RemoveListEntry  // src: GUESS (confidence: low) (unlinks matching node from list at +0xE8, then frees the target string)
// Removes and destroys a target element from the singly-linked list at +0xE8.
void TESQuest::RemoveListEntry(char* target /* src: GUESS (medium) */) {
    SKD_FN(1403cf890);
    ListNode* head = (ListNode*)&this->executedStages;  // list head is the field at +0xE8  // src: GUESS (medium)
    ListNode* prev = nullptr;  // src: GUESS (medium)
    for (ListNode* cur = head; cur; prev = cur, cur = cur->next)  // src: GUESS (medium) cur walks the list
    {
        ListNode* next = cur->next;  // src: GUESS (medium)
        if (!next && !cur->item)
            break;
        if (cur->item == target) {
            if (!prev) {
                if (next) {
                    cur->next = next->next;
                    cur->item = next->item;
                    delete next;
                } else {
                    cur->item = nullptr;
                }
            } else {
                if (!target)
                    return;
                ListNode* pnext = prev->next;  // src: GUESS (medium)
                if (pnext || prev->item) {
                    ListNode* n = prev;  // src: GUESS (medium)
                    ListNode* p = prev;  // src: GUESS (medium) trailing node of n
                    while (n->item != target) {
                        p = n;
                        n = n->next;
                        if (!n)
                            goto done_unlink;
                    }
                    if (n == prev) {
                        if (pnext) {
                            prev->next = pnext->next;
                            prev->item = pnext->item;
                            delete pnext;
                        } else {
                            prev->item = nullptr;
                        }
                    } else {
                        p->next = n->next;
                        delete n;
                    }
                }
            }
        done_unlink:
            if (target) {
                TESQuestStage_dtor(target);
                operator_delete_sized((__int64)target);
            }
            return;
        }
    }
}

// sub_1403d0780  name: TESQuest::CheckForRepeatConditions  // src: LE_MAP (?CheckForRepeatConditions@TESQuest@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks a1's child-handle array, collects matching entries into a scrap array, sets/clears flag bit 0x1000 at +0xDC.
void TESQuest::CheckForRepeatConditions() {
    SKD_FN(1403d0780);
    bool bailOut = false;  // src: GUESS (low) set when a duplicate scan finds no match and the walk should stop
    // ONE 0x28 BSScrapArray (retail rsp0-0x50): head scrapHead, cap scrapCap (+0x10), size block scrapSize (+0x18, rsp0-0x38)
    struct {
        unsigned long long h[2];
        unsigned cap;
        unsigned pad;
        unsigned sz[4];
    } sa;  // src: GUESS (low) scrap array storage
    unsigned long long(&scrapHead)[2] = sa.h;  // src: GUESS (medium) scrap array head
    unsigned& scrapCap = sa.cap;  // src: GUESS (medium) scrap array capacity
    unsigned(&scrapSize)[4] = sa.sz;  // src: GUESS (medium) scrap array size block
    void* allocArgs[2];  // src: GUESS (medium) allocator functor storage
    scrapHead[0] = 0;
    scrapHead[1] = 0;
    scrapCap = 0;
    BSTArrayBase_ctor((char*)scrapSize);
    unsigned collectedCount = 0;  // src: GUESS (medium) entries already pushed into the scrap array
    unsigned aliasCount = this->aliases.size;  // src: GUESS (medium) number of aliases to walk
    unsigned aliasIndex = 0;  // src: GUESS (high) loop index over aliases
    if (aliasCount) {
        u64 aliasOffset = 0;  // src: GUESS (medium) byte offset into alias array
        while (!bailOut) {
            char* aliasArray = (char*)this->aliases.data;  // src: GUESS (medium) alias pointer array
            Struct_1403d0780_alias* alias = (Struct_1403d0780_alias*)*(char**)(aliasArray + aliasOffset);  // src: GUESS (medium) current alias
            if (alias && *(void**)((*(void* (**)(void*))(alias->vtbl)->unk18)(alias)) == g_strRef && alias->fillType == 0 && alias->conditions) {
                unsigned matchIdx = 0;  // src: GUESS (low) index into collected entries
                if (collectedCount) {
                    u64 scanOffset = 0;  // src: GUESS (low) byte offset into scrap head
                    while (!bailOut) {
                        char cmpResult = ((char (*)(void** a, void** b))TESCondition_Compare)((void**)alias->conditions, *(void***)((char*)scrapHead[1] + scanOffset));  // src: GUESS (low) comparison result
                        bailOut = cmpResult == 0;
                        ++matchIdx;
                        scanOffset += 8;
                        if (matchIdx >= collectedCount) {
                            if (!cmpResult) break;
                            goto LABEL_13;
                        }
                    }
                } else {
                LABEL_13:
                    Opaque_1403d0780_entry* entry = (Opaque_1403d0780_entry*)alias->conditions;  // src: GUESS (medium) entry to store
                    allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    allocArgs[1] = scrapHead;
                    unsigned slot = BSTArrayBase_AddUninitialized(scrapSize, allocArgs, scrapCap, 8);  // src: GUESS (medium) slot index from allocator
                    allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (slot != 0xFFFFFFFF)
                        ((void**)(scrapHead[1]))[slot] = entry;
                    ++collectedCount;
                }
            }
            ++aliasIndex;
            aliasOffset += 8;
            if (aliasIndex >= aliasCount) {
                if (!bailOut) goto LABEL_19;
                break;
            }
        }
        this->data.flags |= 0x1000;
    } else {
    LABEL_19:
        this->data.flags &= (unsigned short)~0x1000;
    }
    if (scrapHead[1]) {
        BSScrapArrayAllocator_Deallocate(&sa);
        scrapSize[0] = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();
}

// sub_1403d0bb0  name: TESQuest::RunShutDownStage  // src: FO4_PDB (TESQuest::RunShutDownStage, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.89; callees same 0, other 0)
// sub_1403d0bb0: walk list at this+0xE8; for flagged nodes call sub_1403e19b0, update max word at +0x228, then vfunc+0x50(0x80000000) if any.
void TESQuest::UpdateCurrentStage() {
    SKD_FN(1403d0bb0);
    TESForm* self /* src: GUESS (high) */ = this;
    TESQuest* const quest = (TESQuest*)self;  // src: GUESS (medium) (same object, typed as quest)
    unsigned char flagged = 0;  // src: GUESS (medium) (set to 1 when any node is flagged)
    Struct_1403d0bb0_cursor* cursor = (Struct_1403d0bb0_cursor*)&quest->executedStages;  // src: GUESS (medium) (list head at +0xE8, i.e. executedStages)
    if (cursor != 0) {
        do {
            if (!cursor->next && !cursor->stage)
                break;
            Struct_1403d0bb0_node* node = (Struct_1403d0bb0_node*)cursor->stage;  // src: GUESS (medium) (current list node)
            cursor = (Struct_1403d0bb0_cursor*)cursor->next;
            if ((node->stageFlags & 4) != 0) {  // flag bit 0x4 in node byte 2
                TESQuestStage_SetDone(node, self, 0);
                if (node->currentStage > quest->currentStage)
                    quest->currentStage = node->currentStage;
                flagged = 1;
            }
        } while (cursor);
        if (flagged)
            self->AddChange(0x80000000u);
    }
}

// sub_1403d2d10  name: TESQuest::ResetQuestSystem  // src: GUESS (confidence: low) (resets many global holders and counters, then clears the 0x10-stride table; a global reset, not a pe)
// sub_1403d2d10: reset of global state blocks and walk/clear of the 0x10-stride table at DAT_14209cc50
// static
void TESQuest::ResetQuestSystem() {
    SKD_FN(1403d2d10);
    unsigned remaining;  // src: GUESS (medium) (loop counter over table entries)
    Struct_1403d2d10_entry* entry;  // src: GUESS (medium) (current 0x10-byte table entry)
    bool holder07Set;  // src: GUESS (low) (non-null test of DAT_1431e0808 holder)
    bool holder08Set;  // src: GUESS (low) (non-null test of DAT_1431e08b8 holder)
    if (*(void**)TESQuest_pCurrPartialQuest) {
        TESQuest_ClearPartialAliasFill(*(void**)TESQuest_pCurrPartialQuest);  // retail 0x1403d2d1f: rcx = [0x1431e05a8]
        *(void**)TESQuest_pCurrPartialQuest = 0;
        ClearConditionsCache();
    }
    ConditionCheckParams_Clear(g_ConditionCheckParams);
    *(unsigned long long*)g_InitStaticGlobalContainer_vector = 0;
    *(unsigned long long*)g_TESQuest_ptr = 0;
    *(unsigned int*)g_InitStaticGlobalContainer_int = 0;
    *(unsigned long long*)g_pTESObjectREFR = 0;
    *(unsigned int*)g_InitStaticGlobalContainer_int_2 = 0;
    *(unsigned char*)g_InitStaticGlobalContainer_flag = 0;
    *(unsigned short*)g_TESQuest_short = 0;
    *(unsigned char*)g_InitStaticGlobalContainer_flag_2 = 0;
    *(unsigned char*)g_TESQuest_flag = 0;
    holder07Set = *(void**)g_TESQuest_ResetQuestSystem_data != 0;
    if (holder07Set) {
        BSTArrayHeapAllocator_Deallocate(g_TESQuest_ResetQuestSystem_data);
        *(unsigned int*)g_TESQuest_ResetQuestSystem_BSTArrayBase = 0;
    }
    if (*(void**)g_TESQuest_ResetQuestSystem_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(g_TESQuest_ResetQuestSystem_BSTArrayHeapAllocator);
        *(unsigned int*)g_TESQuest_ResetQuestSystem_BSTArrayBase_2 = 0;
    }
    *(unsigned long long*)g_InitStaticGlobalContainer_ptr = 0;
    ConditionCheckParams_Clear(g_ConditionCheckParams_2);
    *(unsigned long long*)g_TESQuest_ptr_2 = 0;
    *(unsigned long long*)g_InitStaticGlobalContainer_vector_2 = 0;
    *(unsigned int*)g_InitStaticGlobalContainer_int_3 = 0;
    *(unsigned long long*)g_InitStaticGlobalContainer_ptr_2 = 0;
    *(unsigned int*)g_InitStaticGlobalContainer_int_4 = 0;
    *(unsigned char*)g_InitStaticGlobalContainer_flag_3 = 0;
    *(unsigned short*)g_TESQuest_short_2 = 0;
    *(unsigned char*)g_InitStaticGlobalContainer_flag_4 = 0;
    *(unsigned char*)g_TESQuest_flag_2 = 0;
    holder08Set = *(void**)g_TESQuest_ResetQuestSystem_data_2 != 0;
    if (holder08Set) {
        BSTArrayHeapAllocator_Deallocate(g_TESQuest_ResetQuestSystem_data_2);
        *(unsigned int*)g_TESQuest_ResetQuestSystem_BSTArrayBase_3 = 0;
    }
    if (*(void**)g_TESQuest_ResetQuestSystem_BSTArrayHeapAllocator_2) {
        BSTArrayHeapAllocator_Deallocate(g_TESQuest_ResetQuestSystem_BSTArrayHeapAllocator_2);
        *(unsigned int*)g_TESQuest_ResetQuestSystem_BSTArrayBase_4 = 0;
    }
    entry = (Struct_1403d2d10_entry*)*(char**)g_TESQuest_pNode16_2;
    *(unsigned long long*)g_InitStaticGlobalContainer_ptr_3 = 0;
    *(unsigned int*)TESQuest_uiCurrPartialAliasIdx = 0;
    if (entry) {
        remaining = *(unsigned int*)g_TESQuest_int;
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    ((void (*)(void*, void*))BSTScatterTable_NoOpFunctor)(entry, ((Struct_1403d2d10_entry_2*)entry)->reserveCount);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            remaining = *(unsigned int*)g_TESQuest_int;
        }
    } else {
        remaining = 0;
        *(unsigned int*)g_TESQuest_int = 0;
    }
    *(unsigned int*)g_TESQuest_int_2 = remaining;
    *(unsigned int*)g_TESQuest_ResetQuestSystem_int = remaining;
}

// sub_1403d3100  name: TESQuest::FreeCurrentInstanceData  // src: FO4_PDB (?FreeCurrentInstanceData@TESQuest@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.2, gap 10.4)
// sub_1403d3100: remove and delete matching elements from array at +0x38
void TESQuest::FreeCurrentInstanceData() {
    SKD_FN(1403d3100);
    TESQuest* const self_ = this;
    uint32_t count = self_->instanceData.size;
    uint32_t i = 0;
    if (count) {
        uint32_t curCount;
        do {
            curCount = count;
            Elem40** base = (Elem40**)self_->instanceData.data;
            Elem40* elem = base[i];
            if (elem && elem->id == self_->currentInstanceID) {
                elem->Elem40::~Elem40();
                Elem40::operator delete(elem, sizeof(Elem40));
                int newCount = self_->instanceData.size;
                char* arrBase = (char*)self_->instanceData.data;
                if (newCount == 1) {
                    i = 1;
                    if (arrBase) {
                        self_->instanceData.size = 0;
                        i = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&this->instanceData.size, arrBase, i, i + 1, newCount - i - 1, 8);
                    i = --self_->instanceData.size;
                }
                curCount = i;
            }
            ++i;
            count = curCount;
        } while (i < curCount);
    }
}

// sub_1403d5460  name: TESQuest::ForceLocIntoAlias  // src: LE_MAP (?ForceLocIntoAlias@TESQuest@@QAEXIPAVBGSLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403d5460: find entry by id in a1->+0x58 table, validate via vcall, update lock/tables/hooks
void TESQuest::ForceLocIntoAlias(unsigned formID /* src: GUESS (high) */, TESForm* refForm /* src: GUESS (low) */) {
    SKD_FN(1403d5460);
    int reuseCount = 0;  // src: GUESS (medium)
    BGSBaseAlias* alias = 0;  // src: GUESS (medium) [retyped alias -> BGSBaseAlias: GUESS (confidence: low), read off the code]
    unsigned aliasCount = this->aliases.size;  // src: GUESS (high)
    unsigned i = 0;  // src: GUESS (high)
    unsigned targetID = formID;  // src: GUESS (medium)
    int newCount;  // src: GUESS (medium)
    unsigned hashOut;  // src: GUESS (medium)
    s64 unk16;  // src: GUESS (low)
    int formIDArg;  // src: GUESS (medium)
    if (aliasCount) {
        char* arr = (char*)this->aliases.data;  // src: GUESS (medium)
        do {
            BGSBaseAlias* e = (BGSBaseAlias*)*(char**)(arr + (unsigned long long)i * 8);  // src: GUESS (medium)
            if (e && e->aliasID == targetID) {
                alias = e;
                break;
            }
            i = i + 1;
        } while (i < aliasCount);
    }
    if (alias && *(long long*)alias->QType() == BGSLocAlias_Type && refForm) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)&this->aliasAccessLock);  // lock this (aliasAccessLock)
        this->ClearRefCollectionAlias(alias);  // UnregisterAlias
        BSTHashMap_Insert_13ed0((long long)this + 0xa8, &hashOut, &unk16, &newCount);
        if (((*(unsigned char*)&alias->flags) & 1) != 0) {
            unsigned formID2 = refForm->formID;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hashOut, formID2);
            if ((*(long long*)&g_TESQuest_pNode16_2)) {
                Struct_1403d5460_bucket* bucket = &((Struct_1403d5460_bucket*)(*(long long*)&g_TESQuest_pNode16_2))[(unsigned long long)(hashOut & ((*(unsigned*)&g_TESQuest_int) - 1))];  // src: GUESS (medium)
                if (bucket->next) {
                    while (bucket->formKey != formID2) {
                        bucket = (Struct_1403d5460_bucket*)bucket->next;
                        if ((long long)bucket == g_TESQuest_pNode16) goto LABEL_18;
                    }
                    reuseCount = bucket->reuseCount;
                }
            }
        LABEL_18:
            newCount = reuseCount + 1;
            formIDArg = refForm->formID;  // src: GUESS (medium)
            // retail +0x13d `lea r8,[rsp+0x70]` = the new count (newCount); r9 = &hashOut is overwritten by the callee before use.
            // (Was &hashOut, the hash of the form id, stored as the reservation count.)
            BSTScatterTable_int_int_InsertOrAssign((long long)TESQuest_ReservedFormMap, &formIDArg, (unsigned*)&newCount);
        }
        if ((alias->flags & 0x100) != 0) {
            long long instance = this->FindAliasByID(this->currentInstanceID);  // src: GUESS (medium)
            if (instance) {
                BGSQuestInstanceText_UpdateValueForAlias(instance, (long long)alias, this);
                BSTArray_BGSBaseAlias_BSTArrayHeapAllocator_ForEach((long long)&this->aliases, &hashOut);  // alias table
            }
        }
        char* lock = (char*)((long long)this + 0xd0);  // src: GUESS (high)
        if (lock) BSReadWriteLock_UnlockForWrite(lock);  // UnlockForWrite
    }
}

// sub_1403d5770  name: TESQuest::CanRefBeAlias  // src: FO4_PDB (order: between 1403d4fa0 and 1403d82d0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 143, here 143)
// sub_1403d5770: conditional predicate on this->+8 gated by four flags (a2..a5), returns bool
bool TESQuest::CanRefBeAlias(bool skipFirstCheck /* src: GUESS (low) */, bool skipSecondCheck /* src: GUESS (low) */, bool skipThirdCheck /* src: GUESS (low) */, bool skipLastCheck /* src: GUESS (low) */) {
    SKD_FN(1403d5770);
    bool result = true;  // src: GUESS (medium) return value, starts true
    if (!skipThirdCheck && TESQuest_IsFormReserved(*(unsigned int*)&this->sourceFiles.array))
        return false;
    if (!skipFirstCheck) {
        bool blocked = BGSLocation_IsRefDead(*(unsigned int*)&this->sourceFiles.array);  // src: GUESS (low)
        result = !blocked;
        if (blocked)
            return result;
    }
    if (!skipSecondCheck)
        result = ((bool (*)(unsigned int))BGSLocation_IsRefDisabled)(*(unsigned int*)&this->sourceFiles.array) == false;
    if (!result || skipLastCheck)
        return result;
    return !((bool (*)(unsigned int))BGSLocation_IsRefDestroyed)(*(unsigned int*)&this->sourceFiles.array);
}

// sub_1403d5df0  name: TESQuest::HasAliasForRef  // src: GUESS (confidence: low) (locks aliasAccessLock, scans 0x18-byte records for key match, returns bool)
// sub_1403d5df0: lock this+0xD0, scan 0x18-byte records at this+0xC8 for a match with a2, unlock via RAII guard.
bool TESQuest::HasAliasForRef(char* key /* src: GUESS (medium) */) {
    SKD_FN(1403d5df0);
    unsigned toggle = 0;  // src: GUESS (low)
    unsigned char found = 0;  // src: GUESS (medium)
    {
        // aliasAccessLock is the BSReadWriteLock at +0xD0
        LockGuard g(&this->aliasAccessLock);
        BSReadWriteLock_LockForRead(&this->aliasAccessLock);
        Struct_1403d5df0_cur* cur = 0;  // src: GUESS (medium)
        char* end = 0;  // src: GUESS (medium)
        char* base = (char*)this->aliasedLocMap.entries;  // src: GUESS (low)
        if (base) {
            end = base + 0x18 * (unsigned long long)this->aliasedLocMap.capacity;
            char stop = 0;  // src: GUESS (low)
            cur = (Struct_1403d5df0_cur*)this->aliasedLocMap.entries;
            do {
                if ((char*)cur >= end) break;
                if (cur->next)
                    stop = 1;
                else
                    ++cur;
            } while (!stop);
        }
        for (;;) {
            unsigned next = toggle | 1;  // src: GUESS (low)
            base = (char*)this->aliasedLocMap.entries;
            char* last = base ? base + 0x18 * (unsigned long long)this->aliasedLocMap.capacity : 0;  // src: GUESS (medium)
            if ((char*)cur == last || found) break;
            toggle = next & 0xFFFFFFFEu;
            char* recKey = 0;  // src: GUESS (medium)
            if (cur) recKey = cur->recKey;
            do {
                ++cur;
            } while ((char*)cur < end && !cur->next);
            if (recKey) {
                if (recKey == key) found = 1;
            }
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1403d86b0  name: TESQuest::GetAliasTestCharacter  // src: FO4_PDB (TESQuest::GetAliasTestCharacter, grow rv6 G1)
// sub_1403d86b0: lazy-init global (MM alloc + ctor) under a TLS tag scope guard; returns the global.
// static
TESQuest* TESQuest::GetAliasTestCharacter() {
    SKD_FN(1403d86b0);
    // per-thread block indexed by a global slot; holds the tag word at +0x768
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tagGuard((volatile int*)&tlsBlock->memContext);  // src: GUESS (medium)
    TESQuest* global = (TESQuest*)TESQuest_pAliasTestCharacter;  // src: GUESS (medium)
    if (!global) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Character* alloc = (Character*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x2b8, 0, false);  // src: GUESS (medium) [retyped alloc -> Character: GUESS (confidence: low), read off the code]
        Character* allocCopy = alloc;  // src: GUESS (low)
        if (alloc)
            alloc = (Character*)Character_ctor_39280(alloc, 0);
        TESQuest_pAliasTestCharacter = (char*)alloc;
        ((TESForm*)alloc)->SetTemporary();
        // the constructor's out-parameter receives the allocation pointer
        TESQuest_hAliasTestCharacter = *TESObjectREFR_GetHandle_f60c0(TESQuest_pAliasTestCharacter, (unsigned*)&allocCopy);
        global = (TESQuest*)TESQuest_pAliasTestCharacter;
    }
    return global;  // src: GUESS (low)
}

// sub_1403d8900  name: TESQuest::DestroyAliasTestCharacter  // src: FO4_PDB (TESQuest::DestroyAliasTestCharacter, obj order: same position between paired neighbours, sim 0.93)
// static
void TESQuest::DestroyAliasTestCharacter() {
    SKD_FN(1403d8900);
    unsigned resultBuf;  // src: GUESS (low) out-param for sub_1402f60c0
    if (TESQuest_pAliasTestCharacter) {
        TESQuest_pAliasTestCharacter = nullptr;
        BSPointerHandleManagerInterface_Destroy(&(*(unsigned*)&TESQuest_hAliasTestCharacter));
        TESQuest_hAliasTestCharacter = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
    }
    if (TESQuest_pLocationsTestCharacter) {
        unsigned* handle = TESObjectREFR_GetHandle_f60c0(TESQuest_pLocationsTestCharacter, &resultBuf);  // src: GUESS (low)
        HandleTable_ReleaseHandle(handle);
        TESObjectREFR* srcObj = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;  // src: GUESS (low) global object being released
        if (srcObj) {
            TESQuest_pLocationsTestCharacter = 0;
            // refcount lives at srcObj+0x28; release when the count drops to zero
            NiRefObject* refBlock = &static_cast<BSHandleRefObject&>(*srcObj);  // src: GUESS (medium)
            // low 10 bits of the decremented count are checked; upper bits are not part of the refcount
            if ((_InterlockedDecrement((volatile long*)&refBlock->_refCount) & 0x3FF) == 0)
                refBlock->DeleteThis();
        }
    }
}

// sub_1403d89a0  name: TESQuest::ClearConditionalAliasStateData  // src: FO4_PDB (TESQuest::ClearConditionalAliasStateData, obj order: same position between paired neighbours, sim 0.98)
// sub_1403d89a0: resets two global object blocks (calls init at 1404a67c0, conditional release at 140ce0ed0).
// static
void TESQuest::ClearConditionalAliasStateData() {
    SKD_FN(1403d89a0);
    ((unsigned int (*)(char* block /* src: GUESS (medium) */))ConditionCheckParams_Clear)(g_ConditionCheckParams);
    ((ConditionCheckParams*)g_ConditionCheckParams)->unk48 = 0;
    (*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams)->searchTimer) = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams)->resumeRefID = 0;
    (*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams)->resumeRef) = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams)->unk60 = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams)->unk64 = 0;
    *(unsigned short*)&((ConditionCheckParams*)g_ConditionCheckParams)->searchStageFlags = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams)->unkA0 = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams)->unkA3 = 0;
    if ((*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams)->refHandles)) {
        ((void (*)(void** holder /* src: GUESS (medium) */))BSTArrayHeapAllocator_Deallocate)((void**)&(*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams)->refHandles));
        ((ConditionCheckParams*)g_ConditionCheckParams)->refHandleCount = 0;
    }
    if ((*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams)->unloadedRefs)) {
        ((void (*)(void** holder /* src: GUESS (medium) */))BSTArrayHeapAllocator_Deallocate)((void**)&(*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams)->unloadedRefs));
        ((ConditionCheckParams*)g_ConditionCheckParams)->unloadedRefCount = 0;
    }
    (*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams)->unk98) = 0;
    ((unsigned int (*)(char* block /* src: GUESS (medium) */))ConditionCheckParams_Clear)(g_ConditionCheckParams_2);
    ((ConditionCheckParams*)g_ConditionCheckParams_2)->unk48 = 0;
    (*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams_2)->searchTimer) = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams_2)->resumeRefID = 0;
    (*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams_2)->resumeRef) = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams_2)->unk60 = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams_2)->unk64 = 0;
    *(unsigned short*)&((ConditionCheckParams*)g_ConditionCheckParams_2)->searchStageFlags = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams_2)->unkA0 = 0;
    ((ConditionCheckParams*)g_ConditionCheckParams_2)->unkA3 = 0;
    if ((*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams_2)->refHandles)) {
        ((void (*)(void** holder /* src: GUESS (medium) */))BSTArrayHeapAllocator_Deallocate)((void**)&(*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams_2)->refHandles));
        ((ConditionCheckParams*)g_ConditionCheckParams_2)->refHandleCount = 0;
    }
    if ((*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams_2)->unloadedRefs)) {
        ((void (*)(void** holder /* src: GUESS (medium) */))BSTArrayHeapAllocator_Deallocate)((void**)&(*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams_2)->unloadedRefs));
        ((ConditionCheckParams*)g_ConditionCheckParams_2)->unloadedRefCount = 0;
    }
    (*(unsigned long long*)&((ConditionCheckParams*)g_ConditionCheckParams_2)->unk98) = 0;
}

// sub_1403da250  name: TESQuest::CollectUniqueReferences  // src: GUESS (confidence: low) (loops six arrays at +0x178, dedups items into out via FindInArray and BSTArray ReserveSlot)
// sub_1403da250: processes 2 entries at +0x120 and collects unique elements from 6 arrays at +0x178 into scrap array out.
void TESQuest::CollectUniqueReferences(void* out__p) {
    SKD_FN(1403da250);
    ScrapArray_1403da250* out /* src: GUESS (medium) */ = (ScrapArray_1403da250*)out__p;
    ScrapArray_1403da250* target = out;  // src: GUESS (low)
    void* ctx = &target;  // src: GUESS (low) (reused as loop counter below)

    // first two sub-tables at +0x120, stride 0x30
    char* subObj = (char*)SCATTER_BODY(&this->branchedDialogue[0]);  // src: GUESS (medium)
    size_t count1 = 2;  // src: GUESS (medium)
    do {
        sub_1403dca70(subObj, &ctx);
        subObj += 0x30;
        --count1;
    } while (count1);

    // six arrays at +0x178, stride 0x10
    SrcArray* src = (SrcArray*)&this->topics[0];  // src: GUESS (medium)
    uint64_t count2 = 6;  // src: GUESS (medium)
    ctx = (void*)6;
    ScrapArray_1403da250* dst = target;  // src: GUESS (medium)
    do {
        if (src) {
            unsigned n = src->size;  // src: GUESS (medium)
            if (n) {
                char** it = src->data;  // src: GUESS (medium)
                char** end = it + n;  // src: GUESS (medium)
                if (it != end) {
                    do {
                        Struct_1403da250_item* item = (Struct_1403da250_item*)*it;  // src: GUESS (medium)
                        if (item->unk50 == 0) {
                            if (FindInArray(dst, (char*)item) == 0xFFFFFFFF) {
                                ScrapAllocFunctor func(dst);  // src: GUESS (medium)
                                unsigned idx = BSTArrayBase_AddUninitialized(&dst->size, &func, dst->cap, 8);  // src: GUESS (medium)
                                if (idx != 0xFFFFFFFF) {
                                    dst->data[idx] = item;
                                }
                                dst = target;
                            }
                        }
                        ++it;
                    } while (it != end);
                    count2 = (uint64_t)ctx;
                }
            }
        }
        ++src;
        --count2;
        ctx = (void*)count2;
    } while (count2);
}

// sub_1403daa10  name: TESQuest::AddTopic  // src: FO4_PDB (?AddTopic@TESQuest@@QEAAXPEAVTESTopic@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 11.1, 2.1 above the next one)
// sub_1403daa10: TLS-tagged dispatch that links a node into an owner's array (reconstructed).
long long TESQuest::AddTopic(TESTopic* topic /* src: GUESS (medium) */) {
    SKD_FN(1403daa10);
    unsigned long long tlsArr = __readgsqword(0x58);
    long long ret = tlsArr;
    unsigned* tlsTag = (unsigned*)(((char**)tlsArr)[g_tls_index] + 0x768);  // src: GUESS (low)
    TagScope_1403daa10 ts(tlsTag);  // src: GUESS (low)
    void* allocArgs[2];  // src: GUESS (low)
    void* allocated;  // src: GUESS (low)
    void* slot;  // src: GUESS (low)
    Struct_14038ce30* container;  // src: GUESS (low)
    long long kind;  // src: GUESS (medium)
    Struct_14038ce30* found;  // src: GUESS (low)

    if (!topic)
        return ret;  // src: GUESS (low)
    {
        unsigned short subtype = topic->data.subtype;
        kind = ((Struct_1403daa10_DAT_14209ce50_el*)g_pszCustom)[(unsigned long long)subtype].unk08;
        found = ::TESQuest_GetTopicArray(this, kind, topic->ownerBranch);
        container = found;
    }
    if ((int)kind >= 2)
        goto L9;
    if (found)
        goto L10;
    if (topic->ownerBranch) {
        Struct_140528cd0* newNode = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x18);  // src: GUESS (low)
        allocated = newNode;
        if (newNode)
            container = (Struct_14038ce30*)sub_1403ddc50(newNode);
        else
            container = 0;
        slot = container;
        allocArgs[0] = topic->ownerBranch;
        BSTScatterTable_u64_u64_InsertOrAssign_dd510(((Struct_1403daa10_self_el*)this)[kind + 6].dialogueMap, allocArgs, &slot, &allocated);  // src: GUESS (low)
        goto L9;
    }
    goto L13;

L9:
    if (container)
        goto L10;
    goto L13;

L10:
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = container;
    {
        unsigned index = BSTArrayBase_AddUninitialized(&container->entryCount, allocArgs,  // src: GUESS (low)
                                                       container->unk08, 8u);
        ret = index;
        if ((int)index != -1) {
            ((void**)container->entries)[index] = topic;
        }
    }
    topic->ownerQuest = this;  // back-link from topic to its owning quest
    return ret;  // src: GUESS (low)

L13:
    ret = topic->data.subtype;
    if (((Struct_1403daa10_DAT_14209ce50_el*)g_pszCustom)[(unsigned long long)ret].unk08 != 2)
        topic->ownerQuest = nullptr;
    return ret;  // src: GUESS (low)
}

// sub_1403db180  name: TESQuest::CollectInstanceData  // src: LE_MAP (?CollectInstanceData@TESQuest@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403db180: bump array count, append result of sub_140399350 into array at +0x38 via sub_140ce0a20, then vcall slot +0x50.
long long TESQuest::CollectInstanceData() {
    SKD_FN(1403db180);
    TESForm* form /* src: GUESS (high) */ = this;
    TESQuest* const quest = (TESQuest*)form;  // src: GUESS (medium) (same object viewed as TESQuest)
    try {
        Opaque_1403d9200_v74* entry = (Opaque_1403d9200_v74*)BGSQuestInstanceText_CreateInstanceData(form, quest->currentInstanceID + 1);  // src: GUESS (low) (new instance pointer)
        if (entry) {
            ++quest->currentInstanceID;
            AllocFunctor allocator;  // src: GUESS (medium) (functor over the +0x38 array)
            allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocator.p = (char*)&quest->instanceData.data;  // src: GUESS (confidence: medium) (read off the code: member TESQuest)
            unsigned slot = BSTArrayBase_AddUninitialized(&quest->instanceData.size, &allocator, quest->instanceData.capacity, 8);  // src: GUESS (medium) (index returned by allocator)
            if (slot != 0xFFFFFFFFu)
                ((void**)quest->instanceData.data)[slot] = entry;
            return ((long long (*)(void*, unsigned))(*(const TESQuest_vtbl**)(quest))->AddChange)(form, 0x8000000u);
        }
        return (long long)entry;
    } catch (...) {
        throw;
    }
}

// sub_1403d5610  name: TESQuest::CanLocBeAlias  // src: FO4_PDB (order: between 1403d4fa0 and 1403d82d0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 98, here 98)
// static
// body: MUDCRAB (skyrim_shared/world/BGSLocation_3d5610.cpp)
bool TESQuest::CanLocBeAlias(BGSLocation* self, char skipFormIDCheck /* src: GUESS (medium) */, char skipKeyCheck /* src: GUESS (low) */) {
    SKD_FN(1403d5610);
    if (self) {
        if (!skipFormIDCheck && TESQuest_IsFormReserved(self->formID))
            return false;
        if (!skipKeyCheck && self->CheckLocationCleared(Calendar_GetHoursPassed((char*)(*(void**)&Calendar_pInstance)), 0))
            return false;
    }
    return true;
}

// sub_1403ce190  name: TESQuest::~TESQuest  // src: FO4_PDB (order: between 1403cdf70 and 1403ce450; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 853, here 633)
// sub_1403ce190: TESQuest::~TESQuest
void TESQuest::Destruct_1403ce190() {
    SKD_FN(1403ce190);
    TESQuest_1403ce190* self = (TESQuest_1403ce190*)this;
    self->TESQuest_1403ce190::~TESQuest_1403ce190();
}

// sub_1403d0390  name: TESQuest::SetEnabled  // src: FO4_PDB (?SetEnabled@TESQuest@@QEAAX_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 3.3 above the next one)
// Updates bit 0 of flags at +0xDC and notifies via vfunc +0x50(this, 2).
uint64_t TESQuest::SetEnabled_1403d0390(bool enable) {
    SKD_FN(1403d0390);
    uint16_t flags = this->data.flags;
    if (enable) {
        flags |= 1u;
    } else {
        flags &= 0xFFFEu;
    }
    this->data.flags = flags;
    return ((unsigned long long (*)(void*, unsigned int))(*(const TESQuest_vtbl**)this)->AddChange)(this, 2u);
}

// sub_1403d0f00  name: TESQuest::GetQuestLog  // src: FO4_PDB (order: between 1403d0dc0 and 1403d17a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 678, here 785)
// sub_1403d0f00: collects active quest objectives from the UI quest list into a BSSimpleList
// static
void TESQuest::GetQuestLog(void* outList__p, void* filterQuest, bool matchFlag, bool appendTail, bool ignoreFlag) {
    SKD_FN(1403d0f00);
    Node_1403d0f00* outList = (Node_1403d0f00*)outList__p;
    if (!outList)
        return;

    Node_1403d0f00* cur = outList->next;
    while (cur) {
        Node_1403d0f00** pNext = &cur->next;
        cur = *pNext;
        *pNext = nullptr;
        Node_1403d0f00* old = outList->next;
        if (old) {
            BSSimpleList_TESQuestStageItem_RemoveAll((void**)old, nullptr, 0);
            operator_delete_sized((__int64)old);
        }
        outList->next = cur;
    }
    outList->item = nullptr;

    SeenList seen;
    Node_1403d0f00* listIter = (Node_1403d0f00*)((*(char**)&g_pPlayer) + 0x580);
    if (listIter) {
        do {
            Struct_1403d0f00_entry* entry = (Struct_1403d0f00_entry*)listIter->item;
            if (!entry)
                break;
            Struct_1403d0f00_quest* quest = (Struct_1403d0f00_quest*)entry->quest;
            listIter = listIter->next;
            if (!quest)
                continue;

            if (filterQuest) {
                if (quest != filterQuest)
                    continue;
            } else {
                bool qFlag = ((quest->questFlags >> 1) & 1) != 0;
                if (matchFlag != qFlag && !ignoreFlag)
                    continue;

                Node_1403d0f00* scan = (Node_1403d0f00*)&seen;
                bool found = false;
                while (scan) {
                    if (scan->item == quest) {
                        found = true;
                        break;
                    }
                    scan = scan->next;
                }
                if (found)
                    continue;

                if (seen.item) {
                    Node_1403d0f00* n = new Node_1403d0f00(seen.item);
                    n->next = seen.next;
                    seen.next = n;
                }
                seen.item = quest;
            }

            if (entry->hasLogEntry != 0) {
                if (appendTail) {
                    Node_1403d0f00* tail = outList;
                    for (Node_1403d0f00* i = outList->next; i; i = i->next)
                        tail = i;
                    if (tail->item) {
                        tail->next = new Node_1403d0f00(((char*)entry));
                    } else {
                        tail->item = entry;
                    }
                } else {
                    if (outList->item) {
                        Node_1403d0f00* n = new Node_1403d0f00(outList->item);
                        n->next = outList->next;
                        outList->next = n;
                    }
                    outList->item = entry;
                }
            }
        } while (listIter);

        seen.Clear();
    }
}

// sub_1403d1220  name: TESQuest::GetCurrentStage  // src: FO4_PDB (order: between 1403d0dc0 and 1403d17a0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 8, here 8)
unsigned short TESQuest::GetCurrentStage() {
    SKD_FN(1403d1220);
    return this->currentStage;
}

// sub_1403d1b30  name: TESQuest::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403d1b30: serializes form fields, simple lists, scatter tables, and sub-records into BGSSaveFormBuffer
void TESQuest::SaveGame_1403d1b30(BGSSaveGameBuffer* writer /* src: GUESS (medium) */) {
    SKD_FN(1403d1b30);
    this->TESForm::SaveGame((BGSSaveFormBuffer*)writer);

    uint32_t flags = *reinterpret_cast<uint32_t*>((char*)((Struct_1403d1b30_a2*)writer)->changeFlags);
    if (test_bit(flags, 1)) {
        SaveBytes((char*)writer, &this->data.flags, 2);
        flags = *reinterpret_cast<uint32_t*>((char*)((Struct_1403d1b30_a2*)writer)->changeFlags);
    }
    if (test_bit(flags, 2)) {
        SaveBytes((char*)writer, &this->data, 4);
        flags = *reinterpret_cast<uint32_t*>((char*)((Struct_1403d1b30_a2*)writer)->changeFlags);
    }
    if (static_cast<int32_t>(flags) < 0) {
        unsigned count = 0;
        unsigned offset = writer->StartVariableSizedValue();
        ListNode_1403d1b30* node = reinterpret_cast<ListNode_1403d1b30*>((char*)&this->executedStages);
        if (node) {
            do {
                char* item = node->item;
                if (item) {
                    uint16_t w = *reinterpret_cast<uint16_t*>(item);
                    uint8_t b = *(uint8_t*)(item + 2) & 1;
                    SaveBytes((char*)writer, &w, 2);
                    SaveBytes((char*)writer, &b, 1);
                    ++count;
                }
                node = node->next;
            } while (node);
        }
        BGSSaveGameBuffer_WriteVariableSizedInt(writer, count, offset, 0);
        flags = *reinterpret_cast<uint32_t*>((char*)((Struct_1403d1b30_a2*)writer)->changeFlags);
    }
    if (test_bit(flags, 29)) {
        unsigned count = 0;
        unsigned offset = writer->StartVariableSizedValue();
        ListNode_1403d1b30* node = reinterpret_cast<ListNode_1403d1b30*>((char*)&this->objectives);
        if (node) {
            do {
                char* item = node->item;
                if (item) {
                    int32_t stepFlag = *(int8_t*)(item + 0x1F);
                    if (stepFlag) {
                        uint32_t stepId = *(uint16_t*)(item + 0x1C);
                        SaveBytes((char*)writer, &stepId, 4);
                        SaveBytes((char*)writer, &stepFlag, 4);
                        ++count;
                    }
                }
                node = node->next;
            } while (node);
        }
        BGSSaveGameBuffer_WriteVariableSizedInt(writer, count, offset, 0);
        flags = *reinterpret_cast<uint32_t*>((char*)((Struct_1403d1b30_a2*)writer)->changeFlags);
    }
    if (test_bit(flags, 28)) {
        SpinLockGuard guard(reinterpret_cast<unsigned*>((char*)&this->aliasAccessLock));

        bool has248 = this->promoteTask != nullptr;
        SaveBytes((char*)writer, &has248, 1);

        uint32_t count1 = this->refAliasMap.capacity - this->refAliasMap.free;
        SaveBytes((char*)writer, &count1, 4);
        if (count1) {
            BGSSaveGameBuffer* ctx = writer;
            TESQuest_SaveAliasReferenceMap((char*)SCATTER_BODY(&this->refAliasMap), &ctx);
        }

        uint32_t count2 = this->aliasedLocMap.capacity - this->aliasedLocMap.free;
        SaveBytes((char*)writer, &count2, 4);
        if (count2) {
            TableEntry* cur = nullptr;
            TableEntry* end = nullptr;
            TableEntry* end2 = nullptr;
            TableEntry* base = (TableEntry*)this->aliasedLocMap.entries;
            if (base) {
                end = base + this->aliasedLocMap.capacity;
                bool found = false;
                cur = base;
                do {
                    if (cur >= end)
                        break;
                    if (cur->next)
                        found = true;
                    else
                        ++cur;
                } while (!found);
            }
            if (base) {
                end2 = base + this->aliasedLocMap.capacity;
            }
            while (cur != end2) {
                uint64_t val = cur->val;
                uint32_t key = cur->key;
                SaveBytes((char*)writer, &key, 4);
                SaveFormId((char*)writer, val);
                do {
                    ++cur;
                } while (cur < end && !cur->next);
            }
        }

        uint8_t has240 = 0;
        if (this->startEventData) {
            has240 = 1;
            SaveBytes((char*)writer, &has240, 1);
            BGSStoryEvent_SaveGame(this->startEventData, writer);
        } else {
            SaveBytes((char*)writer, &has240, 1);
        }
    }
    if (test_bit(*reinterpret_cast<uint32_t*>((char*)((Struct_1403d1b30_a2*)writer)->changeFlags), 27)) {
        SaveBytes((char*)writer, &this->currentInstanceID, 4);
        char* arr = (char*)&this->instanceData;
        uint32_t cnt = arr ? this->instanceData.size : 0;
        BGSSaveGameBuffer_SaveVariableSizedValue(writer, cnt, nullptr, nullptr);
        if (cnt) {
            size_t off = 0;
            u64 rem = cnt;
            do {
                Opaque_1403d1b30_elem* elem = (Opaque_1403d1b30_elem*)*reinterpret_cast<char**>(*reinterpret_cast<char**>(arr) + off);
                BGSQuestInstanceText_SaveGame((char*)elem, writer);
                off += 8;
                --rem;
            } while (rem);
        }
    }
    if (test_bit(*reinterpret_cast<uint32_t*>((char*)((Struct_1403d1b30_a2*)writer)->changeFlags), 26)) {
        SaveBytes((char*)writer, &this->alreadyRun, 1);
    }
}

// sub_1403d2c90  name: TESQuest::LoadGameStaticData  // src: LE_MAP (?LoadGameStaticData@TESQuest@@SAXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403d2c90: loops N times (N = sub_140637e10 result), fetching two values and calling sub_140293160 on DAT_14209cc30.
// static
long long TESQuest::LoadGameStaticData(BGSLoadGameBuffer* self /* src: GUESS (medium) */) {
    SKD_FN(1403d2c90);
    char extraBuf;  // src: GUESS (low)
    char dataBuf;  // src: GUESS (medium) 4-byte read target
    int keyValue;  // sub_140637ab0 stores a dword  // src: GUESS (medium)
    long long result = self->ReadVarCount();
    if ((unsigned)result) {
        u64 remaining = (unsigned)result;  // src: GUESS (medium) loop counter
        do {
            // read key, then 4-byte data, then hand both to the callee
            self->ReadTag3(&keyValue);
            self->LoadDataEndian(&dataBuf, 4);
            result = ((bool (*)(char*, int*, unsigned*, char*))BSTScatterTable_int_int_InsertOrAssign)(
                TESQuest_ReservedFormMap, &keyValue, (unsigned*)&dataBuf, &extraBuf);
            --remaining;
        } while (remaining);
    }
    return result;
}

// sub_1403d2ec0  name: TESQuest::ClearPartialQuestData  // src: FO4_PDB (?ClearPartialQuestData@TESQuest@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 8.2)
// Resets global subsystem state: conditional teardown of 0x1431e05a8, then zeroes fields at asm-exact widths.
// static
void TESQuest::ClearPartialQuestData() {
    SKD_FN(1403d2ec0);
    if ((*(void**)&TESQuest_pCurrPartialQuest)) {
        ((void (*)(TESQuest*))TESQuest_ClearPartialAliasFill)((TESQuest*)(*(void**)&TESQuest_pCurrPartialQuest));  // retail 0x1403d2ec6: rcx = [0x1431e05a8]
        (*(void**)&TESQuest_pCurrPartialQuest) = 0;
        ClearConditionsCache();
    }
    ((unsigned int (*)(void* a))ConditionCheckParams_Clear)(g_ConditionCheckParams);
    (*(void**)&g_TESQuest_ptr) = 0;
    (*(void**)&g_InitStaticGlobalContainer_vector) = 0;
    (*(unsigned int*)&g_InitStaticGlobalContainer_int) = 0;
    (*(void**)&g_pTESObjectREFR) = 0;
    (*(unsigned int*)&g_InitStaticGlobalContainer_int_2) = 0;
    (*(unsigned char*)&g_InitStaticGlobalContainer_flag) = 0;
    (*(unsigned short*)&g_TESQuest_short) = 0;
    (*(unsigned char*)&g_InitStaticGlobalContainer_flag_2) = 0;
    (*(unsigned char*)&g_TESQuest_flag) = 0;
    if ((*(void**)&g_TESQuest_ResetQuestSystem_data)) {
        BSTArrayHeapAllocator_Deallocate(&(*(void**)&g_TESQuest_ResetQuestSystem_data));
        (*(unsigned int*)&g_TESQuest_ResetQuestSystem_BSTArrayBase) = 0;
    }
    if ((*(void**)&g_TESQuest_ResetQuestSystem_BSTArrayHeapAllocator)) {
        BSTArrayHeapAllocator_Deallocate(&(*(void**)&g_TESQuest_ResetQuestSystem_BSTArrayHeapAllocator));
        (*(unsigned int*)&g_TESQuest_ResetQuestSystem_BSTArrayBase_2) = 0;
    }
    (*(void**)&g_InitStaticGlobalContainer_ptr) = 0;
    ((unsigned int (*)(void* a))ConditionCheckParams_Clear)(g_ConditionCheckParams_2);
    (*(void**)&g_TESQuest_ptr_2) = 0;
    (*(void**)&g_InitStaticGlobalContainer_vector_2) = 0;
    (*(unsigned int*)&g_InitStaticGlobalContainer_int_3) = 0;
    (*(void**)&g_InitStaticGlobalContainer_ptr_2) = 0;
    (*(unsigned int*)&g_InitStaticGlobalContainer_int_4) = 0;
    (*(unsigned char*)&g_InitStaticGlobalContainer_flag_3) = 0;
    (*(unsigned short*)&g_TESQuest_short_2) = 0;
    (*(unsigned char*)&g_InitStaticGlobalContainer_flag_4) = 0;
    (*(unsigned char*)&g_TESQuest_flag_2) = 0;
    if ((*(void**)&g_TESQuest_ResetQuestSystem_data_2)) {
        BSTArrayHeapAllocator_Deallocate(&(*(void**)&g_TESQuest_ResetQuestSystem_data_2));
        (*(unsigned int*)&g_TESQuest_ResetQuestSystem_BSTArrayBase_3) = 0;
    }
    if ((*(void**)&g_TESQuest_ResetQuestSystem_BSTArrayHeapAllocator_2)) {
        BSTArrayHeapAllocator_Deallocate(&(*(void**)&g_TESQuest_ResetQuestSystem_BSTArrayHeapAllocator_2));
        (*(unsigned int*)&g_TESQuest_ResetQuestSystem_BSTArrayBase_4) = 0;
    }
    (*(unsigned int*)&TESQuest_uiCurrPartialAliasIdx) = 0;
    (*(void**)&g_InitStaticGlobalContainer_ptr_3) = 0;
}

// sub_1403d5810  name: TESQuest::IsFormReserved  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESQuest::IsFormReserved: looks a form ID up among the forms that the quests have reserved for aliases; the filling of aliases leaves such forms out)
// static
bool TESQuest::IsFormReserved(unsigned formId /* src: GUESS (medium) */) {
    SKD_FN(1403d5810);
    BGSStoryTeller* storyTeller = BGSStoryTeller_pInstance;  // src: GUESS (high) (singleton read at 0xA0)
    if (!storyTeller->startUpQuestsInitialized)
        return 0;
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low) (TLS slot array)
    Struct_1403d5810_threadState* threadState = (Struct_1403d5810_threadState*)tlsBlock[(*(unsigned*)&g_tls_index)];  // src: GUESS (low) (per-thread state)
    if (threadState->unk5D9)
        return 0;
    if (formId == 0x14)
        return 0;
    unsigned hashValue;  // src: GUESS (medium) (hash of formId)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hashValue, formId);
    char* bucketArray = (*(char**)&g_TESQuest_pNode16_2);  // src: GUESS (medium) (hash bucket array)
    if (!bucketArray)
        return 0;
    unsigned long long bucketIndex = (unsigned long long)((*(unsigned*)&g_TESQuest_int) - 1) & hashValue;  // src: GUESS (medium)
    Struct_1403d5810_node* node = &((Struct_1403d5810_node*)bucketArray)[bucketIndex];  // src: GUESS (medium) (16-byte bucket entries)
    if (!node->next)
        return 0;
    char* end = (*(char**)&g_TESQuest_pNode16);  // src: GUESS (medium) (chain sentinel)
    while (node->formID != formId) {
        node = (Struct_1403d5810_node*)node->next;
        if ((char*)node == end)
            return 0;
    }
    return node->reserveCount != 0;
}

// sub_1403d58d0  name: TESQuest::ReleaseAllReservedForms  // src: FO4_PDB (order: between 1403d5810 and 1403d7b90; position, no other candidate close, 2 direct neighbours paired; FO4 size 159, here 124)
// sub_1403d58d0: walk table at DAT_14209cc50 (16-byte entries), release flagged entries, reset count globals.
// static
void TESQuest::ReleaseAllReservedForms() {
    SKD_FN(1403d58d0);
    Struct_1403d58d0_entry* entry = (Struct_1403d58d0_entry*)(*(void**)&g_TESQuest_pNode16_2);  // src: GUESS (medium) 16-byte table entry cursor
    int count;  // src: GUESS (medium) live entry count
    if (entry) {
        count = (*(int*)&g_TESQuest_int);
        int remaining = count;  // src: GUESS (medium) entries left to visit
        if (count) {
            count = 0;
            do {
                --remaining;
                // entry+8 is a non-zero flag: release the entry, then clear the flag
                if (entry->next) {
                    ((void (*)(void*, void*))BSTScatterTable_NoOpFunctor)(entry, ((Struct_1403d58d0_entry_2*)entry)->reserveCount);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            count = (*(int*)&g_TESQuest_int);
        }
    } else {
        count = 0;
        (*(int*)&g_TESQuest_int) = 0;
    }
    (*(int*)&g_TESQuest_int_2) = count;
    (*(int*)&g_TESQuest_ResetQuestSystem_int) = count;
}

// sub_1403d8790  name: TESQuest::GetGoodLocationsTestCharacter  // src: FO4_PDB (order: between 1403d86b0 and 1403d88c0; position, no other candidate close, 2 direct neighbours paired; FO4 size 280, here 297)
// sub_1403d8790: TLS-tagged lazy init of global refcounted object DAT_1431e0778; returns a1 with a new ref.
// static
void** TESQuest::GetGoodLocationsTestCharacter(void* outRef__p) {
    SKD_FN(1403d8790);
    Struct_1403d8790_outRef* outRef /* src: GUESS (high) */ = (Struct_1403d8790_outRef*)outRef__p;
    TagScope_1403d8790 ts;  // src: GUESS (low) (RAII guard that sets a TLS tag for the call)
    TESObjectREFR* cachedObj = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;  // src: GUESS (medium)
    if (!cachedObj) {
        // Lazy init: create the object once, publish it, then release any previous one.
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_1403d8790_newObj* newObj = (Struct_1403d8790_newObj*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xA0ULL, 0u, false);  // src: GUESS (medium)
        if (newObj) {
            Struct_1407e16e0* unusedArg1;  // src: GUESS (low)
            Struct_1402cdb80* unusedArg2;  // src: GUESS (low)
            Opaque_1403d8790_unusedArg3* unusedArg3;  // src: GUESS (low)
            newObj = (Struct_1403d8790_newObj*)((TESObjectREFR * (*)(void* param_1, void* param_2, void* param_3, void* param_4)) TESObjectREFR_ctor)(newObj, unusedArg1, unusedArg2, unusedArg3);
        }
        TESObjectREFR* curObj = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;  // src: GUESS (low) [retyped curObj -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        if (curObj != (TESObjectREFR*)newObj) {
            TESObjectREFR* oldObj = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;  // src: GUESS (medium)
            if (newObj)
                _InterlockedIncrement((volatile long*)&newObj->refCount);  // refcount at +0x28
            curObj = (TESObjectREFR*)newObj;
            TESQuest_pLocationsTestCharacter = (char*)newObj;
            if (oldObj) {
                if ((((unsigned)_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) - 1) & 0x3FFu) == 0)
                    static_cast<BSHandleRefObject&>(*oldObj).DeleteThis();
                curObj = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;
            }
        }
        ((TESForm*)curObj)->SetTemporary();
        ((TESObjectREFR*)TESQuest_pLocationsTestCharacter)->SetObjectReference((TESBoundObject*)(*(void**)&pXMarker));  // class: GUESS (confidence: medium) (read, not recorded)
        cachedObj = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;
    }
    outRef->refr = cachedObj;
    if (cachedObj)
        _InterlockedIncrement((volatile long*)&cachedObj->_refCount);  // AddRef for the caller
    outRef->refr = cachedObj;
    return (void**)outRef;  // src: GUESS (low)
}

// sub_1403d88c0  name: TESQuest::GetAliasTestCharacterHandle  // src: FO4_PDB (TESQuest::GetAliasTestCharacterHandle, exact hash of the masked bytes, unique on both sides)
// Compares two global dwords; on match calls sub_1403d86b0, then stores the counter through the out-pointer and returns it.
// static
unsigned int* TESQuest::GetAliasTestCharacterHandle(unsigned int* outValue /* src: GUESS (medium) */) {
    SKD_FN(1403d88c0);
    unsigned int counter = (*(unsigned int*)&TESQuest_hAliasTestCharacter);  // src: GUESS (low)
    if (counter == (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull)) {
        TESQuest::GetAliasTestCharacter();
        // Re-read: the callback may have changed the global.
        counter = (*(unsigned int*)&TESQuest_hAliasTestCharacter);
    }
    *outValue = counter;
    return outValue;  // src: GUESS (low)
}

// sub_1403dad50  name: TESQuest::RemoveBranch  // src: FO4_PDB (?RemoveBranch@TESQuest@@QEAAXW4DIALOGUE_TYPE@@PEAVBGSDialogueBranch@@@Z, matched within its source file (tools: small pool), confidence: medium: score 24.0, gap 15.9)
// sub_1403dad50: removes a key from the scatter table at tableOwner + 0x30*(tableIndex+6) and deletes its BSTArray value.
void TESQuest::RemoveBranch(int tableIndex /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (high) */) {
    SKD_FN(1403dad50);
    if (!key)
        return;

    Struct_1403dad50_table* table = (Struct_1403dad50_table*)((Struct_1403dad50_tableOwner_el*)this)[((__int64)tableIndex + 6)].branchMap;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, key);

    EntryNode* entries = (EntryNode*)table->entries;  // src: GUESS (medium)
    if (!entries)
        return;

    EntryNode* cur = &entries[hash & (table->capacity - 1)];  // src: GUESS (medium)
    if (!cur->next)
        return;

    EntryNode* prev = nullptr;  // src: GUESS (medium)
    while (cur->key != key) {
        prev = cur;
        cur = cur->next;
        if (cur == (EntryNode*)table->sentinel)  // sentinel node ends the chain
            return;
    }

    ValArray* val = (ValArray*)cur->val;  // src: GUESS (medium)
    EntryNode* next = cur->next;  // src: GUESS (medium)
    EntryNode* sentinel = (EntryNode*)table->sentinel;  // src: GUESS (medium)
    if (next == sentinel) {
        if (prev)
            prev->next = sentinel;
        cur->next = nullptr;
    } else {
        cur->next = nullptr;
        if (next) {
            *cur = *next;
        } else {
            cur->key = 0;
            cur->val = nullptr;
            cur->next = nullptr;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        next->next = nullptr;
    }

    ++table->freeCount;  // src: GUESS (medium)
    delete val;
}

// sub_1403daf90  name: TESQuest::ClearAliasArray  // src: FO4_PDB (?ClearAliasArray@TESQuest@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 2.1 above the next one)
// Drains the list head at this+0xE8: frees the current node and relinks the next node in its place.
void TESQuest::ClearAliasArray() {
    SKD_FN(1403daf90);
    Struct_1403daf90_self* self /* src: GUESS (high) */ = (Struct_1403daf90_self*)this;
    Struct_1403daf90_head* head = (Struct_1403daf90_head*)&self->executedStages;  // src: GUESS (medium) list head slot at +0xE8
    if (head) {
        while (!sub_1403df9f0(head)) {
            Opaque_1403daf90_node* node = (Opaque_1403daf90_node*)head->stage;  // src: GUESS (medium) current node, freed below
            if (node) {
                ((void* (*)(void* p))TESQuestStage_dtor)(node);
                ((void (*)(void* block, unsigned long long size))operator_delete_sized)(node, 0x18);
            }
            Struct_1403daf90_head* next = (Struct_1403daf90_head*)head->next;  // src: GUESS (medium) following node to relink
            if (next) {
                head->next = next->next;
                head->stage = next->stage;
                next->next = 0;
                ((void (*)(void* p, void*, void*))ClearLinkedList_e0760)(next, 0, 0);
                ((void (*)(void* block, unsigned long long size))operator_delete_sized)(next, 0x10);
            } else {
                head->stage = 0;
            }
        }
    }
}

// sub_1403df830  name: TESQuest::DoGetAliasedRef  // src: FO4_PDB (?DoGetAliasedRef@TESQuest@@AEBA?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 4.8 above the next one)
// sub_1403df830 -- hash-map lookup (16-byte entries {key, value, next}): hash via
// sub_140ce2570(&h, *key); walks the bucket chain in the table at +0x28 (capacity at +0xc,
// sentinel at +0x18); on a hit stores the entry's value in *out and returns true.
bool TESQuest::DoGetAliasedRef(int* key, int* out) {
    SKD_FN(1403df830);
    clib::BSTScatterTable* self = (clib::BSTScatterTable*)this;
    unsigned hash;  // src: GUESS (medium) hash output of sub_140ce2570
    ((void (*)(unsigned* out, unsigned key))BSCRC32_CRC_4Bytes)(&hash, *key);
    bool found = false;  // src: GUESS (medium) return value
    Entry* table = (Entry*)self->entries;  // src: GUESS (medium) bucket table at +0x28
    if (table != 0) {
        Entry* entry = &table[(self->capacity - 1) & hash];  // src: GUESS (medium) bucket head
        if (entry->next != 0) {
            int wantedKey = *key;  // src: GUESS (low) key copy used in chain walk
            while (entry->key != wantedKey) {
                entry = entry->next;
                if (entry == (Entry*)self->sentinel) return found;
            }
            found = true;
            *out = entry->val;
        }
    }
    return found;  // src: GUESS (low)
}
