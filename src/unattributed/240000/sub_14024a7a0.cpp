// name: `anonymous namespace'::AddStatPriv  // src: FO4_PDB (?AddStatPriv@?A0x538faa77@@YA_NW4MISC_STAT_TYPE@MiscStatManager@@AEBVBSFixedString@@PEBDH_N3@Z, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 16.5)
// sub_14024a7a0 -- registry of 0x20-byte records {BSFixedString key, BSFixedString key2, int val, int id, bool flag} in the
// global array (data DAT_1431a4f98, size DAT_1431a4fa8, cap DAT_1431a4fa0): if a record with key *a2 exists, optionally
// (a6) overwrite its value with a4 and return true; otherwise insert a new record (append when a5, else through
// sub_140ce0ab0) under the 0x5a allocation tag and return false.
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "types/Struct_MiscStatsA_el.h"

namespace {
// Struct_14024a7a0_rec_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024a7a0_rec_2 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14024a7a0_rec_2) == 0x10, "Struct_14024a7a0_rec_2 layout");
}

namespace {
// Struct_14024a7a0_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024a7a0_rec {
    unsigned char _pad_0[0x10];
    int statValue;                          // 10  src: GUESS (medium)
    int statId;                          // 14  src: GUESS (low)
    char isAppended;                         // 18  src: GUESS (low)
    unsigned char _pad_19[0x3];
};
static_assert(sizeof(Struct_14024a7a0_rec) == 0x1C, "Struct_14024a7a0_rec layout");
}

// Opaque_14024a4b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024a4b0_c;
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char* DAT_1431a4f98;
extern "C" unsigned int DAT_1431a4fa8;
extern "C" unsigned int DAT_1431a4fa0;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Rec {
    char* key;
    char* key2;
    int val;
    int id;
    char flag;
};
}  // namespace

extern "C" bool sub_14024a7a0(int id /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (high) */,
                              Opaque_14024a4b0_c* key2Src /* src: GUESS (medium) */, int value /* src: GUESS (medium) */,
                              char append /* src: GUESS (medium) */, char overwrite /* src: GUESS (medium) */) {
    char found = 1;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    unsigned count = g_MiscStatManager_KillSDM_BSTArrayBase;  // src: GUESS (medium)
    if (count) {
        for (;;) {
            if (!found) return true;
            Struct_14024a7a0_rec* rec = (Struct_14024a7a0_rec*)&((Struct_MiscStatsA_el*)MiscStatsA)[(unsigned long long)index];  // src: GUESS (medium)
            if (*(void**)rec == (void*)key->data) {
                found = 0;
                if (overwrite) {
                    rec->statValue = value;
                    count = g_MiscStatManager_KillSDM_BSTArrayBase;
                }
            }
            index++;
            if (index >= count) {
                if (!found) return true;
                break;
            }
        }
    }

    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x5a;
    Rec r;  // src: GUESS (medium)
    r.key = 0;
    r.key2 = 0;
    r.id = id;
    r.val = value;
    BSFixedString_assign_b11e0(&r.key2, key2Src);
    BSFixedString_assign_b11e0(&r.key, key);
    r.flag = append;
    void* fn[2];  // src: GUESS (low)
    fn[0] = vtbl_1417e16e8;
    fn[1] = &MiscStatsA;
    if (append) {
        unsigned idx = BSTArrayBase_AddUninitialized(&g_MiscStatManager_KillSDM_BSTArrayBase, fn, g_AddStatPriv_int, 0x20);  // src: GUESS (medium)
        fn[0] = vtbl_1417e1408;
        if (idx != 0xFFFFFFFFu) {
            Struct_14024a7a0_rec* rec = (Struct_14024a7a0_rec*)&((Struct_MiscStatsA_el*)MiscStatsA)[(unsigned long long)idx];  // src: GUESS (medium)
            BSFixedString_ctor_b1040(rec, &r.key);
            BSFixedString_ctor_b1040(&((Struct_14024a7a0_rec_2*)rec)->unk08, &r.key2);
            rec->statValue = r.val;
            rec->statId = r.id;
            rec->isAppended = r.flag;
        }
    } else {
        char* base = MiscStatsA;  // src: GUESS (medium)
        char* p = base;  // src: GUESS (low)
        if (g_MiscStatManager_KillSDM_BSTArrayBase == 0) p = 0;
        long long diff = (long long)(p - base) >> 5;  // src: GUESS (low)
        bool ok = BSTArrayBase_InsertUninitialized(&g_MiscStatManager_KillSDM_BSTArrayBase, fn, MiscStatsA, g_AddStatPriv_int, diff, 0x20);  // src: GUESS (medium)
        fn[0] = vtbl_1417e1408;
        if (ok) {
            Struct_14024a7a0_rec* rec = (Struct_14024a7a0_rec*)&((Struct_MiscStatsA_el*)MiscStatsA)[(unsigned long long)(unsigned)diff];  // src: GUESS (medium)
            BSFixedString_ctor_b1040(rec, &r.key);
            BSFixedString_ctor_b1040(&((Struct_14024a7a0_rec_2*)rec)->unk08, &r.key2);
            rec->statValue = r.val;
            rec->statId = r.id;
            rec->isAppended = r.flag;
        }
    }
    BSFixedString_Release(&r.key2);
    BSFixedString_Release(&r.key);
    core1_tlsAllocTag = oldTag;
    return found == 0;
}
