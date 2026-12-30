// TESFaction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFaction.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESFaction.cpp.
#include "types/FactionCrimeGoldRecord.h"
#include "types/MemoryManager.h"
#include "types/TESFaction.h"
#include "types/TESBoundObject.h"
#include "types/SimpleListNode.h"
#include "types/TESForm.h"
#include "types/TESTexture.h"
#include "types/TESValueForm.h"
#include "types/_enums.h"
#include "types/TESFile.h"
#include <malloc.h>
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/TESDataHandler.h"
#include "types/Struct_14020d100.h"

namespace {
// Struct_1403b4bf0_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403b4bf0_cur {
    unsigned char _pad_0[0x5A];
    unsigned char factionFlags;  // 5A  src: GUESS (medium)
};
}

namespace {
// Struct_1403b5750_rankItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5750_rankItem {
    unsigned char _pad_0[0x8];
    unsigned char femaleTitle[0x8];            // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char textureInsignia[0x8];  // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (RANK_DATA::TextureInsignia)
};
static_assert(sizeof(Struct_1403b5750_rankItem) == 0x18, "Struct_1403b5750_rankItem layout");
}

namespace {
// Struct_1403b5b70_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5b70_obj {
    unsigned char _pad_0[0x1A];
    signed char formType;  // +1A  src: GUESS (low) (field of TESForm)
    unsigned char _pad_1B[0x15];
    unsigned char reactionForm[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b5b70_obj) == 0x38, "Struct_1403b5b70_obj layout");
}

namespace {
// Struct_1403b51a0_nextNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b51a0_nextNode {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b51a0_nextNode) == 0x18, "Struct_1403b51a0_nextNode layout");
}

namespace {
// Struct_1403b51a0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b51a0_table {
    unsigned char _pad_0[0x8];
    unsigned char goldMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b51a0_table) == 0x10, "Struct_1403b51a0_table layout");
}

namespace {
// Struct_1403b51a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b51a0_cur {
    unsigned int keyLow;                 // 00  src: GUESS (medium)
    unsigned int keyHigh;                 // 04  src: GUESS (medium)
    unsigned int goldValue;                 // 08  src: GUESS (medium)
    unsigned int padding;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1403b51a0_cur) == 0x10, "Struct_1403b51a0_cur layout");
}

namespace {
struct Struct_1403b5360_node;
}

namespace {
// Struct_1403b5360_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5360_node {
    void* npc;                        // 00  src: GUESS (medium)
    unsigned int currentGold;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_1403b5360_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b5360_node) == 0x18, "Struct_1403b5360_node layout");
}

