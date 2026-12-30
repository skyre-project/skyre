// MiscStatManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiscStatManager.h
#include "types/MiscStatManager.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "skd_ints.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include "types/ScriptEventSourceHolder.h"
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" char DAT_141914aa8[];
extern "C" void MiscStatManager_VisitStats(void** self);  // 14024a510
extern "C" unsigned int GetGlobal_4a670();  // 14024a670
// Opaque_14024a0f0_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a0f0_entries;
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431a4f98;
extern "C" unsigned int DAT_1431a4fa8;
extern "C" unsigned char DAT_1431a4f90;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x5a; }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_14024a1b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024a1b0_a1 {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14024a1b0_a1) == 0x8, "Struct_14024a1b0_a1 layout");
}
namespace {
struct TableEntry {
    uint64_t key;
    uint64_t pad1;
    uint32_t val;
    uint32_t pad2;
    uint64_t pad3;
};
}
namespace {
struct Entry {
    uint64_t key;
    uint64_t pad08;
    uint32_t val;
    uint32_t pad14;
    uint64_t pad18;
};
}
// sub_14024a4b0 -- forwarder: sub_14024a7a0(a,b,c,d, e, false) with e as 5th (stack) arg.
// Opaque_14024a4b0_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a4b0_a;
// Opaque_14024a4b0_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a4b0_b;
// Opaque_14024a4b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a4b0_c;
// Opaque_14024a4b0_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a4b0_d;
extern "C" void AddStatPriv(void* a, void* b, void* c, void* d, bool e, bool f);  // 14024a7a0
// sub_14024a4e0 -- forwarder: sub_14024a7a0(a,b,c,d, e, true) with e as 5th (stack) arg.
// Opaque_14024a4b0_c_14024a4e0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a4b0_c_14024a4e0;
// Opaque_14024a4e0_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a4e0_a;
// Opaque_14024a4e0_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a4e0_b;
// Opaque_14024a4e0_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a4e0_d;
namespace {
// Struct_14024a600_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024a600_record {
    unsigned long long name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int arVal;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14024a600_record) == 0x18, "Struct_14024a600_record layout");
}
// sub_140665460: builds a stack object holding the RevertStatVisitor vtable and calls sub_14024a510 on it.
// Opaque_140665460_visitor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140665460_visitor;
extern "C" char DAT_141914ab8[];
struct Opaque_1406654f0_p;
extern "C" bool MiscStatManager_QueryStat(const void* a, void* b);  // 14024a450
extern "C" unsigned int MiscStatManager_SetVal(void* a, unsigned int v);  // 14024a1b0
namespace {
// Struct_14024a2a0_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14024a2a0_entry {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_14024a2a0_entry_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14024a2a0_entry_b {
    unsigned char _pad_0[0x10];
    int count;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_14024a2a0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024a2a0_manager {
    unsigned char _pad_0[0xF20];
    unsigned char unkF20[0x8];  // F20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024a2a0_manager) == 0xF28, "Struct_14024a2a0_manager layout");
}
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTEventSource_Event_SendEvent_4aa30(void*, void*);  // 14024aa30
// 14024aa30
namespace {
struct FixedStr {
    void* p;
    FixedStr(const void* src) { BSFixedString_ctor_b1040(this, (void*)src); }
    ~FixedStr() { BSFixedString_Release(this); }
};
struct Msg {
    void* name;
    int idx;
    Msg(const void* src, int i) : idx(i) { BSFixedString_ctor_b1040(&name, (void*)src); }
    ~Msg() { BSFixedString_Release(&name); }
};
}

// sub_140665490  name: MiscStatManager::SaveGame  // src: LE_MAP (?SaveGame@MiscStatManager@@YAXAAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void MiscStatManager::SaveGame(BGSSaveGameBuffer* self) {
    SKD_FN(140665490);
    unsigned statId = GetGlobal_4a670();  // src: GUESS (medium)
    ((void (*)(void*, unsigned*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(self, &statId, 4u, 4u, 0u);
    // visitor[0] is the SaveStatVisitor vtable, visitor[1] holds self
    void* visitor[3];  // src: GUESS (medium)
    visitor[1] = self;
    visitor[0] = MiscStatManager_SaveStatVisitor_vftable;
    MiscStatManager_VisitStats(visitor);
}

// sub_14024a0f0  name: MiscStatManager::KillSDM  // src: FO4_PDB (?KillSDM@MiscStatManager@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 7.4)
// static
void MiscStatManager::KillSDM() {
    SKD_FN(14024a0f0);
    TagScope g(&core1_tlsAllocTag);
    Opaque_14024a0f0_entries* entries = (Opaque_14024a0f0_entries*)MiscStatsA;  // src: GUESS (medium) holder array base
    if (entries) {
        unsigned remaining = g_MiscStatManager_KillSDM_BSTArrayBase;  // src: GUESS (medium) entry count
        if (remaining) {
            char* entry = (char*)entries;  // src: GUESS (medium) current 0x20-byte entry
            do {
                // each entry holds two BSFixedString members; release both
                BSFixedString_Release(entry + 8);
                BSFixedString_Release(entry);
                entry += 0x20;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&MiscStatsA);
        g_MiscStatManager_KillSDM_BSTArrayBase = 0;
    }
    bMiscStatsInitialized = 0;
}

// sub_14024a1b0  name: MiscStatManager::SetVal  // src: FO4_PDB (order: between 14024a090 and 14024a230; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 115, here 117)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14024a1b0: updates the value for a matching key in a global table
// static
unsigned int MiscStatManager::SetVal(void* a1__p, unsigned int amount /* src: GUESS (low) */) {
    SKD_FN(14024a1b0);
    Struct_14024a1b0_a1* statKey = (Struct_14024a1b0_a1*)a1__p;
    unsigned int res = 0xFFFFFFFF;
    if (bMiscStatsInitialized) {
        unsigned int count = g_MiscStatManager_KillSDM_BSTArrayBase;
        unsigned int i = 0;
        if (count) {
            TableEntry* base = (*(TableEntry**)&MiscStatsA);
            do {
                if (base[i].key == (uint64_t)statKey->name) {
                    base[i].val = amount;
                    base = (*(TableEntry**)&MiscStatsA);
                    count = g_MiscStatManager_KillSDM_BSTArrayBase;
                    i = count;
                    res = base[i].val;
                }
                ++i;
            } while (i < count);
        }
    }
    return res;
}

// sub_14024a450  name: MiscStatManager::QueryStat  // src: FO4_PDB (MiscStatManager::QueryStat, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.903), agrees with candidate rank 1)
// sub_14024a450: find 64-bit key in global table and output associated 32-bit value
// static
bool MiscStatManager::QueryStat(const void** statKey /* src: GUESS (medium) */, uint32_t* output /* src: GUESS (medium) */) {
    SKD_FN(14024a450);
    bool found = false;
    if ((*(bool*)&bMiscStatsInitialized)) {
        uint32_t i = 0;
        if ((*(uint32_t*)&g_MiscStatManager_KillSDM_BSTArrayBase) > 0) {
            do {
                if (found)
                    break;
                size_t k = (const uint64_t)*statKey;
                _ReadWriteBarrier();
                Entry* e = &(*(Entry**)&MiscStatsA)[i];
                uint32_t v = e->val;
                found = (e->key == k);
                *output = v;
                ++i;
            } while (i < (*(uint32_t*)&g_MiscStatManager_KillSDM_BSTArrayBase));
        }
    }
    return found;
}

// sub_14024a4b0  name: MiscStatManager::AddStat  // src: FO4_PDB (?AddStat@MiscStatManager@@YA_NW4MISC_STAT_TYPE@1@AEBVBSFixedString@@PEBDH_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.6)
// sub_14024a4b0 -- forwarder: sub_14024a7a0(a,b,c,d, e, false) with e as 5th (stack) arg.
// static
void MiscStatManager::AddStat(void* a__p, void* b__p, void* c__p, void* d__p, bool e) {
    SKD_FN(14024a4b0);
    Opaque_14024a4b0_a* a = (Opaque_14024a4b0_a*)a__p;
    Opaque_14024a4b0_b* b = (Opaque_14024a4b0_b*)b__p;
    Opaque_14024a4b0_c* c = (Opaque_14024a4b0_c*)c__p;
    Opaque_14024a4b0_d* d = (Opaque_14024a4b0_d*)d__p;
    AddStatPriv(a, b, c, d, e, false);
}

// sub_14024a4e0  name: MiscStatManager::SetStat  // src: FO4_PDB (?SetStat@MiscStatManager@@YAXW4MISC_STAT_TYPE@1@AEBVBSFixedString@@PEBDH_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 10.4)
// sub_14024a4e0 -- forwarder: sub_14024a7a0(a,b,c,d, e, true) with e as 5th (stack) arg.
// static
void MiscStatManager::SetStat(void* a__p, void* b__p, void* c__p, void* d__p, bool e) {
    SKD_FN(14024a4e0);
    Opaque_14024a4e0_a* a = (Opaque_14024a4e0_a*)a__p;
    Opaque_14024a4e0_b* b = (Opaque_14024a4e0_b*)b__p;
    Opaque_14024a4b0_c_14024a4e0* c = (Opaque_14024a4b0_c_14024a4e0*)c__p;
    Opaque_14024a4e0_d* d = (Opaque_14024a4e0_d*)d__p;
    AddStatPriv(a, b, c, d, e, true);
}

// sub_14024a600  name: MiscStatManager::GetValue  // src: FO4_PDB (MiscStatManager::GetValue, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.819), agrees with candidate rank 1)
// static
bool MiscStatManager::GetValue(u64* astrID /* name src: FO4_PDB */, unsigned int* arVal /* name src: FO4_PDB */) {
    SKD_FN(14024a600);
    unsigned int count = g_MiscStatManager_KillSDM_BSTArrayBase;  // src: GUESS (medium) record count, re-read after a hit
    bool found = false;  // src: GUESS (high)
    unsigned int index;  // src: GUESS (high)
    for (index = 0; index < count; ++index) {
        if (found)
            break;
        Struct_14024a600_record* record = (Struct_14024a600_record*)((*(char**)&MiscStatsA) + ((unsigned long long)index << 5));  // src: GUESS (medium) 0x20-byte stride
        found = record->name == *astrID;
        if (record->name == *astrID) {
            *arVal = record->arVal;
            count = g_MiscStatManager_KillSDM_BSTArrayBase;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140665460  name: MiscStatManager::Revert  // src: LE_MAP (?Revert@MiscStatManager@@YAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140665460: builds a stack object holding the RevertStatVisitor vtable and calls sub_14024a510 on it.
// static
void MiscStatManager::Revert() {
    SKD_FN(140665460);
    Opaque_140665460_visitor* visitor = (Opaque_140665460_visitor*)MiscStatManager_RevertStatVisitor_vftable;  // src: GUESS (medium) stack object whose first slot is the vtable
    ((void (*)(void* self))MiscStatManager_VisitStats)(&visitor);
}

// sub_1406654f0  name: MiscStatManager::LoadGame  // src: LE_MAP (?LoadGame@MiscStatManager@@YAXAAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406654f0: read count, iterate entries via sub_140637c30/e70, conditionally call sub_14024a1b0, then finalize via sub_140eb1100.
// static
void MiscStatManager::LoadGame(BGSLoadGameBuffer* self /* src: GUESS (high) (passed to BGSLoadGameBuffer reads) */) {
    SKD_FN(1406654f0);
    struct Rec {
        Opaque_1406654f0_p* p;
        s64 st;
        s64 x;
        s64 y;
    };
    Rec rec;  // src: GUESS (medium) (record filled by sub_140637c30)
    int out;  // src: GUESS (low) (out-param to sub_14024a450)
    char flag;  // src: GUESS (low) (one byte read from stream)
    unsigned count;  // src: GUESS (high) (entry count read first, loop bound)
    int entryValue;  // src: GUESS (medium) (read per entry, passed to sub_14024a1b0)
    unsigned i;  // src: GUESS (high) (loop index)

    rec.st = -2;
    i = 0;
    count = 0;
    self->LoadDataEndian(&count, 4);
    rec.p = 0;
    entryValue = 0;
    if (count) {
        do {
            self->LoadStringA_140637c30(&rec);
            flag = 0;
            self->LoadDataEndian(&flag, 1);
            self->LoadDataEndian(&entryValue, 4);
            if (MiscStatManager_QueryStat(&rec, &out))
                MiscStatManager_SetVal(&rec, entryValue);
            ++i;
        } while (i < count);
    }
    BSFixedString_Release(&rec);
}

// sub_14024a2a0  name: MiscStatManager::Increment  // src: LE_MAP (matched by hand, confidence: medium: body, callers; MiscStatManager::Increment: in the exe behind ModVal and before SendStatUpdateEvent and QueryStat; adds 1 to the statistic with that name and sends the event if asked)
// sub_14024a2a0 -- look up `*key` in the global 32-byte-entry table (DAT_1431a4f98 / count
// DAT_1431a4fa8, enabled by DAT_1431a4f90), bumping the matching entry's counter (+0x10). With
// `notify` set and a hit, post {BSFixedString(key), counter} to the manager list (sub_14024aa30 on
// manager+0xf20). Returns the entry's new counter or -1.
// static
int MiscStatManager::Increment(long long* key /* src: GUESS (high) */, char notify /* src: GUESS (high) */) {
    SKD_FN(14024a2a0);
    int result = -1;  // src: GUESS (medium) -- entry's new counter, or -1 on miss
    if (bMiscStatsInitialized != 0) {
        unsigned index = 0;  // src: GUESS (high)
        unsigned count = g_MiscStatManager_KillSDM_BSTArrayBase;  // src: GUESS (medium)
        if (count != 0) {
            Opaque_14024a0f0_entries* table = (Opaque_14024a0f0_entries*)MiscStatsA;  // src: GUESS (medium)
            do {
                char* entry = (char*)((unsigned long long)index << 5);  // src: GUESS (medium) -- 32-byte entries
                if (*(long long*)(entry + (unsigned long long)table) == *key) {
                    ((Struct_14024a2a0_entry*)((char*)entry + (unsigned long long)table))->count += 1;
                    result = ((Struct_14024a2a0_entry_b*)((char*)entry + (unsigned long long)MiscStatsA))->count;
                    table = (Opaque_14024a0f0_entries*)MiscStatsA;
                    count = g_MiscStatManager_KillSDM_BSTArrayBase;
                    index = count;  // forces the loop to exit after a hit
                }
                index = index + 1;
            } while (index < count);
        }
    }
    if (notify != 0 && result != -1) {
        FixedStr fixedKey(key);  // src: GUESS (low) -- BSFixedString copy of the key
        Struct_14024a2a0_manager* manager = (Struct_14024a2a0_manager*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium) -- manager singleton, +0xf20 holds the list
        Msg msg(&fixedKey, result);  // src: GUESS (low) -- payload is the new counter
        BSTEventSource_Event_SendEvent_4aa30(&manager->unkF20, &msg);  // src: GUESS (low)
    }
    return result;
}
