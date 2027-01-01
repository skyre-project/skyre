// name: ExtraDataList::LoadGame  // src: LE_MAP (?LoadGame@ExtraDataList@@QAEXPAVBGSLoadFormBuffer@@@Z, matched by unique string "Could not find crime %i with crime type %i in th..."; was: ExtraDataLoader::ExtraDataList_LoadGame (src: FNV_DECOMP))
// sub_140175910 -- ExtraDataList::LoadGame(buffer): read the saved extra-data entries from the save buffer into `list`.
// For every saved entry (count from the buffer) the type byte is read; the matching extra is found in the list when
// the entry was already there (and selected by the save mask -- `present[type]`), otherwise created through the
// heap allocator and appended; then the type-specific payload is read (raw fields, form ids resolved + dynamic-cast
// to the expected form type, nested objects, counted arrays/lists). Entries that were present in the list but not
// in the save are removed afterwards. Runs under the list write lock and TLS alloc-tag 0x61.
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/BGSLoadGameBuffer.h"
#include "extra_list_compare_helpers.h"
#include <intrin.h>
#include <string.h>
#include "types/ExtraLeveledCreature.h"
#include "types/NonActorMagicCaster.h"
#include "types/ExtraFactionChanges.h"
#include "types/ExtraDismemberedLimbs.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140175910_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140175910_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140175910_unk00) == 0x80, "Struct_140175910_unk00 layout");
}

namespace {
// Struct_140175910_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140175910_ent {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140175910_ent) == 0x18, "Struct_140175910_ent layout");
}

namespace {
// Struct_140175910_made: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140175910_made {
    Struct_140175910_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    unsigned char actorData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140175910_made) == 0x38, "Struct_140175910_made layout");
}
struct BGSSaveLoadGame;
struct ProcessLists;
struct TESDataHandler;

// Opaque_140175910_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140175910_entry;

// Opaque_140175910_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140175910_items;

namespace {
// Struct_140175910_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140175910_cur {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140175910_cur) == 0x8, "Struct_140175910_cur layout");
}

extern "C" {
void BSReadWriteLock_LockForWrite(void* lock);  // write-lock enter
void BSReadWriteLock_UnlockForWrite(void* lock);  // write-lock leave
void* BGSLoadFormData_GetReference(void* p);  // current reference of the buffer
void* BGSLoadFormData_GetActor(void* p);  // current owner object of the buffer
void BGSLoadGameBuffer_LoadDataEndian(void* buf, void* dst, unsigned n);  // raw read
void BGSLoadGameBuffer_LoadFormID_37ab0(void* buf, unsigned* idOut);  // read (and remap) a form id
void* TESForm_GetFormByNumericID(unsigned id);  // lookup form by id
void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);  // __RTDynamicCast (static CRT)
void* BaseExtraList_GetExtraByType(void* list, unsigned type);  // find extra of a type
void* ExtraDataList_Add(void* list, void* extra);  // add extra to list (returns it)
void ExtraDataList_RemoveExtra(void* list, void* extra, bool flag);  // remove extra from list
void BaseExtraList_RemoveExtraByType(void* list, unsigned type);  // remove extra of a type
void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // plain heap alloc
void SaveGameWarning(const char* fmt, ...);  // logger
void BSPointerHandleManagerInterface_GetSmartPointer(void* handle, long long* refOut);  // handle -> ref (refcounted)
void BGSLoadGameBuffer_LoadFormID_TESForm(void* buf, void* dst);  // read a form pointer
void BGSLoadGameBuffer_LoadFormID_TESPackage(void* buf, void* dst);
void sub_14017a600(void* buf, void* dst);
void ReadTESObjectREFRFromLoadBuffer_7a8e0(void* buf, void* dst);
void BGSLoadGameBuffer_LoadFormID_TESFaction(void* buf, void* dst);
void ExtraDataList_SetWorn(void* list, long long v, ...);
void ExtraCannotWear_ctor(void* list, long long v);
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* ref, void*, int b);  // 14017fcd0
void BGSDestructibleObjectForm_SetSelfDamage(void* ref, int a);
int BGSDestructibleObjectForm_GetSelfDamage(void* ref, float v);  // float arg in xmm1 (retail: movss xmm1,[x+0x10])
void* BGSDestructibleObjectForm_GetModelSwap(void* a, unsigned v);
void TESPackage_CalculateProcedureType(void* a, void* b);
void* TESPackage_CreatePackage(unsigned v);
void BGSSaveLoadGame_AddChangedFormID(void* a, unsigned b, unsigned c);
void* ScriptLocals_ctor(void* o);
void ScriptLocals_LoadGame(void* o, void* buf);
void ScriptLocals_dtor(void* o);
void* ExtraPackage_ctor_819e0(void* m);
void* ExtraRunOncePacks_ctor(void* m);
void* ExtraGhost_ctor_81560(void* m);
void* DoorTeleportData_ctor(void* m);
void sub_140192120(void* o, void* buf);
char TESForm_IsCreated(void* x);
void* ExtraLeveledCreature_ctor(void* m);
void* NonActorMagicCaster_ctor_d8d20(void* m);
void* ExtraPlayerCrimeList_ctor_81b00(void* m);
void* ExtraFriendHits_ctor(void* m);
void* ExtraInfoGeneralTopic_ctor_817b0(void* m);
void* ExtraFactionChanges_ctor_7b1f0(void* m);
void* ExtraDismemberedLimbs_ctor(void* m);
void* ExtraSayTopicInfoOnceADay_ctor_86b80(void* m);
void* ExtraSayToTopicInfo_ctor_86e30(void* m);
void* ExtraGuardedRefData_ctor(void* m);
void* ExtraFollowerSwimBreadcrumbs_ctor(void* m);
void* ExtraAliasInstanceArray_ctor(void* m);
void* ExtraPromotedRef_ctor(void* m);
void* ExtraShouldWear_ctor(void* m, int v);
void* ExtraSoul_ctor(void* m, int v);
void* ExtraGroupConstraint_ctor_8c530(void* m);
void* ExtraScriptedAnimDependence_ctor(void* m);
void BSTArrayHeapAllocator_ctor(void* p);
void BSTArrayBase_ctor(void* p);
void ExtraAttachedArrows3D_LoadGame(void* x, void* buf);
void ExtraTextDisplayData_LoadGame(void* x, void* buf);
void sub_14018b200(void* x, void* buf);
void ExtraRefrPath_LoadGame(void* x, void* buf);
void TESObjectCELL_AddMovingRef(void* a, void* b);
void ExtraGroupConstraint_LoadGame(void* x, void* buf);
void ExtraScriptedAnimDependence_LoadGame(void* x, void* buf);
void RefrInteraction_LoadGame(void* buf);
void ExtraPoison_SetPoison(void* x, void* v);
void* ActorPackageData_CreateActorPackageDataFromType(int v);
void ExtraDialogueItem_LoadGame(void* o, void* buf);
void DialogueItem_LoadGame(void* o, void* buf);
void ActiveEffect_LoadActiveEffectList(void* buf, void* p);
void* DialogueItem_ctor(void* m);
void sub_140186f70(void* x, void* o);
void* ExtraSayToTopicInfo_GetTopic(void* x);
void ExtraGuardedRefData_GuardInfo_LoadGame(void* p, void* buf);
void AITimeStamp_LoadGame(void* p, void* buf);
void BSTArray_DefaultConstructRange_7e420(void* arr, unsigned at, unsigned n);
void* ActorCause_GetActorCauseByID(unsigned v);
void NiPointer_ActorCause_assign(void* dst, void* v);
void* ProcessLists_GetCrimeinGlobalCrimeList_82700(void* mgr, unsigned type, unsigned crime);
float ExtraDataList_GetActivateDelay(void* p, void* q);
char BSTArrayHeapAllocator_Allocate(void* arr, unsigned cap, unsigned elem);
char BSTArrayHeapAllocator_Reallocate(void* arr, unsigned cap, unsigned size, unsigned a, unsigned b, unsigned elem);
void BSTArrayBase_MoveItems(void* sizePtr, void* data, unsigned long long idx, unsigned next, unsigned tail, unsigned elemSize);
void Actor_ClearProcessItems(void* o);
void TESObjectREFR_InitInventoryIfRequired(void* o, int a);
void sub_14069bb40_(void);
char TESActorBaseData_IsLeveledBase(void* p);
void* TESActorBaseData_CreateTemplateActorBase(void* a, void* b);
void TESActorBaseData_AddChangeFlags(void* a, unsigned v);
void* TESNPC_ctor(void* m);
char TESDataHandler_IsFormIDCreated(void* singleton, unsigned id);
void Actor_ClearDismemberedLimbs(void* o);
void Actor_CreateDismemberedLimbs(void* o);
char ExtraDismemberedLimbs_CheckDismemberedLimbsIdentical(void* a, void* b);
void sub_14017fcd0_(void);
extern TESDataHandler* DAT_14219ded8;
extern BGSSaveLoadGame* DAT_143223e18;
extern ProcessLists* DAT_14219e570;
extern int DAT_14219e55c;
extern unsigned DAT_142076db0[];  // per-type save masks
extern unsigned DAT_1421a4280[];
extern unsigned long long DAT_1421a4288[];
// vftables (from RTTI)
extern char vtbl_1417e9c98[];
extern char vtbl_1417e9cf8[];
extern char vtbl_1417e9cb8[];
extern char vtbl_1417e9f98[];
extern char vtbl_1417e9ad8[];
extern char vtbl_1417e9af8[];
extern char vtbl_1417e9b18[];
extern char vtbl_1417e9b38[];
extern char vtbl_1417e9bb8[];
extern char vtbl_1417e9bf8[];
extern char vtbl_1417e9c18[];
extern char vtbl_1417e9c38[];
extern char vtbl_1417e99f8[];
extern char vtbl_1417e9a58[];
extern char vtbl_1417e9d18[];
extern char vtbl_1417ea938[];
extern char vtbl_1417ea958[];
extern char vtbl_1417ea0b8[];
extern char vtbl_1417e9fb8[];
extern char vtbl_1417ea158[];
extern char vtbl_1417ea198[];
extern char vtbl_1417e9c78[];
extern char vtbl_1417ea1b8[];
extern char vtbl_1417ea2d8[];
extern char vtbl_1417ea298[];
extern char vtbl_1417ea2b8[];
extern char vtbl_1417ea318[];
extern char vtbl_1417ea338[];
extern char vtbl_1417ea378[];
extern char vtbl_1417ea3b8[];
extern char vtbl_1417e9a38[];
extern char vtbl_1417ea398[];
extern char vtbl_1417ea478[];
extern char vtbl_1417e9d78[];
extern char vtbl_1417e9e38[];
extern char vtbl_1417e9d38[];
extern char vtbl_1417ea578[];
extern char vtbl_1417e9a18[];
extern char vtbl_1417ea658[];
extern char vtbl_1417ea638[];
extern char vtbl_1417e9fd8[];
extern char vtbl_1417ea6b8[];
extern char vtbl_1417ea6f8[];
extern char vtbl_1417ea718[];
extern char vtbl_1417ea738[];
extern char vtbl_1417ea6d8[];
extern char vtbl_1417e9c58[];
// RTTI type descriptors
extern char DAT_1420db9f8[];  // TESForm
extern char DAT_1420dcb20[];  // TESGlobal
extern char DAT_1420de188[];  // TESKey
extern char DAT_1420dba38[];  // AlchemyItem
extern char DAT_1420de380[];  // TESFaction
extern char DAT_1420dba80[];  // TESBoundObject
extern char DAT_1420de3a8[];  // TESCombatStyle
extern char DAT_1420de2c8[];  // TESAmmo
extern char DAT_1420de310[];  // TESTopicInfo
extern char DAT_1420de2a0[];  // BGSEncounterZone
extern char DAT_1420de338[];  // TESTopic
extern char DAT_1420de358[];  // BGSDialogueBranch
extern char DAT_1420de3f8[];  // BGSScene
extern char DAT_1420de418[];  // TESQuest
extern char DAT_1420dc380[];  // EnchantmentItem
}

