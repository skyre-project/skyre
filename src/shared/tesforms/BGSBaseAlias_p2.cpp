// BGSBaseAlias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBaseAlias.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSBaseAlias.cpp.
#include "ref_handle.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSMessage.h"
#include "types/Actor.h"
#include "types/TESQuest.h"
#include "types/NiRefObject.h"
#include "types/_enums.h"
#include "types/BGSBaseAlias.h"
#include "types/TESForm.h"
#include "types/ExtraTextDisplayData.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/Struct_1402887e0_unk10_el.h"

namespace {
// Struct_1403a0210_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a0210_node {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1403a0210_node) == 0x18, "Struct_1403a0210_node layout");
}

namespace {
// Struct_1403a0210_listA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a0210_listA {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403a0210_listA) == 0x18, "Struct_1403a0210_listA layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14209a3b4;
extern "C" void* DAT_14209a3c0;
extern "C" char* DAT_14209a3d0;
extern "C" unsigned int DAT_14209a3e4;
extern "C" void* DAT_14209a3f0;
extern "C" char* DAT_14209a400;
extern "C" unsigned int DAT_14209a414;
extern "C" void* DAT_14209a420;
extern "C" char* DAT_14209a430;
extern "C" unsigned int DAT_14209a444;
extern "C" void* DAT_14209a450;
extern "C" char* DAT_14209a460;
extern "C" unsigned int DAT_14209a4a4;
extern "C" void* DAT_14209a4b0;
extern "C" char* DAT_14209a4c0;
extern "C" long long DAT_1432303b8;
extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(void* self);  // 140162e90
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" bool TESObjectREFR_GetPermanentlyPersistent(char* a);  // 1402e4b10
extern "C" __int64 TESObjectREFR_AddQuestAlias(TESForm* a1, __int64 a2, __int64 a3, __int64 a4);  // 1402e6810
extern "C" void TESObjectREFR_AddAliasContainerToInventory(long long a1, long long a2, long long a3, int a4);  // 1402e8760
extern "C" void TESObjectREFR_SetTextData(char* p, ...);  // 1402f08a0
extern "C" char Actor_RecalcLeveledActor(void** a1, unsigned int a2);  // 140678a50
extern "C" void Actor_SetFactionRank(char* self, void* item, unsigned int flag);  // 14069d450
extern "C" char Actor_AddSpell(char* a1, char* a2, ...);  // 1406d3d60
extern "C" bool AIProcess_CheckforNewPackage(long long* self, void* a, unsigned char force);  // 1406e8240
extern "C" unsigned char AIProcess_QTalkingtoPC(char* a);  // 1406f5180
extern "C" void AIProcess_SetProcedureEvalTimer(char* a, float b);  // 1406f5ea0
extern "C" long long* AIProcess_ClearCurrentDataforProcess(long long param_1, long long param_2, ...);  // 140726820
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

}
extern "C" void Actor_EvaluatePackage(long long* param_1, char param_2, char param_3);  // 14067f7b0
extern "C" void ExtraDataList_ClearMatchingTextData(void* a, void* b, unsigned long long c);  // 140163110
extern "C" void Actor_RemoveSpell(void* a, void* b);  // 1406d3f70
extern "C" unsigned int DAT_14369a278;
namespace {
struct Struct_1403dffb0_bucketNode;
}
namespace {
// Struct_1403dffb0_bucketNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dffb0_bucketNode {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_1403dffb0_bucketNode* unk10;  // 10
};
static_assert(sizeof(Struct_1403dffb0_bucketNode) == 0x18, "Struct_1403dffb0_bucketNode layout");
}
namespace {
// Struct_1403dffb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dffb0_node {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1403dffb0_node) == 0x18, "Struct_1403dffb0_node layout");
}
extern "C" void* DAT_14209a3a0;
extern "C" unsigned DAT_14209a384;
extern "C" void* DAT_14209a390;