namespace {
// Struct_1403b59d0_nul: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b59d0_nul {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b59d0_nul) == 0x10, "Struct_1403b59d0_nul layout");
}
namespace {
// Struct_1403b51a0_created: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b51a0_created {
    unsigned char _pad_0[0xC];
    unsigned char capacityAndFree[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b51a0_created) == 0x30, "Struct_1403b51a0_created layout");
}
extern "C" void* DAT_143275ae0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_TESDataHandler_formArrays_data_el.h"
struct ProcessLists;
struct BSStringPool__Entry;
extern "C" char DAT_14209c660[];
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSTHashMap_Insert_b5e30(void* table, void* key, void* val, void* out);  // 1403b5e30
extern "C" void BSTHashMap_TESNPC_const_unsigned_int_dtor(void* table);  // 1403b6080
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c: operator delete
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
// Struct_1403b5480_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b5480_node {
    unsigned long long npc;           // 00  src: GUESS (medium)
    unsigned int crimeGold;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b5480_node) == 0x18, "Struct_1403b5480_node layout");
}
extern "C" float DAT_14324430c;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void ProcessLists_AlertGuardsToPlayerResistingArrest(void*, void*);  // 140786250
namespace {
// Struct_1403b5750_nextNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b5750_nextNode {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b5750_nextNode) == 0x10, "Struct_1403b5750_nextNode layout");
}
extern "C" void TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* BSSimpleList_RANK_DATA_RemoveAll(void* list, void* (*a2)(void*, long long), long long a3);  // 1403b66a0
extern "C" void sub_1403b6330(SimpleListNode* node, void** pp, void*, unsigned long long);
namespace {
// Struct_1403b5b70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b5b70_entry {
    void* form;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int combatReaction;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b5b70_entry) == 0x10, "Struct_1403b5b70_entry layout");
}
extern "C" int TESReactionForm_GetFactionCombatRelation(char* p, TESFaction* q);  // 1401f0370
extern "C" void TESReactionForm_SetFightReaction(char* p, TESFaction* q, int n);  // 1401f03b0
extern "C" TESTexture* TESTexture_ctor(char* self);  // 1401f2950
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void* TESFaction_SetFlag(TESForm* self, int what, bool flag);  // 1403b5710
// Opaque_1401e37d0_atk: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401e37d0_atk;
namespace {
// Struct_1401e37d0_health: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401e37d0_health {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1401e37d0_health) == 0x10, "Struct_1401e37d0_health layout");
}
extern "C" void sub_1401ceb70(void* reader, void* src, unsigned long long n);
extern "C" void TESFileChunkBuffer_dtor(void* reader);  // 1401cec10
extern "C" void TESFileChunkBuffer_ReadPoint3(void* reader, unsigned* dst);  // 1401cec70
extern "C" void TESAttackDamageForm_SetAttackDamage(void* atkForm, unsigned short v);  // 1401df190
extern "C" void* __RTDynamicCast(void*, long, void*, void*, int) noexcept(false);
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc470[];
extern "C" char DAT_1420dff60[];
extern "C" char DAT_1420dbbb0[];
extern "C" char DAT_1420dff08[];
// TESAttackDamageForm
namespace {
struct Rd {
    unsigned long long base;
    unsigned char* cur;
    unsigned long long len;
    unsigned char owned;
    unsigned char swap;
    Rd(void* src, unsigned long long n) { sub_1401ceb70(this, src, n); }
    ~Rd() { TESFileChunkBuffer_dtor(this); }
    bool has(unsigned n) const { return (unsigned long long)(cur + n) <= base + len; }
    void d32(char* a3, unsigned off) {
        if (has(4)) {
            unsigned* d = (unsigned*)(a3 + off);
            *d = *(unsigned*)cur;
            if (swap)
                *d = _byteswap_ulong(*d);
            cur += 4;
        }
    }
    void q32(char* a3, unsigned off) {
        if (has(4)) {
            unsigned v = *(unsigned*)cur;
            unsigned t = v;
            if (swap)
                t = _byteswap_ulong(t);
            *(unsigned long long*)(a3 + off) = t;
            cur += 4;
        }
    }
    void b8(char* a3, unsigned off) {
        if (has(1)) {
            *(unsigned char*)(a3 + off) = *cur;
            cur += 1;
        }
    }
    void w16(char* a3, unsigned off) {
        if (has(2)) {
            unsigned short* d = (unsigned short*)(a3 + off);
            *d = *(unsigned short*)cur;
            if (swap)
                *d = _rotr16(*d, 8);
            cur += 2;
        }
    }
    void skip1() {
        if (has(1))
            cur += 1;
    }
    void vec3(char* a3, unsigned off) { TESFileChunkBuffer_ReadPoint3(this, (unsigned*)(a3 + off)); }
};
}
namespace {
// Struct_1403b4780_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b4780_vtbl {
    unsigned char _pad_0[0x450];
    unsigned char unk450[0x8];  // 450  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403b4780_vtbl) == 0x458, "Struct_1403b4780_vtbl layout");
}
extern "C" unsigned int Calendar_GetDaysPassed(void* p);  // 140646000
extern "C" unsigned char TESObjectREFR_GetRefRespawns(TESObjectREFR* self);  // 1402f3830
extern "C" void* DAT_1421a05d0;
extern "C" unsigned int DAT_14209c650;
struct PlayerCharacter;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_14185c194;
extern "C" int DAT_1420a0838;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float Calendar_GetDaysPassedExact(void*);  // 140646020
extern "C" void Actor_ClearCachedFactionFightReaction_9cf00(void*, bool);  // 14069cf00
extern "C" void TESReactionForm_SetReaction(void* a, long long b, int c);  // 1401efe90
extern "C" void TESReactionForm_ModReaction(void* p, long long modTarget, int modDelta);  // 1401f0130
extern "C" int FactionReactionsFunctor(void*);  // 1403b5b70
extern "C" TESDataHandler* DAT_14219ded8;
namespace {
// Struct_1403b5830_after: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b5830_after {
    long long rankData;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b5830_after) == 0x10, "Struct_1403b5830_after layout");
}
extern "C" const float DAT_1417f4248;
// Opaque_1403b48f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b48f0_ctx;
extern "C" char* SkipIDTagPrefix(void* p);  // 14020d100
extern "C" unsigned int BGSLocalizedString_QLength(void* p);  // 14020d280
extern "C" char DAT_14185c0c8[];
namespace {
// Struct_1403b4970_self: a record only this function uses, as far as it is known; src: SHAPE (used as TESFaction by the code it comes from or goes to, field names from there)
struct Struct_1403b4970_self {
    unsigned char _pad_0[0xE0];
    unsigned char rankData[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403b4970_self) == 0xE8, "Struct_1403b4970_self layout");
}
namespace {
// Struct_1403b4970_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b4970_found {
    unsigned char _pad_0[0x18];
    unsigned char insignia[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b4970_found) == 0x20, "Struct_1403b4970_found layout");
}
namespace {
// Struct_1403b4970_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403b4970_node {
    long long rank;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b4970_node) == 0x10, "Struct_1403b4970_node layout");
}
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
namespace {
// Struct_1403b49f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b49f0_self {
    unsigned char _pad_0[0xE0];
    unsigned long long rankList;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b49f0_self) == 0xE8, "Struct_1403b49f0_self layout");
}
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_1403b51a0  name: TESFaction::SetCrimeGoldValue  // src: LE_MAP (?SetCrimeGoldValue@TESFaction@@QAEXPAVTESNPC@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b51a0 -- PARTIAL: keyed erase/insert on a per-owner chained table at self+0x50.
// param3 == 0 selects the erase path (walk the bucket chain at table+0x28 indexed by
// key & (cap-1), unlink the matching node, release the table when empty); otherwise the insert
// path lazily creates a 0x30-byte table through the global mgr and calls sub_1403b5e30.
// Node-unlink ordering and the errno/invalid-parameter branch follow the decompile; the
// table construction defaults are approximated (vtable slot values not byte-faithful).
void TESFaction::SetCrimeGoldValue(long long key /* src: GUESS (medium) */, int insertMode /* src: GUESS (medium) */) {
    SKD_FN(1403b51a0);
    if (key == 0) return;
    long long keyCopy = key;  // src: GUESS (medium) -- hashed by CRC32 below
    int insertVal[2];  // src: GUESS (low)
    insertVal[0] = insertMode;
    FactionCrimeGoldRecord* table = this->crimeGoldMap;  // src: GUESS (medium)
    if (insertMode == 0 && table != nullptr) {
        BSCRC32_CRC_8Bytes((unsigned*)&keyCopy, key);
        long long buckets = (long long)table->buckets;  // src: GUESS (medium)
        long long* prev = nullptr;  // src: GUESS (low)
        if (buckets != 0) {
            unsigned long long bucketIdx = (unsigned int)((int)table->capacity - 1) & (unsigned int)keyCopy;  // src: GUESS (medium)
            long long* node = (long long*)(buckets + bucketIdx * 0x18);  // src: GUESS (low)
            if (*(long long*)(buckets + 0x10 + bucketIdx * 0x18) != 0) {
                Struct_1403b51a0_cur* cur = nullptr;  // src: GUESS (low)
                do {
                    cur = (Struct_1403b51a0_cur*)node;
                    if (*(long long*)cur == key) {
                        Struct_1403b51a0_nextNode* nextNode = (Struct_1403b51a0_nextNode*)((long long*)cur)[2];  // src: GUESS (low)
                        if ((unsigned int*)nextNode == (unsigned int*)table->chainSentinel) {
                            if (prev != nullptr) prev[2] = (long long)table->chainSentinel;
                            ((long long*)cur)[2] = 0;
                        } else {
                            ((long long*)cur)[2] = 0;
                            if (nextNode == nullptr) {
                                *(long long*)cur = 0;
                                ((long long*)cur)[1] = 0;
                                ((long long*)cur)[2] = 0;
                                int* errnoPtr = _errno();  // src: GUESS (high)
                                *errnoPtr = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                cur->keyLow = ((unsigned int*)nextNode)[0];
                                cur->keyHigh = ((unsigned int*)nextNode)[1];
                                cur->goldValue = ((unsigned int*)nextNode)[2];
                                cur->padding = ((unsigned int*)nextNode)[3];
                                ((long long*)cur)[2] = nextNode->next;
                            }
                            nextNode->next = 0;
                        }
                        table->freeCount = (table->freeCount) + 1;
                        break;
                    }
                    node = (long long*)((long long*)cur)[2];
                    prev = (long long*)cur;
                } while ((long long*)((long long*)cur)[2] != (long long*)table->chainSentinel);
            }
        }
        table = this->crimeGoldMap;
        if ((int)table->capacity == (table->freeCount)) {
            if (table != nullptr) {
                BSTHashMap_TESNPC_const_unsigned_int_dtor(((Struct_1403b51a0_table*)table)->goldMap);
                operator_delete_sized(table, 0x30);
            }
            this->crimeGoldMap = nullptr;
        }
        return;
    }
    if (table == nullptr) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1403b51a0_created* created = (Struct_1403b51a0_created*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        Struct_1403b51a0_created* newTable = nullptr;  // src: GUESS (medium)
        if (created != nullptr) {
            (*(unsigned long long*)&created->capacityAndFree) = 0;
            created->sentinel = g_TESFaction_data;
            created->lastFreeIndex = 0;
            created->entries = 0;
            newTable = created;
        }
        *(void**)&this->crimeGoldMap = newTable;
        table = (FactionCrimeGoldRecord*)newTable;
    }
    BSTHashMap_Insert_b5e30(((Struct_1403b51a0_table*)table)->goldMap, &keyCopy, insertVal, nullptr);
}