struct WLock {
    void* lock;
    __forceinline WLock(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~WLock() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
typedef void (*DelFn)(void*, int);
typedef unsigned (*VFU)(void*);

#define CAST(F, T) RTDynamicCast_a97da((F), 0, TESForm_TypeDescriptor, (T), 0)
#define ADD(e) ((char*)ExtraDataList_Add(list, (e)))
#define FIND(t) ((char*)BaseExtraList_GetExtraByType(list, (t)))
#define RD(dst, n) BGSLoadGameBuffer_LoadDataEndian(buf, (dst), (n))

static __forceinline void DropRefObj(char* o) {
    int old = _InterlockedExchangeAdd((volatile long*)(o + 0x28), -1);
    if (((old - 1u) & 0x3ff) == 0)
        ((NiRefObject*)(o + 0x20))->DeleteThis();
}
static __forceinline void* LoadForm(void* buf) {
    unsigned id = 0;
    BGSLoadGameBuffer_LoadFormID_37ab0(buf, &id);
    return TESForm_GetFormByNumericID(id);
}
// shove `item` onto the front of a simple list whose head node is `head` {item, next}
static __forceinline void ListAddFront(char* head, void* item) {
    if (FLD<long long>(head, 0) != 0) {
        char* n = (char*)MMAlloc(0x10);
        char* nn = 0;
        if (n != 0) {
            FLD<long long>(n, 0) = FLD<long long>(head, 0);
            FLD<long long>(n, 8) = 0;
            nn = n;
        }
        FLD<long long>(nn, 8) = FLD<long long>(head, 8);
        FLD<char*>(head, 8) = nn;
    }
    FLD<void*>(head, 0) = item;
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140175910(char* list, BGSLoadGameBuffer* buf) {
    AutoMemContext outerTag(MC_GAME_EXTRADATA);
    WLock outer(list + 0x18);
    TESObjectREFR* ref = (TESObjectREFR*)BGSLoadFormData_GetReference(&static_cast<BGSLoadFormBuffer*>(buf)->formID);
    Actor* owner = (Actor*)BGSLoadFormData_GetActor(&static_cast<BGSLoadFormBuffer*>(buf)->formID);
    char present[0xb6];
    memset(present, 0, sizeof(present));

    BSReadWriteLock_LockForRead(list + 0x18);
    char* n = FLD<char*>(list, 8);
    if (list + 0x18) BSReadWriteLock_UnlockForRead(list + 0x18);
    for (; n != 0; n = FLD<char*>(n, 8)) {
        unsigned t = (*(VFU*)(*(char**)n + 8))(n);
        if (iExtraChangeFlags[t] != 0 && (FLD<unsigned>(buf, 0x40) & iExtraChangeFlags[t]) != 0)
            present[t] = 1;
    }

    unsigned count = buf->ReadVarCount();
    unsigned iter = 0;
    if (count != 0) {
        do {
            unsigned type = 0;
            RD(&type, 1);
            type &= 0xff;
            char* x;
            switch (type) {
            case 0xc: {
                unsigned id = 0;
                buf->ReadTag3((int*)&id);
                TESForm_GetFormByNumericID(id);
                char obj[104];
                ScriptLocals_ctor(obj);
                ScriptLocals_LoadGame(obj, buf);
                ScriptLocals_dtor(obj);
                break;
            }
            default:
                SaveGameWarning("Unknown extra data type %i found in ExtraDataList::LoadGame", type);
                break;
            case 0x16: ExtraDataList_SetWorn(list, 1, 0); break;
            case 0x17: ExtraDataList_SetWorn(list, 1, 1); break;
            case 0x18: {  // ExtraPackageStartLocation
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x28);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417e9c98;
                        FLD<long long>(m, 0x18) = 0;
                        FLD<unsigned>(m, 0x20) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                BGSLoadGameBuffer_LoadFormID_TESForm(buf, x + 0x10);
                RD(x + 0x18, 0xc);
                RD(x + 0x24, 4);
                break;
            }
            case 0x19: {
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x28);
                    char* e = 0;
                    if (m != 0) e = (char*)ExtraPackage_ctor_819e0(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                char* p = x + 0x10;
                BGSLoadGameBuffer_LoadFormID_TESPackage(buf, p);
                buf->LoadFormID_14017a940((unsigned*)(x + 0x18));
                unsigned w = 0;
                RD(&w, 4);
                FLD<unsigned short>(x, 0x1c) = w;
                unsigned b = 0;
                RD(&b, 1);
                FLD<unsigned char>(x, 0x20) ^= (FLD<unsigned char>(x, 0x20) ^ (unsigned char)b) & 1;
                RD(&b, 1);
                FLD<unsigned char>(x, 0x20) ^= ((unsigned char)b * 2 ^ FLD<unsigned char>(x, 0x20)) & 2;
                RD(&b, 1);
                FLD<unsigned char>(x, 0x20) ^= ((unsigned char)b << 2 ^ FLD<unsigned char>(x, 0x20)) & 4;
                if (FLD<long long>(p, 0) == 0) {
                    BaseExtraList_RemoveExtraByType(list, 0x19);
                } else if (FLD<int>(FLD<char*>(p, 0), 0xd8) == -1) {
                    long long link = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(x + 0x18, &link);
                    TESPackage_CalculateProcedureType(FLD<void*>(p, 0), (void*)link);
                    if (link != 0) DropRefObj((char*)link);
                }
                break;
            }
            case 0x1a: {  // ExtraTresPassPackage
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417e9cf8;
                        FLD<long long>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                unsigned id = 0;
                buf->ReadTag3((int*)&id);
                if (id != 0) {
                    char* o = (char*)TESPackage_CreatePackage(0x17);
                    FLD<char*>(x, 0x10) = o;
                    BGSSaveLoadGame_AddChangedFormID(pSaveLoadGame, id, FLD<unsigned>(o, 0x14));
                    char* p = FLD<char*>(x, 0x10);
                    (*(void (**)(void*, void*))(*(char**)p + 0x78))(p, buf);
                }
                break;
            }
            case 0x1b: {
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    void* e = 0;
                    if (m != 0) e = ExtraRunOncePacks_ctor(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                unsigned c = buf->ReadVarCount();
                if (c != 0) {
                    unsigned long long left = c;
                    do {
                        char* e = (char*)MMAlloc(0x10);
                        BGSLoadGameBuffer_LoadFormID_TESPackage(buf, e);
                        RD(e + 8, 1);
                        char* head = FLD<char*>(x, 0x10);
                        if (e != 0) ListAddFront(head, e);
                        left--;
                    } while (left != 0);
                }
                break;
            }
            case 0x1c:
            case 0x38:
            case 0x85:
            case 0x45:
            case 0x9d:
            case 0xa4: {
                // ref-handle payloads: ExtraReferenceHandle / ItemDropper / AshPileRef / HeadingTarget / ForcedTarget / ForcedLandingMarker
                char* vt;
                int init0;
                bool hasDefault;
                switch (type) {
                case 0x1c:
                    vt = vtbl_1417e9cb8;
                    init0 = 0;
                    hasDefault = false;
                    break;
                case 0x38:
                    vt = vtbl_1417ea0b8;
                    init0 = 0;
                    hasDefault = false;
                    break;
                case 0x85:
                    vt = vtbl_1417e9e38;
                    init0 = 0;
                    hasDefault = false;
                    break;
                case 0x45:
                    vt = vtbl_1417ea158;
                    init0 = BSUntypedPointerHandle_16_10_hNull;
                    hasDefault = true;
                    break;
                case 0x9d:
                    vt = vtbl_1417ea6b8;
                    init0 = BSUntypedPointerHandle_16_10_hNull;
                    hasDefault = true;
                    break;
                default:
                    vt = vtbl_1417ea6d8;
                    init0 = BSUntypedPointerHandle_16_10_hNull;
                    hasDefault = true;
                    break;
                }
                (void)hasDefault;
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vt;
                        FLD<int>(m, 0x10) = init0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                buf->LoadFormID_14017a940((unsigned*)(x + 0x10));
                break;
            }
            case 0x1d:
                break;
            case 0x1e:
            case 0x23:
            case 0x25:
            case 0x27:
            case 0x28:
            case 0x2f:
            case 0x59: {
                // dword payloads: LevCreaModifier(init 4) / Rank / Health / TimeLeft / Charge / Scale / Radius
                char* vt;
                int init0 = 0;
                switch (type) {
                case 0x1e:
                    vt = vtbl_1417e9f98;
                    init0 = 4;
                    break;
                case 0x23: vt = vtbl_1417e9b18; break;
                case 0x25: vt = vtbl_1417e9bb8; break;
                case 0x27: vt = vtbl_1417e9bf8; break;
                case 0x28: vt = vtbl_1417e9c18; break;
                case 0x2f: vt = vtbl_1417e9c38; break;
                default: vt = vtbl_1417ea338; break;
                }
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vt;
                        FLD<int>(m, 0x10) = init0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                RD(x + 0x10, 4);
                break;
            }
            case 0x1f:
            case 0x4d:
            case 0x54:
            case 0x49:
            case 0x9c:
            case 0x96: {
                // byte payloads
                if (type == 0x96) {
                    unsigned char ver = ((VFU)(*(const BGSLoadGameBuffer_vtbl**)buf)->GetVersion)(buf);
                    if (ver <= 0x3c) break;
                }
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        if (type == 0x1f) {
                            e = (char*)ExtraGhost_ctor_81560(m);
                        } else if (type == 0x9c) {
                            e = (char*)ExtraSoul_ctor(m, 0);
                        } else if (type == 0x96) {
                            e = (char*)ExtraShouldWear_ctor(m, 0);
                        } else {
                            FLD<long long>(m, 8) = 0;
                            FLD<char*>(m, 0) = type == 0x4d ? vtbl_1417ea1b8 : type == 0x54 ? vtbl_1417ea298
                                                                                            : vtbl_1417e9c78;
                            FLD<char>(m, 0x10) = type == 0x49 ? (char)0xff : (char)0;
                            e = m;
                        }
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                RD(x + 0x10, 1);
                break;
            }
            case 0x21: {  // ExtraOwnership
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417e9ad8;
                        FLD<long long>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                BGSLoadGameBuffer_LoadFormID_TESForm(buf, x + 0x10);
                if (FLD<long long>(x, 0x10) != 0 && TESForm_IsCreated(FLD<void*>(x, 0x10)) != 0)
                    BaseExtraList_RemoveExtraByType(list, 0x21);
                break;
            }
            case 0x22:
            case 0x70:
            case 0x6a:
            case 0x65:
            case 0x92:
            case 0x95:
            case 0x9b: {
                // form-pointer payloads resolved by id + RTTI cast
                char* vt;
                char* td;
                unsigned size = 0x18;
                bool hasDwordField = false;
                int dw3v = 0;
                bool removeIfNull = false;
                bool removeExtra = false;
                int tail = 0;
                switch (type) {
                case 0x22:
                    vt = vtbl_1417e9af8;
                    td = TESGlobal_TypeDescriptor;
                    break;
                case 0x70:
                    vt = vtbl_1417e9d78;
                    td = BGSEncounterZone_TypeDescriptor;
                    break;
                case 0x6a:
                    vt = vtbl_1417ea398;
                    td = TESAmmo_TypeDescriptor;
                    size = 0x20;
                    hasDwordField = true;
                    dw3v = 0;
                    tail = 4;
                    break;
                case 0x65:
                    vt = vtbl_1417ea3b8;
                    td = TESCombatStyle_TypeDescriptor;
                    removeExtra = true;
                    break;
                case 0x92:
                    vt = vtbl_1417ea578;
                    td = BGSScene_TypeDescriptor;
                    removeIfNull = true;
                    break;
                case 0x95:
                    vt = vtbl_1417e9a18;
                    td = TESQuest_TypeDescriptor;
                    size = 0x20;
                    hasDwordField = true;
                    dw3v = -1;
                    tail = 4;
                    break;
                default:
                    vt = vtbl_1417e9fd8;
                    td = EnchantmentItem_TypeDescriptor;
                    size = 0x20;
                    tail = 2;
                    break;
                }
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(size);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vt;
                        FLD<long long>(m, 0x10) = 0;
                        if (hasDwordField) FLD<int>(m, 0x18) = dw3v;
                        if (type == 0x9b) {
                            FLD<short>(m, 0x18) = 0;
                            FLD<char>(m, 0x1a) = 0;
                        }
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                void* f = LoadForm(buf);
                void* r = CAST(f, td);
                FLD<void*>(x, 0x10) = r;
                if (removeExtra && r == 0) BaseExtraList_RemoveExtraByType(list, type);
                if (removeIfNull && r == 0) ExtraDataList_RemoveExtra(list, x, true);
                if (tail == 4) RD(x + 0x18, 4);
                if (tail == 2) RD(x + 0x18, 2);
                break;
            }
            case 0x24:
            case 0x2e: {  // ExtraCount / ExtraLeveledItem (word)
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = type == 0x24 ? vtbl_1417e9b38 : vtbl_1417e9d18;
                        FLD<short>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                if (type == 0x24) {
                    RD(x + 0x10, 2);
                } else {
                    unsigned w = 0;
                    RD(&w, 4);
                    FLD<unsigned short>(x, 0x10) = w;
                    char b[4];
                    RD(b, 1);
                }
                break;
            }
            case 0x2a: {  // ExtraLock
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417e99f8;
                        char* l = (char*)MMAlloc(0x20);
                        char* lk = 0;
                        if (l != 0) {
                            FLD<char>(l, 0) = 0;
                            FLD<long long>(l, 8) = 0;
                            FLD<char>(l, 0x10) = 0;
                            FLD<long long>(l, 0x14) = 0;
                            lk = l;
                        }
                        FLD<char*>(m, 0x10) = lk;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                RD(FLD<char*>(x, 0x10), 1);
                RD(FLD<char*>(x, 0x10) + 0x10, 1);
                char* lk = FLD<char*>(x, 0x10);
                void* f = LoadForm(buf);
                FLD<void*>(lk, 8) = CAST(f, TESKey_TypeDescriptor);
                RD(FLD<char*>(x, 0x10) + 0x14, 4);
                RD(FLD<char*>(x, 0x10) + 0x18, 4);
                break;
            }
            case 0x2b: {  // ExtraTeleport
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417e9a58;
                        FLD<long long>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                char* o = FLD<char*>(x, 0x10);
                if (o == 0) {
                    void* m = MemoryManager_Allocate_0b9f0(0x20);
                    o = 0;
                    if (m != 0) o = (char*)DoorTeleportData_ctor(m);
                    FLD<char*>(x, 0x10) = o;
                }
                sub_140192120(o, buf);
                break;
            }
            case 0x2c: {
                unsigned char b = 0;
                RD(&b, 1);
                char* y;
                if (present[type] && (y = FIND(type)) != 0 && FLD<long long>(y, 0x10) != 0)
                    FLD<unsigned char>(FLD<char*>(y, 0x10), 0x10) = b;
                break;
            }
            case 0x2d: {  // linked ref pair (two form refs + flags) re-applied to the owner
                if (!present[type]) {
                    ExtraLeveledCreature* m = (ExtraLeveledCreature*)MemoryManager_Allocate_0b9f0(0x20);
                    void* e = 0;
                    if (m != 0) e = m->Construct();
                    x = ADD(e);
                } else
                    x = FIND(type);
                char* pa = x + 0x10;
                long long oldA = FLD<long long>(pa, 0);
                char* pb = x + 0x18;
                long long oldB = FLD<long long>(pb, 0);
                sub_14017a600(buf, pa);
                sub_14017a600(buf, pb);
                unsigned flags = 0;
                RD(&flags, 4);
                Actor* ow = owner;
                if ((((ow != 0 && owner->Get3D2() != nullptr) && oldB != 0) &&
                     FLD<long long>(pb, 0) != oldB) ||
                    ((FLD<unsigned>(pSaveLoadGame, 0x340) >> 1 & 1) == 0))
                    TESObjectREFR_TrySet3D(owner, 0, 0);
                Struct_140175910_made* made = 0;
                char selfAlloc = 0;
                bool cleared = false;
                if (oldB != FLD<long long>(pb, 0) && (FLD<unsigned>(buf, 0x40) & 0x8000020) == 0) {
                    cleared = true;
                    BaseExtraList_RemoveExtraByType(&ow->extraList, 0x15);
                    ow->ClearProcessItems();
                }
                long long prevMark = 0;
                bool direct = false;
                if (ow == 0) {
                    direct = true;
                } else {
                    prevMark = FLD<long long>(ow, 0x1f8);
                    if (FLD<long long>(pa, 0) == 0 || FLD<long long>(pb, 0) == 0 ||
                        TESActorBaseData_IsLeveledBase(FLD<char*>(pa, 0) + 0x30) == 0) {
                        direct = true;
                    } else {
                        made = (Struct_140175910_made*)TESActorBaseData_CreateTemplateActorBase(FLD<void*>(pa, 0), FLD<void*>(pb, 0));
                        Struct_140175910_cur* cur = (Struct_140175910_cur*)FLD<char*>(ow, 0x40);
                        if (TESDataHandler_IsFormIDCreated(g_pTESDataHandler, FLD<unsigned>(cur, 0x14)) != 0)
                            ((PolymorphicObject*)cur)->DeletingDtor(1);
                        owner->SetObjectReference((TESBoundObject*)made);
                    }
                }
                if (direct) {
                    if (oldA == 0 || oldB == 0) {
                        BaseExtraList_RemoveExtraByType(list, 0x2d);
                    } else {
                        FLD<long long>(pa, 0) = oldA;
                        FLD<long long>(pb, 0) = oldB;
                    }
                }
                if (cleared) ow->InitInventoryIfRequired(0);
                selfAlloc = 0;
                if (made == 0) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x268);
                    made = 0;
                    if (m != 0) made = (Struct_140175910_made*)TESNPC_ctor(m);
                    selfAlloc = 1;
                }
                long long savedLo = FLD<long long>(buf, 0x40);
                unsigned savedHi = FLD<unsigned>(buf, 0x44);
                unsigned short savedBits = FLD<unsigned short>(buf, 0x48);
                FLD<unsigned>(buf, 0x40) = flags;
                FLD<unsigned>(buf, 0x44) = 0;
                FLD<unsigned short>(buf, 0x48) = savedBits & 0xfff7;
                (*(void (**)(void*, void*))(made->vtbl)->unk78)(made, buf);
                TESActorBaseData_AddChangeFlags(&made->actorData, flags);
                FLD<int>(buf, 0x40) = savedLo;
                FLD<unsigned>(buf, 0x44) = savedHi;
                if (((unsigned char)savedBits >> 3 & 1) == 0)
                    FLD<unsigned short>(buf, 0x48) &= 0xfff7;
                else
                    FLD<unsigned short>(buf, 0x48) |= 8;
                if (selfAlloc != 0)
                    ((PolymorphicObject*)made)->DeletingDtor(1);
                if (ow != 0 && owner->Get3D2() != nullptr &&
                    prevMark != 0 && prevMark != FLD<long long>(ow, 0x1f8))
                    TESObjectREFR_TrySet3D(owner, 0, 0);
                break;
            }
            case 0x31: {
                if (!present[type]) {
                    NonActorMagicCaster* m = (NonActorMagicCaster*)MemoryManager_Allocate_0b9f0(0x68);
                    char* e = 0;
                    if (m != 0) e = (char*)NonActorMagicCaster_ctor_d8d20(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                char* sub = x + 0x10;
                (*(void (**)(void*, void*))(FLD<char*>(x, 0x10) + 200))(sub, buf);
                break;
            }
            case 0x32: {  // NonActorMagicTarget
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x40);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<long long>(m, 0x18) = 0;
                        FLD<char>(m, 0x20) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea938;
                        FLD<char*>(m, 0x10) = vtbl_1417ea958;
                        FLD<long long>(m, 0x28) = 0;
                        FLD<long long>(m, 0x30) = 0;
                        FLD<long long>(m, 0x38) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                ReadTESObjectREFRFromLoadBuffer_7a8e0(buf, x + 0x28);
                ActiveEffect_LoadActiveEffectList(buf, x + 0x30);
                break;
            }
            case 0x34: {
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    void* e = 0;
                    if (m != 0) e = ExtraPlayerCrimeList_ctor_81b00(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                unsigned c = buf->ReadVarCount();
                if (c != 0) {
                    unsigned long long left = c;
                    do {
                        unsigned crime = 0, ctype = 0xffffffff;
                        RD(&crime, 4);
                        RD(&ctype, 4);
                        void* rec = ProcessLists_GetCrimeinGlobalCrimeList_82700(ProcessLists_pInstance, ctype, crime);
                        if (rec == 0) {
                            unsigned fid = 0;
                            const char* name;
                            if (ref == 0) {
                                name = "UNKNOWN";
                            } else {
                                fid = FLD<unsigned>(ref, 0x14);
                                name = ref->GetFormEditorID();
                            }
                            SaveGameWarning("Could not find crime %i with crime type %i in the global crime list for ref %s (%08X)",
                                            crime, ctype, name, fid);
                        } else {
                            char* head = FLD<char*>(x, 0x10);
                            if (FLD<long long>(head, 0) != 0) {
                                char* nn = (char*)MMAlloc(0x10);
                                if (nn != 0) {
                                    FLD<long long>(nn, 0) = FLD<long long>(head, 0);
                                    FLD<long long>(nn, 8) = 0;
                                    FLD<long long>(nn, 8) = FLD<long long>(head, 8);
                                    FLD<char*>(head, 8) = nn;
                                    FLD<void*>(head, 0) = rec;
                                    goto crimeDone;
                                }
                                FLD<long long>(head, 8) = 0;
                            }
                            FLD<void*>(head, 0) = rec;
                        }
                    crimeDone:
                        left--;
                    } while (left != 0);
                }
                if (FLD<long long>(FLD<char*>(x, 0x10), 0) == 0)
                    BaseExtraList_RemoveExtraByType(list, 0x34);
                break;
            }
            case 0x3d:
                ExtraCannotWear_ctor(list, 1);
                break;
            case 0x3e: {  // ExtraPoison
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x20);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417e9fb8;
                        FLD<long long>(m, 0x10) = 0;
                        FLD<int>(m, 0x18) = 1;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                void* f = LoadForm(buf);
                ExtraPoison_SetPoison(x, CAST(f, AlchemyItem_TypeDescriptor));
                unsigned char ver = ((VFU)(*(const BGSLoadGameBuffer_vtbl**)buf)->GetVersion)(buf);
                if (ver >= 3)
                    RD(x + 0x18, 4);
                break;
            }
            case 0x44: {  // float array (BSTArray<float>)
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x28);
                    void* e = 0;
                    if (m != 0) e = ExtraFriendHits_ctor(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                unsigned c = buf->ReadVarCount();
                unsigned size = FLD<unsigned>(x, 0x20);
                bool setSize = true;
                if (c != 0 && c != size) {
                    if (c <= FLD<unsigned>(x, 0x18)) {
                        if (size <= c) {
                            float* p = (float*)(FLD<char*>(x, 0x10) + (unsigned long long)size * 4);
                            for (unsigned long long k = c - size; k != 0; --k) *(unsigned*)p++ = 0xff7fffff;
                        }
                    } else {
                        char ok;
                        if (FLD<unsigned>(x, 0x18) == 0)
                            ok = BSTArrayHeapAllocator_Allocate(x + 0x10, c, 4);
                        else
                            ok = BSTArrayHeapAllocator_Reallocate(x + 0x10, c, size, 0, 0, 4);
                        if (ok != 0) {
                            unsigned d = c - FLD<unsigned>(x, 0x20);
                            if (d != 0) {
                                unsigned* p = (unsigned*)(FLD<char*>(x, 0x10) + (unsigned long long)FLD<unsigned>(x, 0x20) * 4);
                                for (unsigned long long k = d; k != 0; --k) *p++ = 0xff7fffff;
                            }
                        } else {
                            setSize = false;
                        }
                    }
                }
                if (setSize) FLD<unsigned>(x, 0x20) = c;
                long long off = 0;
                if (c != 0) {
                    unsigned long long left = c;
                    do {
                        AITimeStamp_LoadGame(FLD<char*>(x, 0x10) + off, buf);
                        off += 4;
                        left--;
                    } while (left != 0);
                }
                if (FLD<int>(x, 0x20) == 0)
                    BaseExtraList_RemoveExtraByType(list, 0x44);
                break;
            }
            case 0x48: {  // ExtraStartingWorldOrCell
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea198;
                        FLD<long long>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                BGSLoadGameBuffer_LoadFormID_TESForm(buf, x + 0x10);
                break;
            }
            case 0x4c: {
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    void* e = 0;
                    if (m != 0) e = ExtraInfoGeneralTopic_ctor_817b0(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                ExtraDialogueItem_LoadGame(FLD<void*>(x, 0x10), buf);
                break;
            }
            case 0x4f: {  // ExtraTerminalState
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea2d8;
                        FLD<short>(m, 0x10) = 0xff00;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                RD(x + 0x10, 1);
                RD(x + 0x11, 1);
                break;
            }
            case 0x53: {
                char* y;
                if (!present[type] || (y = FIND(type)) == 0) {
                    char tmp[8];
                    RD(tmp, 4);
                } else {
                    float* thr = (float*)(y + 0x20);
                    RD(thr, 4);
                    char* node = y + 0x10;
                    while (node != 0 && (FLD<long long>(node, 8) != 0 || FLD<long long>(node, 0) != 0)) {
                        char* h = FLD<char*>(node, 0);
                        long long link = 0;
                        BSPointerHandleManagerInterface_GetSmartPointer(h, &link);
                        char* l = (char*)link;
                        if (l != 0) {
                            float v = ExtraDataList_GetActivateDelay(l + 0x70, ref);
                            if (*thr <= v && v != *thr) {
                                FLD<float>(h, 4) = ExtraDataList_GetActivateDelay(l + 0x70, ref);
                            }
                        }
                        node = FLD<char*>(node, 8);
                        if (l != 0) DropRefObj(l);
                    }
                }
                break;
            }
            case 0x55: {  // ExtraObjectHealth
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea2b8;
                        FLD<int>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                RD(x + 0x10, 4);
                int i = BGSDestructibleObjectForm_GetSelfDamage(ref, FLD<float>(x, 0x10));
                if (i != 0) BGSDestructibleObjectForm_SetSelfDamage(ref, i);
                break;
            }
            case 0x58: {  // ExtraModelSwap
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x20);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea318;
                        FLD<long long>(m, 0x10) = 0;
                        FLD<long long>(m, 0x18) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                BGSLoadGameBuffer_LoadFormID_TESForm(buf, x + 0x18);
                unsigned sw = 0xffffffff;
                RD(&sw, 4);
                if (FLD<long long>(x, 0x18) != 0) {
                    FLD<void*>(x, 0x10) = BGSDestructibleObjectForm_GetModelSwap(FLD<void*>(x, 0x18), sw);
                    if (FLD<long long>(x, 0x18) != 0 && FLD<long long>(x, 0x10) != 0) {
                        if (ref != 0) {
                            TESObjectREFR_TrySet3D(ref, 0, 1);
                            BaseExtraList_RemoveExtraByType(list, 0x3c);
                        }
                        break;
                    }
                }
                BaseExtraList_RemoveExtraByType(list, 0x58);
                break;
            }
            case 0x5b: {  // faction-rank array
                if (!present[type]) {
                    ExtraFactionChanges* m = (ExtraFactionChanges*)MemoryManager_Allocate_0b9f0(0x38);
                    void* e = 0;
                    if (m != 0) e = m->Construct_14017b1f0();
                    x = ADD(e);
                } else
                    x = FIND(type);
                unsigned c = buf->ReadVarCount();
                unsigned size = FLD<unsigned>(x, 0x20);
                bool setSize = true;
                if (c != 0 && c != size) {
                    if (c <= FLD<unsigned>(x, 0x18)) {
                        if (size <= c) {
                            unsigned long long* p = (unsigned long long*)(FLD<char*>(x, 0x10) + (unsigned long long)size * 0x10);
                            for (unsigned long long k = c - size; k != 0; --k, p += 2) {
                                p[0] = 0;
                                *(char*)(p + 1) = 0;
                            }
                        }
                    } else {
                        char ok;
                        if (FLD<unsigned>(x, 0x18) == 0)
                            ok = BSTArrayHeapAllocator_Allocate(x + 0x10, c, 0x10);
                        else
                            ok = BSTArrayHeapAllocator_Reallocate(x + 0x10, c, size, 0, 0, 0x10);
                        if (ok != 0)
                            BSTArray_DefaultConstructRange_7e420(x + 0x10, FLD<int>(x, 0x20), c - FLD<int>(x, 0x20));
                        else
                            setSize = false;
                    }
                }
                if (setSize) FLD<unsigned>(x, 0x20) = c;
                long long off = 0;
                if (c != 0) {
                    unsigned long long left = c;
                    do {
                        char* e = FLD<char*>(x, 0x10) + off;
                        BGSLoadGameBuffer_LoadFormID_TESFaction(buf, e);
                        RD(e + 8, 1);
                        off += 0x10;
                        left--;
                    } while (left != 0);
                }
                void* f = LoadForm(buf);
                FLD<void*>(x, 0x28) = CAST(f, TESFaction_TypeDescriptor);
                unsigned char ver = ((VFU)(*(const BGSLoadGameBuffer_vtbl**)buf)->GetVersion)(buf);
                if (ver > 3) {
                    char b = 0;
                    RD(&b, 1);
                    if (b != 0) FLD<char>(x, 0x30) = 1;
                }
                // drop entries whose form could not be resolved
                unsigned sz = FLD<unsigned>(x, 0x20);
                long long* p = 0;
                if (sz != 0) p = (long long*)FLD<char*>(x, 0x10);
                for (;;) {
                    long long* end;
                    if (sz == 0) {
                        end = 0;
                        sz = 0;
                    } else
                        end = (long long*)(FLD<char*>(x, 0x10) + (unsigned long long)sz * 0x10);
                    if (p == end) break;
                    if (*p == 0) {
                        char* data = FLD<char*>(x, 0x10);
                        unsigned long long idx = (unsigned long long)((char*)p - data) >> 4;
                        if (sz == 1) {
                            if (data != 0) {
                                FLD<unsigned>(x, 0x20) = 0;
                                sz = 0;
                            }
                        } else {
                            BSTArrayBase_MoveItems(x + 0x20, data, idx & 0xffffffff, (unsigned)idx + 1, (FLD<int>(x, 0x20) - (int)idx) - 1, 0x10);
                            FLD<int>(x, 0x20) = FLD<int>(x, 0x20) - 1;
                            sz = FLD<unsigned>(x, 0x20);
                        }
                        p = 0;
                        if (sz != 0)
                            p = (long long*)((idx & 0xffffffff) * 0x10 + FLD<char*>(x, 0x10));
                    } else {
                        p = p + 2;
                        sz = FLD<unsigned>(x, 0x20);
                    }
                }
                break;
            }
            case 0x5c: {
                ExtraDismemberedLimbs* old = 0;
                char* y = 0;
                if (!present[type] || (y = FIND(type)) == 0) {
                    old = 0;
                    if (((FLD<unsigned>(buf, 0x44) >> 0x11) & 1) != 0 &&
                        owner->Get3D2() != nullptr)
                        owner->ClearDismemberedLimbs();
                } else {
                    old = (ExtraDismemberedLimbs*)y;
                    ExtraDataList_RemoveExtra(list, y, false);
                }
                ExtraDismemberedLimbs* m = (ExtraDismemberedLimbs*)MemoryManager_Allocate_0b9f0(0x40);
                char* o = 0;
                if (m != 0) o = (char*)m->Construct();
                RD(o + 0x10, 2);
                RD(o + 0x14, 4);
                RD(o + 0x38, 4);
                RD(o + 0x12, 1);
                BGSLoadGameBuffer_LoadFormID_TESForm(buf, o + 0x18);
                unsigned c = buf->ReadVarCount();
                char* arr = o + 0x20;
                unsigned long long left = c;
                bool ok = true;
                if (c != 0 && c != FLD<unsigned>(o, 0x30) && c > FLD<unsigned>(o, 0x28)) {
                    char r;
                    if (FLD<unsigned>(o, 0x28) == 0)
                        r = BSTArrayHeapAllocator_Allocate(arr, c, 8);
                    else
                        r = BSTArrayHeapAllocator_Reallocate(arr, c, FLD<unsigned>(o, 0x30), 0, 0, 8);
                    ok = r != 0;
                }
                if (ok) FLD<unsigned>(o, 0x30) = c;
                if (c != 0) {
                    long long off = 0;
                    do {
                        char* data = FLD<char*>(arr, 0);
                        Struct_140175910_ent* ent = (Struct_140175910_ent*)MMAlloc(0x20);
                        char* e = 0;
                        if (ent != 0) {
                            BSTArrayHeapAllocator_ctor(ent);
                            BSTArrayBase_ctor(&ent->count);
                            FLD<unsigned>(ent, 0x18) = 0;
                            e = (char*)ent;
                        }
                        FLD<char*>(data, off) = e;
                        RD(e + 0x18, 1);
                        RD(FLD<char*>(data, off) + 0x19, 1);
                        RD(FLD<char*>(data, off) + 0x1a, 1);
                        RD(FLD<char*>(data, off) + 0x1b, 1);
                        unsigned ic = buf->ReadVarCount();
                        Opaque_140175910_entry* entry = (Opaque_140175910_entry*)FLD<char*>(data, off);
                        u64 ileft = ic;
                        bool iok = true;
                        if (ic != 0 && ic != FLD<unsigned>(entry, 0x10) && ic > FLD<unsigned>(entry, 8)) {
                            char r;
                            if (FLD<unsigned>(entry, 8) == 0)
                                r = BSTArrayHeapAllocator_Allocate(entry, ic, 8);
                            else
                                r = BSTArrayHeapAllocator_Reallocate(entry, ic, FLD<unsigned>(entry, 0x10), 0, 0, 8);
                            iok = r != 0;
                        }
                        if (iok) FLD<unsigned>(entry, 0x10) = ic;
                        if (ic != 0) {
                            s64 ioff = 0;
                            do {
                                Opaque_140175910_items* items = (Opaque_140175910_items*)FLD<char*>(FLD<char*>(data, off), 0);
                                void* f = LoadForm(buf);
                                FLD<void*>(items, ioff) = CAST(f, TESBoundObject_TypeDescriptor);
                                ioff += 8;
                                ileft--;
                            } while (ileft != 0);
                        }
                        off += 8;
                        left--;
                    } while (left != 0);
                }
                bool changed = false;
                if (old != 0) {
                    char r = ExtraDismemberedLimbs_CheckDismemberedLimbsIdentical(old, o);
                    if (r == 0) owner->ClearDismemberedLimbs();
                    changed = r != 0;
                    ((PolymorphicObject*)old)->DeletingDtor(1);
                }
                ExtraDataList_Add(list, o);
                if (!changed) Actor_CreateDismemberedLimbs(owner);
                break;
            }
            case 0x5d: {  // ExtraActorCause
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea378;
                        FLD<long long>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                unsigned v = 0xffffffff;
                RD(&v, 4);
                void* o = ActorCause_GetActorCauseByID(v);
                NiPointer_ActorCause_assign(x + 0x10, o);
                if (FLD<long long>(x, 0x10) == 0)
                    BaseExtraList_RemoveExtraByType(list, 0x5d);
                break;
            }
            case 0x68: {  // ExtraOpenCloseActivateRef
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417e9a38;
                        FLD<int>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                buf->LoadFormID_14017a940((unsigned*)(x + 0x10));
                unsigned h = FLD<unsigned>(x, 0x10);
                unsigned idx = h & 0xfffff;
                if ((BSPointerHandleManager_5_HandleEntries[(unsigned long long)idx * 4] >> 0x1a & 1) == 0 ||
                    (BSPointerHandleManager_5_HandleEntries[(unsigned long long)idx * 4] & 0x3f00000) != (h & 0x3f00000) ||
                    (*(unsigned*)(g_pBSHandleRefObject[(unsigned long long)idx * 2] + 8) >> 0xb) != idx)
                    BaseExtraList_RemoveExtraByType(list, 0x68);
                break;
            }
            case 0x6c: {  // ExtraPackageData
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea478;
                        FLD<long long>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                char b = -1;
                RD(&b, 1);
                if (b != -1) {
                    char* o = (char*)ActorPackageData_CreateActorPackageDataFromType(b);
                    FLD<char*>(x, 0x10) = o;
                    (*(void (**)(void*, void*))(*(char**)o + 0x30))(o, buf);
                }
                break;
            }
            case 0x6f: {
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    void* e = 0;
                    if (m != 0) e = ExtraSayTopicInfoOnceADay_ctor_86b80(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                unsigned c = buf->ReadVarCount();
                if (c != 0) {
                    unsigned long long left = c;
                    do {
                        char* rec = (char*)MMAlloc(0x10);
                        char* e = 0;
                        if (rec != 0) {
                            FLD<long long>(rec, 0) = 0;
                            FLD<int>(rec, 8) = -1;
                            FLD<unsigned>(rec, 0xc) = 0xbf800000;
                            e = rec;
                        }
                        unsigned id = 0;
                        buf->ReadTag3((int*)&id);
                        void* f = TESForm_GetFormByNumericID(id);
                        FLD<void*>(e, 0) = CAST(f, TESTopicInfo_TypeDescriptor);
                        RD(e + 8, 4);
                        RD(e + 0xc, 4);
                        ListAddFront(FLD<char*>(x, 0x10), e);
                        left--;
                    } while (left != 0);
                }
                break;
            }
            case 0x71: {
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x40);
                    void* e = 0;
                    if (m != 0) e = ExtraSayToTopicInfo_ctor_86e30(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                void* f = LoadForm(buf);
                FLD<void*>(x, 0x10) = CAST(f, TESTopic_TypeDescriptor);
                RD(x + 0x18, 1);
                RD(x + 0x1c, 4);
                f = LoadForm(buf);
                FLD<void*>(x, 0x20) = CAST(f, BGSDialogueBranch_TypeDescriptor);
                void* m = MemoryManager_Allocate_0b9f0(0x48);
                void* o = 0;
                if (m != 0) o = DialogueItem_ctor(m);
                sub_140186f70(x, o);
                DialogueItem_LoadGame(ExtraSayToTopicInfo_GetTopic(x), buf);
                break;
            }
            case 0x78:
            case 0x8c: {  // arrays of 12-byte structs / form pointers
                unsigned elem = type == 0x78 ? 0xc : 8;
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x28);
                    void* e = 0;
                    if (m != 0) e = type == 0x78 ? ExtraGuardedRefData_ctor(m) : ExtraPromotedRef_ctor(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                unsigned c = buf->ReadVarCount();
                if (c == 0 || c == FLD<unsigned>(x, 0x20) || c <= FLD<unsigned>(x, 0x18)) {
                    FLD<unsigned>(x, 0x20) = c;
                } else {
                    char ok;
                    if (FLD<unsigned>(x, 0x18) == 0)
                        ok = BSTArrayHeapAllocator_Allocate(x + 0x10, c, elem);
                    else
                        ok = BSTArrayHeapAllocator_Reallocate(x + 0x10, c, FLD<unsigned>(x, 0x20), 0, 0, elem);
                    if (ok != 0) FLD<unsigned>(x, 0x20) = c;
                }
                unsigned long long left = c;
                if (c != 0) {
                    long long off = 0;
                    do {
                        if (type == 0x78) {
                            ExtraGuardedRefData_GuardInfo_LoadGame(FLD<char*>(x, 0x10) + off, buf);
                            off += 0xc;
                        } else {
                            char* d = FLD<char*>(x, 0x10);
                            unsigned id = 0;
                            buf->ReadTag3((int*)&id);
                            FLD<void*>(d, off) = TESForm_GetFormByNumericID(id);
                            off += 8;
                        }
                        left--;
                    } while (left != 0);
                }
                break;
            }
            case 0x87: {
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x38);
                    void* e = 0;
                    if (m != 0) e = ExtraFollowerSwimBreadcrumbs_ctor(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                RD(x + 0x14, 0xc);
                buf->ReadTag3((int*)(x + 0x20));
                RD(x + 0x10, 4);
                unsigned c = buf->ReadVarCount();
                if (c != 0) {
                    unsigned long long left = c;
                    do {
                        char* m = (char*)MMAlloc(0x24);
                        char* e = 0;
                        if (m != 0) {
                            FLD<long long>(m, 0) = 0;
                            FLD<unsigned>(m, 8) = 0;
                            FLD<long long>(m, 0x10) = 0;
                            FLD<unsigned>(m, 0x18) = 0;
                            e = m;
                        }
                        RD(e, 0xc);
                        buf->ReadTag3((int*)(e + 0xc));
                        RD(e + 0x10, 0xc);
                        buf->ReadTag3((int*)(e + 0x1c));
                        RD(e + 0x20, 1);
                        if (e != 0) {
                            if (FLD<long long>(x, 0x28) != 0) {
                                char* chainNode = (char*)MMAlloc(0x10);
                                char* nn = 0;
                                if (chainNode != 0) {
                                    FLD<long long>(chainNode, 0) = FLD<long long>(x, 0x28);
                                    FLD<long long>(chainNode, 8) = 0;
                                    nn = chainNode;
                                }
                                FLD<long long>(nn, 8) = FLD<long long>(x, 0x30);
                                FLD<char*>(x, 0x30) = nn;
                            }
                            FLD<char*>(x, 0x28) = e;
                        }
                        left--;
                    } while (left != 0);
                }
                break;
            }
            case 0x88: {
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x30);
                    void* e = 0;
                    if (m != 0) e = ExtraAliasInstanceArray_ctor(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                extern void ExtraAliasInstanceArray_LoadGame(void*, void*);  // 1401881d0
                ExtraAliasInstanceArray_LoadGame(x, buf);
                break;
            }
            case 0x8e: {  // ExtraOutfitItem
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417e9d38;
                        FLD<int>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                buf->ReadTag3((int*)(x + 0x10));
                break;
            }
            case 0x98: {  // ExtraAttachedArrows3D
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x30);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea658;
                        BSTArrayHeapAllocator_ctor(m + 0x10);
                        BSTArrayBase_ctor(m + 0x20);
                        FLD<int>(m, 0x28) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                ExtraAttachedArrows3D_LoadGame(x, buf);
                break;
            }
            case 0x99: {  // ExtraTextDisplayData
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x38);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea638;
                        FLD<long long>(m, 0x10) = 0;
                        FLD<long long>(m, 0x18) = 0;
                        FLD<long long>(m, 0x20) = 0;
                        FLD<int>(m, 0x28) = -1;
                        FLD<unsigned>(m, 0x2c) = 0x3f800000;
                        FLD<short>(m, 0x30) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                ExtraTextDisplayData_LoadGame(x, buf);
                break;
            }
            case 0x9f: {  // ExtraUniqueID
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea6f8;
                        FLD<int>(m, 0x10) = 0;
                        FLD<short>(m, 0x14) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                RD(x + 0x14, 2);
                RD(x + 0x10, 4);
                break;
            }
            case 0xa0: {  // ExtraFlags
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea718;
                        FLD<int>(m, 0x10) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                sub_14018b200(x, buf);
                break;
            }
            case 0xa1: {  // ExtraRefrPath
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x68);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417ea738;
                        for (int o = 0x10; o <= 0x50; o += 8) FLD<long long>(m, o) = 0;
                        FLD<int>(m, 0x60) = 0;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                ExtraRefrPath_LoadGame(x, buf);
                void* o = FLD<void*>(ref, 0x60);
                if (o != 0) {
                    char tmp[4];
                    void* h = ref->GetHandle((unsigned*)tmp);
                    TESObjectCELL_AddMovingRef(o, h);
                }
                break;
            }
            case 0xa9:
                RefrInteraction_LoadGame(buf);
                break;
            case 0xae:
            case 0xaf: {
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(type == 0xae ? 0x48 : 0x28);
                    void* e = 0;
                    if (m != 0) e = type == 0xae ? ExtraGroupConstraint_ctor_8c530(m) : ExtraScriptedAnimDependence_ctor(m);
                    x = ADD(e);
                } else
                    x = FIND(type);
                if (type == 0xae)
                    ExtraGroupConstraint_LoadGame(x, buf);
                else
                    ExtraScriptedAnimDependence_LoadGame(x, buf);
                break;
            }
            case 0xb0: {  // ExtraCachedScale
                if (!present[type]) {
                    char* m = (char*)MemoryManager_Allocate_0b9f0(0x18);
                    char* e = 0;
                    if (m != 0) {
                        FLD<long long>(m, 8) = 0;
                        FLD<char*>(m, 0) = vtbl_1417e9c58;
                        FLD<unsigned>(m, 0x10) = 0x3f800000;
                        FLD<unsigned>(m, 0x14) = 0x3f800000;
                        e = m;
                    }
                    x = ADD(e);
                } else
                    x = FIND(type);
                RD(x + 0x10, 4);
                RD(x + 0x14, 4);
                break;
            }
            }
            present[type] = 0;
            iter++;
        } while (iter < count);
    }

    // entries that were in the list but not in the save are removed again
    for (unsigned t = 0; t < 0xb6; t++) {
        if (present[t] != 0 && t != 0x2d) {
            WLock inner(list + 0x18);
            if (FLD<long long>(list, 0x10) != 0) {
                unsigned byteIdx = t >> 3;
                unsigned char bit = 1 << (t & 7);
                if (byteIdx < 0x17 && (FLD<unsigned char>(FLD<char*>(list, 0x10), byteIdx) & bit) != 0) {
                    AutoMemContext tag(MC_GAME_EXTRADATA);
                    Struct_140175910_cur* prev = 0;
                    char* nd = FLD<char*>(list, 8);
                    while (nd != 0) {
                        if ((*(VFU*)(*(char**)nd + 8))(nd) == t) {
                            if (prev == 0)
                                FLD<char*>(list, 8) = FLD<char*>(nd, 8);
                            else
                                FLD<char*>(prev, 8) = FLD<char*>(nd, 8);
                            GlobalStateCounter = GlobalStateCounter + 1;
                            ExtraCache& c = h8_tlsExtraCache;
                            c.gen = c.gen + 1;
                            if (list == c.owner && t < 0xb6)
                                c.byType[t] = 0;
                            ((PolymorphicObject*)nd)->DeletingDtor(1);
                            break;
                        }
                        prev = (Struct_140175910_cur*)nd;
                        nd = FLD<char*>(nd, 8);
                    }
                    if (byteIdx < 0x17 && FLD<long long>(list, 0x10) != 0)
                        FLD<unsigned char>(FLD<char*>(list, 0x10), byteIdx) &= (unsigned char)~bit;
                }
            }
        }
    }
}