namespace {

// What the aliases of all quests bring along is in five tables, by alias. An alias without an entry brings nothing.
struct AliasTable {
    const unsigned& capacity;
    void* const& end;
    char* const& entries;
};
const AliasTable kVoices = {g_BGSRefAlias_int_4, g_BGSRefAlias_pScatterEntry_4, g_BGSRefAlias_pScatterEntry_5};  // src: GUESS (low)
const AliasTable kFactions = {g_BGSRefAlias_int_3, g_BGSRefAlias_pScatterEntry_3, g_BGSRefAlias_ptr_3};
const AliasTable kSpells = {g_BGSRefAlias_int_2, g_BGSRefAlias_pScatterEntry_2, g_BGSRefAlias_ptr_2};
const AliasTable kItems = {g_BGSRefAlias_int, g_BGSRefAlias_pScatterEntry, g_BGSRefAlias_ptr};  // src: GUESS (medium)
const AliasTable kDisplayNames = {g_BGSRefAlias_int_6, g_BGSRefAlias_ptr_5, g_BGSRefAlias_ptr_6};

typedef clib::BSTArray<void*> List;

template <class Value>
__forceinline Value* Find(const AliasTable& table, const BGSBaseAlias* alias) {
    struct Entry {
        const BGSBaseAlias* alias;
        Value* value;
        Entry* next;
    };
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)alias);
    if (!table.entries) return nullptr;
    const Entry* entry = (const Entry*)table.entries + (hash & (table.capacity - 1));
    if (!entry->next) return nullptr;
    const void* const end = table.end;
    while (entry->alias != alias) {
        entry = entry->next;
        if (entry == end) return nullptr;
    }
    return entry->value;
}

// Somebody from a leveled list whom nobody can see may still become somebody else, as strong as the player is now.
__forceinline void ChooseLeveledActorAgain(Actor* actor) {
    const unsigned kInitiallyDisabled = 1 << 11;  // src: COMMONLIB (TESForm record flags)
    if (!TESObjectREFR_GetPermanentlyPersistent((char*)actor) || !actor->IsLeveledCreature() || actor->HasNonStartsEnabledAlias()) return;
    const bool isOutOfSight = actor->formFlags & kInitiallyDisabled || !actor->parentCell || !TES_IsCellLoaded(g_tes, actor->parentCell, 0);
    if (isOutOfSight) Actor_RecalcLeveledActor((void**)actor, 0xFFFFFFFF);
}

__forceinline void JoinFactionsAndLearnSpells(Actor* actor, const BGSBaseAlias* alias) {
    if (const List* const factions = Find<List>(kFactions, alias))
        for (unsigned i = 0; i < factions->size; ++i) Actor_SetFactionRank((char*)actor, factions->items[i], 0);
    if (const List* const spells = Find<List>(kSpells, alias))
        for (unsigned i = 0; i < spells->size; ++i) Actor_AddSpell((char*)actor, (char*)spells->items[i]);
}

// The alias may have brought packages.
__forceinline void ChoosePackageAgain(Actor* actor) {
    const unsigned kInInterruptPackage = 1 << 4;  // src: GUESS (low)
    if (!actor->currentProcess || AIProcess_QTalkingtoPC((char*)actor->currentProcess)) return;
    if (!(actor->boolFlags & kInInterruptPackage)) actor->EndInterruptPackage(0);
    if (AIProcess_CheckforNewPackage((long long*)actor->currentProcess, actor, true))
        AIProcess_ClearCurrentDataforProcess((long long)actor->currentProcess, (long long)actor);
    AIProcess_SetProcedureEvalTimer((char*)actor->currentProcess, 0.0f);
}