// sub_1403b5360  name: TESFaction::ModCrimeGoldValue  // src: LE_MAP (?ModCrimeGoldValue@TESFaction@@QAEXPAVTESNPC@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b5360 -- lookup-or-create: self+0x50 holds a hash map (0x30 bytes: count-1 mask at +0xc,
// bucket array at +0x28 of 0x18-byte nodes {key,value,next}, sentinel at +0x18). Creates the map
// lazily from the MM singleton; finds `key`'s value (0 if absent), applies the signed delta
// (clamped to 0 when it would go negative) and forwards to sub_1403b51a0.
void TESFaction::ModCrimeGoldValue(TESBoundObject* key, int delta) {
    SKD_FN(1403b5360);
    if (!key) return;
    FactionCrimeGoldRecord* crimeMap = this->crimeGoldMap;  // src: GUESS (medium) map stored at this+0x50
    if (crimeMap == 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1403b51a0_created* newMap = (Struct_1403b51a0_created*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) freshly allocated map
        if (newMap) {
            (*(unsigned long long*)&newMap->capacityAndFree) = 0;
            newMap->lastFreeIndex = 0;
            newMap->sentinel = g_TESFaction_data;
            newMap->entries = 0;
            crimeMap = (FactionCrimeGoldRecord*)newMap;
        } else {
            crimeMap = 0;
        }
        this->crimeGoldMap = crimeMap;
    }
    unsigned int keyHash;  // src: GUESS (medium) hash of key from CRC32
    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)key);
    unsigned int currentGold = 0;  // src: GUESS (medium) value found for key, 0 if absent
    char* buckets = (char*)crimeMap->buckets;  // src: GUESS (medium) bucket array
    if (buckets) {
        unsigned int bucketIdx = (crimeMap->capacity - 1) & keyHash;  // src: GUESS (medium) mask-indexed bucket
        Struct_1403b5360_node* node = (Struct_1403b5360_node*)(buckets + bucketIdx * 0x18);  // src: GUESS (medium) current chain node
        if (*(unsigned long long*)(buckets + 0x10 + bucketIdx * 0x18) != 0) {
            do {
                if (node->npc == key) {
                    currentGold = node->currentGold;
                    break;
                }
                node = node->next;
            } while ((char*)node != (char*)crimeMap->chainSentinel);
        }
    }
    int newGold = 0;  // src: GUESS (medium) gold after applying delta, clamped at 0
    if (delta >= 0 || (unsigned int)(-delta) <= currentGold) newGold = currentGold + (unsigned int)delta;
    this->SetCrimeGoldValue((long long)key, newGold);
}

// sub_1403b5480  name: TESFaction::GetCrimeGoldValue  // src: GUESS (confidence: medium) (hashes a 64-bit key, probes the chained map at +0x50, returns the stored 32-bit value or 0; called f)
// Looks up key (hashKey) in the hash table at a1->+0x50; returns the stored 32-bit value or 0.
unsigned TESFaction::GetCrimeGoldValue(unsigned long long hashKey /* src: GUESS (medium) */) {
    SKD_FN(1403b5480);
    unsigned ebx = 0;
    if (!hashKey)
        return 0;
    FactionCrimeGoldRecord* rdi = this->crimeGoldMap;
    if (rdi) {
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, hashKey);
        char* rdx = (char*)rdi->buckets;
        if (rdx) {
            unsigned long long idx = (unsigned long long)(rdi->capacity - 1) & (unsigned long long)hash;
            Struct_1403b5480_node* node = (Struct_1403b5480_node*)(rdx + idx * 24);
            if (node->next) {
                while (node->npc != hashKey) {
                    node = (Struct_1403b5480_node*)node->next;
                    if ((char*)node == (char*)rdi->chainSentinel)
                        return 0;
                }
                return node->crimeGold;
            }
        }
    }
    return ebx;
}

// sub_1403b5520  name: TESFaction::SetUpResistArrestTimeStamp  // src: FO4_PDB (TESFaction::SetUpResistArrestTimeStamp, grow rv6 G1)
// sub_1403b5520 -- reset a timer-ish value at +0xf8 from a global default, register the object with the manager at
// DAT_14219e570, then tail-call virtual slot 10 (+0x50) with 0x80000000.
void TESFaction::ResetResistArrestTimeStamp() {
    SKD_FN(1403b5520);
    // +0xF8 is the start of resistArrestTimeStamp (AITimeStamp), whose float member is not in the header; store as float at the same offset.
    *(float*)&this->resistArrestTimeStamp = AITimer_fTimer;
    ProcessLists_AlertGuardsToPlayerResistingArrest(ProcessLists_pInstance, this);
    // Slot 0x00A (+0x50) in TESFaction_vtbl; return value is discarded, so this is a tail call.
    this->AddChange(0x80000000u);
}