// The reference gets the name that the quest has for it, unless it has one from another quest or this one already.
__forceinline void GiveDisplayName(TESObjectREFR* reference, const BGSBaseAlias* alias) {
    const unsigned kUsesStoredText = 1 << 14;  // src: COMMONLIB (BGSBaseAlias::FLAGS)
    BGSMessage* const displayName = Find<BGSMessage>(kDisplayNames, alias);
    if (!displayName && !(alias->flags & kUsesStoredText)) return;
    TESQuest* const quest = alias->owningQuest;
    const int instance = (int)quest->currentInstanceID + (quest->promoteTask ? 1 : 0);
    const ExtraTextDisplayData* const old = ExtraDataList_GetTextData(&reference->extraList);
    const bool isOutdated = old && *(TESQuest* const*)&old->ownerQuest == alias->owningQuest && old->ownerInstance != instance;
    if (!old || isOutdated) TESObjectREFR_SetTextData((char*)reference, (void*)displayName, (void*)alias->owningQuest, instance);
}

}  // namespace
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_14369ac98[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Deallocate_de6a0(char* mm /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */, bool aligned /* src: GUESS (low) */);  // 140cde6a0
// 140cde6a0
namespace {
struct Entry_140392e10 {
    unsigned long long key;
    unsigned long long val;
    unsigned long long next;
};
}

// sub_14039fde0  name: BGSRefAlias::ApplyToRef  // src: LE_MAP (?ApplyToRef@BGSRefAlias@@QBEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Somebody or something fills this alias of a quest: gives them what the alias brings along: factions, spells, packages, items and a name. (The
// name of this function is wrong: it clears nothing.)
// locals: src: GUESS (confidence: high) (named from their use)
void BGSBaseAlias::ClearAliasedRef(unsigned* handle /* src: GUESS (high) */) {
    SKD_FN(14039fde0);
    TagScope tag(0x6F);
    refhandle::ReferencePointer reference;
    BSPointerHandleManagerInterface_GetSmartPointer(handle, (char**)&reference.object);
    TESObjectREFR* const filled = reference.object;
    if (!filled) return;
    Actor* const actor = filled->formType == FormType::kActorCharacter ? (Actor*)filled : nullptr;
    if (actor) ChooseLeveledActorAgain(actor);
    void* const voices = Find<void>(kVoices, this);
    TESObjectREFR_AddQuestAlias(filled, (__int64)this->owningQuest, (__int64)this, (__int64)voices);
    if (actor) {
        JoinFactionsAndLearnSpells(actor, this);
        ChoosePackageAgain(actor);
    }
    const List* const items = Find<List>(kItems, this);
    if (items && items->size) TESObjectREFR_AddAliasContainerToInventory((long long)filled, (long long)items, (long long)this->owningQuest, this->aliasID);
    GiveDisplayName(filled, this);
}

// sub_1403dffb0  name: BGSBaseAlias::QForceToAlias  // src: FO4_PDB (?QForceToAlias@BGSBaseAlias@@QEBAIXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 6.2 above the next one)
// Hash-table lookup: key -> 32-bit value at node+8, or 0xFFFFFFFF if not found.
unsigned int BGSBaseAlias::FindValue_1403dffb0() {
    SKD_FN(1403dffb0);
    unsigned int notFound = 0xFFFFFFFF;  // sentinel returned on a miss (src: GUESS (low))
    unsigned int hash;  // src: GUESS (high) (filled by sub_140ce25f0 from key)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    char* bucketTable = (char*)g_BGSRefAlias_KillSDM_ptr;  // src: GUESS (medium) (bucket array base)
    if (bucketTable) {
        unsigned long long bucketMask = (unsigned)(g_BGSRefAlias_KillSDM_qword - 1);  // src: GUESS (medium) (bucket count - 1)
        unsigned long long bucketIndex = bucketMask & hash;  // src: GUESS (medium) (masked hash index)
        Struct_1403dffb0_bucketNode* bucketNode = (Struct_1403dffb0_bucketNode*)&((Struct_1402887e0_unk10_el*)bucketTable)[(bucketIndex + bucketIndex * 2)];  // src: GUESS (medium) (24-byte nodes)
        if (bucketNode->unk10) {
            Struct_1403dffb0_node* node = (Struct_1403dffb0_node*)bucketNode;  // src: GUESS (medium) (chain cursor)
            while (node->unk00 != (unsigned long long)this) {
                node = (Struct_1403dffb0_node*)node->unk10;
                // end-of-chain sentinel: key not present
                if ((void*)node == g_BGSLocAlias_dtor_92450_pScatterEntry)
                    return 0xFFFFFFFF;
            }
            return node->unk08;
        }
    }
    return notFound;  // src: GUESS (low)
}

// sub_140392e10  name: BGSBaseAlias::RemoveFromLinkedExternalMap  // src: FO4_PDB (?RemoveFromLinkedExternalMap@BGSBaseAlias@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 6.4)
// sub_140392e10 -- scatter-table grow/rehash (24-byte entries {key, value, next}, one of 9 identical instantiations).
// self: +4 capacity, +8 free count, +0xC free cursor, +0x10 sentinel "next" value, +0x20 entries.
// New capacity = 2 * old (8 when empty); allocates from the global MemoryManager, re-inserts every
// occupied old entry (open scatter with collision chains) and releases the old block.
void* BGSBaseAlias::RemoveFromLinkedExternalMap() {
    SKD_FN(140392e10);
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)this;
    unsigned oldCap = self->capacity;  // src: GUESS (high) capacity at +4
    Entry_140392e10* oldTable = (Entry_140392e10*)self->entries;  // src: GUESS (high) entries at +0x20
    unsigned newCap = oldCap * 2;
    if (!oldCap)
        newCap = 8;  // empty table starts at 8 slots
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    Entry_140392e10* newTable = (Entry_140392e10*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (medium) new block
    self->entries = newTable;
    self->capacity = newCap;
    self->free = newCap;  // every slot starts free
    self->good = newCap;  // free cursor starts at the end
    if (newTable)
        if (newCap) {
            Entry_140392e10* e = newTable;  // src: GUESS (medium) cursor over new slots
            do {
                e->next = 0;  // mark slot empty
                ++e;
                --newCap;
            } while (newCap);
        }
    if (!oldTable)
        return newTable;  // src: GUESS (low)

    for (Entry_140392e10* it = oldTable; oldCap; ++it) {  // src: GUESS (high) iterates old entries
        --oldCap;
        if (!it->next)
            continue;  // skip empty old slots
        unsigned hash;  // src: GUESS (medium) hash of old key
        ((unsigned long long (*)(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */))BSCRC32_CRC_8Bytes)(&hash, it->key);
        Entry_140392e10* table = (Entry_140392e10*)self->entries;  // src: GUESS (medium) current table
        if (!table)
            continue;
        unsigned mask = self->capacity - 1;  // src: GUESS (high) capacity - 1
        Entry_140392e10* slot = table + (hash & mask);  // src: GUESS (medium) home slot candidate
        if (!slot->next) {
            slot->key = it->key;
            slot->val = it->val;
            slot->next = (unsigned long long)self->sentinel;
            --*(int*)&self->free;
            continue;
        }
        unsigned freeCount = self->free;  // src: GUESS (high) free count
        Entry_140392e10* freeSlot = 0;  // src: GUESS (medium) free slot found by scanning down
        if (freeCount) {
            unsigned freeCursor = self->good;  // src: GUESS (high) free cursor
            do {
                freeCursor = mask & (freeCursor - 1);
                self->good = freeCursor;
                Entry_140392e10* c = table + freeCursor;  // src: GUESS (low) probe candidate
                if (c->next)
                    c = freeSlot;
                freeSlot = c;
            } while (!freeSlot);
            self->free = freeCount - 1;
        }
        unsigned hash2;  // src: GUESS (medium) hash of the occupant's key
        ((unsigned long long (*)(void* out /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */))BSCRC32_CRC_8Bytes)(&hash2, slot->key);
        Entry_140392e10* home = table + (hash2 & (self->capacity - 1));  // src: GUESS (medium) occupant's home slot
        if (slot == home) {
            if (freeSlot) {
                freeSlot->key = it->key;
                freeSlot->val = it->val;
                freeSlot->next = slot->next;
                slot->next = (unsigned long long)freeSlot;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                *(volatile unsigned long long*)0x10 = slot->next;
                slot->next = 0;
            }
        } else {
            Entry_140392e10* prev = home;  // src: GUESS (medium) predecessor in the occupant's chain
            for (Entry_140392e10* j = (Entry_140392e10*)home->next; j != slot; j = (Entry_140392e10*)j->next)
                prev = j;
            if (freeSlot) {
                freeSlot->key = slot->key;
                freeSlot->val = slot->val;
                freeSlot->next = slot->next;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            prev->next = (unsigned long long)freeSlot;
            slot->key = it->key;
            slot->val = it->val;
            slot->next = (unsigned long long)self->sentinel;
        }
    }
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Deallocate_de6a0((char*)&MemoryManager_Instance_cbuffer, oldTable, false);
}