// sub_1403b5750  name: TESFaction::ClearRankDataList  // src: FO4_PDB (?ClearRankDataList@TESFaction@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 8.4)
// sub_1403b5750: drain and free the node list at this+0xE0/+0xE8.
void TESFaction::ClearRankDataList() {
    SKD_FN(1403b5750);
    try {
        for (;;) {
            Struct_1403b5750_nextNode* nextNode = (Struct_1403b5750_nextNode*)this->rankData.next;  // src: GUESS (medium)
            if (!nextNode && !this->rankData.item)
                break;
            Struct_1403b5750_rankItem* rankItem = (Struct_1403b5750_rankItem*)this->rankData.item;  // src: GUESS (medium)
            if (rankItem) {
                // TESTexture::~TESTexture on the texture member, then release two strings and free the block
                TESTexture_dtor_f2a20((void**)&rankItem->textureInsignia);
                BSFixedString_Release((clib::BSFixedString*)&rankItem->femaleTitle);
                BSFixedString_Release((clib::BSFixedString*)rankItem);
                operator_delete_sized(rankItem, 0x20);
                nextNode = (Struct_1403b5750_nextNode*)this->rankData.next;
            }
            if (nextNode) {
                // unlink the node from the list, then free it
                *(char**)&this->rankData.next = (char*)nextNode->next;
                *(char**)&this->rankData.item = (char*)nextNode->item;
                nextNode->next = 0;
                BSSimpleList_RANK_DATA_RemoveAll(nextNode, 0, 0);
                operator_delete_sized(nextNode, 0x10);
            } else {
                this->rankData.item = nullptr;
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_1403b59d0  name: TESFaction::AddRankDataAtIndex  // src: FO4_PDB (?AddRankDataAtIndex@TESFaction@@IEAAXHPEAURANK_DATA@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 4.5)
// Inserts node a3 into the linked list rooted at a1+0xE0, bounded by index a2 (MSVC /Ot-style reconstruction).
void TESFaction::AddRankDataAtIndex(int index /* src: GUESS (medium) */, void** rank /* src: GUESS (medium) */) {
    SKD_FN(1403b59d0);
    void** pending;  // src: GUESS (medium)
    int depth;  // src: GUESS (medium)
    SimpleListNode* head;  // src: GUESS (medium)
    SimpleListNode* prev;  // src: GUESS (medium)
    SimpleListNode* cur;  // src: GUESS (medium)
    SimpleListNode* curNext;  // src: GUESS (medium)
    SimpleListNode* node;  // src: GUESS (medium)
    SimpleListNode* newHead;  // src: GUESS (medium)
    SimpleListNode* newNode;  // src: GUESS (medium)
    pending = rank;
    if (!rank)
        return;
    depth = 0;
    // rankData list head lives at +0xE0
    head = (SimpleListNode*)&this->rankData;
    prev = 0;
    cur = head;
    if (head) {
        for (;;) {
            curNext = cur->next;
            if (!curNext && !cur->item) {
            LABEL_7:
                if (!prev)
                    goto LABEL_16;
                sub_1403b6330(prev, (void**)&pending, 0, 0);
                return;
            }
            if (depth == index)
                break;
            ++depth;
            prev = cur;
            cur = cur->next;
            if (!curNext)
                goto LABEL_7;
        }
        if (cur->item) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            node = (SimpleListNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
            pending = (void**)node;
            if (node) {
                node->item = cur->item;
                node->next = 0;
                node->next = cur->next;
                cur->next = node;
                cur->item = rank;
                return;
            }
            {
                Struct_1403b59d0_nul* nul = 0;
                nul->next = cur->next;
            }
            cur->next = 0;
        }
        cur->item = rank;
    } else {
    LABEL_16:
        if (head->item) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            newHead = (SimpleListNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
            pending = (void**)newHead;
            newNode = newHead;
            if (newHead) {
                newHead->item = head->item;
                newHead->next = 0;
            } else {
                newNode = 0;
            }
            newNode->next = head->next;
            head->next = newNode;
        }
        head->item = rank;
    }
}

// sub_1403b5b70  name: `anonymous namespace'::FactionReactionsFunctor  // src: FO4_PDB (?FactionReactionsFunctor@?A0x958024ac@@YA?AW4ForEachResult@BSContainer@@PEAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.5, gap 6.6)
// sub_1403b5b70: walk self's reactions link list at +0x38, dispatch per-object callbacks, return 1.
int TESFaction::ProcessReactions() {
    SKD_FN(1403b5b70);
    if (!this)
        return 1;
    Struct_1403b5750_nextNode* node = (Struct_1403b5750_nextNode*)&this->reactions;  // src: GUESS (medium) list cursor at reactions (+0x38)
    if (!this->reactions.next && !node->item)
        return 1;
    do {
        Struct_1403b5b70_entry* entry = (Struct_1403b5b70_entry*)node->item;  // src: GUESS (medium) list entry
        if (entry) {
            Struct_1403b5b70_obj* obj = (Struct_1403b5b70_obj*)entry->form;  // src: GUESS (medium) object held by entry
            if (obj) {
                // form type 0x0B is the only one handled here
                if (obj->formType == 0xb && (unsigned)(entry->combatReaction - 2) <= 1 && (unsigned)TESReactionForm_GetFactionCombatRelation((char*)&obj->reactionForm, this) - 2 > 1) {
                    TESReactionForm_SetFightReaction((char*)&obj->reactionForm, this, 3);
                    ((TESForm*)obj)->AddChange(4);
                }
            }
        }
        node = (Struct_1403b5750_nextNode*)node->next;
    } while (node);
    return 1;
}

// sub_1403b5fc0  name: TESFaction::~TESFaction  // src: GUESS (confidence: medium) (tears down three members at +0x0, +0x8, +0x10 then returns this; destructor-body shape)
// sub_1403b5fc0: tears down three sub-objects at this+0x0, +0x8, +0x10 and returns this.
TESFaction* TESFaction::Destruct_1403b5fc0() {
    SKD_FN(1403b5fc0);
    try {
        BGSLocalizedString_ctor(this);
        BGSLocalizedString_ctor(&this->sourceFiles);
        TESTexture_ctor((char*)&this->formFlags);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1401de060  name: `anonymous namespace'::SetFactionPCAttack  // src: FO4_PDB (?SetFactionPCAttack@?A0x8799699a@@YAXPEAVTESFaction@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 3.3)
// sub_1401de060 -- forwarder: sub_1403b5710(self, 0x10, true) (retail: mov r8b,1; mov edx,0x10; jmp). Not a function
// in the Ghidra database (an un-analysed tail-call thunk); an unwritten trap stub until 2026-11-11 (melee fight).
void* TESFaction::SetFlag0x10_WithNotify() {
    SKD_FN(1401de060);
    return TESFaction_SetFlag(this, 0x10, true);
}

// sub_1403b4780  name: TESFaction::TryResetVendorContainer  // src: LE_MAP (?TryResetVendorContainer@TESFaction@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403b4780: if obj+0xd0 set and (now - obj+0xd8 >= threshold or unset), refresh timestamp and notify via vtbl+0x450.
void TESFaction::TryResetVendorContainer() {
    SKD_FN(1403b4780);
    if (this->vendorData.merchantContainer) {
        unsigned int now = Calendar_GetDaysPassed(Calendar_pInstance);  // src: GUESS (medium)
        unsigned int lastTime = this->vendorData.lastDayReset;  // src: GUESS (medium)
        // 0xFFFFFFFF marks "never notified"; otherwise throttle by the threshold global.
        if (lastTime == 0xFFFFFFFFu || now - lastTime >= iDaysToRespawnVendor) {
            TESObjectREFR* notifier = this->vendorData.merchantContainer;  // src: GUESS (medium)
            this->vendorData.lastDayReset = now;
            Struct_1403b4780_vtbl* vtbl = (Struct_1403b4780_vtbl*)*(void***)notifier;  // src: GUESS (medium)
            bool isZero = TESObjectREFR_GetRefRespawns(notifier) == 0;  // src: GUESS (low)
            ((void (*)(void*, bool))((const TESObjectREFR_vtbl*)vtbl)->ResetInventory)(this->vendorData.merchantContainer, isZero);
        }
    }
}

// sub_1403b4a90  name: TESFaction::GetPCAnEnemy  // src: LE_MAP (?GetPCAnEnemy@TESFaction@@QAE_NXZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 1)
// sub_1403b4a90 -- expiry check of a timed flag (bit 3 of +0x58): if the stored timestamp (+0xfc, FLT_MAX = never)
// plus the tick counter is still within 24 * (game time) keep it; otherwise clear the flag, notify (vtable +0x50,
// arg 2) and poke the global handler.
bool TESFaction::GetPCAnEnemy() {
    SKD_FN(1403b4a90);
    uint32_t flags = *(unsigned*)&this->data;  // src: GUESS (medium) raw flag word at +0x58, header type is unsigned char[4]
    bool timedFlagSet = (flags >> 3) & 1;  // src: GUESS (medium) bit 3 = expiry flag
    if (timedFlagSet) {
        float stampTime = this->pcEnemyFlagTimeStamp;  // src: GUESS (medium) stored timestamp
        if (stampTime != kFloat_Max) {  // FLT_MAX means never expires
            float gameTicks = (float)iCrimeEnemyCoolDownTimer;  // src: GUESS (low) tick counter
            float limit = Calendar_GetDaysPassedExact(Calendar_pInstance);  // src: GUESS (low) scaled game time
            if (limit * kFloat_24 <= gameTicks + stampTime) return timedFlagSet;
            flags = *(unsigned*)&this->data;  // re-read flag word after the timestamp test
        }
        *(unsigned*)&this->data = flags & 0xfffffff7u;  // clear the expiry flag
        this->AddChange(2);  // notify, vtable slot 0x50
        Actor_ClearCachedFactionFightReaction_9cf00(g_pPlayer, true);
        return false;
    }
    return timedFlagSet;  // src: GUESS (low)
}

// sub_1403b4f20  name: TESFaction::SetFactionReaction  // src: FO4_PDB (TESFaction::SetFactionReaction, Diaphora partial match (Local affinity, ratio 0.820), agrees with candidate rank 1)
// sub_1403b4f20: forwards (this+0x30, a2, a3) to sub_1401efe90, then tail-calls vtable slot 0x50 with (this, 4).
long long TESFaction::SetFactionReaction(TESFaction* pFaction /* name src: FO4_PDB */, int reaction /* name src: FO4_PDB */) {
    SKD_FN(1403b4f20);
    // Sub-object at +0x30 handles the value/flags pair; no header type is available for it.
    TESReactionForm_SetReaction(&static_cast<TESReactionForm&>(*this), (long long)pFaction, reaction);
    return ((long long (*)(void*, int))(*(TESFaction_vtbl**)this)->AddChange)(this, 4);
}

// sub_1403b4f60  name: TESFaction::ModFactionReaction  // src: FO4_PDB (TESFaction::ModFactionReaction, Diaphora partial match (Local affinity, ratio 0.820), agrees with candidate rank 1)
// sub_1403b4f60: calls sub_1401f0130(this+0x30, a2, a3), then tail-dispatches vtable[+0x50](this, 4).
long long TESFaction::ModFactionReaction(TESFaction* pFaction /* name src: FO4_PDB */, int reaction /* name src: FO4_PDB */) {
    SKD_FN(1403b4f60);
    // Forward the subobject at +0x30 with the caller's context and mode.
    TESReactionForm_ModReaction(&static_cast<TESReactionForm&>(*this), (long long)pFaction, reaction);
    // Tail-dispatch through the vtable slot at +0x50 with the fixed selector 4.
    return ((long long (*)(void*, int))(*(TESFaction_vtbl**)this)->AddChange)(this, 4);
}

// sub_1403b5680  name: TESFaction::CheckFactionReactions  // src: FO4_PDB (?CheckFactionReactions@TESFaction@@SAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 8.1 above the next one)
// static
long long TESFaction::CheckFactionReactions() {
    SKD_FN(1403b5680);
    TESDataHandler* owner = g_pTESDataHandler;  // src: GUESS (low)
    unsigned int count = owner->formArrays[11].size;  // src: GUESS (medium)
    void** cursor;  // src: GUESS (medium)
    char* end;  // src: GUESS (medium)
    if (count) {
        cursor = (void**)owner->formArrays[11].data;
        goto head;
    }
    cursor = 0;
head:
    // End is recomputed from owner each pass rather than cached.
    if (count)
        end = (char*)&((Struct_TESDataHandler_formArrays_data_el*)owner->formArrays[11].data)[count];
    else
        end = 0;  // src: GUESS (low)
    if (cursor == (void**)end) goto done;
    if (FactionReactionsFunctor(*cursor /* src: GUESS (low) */) == 1) {
        count = owner->formArrays[11].size;
        ++cursor;
        goto head;
    }
    count = owner->formArrays[11].size;
    if (count)
        cursor = (void**)owner->formArrays[11].data + count;
    else
        cursor = 0;  // src: GUESS (low)
    goto head;
done:
    return (long long)end;
}

// sub_1403b5830  name: TESFaction::RemoveRank  // src: GUESS (confidence: low) (walks intrusive list at +0xE0 matching key, unlinks and frees the node)
// sub_1403b5830: find key a2 in intrusive list at a1+0xE0, unlink and free matching node.
__int64* TESFaction::RemoveRank(s64 key /* src: GUESS (high) */) {
    SKD_FN(1403b5830);
    try {
        __int64* link = (__int64*)&this->rankData;  // src: GUESS (medium) list head slot at +0xE0
        Struct_1403b5830_after* prev = nullptr;  // src: GUESS (medium) node before link
        Struct_1403b5830_after* node;  // src: GUESS (medium) candidate node
        Struct_1403b5830_after* after;  // src: GUESS (medium) node after prev
        __int64* pred;  // src: GUESS (medium) node before the match
        bool linkNull = link == nullptr;  // src: GUESS (low) loop flag: current link is null
        for (;; linkNull = node == nullptr) {
            if (linkNull)
                return link;  // src: GUESS (low)
            node = (Struct_1403b5830_after*)link[1];
            if (!node && !link[0])
                return link;  // src: GUESS (low)
            if (link[0] == key)
                break;
            prev = (Struct_1403b5830_after*)link;
            link = (__int64*)link[1];
        }
        if (!prev) {
            if (!node) {
                link[0] = 0;
                return link;  // src: GUESS (low)
            }
            link[1] = node->next;
            link[0] = node->rankData;
            node->next = 0;
            BSSimpleList_RANK_DATA_RemoveAll(node, 0, 0);
            return ((__int64* (*)(void*, int))operator_delete_sized)(node, 16);
        }
        if (key) {
            after = (Struct_1403b5830_after*)prev->next;
            if (after || prev->rankData) {
                node = prev;
                pred = (__int64*)prev;
                while (node->rankData != key) {
                    pred = (__int64*)node;
                    node = (Struct_1403b5830_after*)node->next;
                    if (!node)
                        return link;  // src: GUESS (low)
                }
                if ((__int64*)node == (__int64*)prev) {
                    if (after) {
                        prev->next = after->next;
                        prev->rankData = after->rankData;
                        after->next = 0;
                        BSSimpleList_RANK_DATA_RemoveAll(after, 0, 0);
                        return ((__int64* (*)(void*, int))operator_delete_sized)(after, 16);
                    } else {
                        prev->rankData = 0;
                    }
                    return link;  // src: GUESS (low)
                }
                pred[1] = node->next;
                node->next = 0;
                BSSimpleList_RANK_DATA_RemoveAll(node, 0, 0);
                return ((__int64* (*)(void*, int))operator_delete_sized)(node, 16);
            }
        }
        return link;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403b3890  name: TESFaction::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1403b3890: field initialiser for the object at this+0x50..0xFC
void TESFaction::InitializeData() {
    SKD_FN(1403b3890);
    float defaultFloat = kFloat_NegMax;  // src: GUESS (low) (global float constant stored at 0xF8)
    *(uint64_t*)&this->majorCrime = 0;
    this->data.flags = 0;
    this->crimeData.factionJailMarker = 0;
    this->crimeData.factionWaitMarker = 0;
    this->crimeData.factionStolenContainer = 0;
    this->crimeData.factionPlayerInventoryContainer = 0;
    this->crimeData.crimeGroup = 0;
    this->crimeData.jailOutfit = 0;
    *(uint64_t*)&this->crimeData.crimevalues.arrest = 0;
    *(uint64_t*)&this->crimeData.crimevalues.pickpocketCrimeGold = 0;
    *(uint64_t*)&this->crimeData.crimevalues.escapeCrimeGold = 0;
    *(uint16_t*)&this->crimeData.crimevalues.arrest = 0x101;
    *(uint64_t*)&this->vendorData.vendorValues.startHour = 0;
    *(uint64_t*)&this->vendorData.vendorValues.buysStolen = 0;
    this->vendorData.vendorLocation = 0;
    this->vendorData.vendorConditions = 0;
    this->vendorData.vendorSellBuyList = 0;
    this->vendorData.merchantContainer = 0;
    *(uint64_t*)&this->vendorData.lastDayReset = 0;
    this->crimeGoldMap = 0;
    this->resistArrestTimeStamp.timeStamp = defaultFloat;
    *(uint32_t*)&this->pcEnemyFlagTimeStamp = 0x7F7FFFFFu;
    this->vendorData.lastDayReset = 0xFFFFFFFFu;
}

// sub_1403b48f0  name: TESFaction::GetRankName  // src: FO4_PDB (TESFaction::GetRankName, Diaphora partial match (Same rare KOKA hash, ratio 0.880), agrees with candidate rank 1)
// sub_1403b48f0: selects one of two string-returning candidates via sub_14020d280 predicate; falls back to "DUMMY".
// sub_14020d100 = SkipIDTagPrefix (string accessor), sub_14020d280 = GetDisplayNameLength (used as a non-zero test)
char* TESFaction::GetRankName(int index /* src: GUESS (medium) */, Struct_14020d100* candidates /* src: GUESS (medium) */) {
    SKD_FN(1403b48f0);
    Opaque_1403b48f0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1403b48f0_ctx*)this;
    // index 0 tries the first slot, index 1 tries the second slot, anything else gives the fallback
    if (candidates) {
        if (index) {
            if (index != 1)
                return str_DUMMY;
            if (BGSLocalizedString_QLength(&candidates->femaleRankTitle))
                return SkipIDTagPrefix(&candidates->femaleRankTitle);
        }
        if (BGSLocalizedString_QLength(candidates))
            return SkipIDTagPrefix(candidates);
        return str_DUMMY;
    }
    return str_DUMMY;
}

// sub_1403b4970  name: TESFaction::GetRankInsignia  // src: FO4_PDB (TESFaction::GetRankInsignia, Diaphora partial match (Local affinity, ratio 0.938), agrees with candidate rank 1)
long long TESFaction::GetRankInsignia(int aiRank /* name src: FO4_PDB */) {
    SKD_FN(1403b4970);
    Struct_1403b4970_self* self /* src: GUESS (high) */ = (Struct_1403b4970_self*)this;
    int i = 0;  // src: GUESS (medium)
    Struct_1403b4970_node* node = (Struct_1403b4970_node*)&self->rankData;  // src: GUESS (medium)
    Struct_1403b4970_found* found = 0;  // src: GUESS (medium)
    long long next;  // src: GUESS (medium)
    if (!node)
        return 0;
    do {
        next = node->next;
        if (!next && !node->rank)
            break;
        if (found)
            goto LABEL_9;
        if (i == aiRank)
            found = (Struct_1403b4970_found*)node->rank;
        ++i;
        node = (Struct_1403b4970_node*)node->next;
    } while (next);
    if (!found)
        return 0;
LABEL_9: {
    char* entry = (char*)&found->insignia;  // src: GUESS (low)
    if (!(unsigned int)BSFixedString_length(entry))
        return 0;
    return *(long long*)entry;
}
}

// sub_1403b49f0  name: TESFaction::SetRankInsignia  // src: FO4_PDB (TESFaction::SetRankInsignia, Diaphora partial match (Local affinity, ratio 0.760), agrees with candidate rank 1)
// sub_1403b49f0: walk list at this+0xE0 to idx-th node; if found, call sub_140eb1120(node+0x18,str) with TLS tag 0x65 set.
uint64_t* TESFaction::SetRankInsignia(int aiRank /* name src: FO4_PDB */, const char* apImageFile /* name src: FO4_PDB */) {
    SKD_FN(1403b49f0);
    Struct_1403b49f0_self* self = (Struct_1403b49f0_self*)this;
    int index = 0;  // src: GUESS (medium) (running node counter)
    uint64_t* match = 0;  // src: GUESS (medium) (node whose index equals idx)
    uint64_t* cursor = &self->rankList;  // src: GUESS (medium) (list head at +0xE0)
    uint64_t next;  // src: GUESS (medium) (link to following node)
    if (cursor) {
        do {
            next = cursor[1];
            if (!next && !cursor[0])
                break;
            if (match)
                goto found;
            if (index == aiRank)
                match = (uint64_t*)cursor[0];
            ++index;
            cursor = (uint64_t*)next;
        } while (next);
    }
    if (!match)
        return cursor;  // src: GUESS (low)
found: {
    // TLS slot holds the per-thread tag table; tag 0x65 is active during the call
    char* tebBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TEB via gs:0x58)
    unsigned* tagSlot = (unsigned*)(*(char**)(tebBase + (unsigned)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope g(tagSlot, 0x65);  // src: GUESS (medium) (RAII restore of tag)
    cursor = BSFixedString_write(match + 3, apImageFile);  // src: GUESS (low)
}
    return cursor;  // src: GUESS (low)
}

// sub_1403b4bf0  name: TESFaction::GetIgnoringCrimeType  // src: LE_MAP (?GetIgnoringCrimeType@TESFaction@@QBE_NW4CRIME_TYPE@PackageNS@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Queries specific flag bits at +0x58/+0x5A by index (0..6).
bool TESFaction::GetIgnoringCrimeType(int index) {
    SKD_FN(1403b4bf0);
    bool r = false;
    switch (index) {
    case 0:
        r = ((const uint32_t)this->data.flags >> 9) & 1;
        break;
    case 1:
        r = ((const uint32_t)this->data.flags >> 13) & 1;
        break;
    case 2:
        r = ((const uint32_t)this->data.flags >> 10) & 1;
        break;
    case 3:
        r = ((const uint32_t)this->data.flags >> 8) & 1;
        break;
    case 4:
        r = ((const uint32_t)this->data.flags >> 7) & 1;
        break;
    case 6:
        r = ((Struct_1403b4bf0_cur*)this)->factionFlags & 1;
        break;
    default:
        break;
    }
    return r;
}

// sub_1403b5710  name: TESFaction::SetFlag  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; TESFaction::SetFlag: sets or clears bits of the faction's flags and marks the change; the console functions for expulsion and crimes call it)
// Sets or clears flag mask at +0x58 and notifies via vfunc +0x50(this, 2).
void TESFaction::SetFlag(unsigned int mask, bool set) {
    SKD_FN(1403b5710);
    TESForm* self = (TESForm*)this;
    unsigned int* flags = (unsigned int*)((char*)self + 0x58);
    unsigned int cur = *flags;
    if (set) {
        *flags = cur | mask;
    } else {
        *flags = cur & ~mask;
    }
    self->AddChange(2);
}
