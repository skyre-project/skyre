// name: BSScript::`anonymous namespace'::MergeScripts  // src: FO4_PDB (?MergeScripts@?A0x77c02e46@BSScript@@YAXPEBVBoundScript@2@0AEAV?$BSTScrapHashMap@VBSFixedString@@VSimpleValue@BoundScript@BSScript@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 10.2)
// sub_141499850: BSScript variable-set rebuild.  Builds a fresh hash map (sub_1414994a0 on a 0x30-byte
// stack object S, the map itself at S+8) from the property tables of up to two source records
// (a1 / a2: dword at +0x10 = kind in the low 3 signed bits and element count in bits 3.., entries are
// 0x20 bytes starting at +0x18: key u64 then value), inserting via sub_14148cb20, then swaps the
// map fields (+0xc,+0x10,+0x14,+0x18,+0x28) with those of the destination a3 and destroys the
// old contents.  With both sources null it just clears a3's entries.
//   a1 kind 0 or 3: copy a1's entries only
//   a1 kind 1 or 2 (or a1 null with a2 set, kind treated as 2): count = n1 + n2; a2's entries are
//   copied through a Variant temporary with bit 17 set in its first dword; a1's entries are added
//   afterwards only for kind 1.
#include "types/_nested.h"
#include "types/Struct_1414982c0.h"

namespace {
// Struct_141499850_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141499850_data {
    unsigned char _pad_0[0x8];
    unsigned char firstVariable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141499850_data) == 0x10, "Struct_141499850_data layout");
}

namespace {
// Struct_141499850_newMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141499850_newMap {
    unsigned char _pad_0[0x8];
    unsigned char variableTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141499850_newMap) == 0x10, "Struct_141499850_newMap layout");
}

namespace {
// Struct_141499850_recA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141499850_recA {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141499850_recA) == 0x20, "Struct_141499850_recA layout");
}

namespace {
// Struct_141499850_v: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141499850_v {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_141499850_v) == 0x28, "Struct_141499850_v layout");
}

namespace {
// Struct_141499850_recB_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141499850_recB_2 {
    unsigned char _pad_0[0x18];
    unsigned char variableNames[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char variableValues[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141499850_recB_2) == 0x28, "Struct_141499850_recB_2 layout");
}

namespace {
// Struct_141499850_recB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141499850_recB {
    unsigned char _pad_0[0x10];
    unsigned int countAndFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141499850_recB) == 0x18, "Struct_141499850_recB layout");
}

namespace {
// Struct_141499850_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141499850_dst {
    unsigned char _pad_0[0xC];
    unsigned int count;                 // 0C  src: GUESS (low)
    unsigned long long freeCount;           // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* allocator;                        // 20  src: GUESS (medium)
    void* entries;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141499850_dst) == 0x30, "Struct_141499850_dst layout");
}
typedef unsigned long long u64;

extern "C" char* BSScrapHashTable_Init(char* self, unsigned requestedCount);  // 1414994a0
extern "C" char BSTScatterTable_Insert_8cb20(char* map, u64* key, void* value);  // 14148cb20
extern "C" void* BSScript_BoundScript_SimpleValue_ctor(void* self, void* a2);  // 141497140
extern "C" void BSScript_BoundScript_SimpleValue_DestructValue(char* self, void* a2);  // 141497c50
extern "C" void BSTScatterTableBase_dtor_bff00(char* header);  // 1409bff00
extern "C" void ScrapHeap_Deallocate(void* heap, u64 p);  // 140cdfc60
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
// sub_1409c1380 is a retail `ret` stub (nullsub_314) called by the clear loop; it has no effect.

namespace {
struct MapS {
    alignas(8) char raw[0x30];
};

inline void swap_fields(clib::BSTScatterTable* dst /* src: GUESS (medium) */, clib::BSTScatterTable* src /* src: GUESS (medium) */) {
    unsigned t;
    t = dst->capacity;
    dst->capacity = src->capacity;
    src->capacity = t;
    t = dst->free;
    dst->free = src->free;
    src->free = t;
    t = dst->good;
    dst->good = src->good;
    src->good = t;
    u64 q;
    q = (u64)dst->sentinel;
    *(u64*)&dst->sentinel = (u64)src->sentinel;
    *(u64*)&src->sentinel = q;
    q = (u64)dst->entries;
    *(u64*)&dst->entries = (u64)src->entries;
    *(u64*)&src->entries = q;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141499850(Struct_1414982c0* recA /* src: GUESS (medium) */,
                              Struct_141499850_recB* recB /* src: GUESS (medium) */,
                              Struct_141499850_dst* dst /* src: GUESS (medium) */) {
    MapS tmpMap;  // src: GUESS (low)
    Struct_141499850_newMap* newMap = (Struct_141499850_newMap*)tmpMap.raw;  // src: GUESS (medium)
    int kind;  // src: GUESS (high)
    unsigned firstCount;  // src: GUESS (medium)
    if (recA) {
        unsigned h = recA->kindAndCount;  // src: GUESS (medium)
        kind = (int)(h << 29) >> 29;
        if (kind != 0) {
            if (kind <= 0)
                return;
            if (kind <= 2) {
                firstCount = h >> 3;
                goto merge;
            }
            if (kind != 3)
                return;
        }
        BSScrapHashTable_Init((char*)newMap, h >> 3);
        {
            unsigned n = recA->kindAndCount >> 3;  // src: GUESS (medium)
            char* p = (char*)((Struct_141499850_recA*)recA)->entries;  // src: GUESS (medium)
            for (u64 i = n; i; --i, p += 0x20)  // src: GUESS (medium) (entry walk)
                BSTScatterTable_Insert_8cb20((char*)&newMap->variableTable, (u64*)p, p + 8);
        }
        swap_fields((clib::BSTScatterTable*)dst, (clib::BSTScatterTable*)newMap);
        BSTScatterTableBase_dtor_bff00((char*)&newMap->variableTable);
        return;
    }
    if (recB) {
        kind = 2;
        firstCount = 0;
        goto merge;
    }
    // both null: clear dst
    {
        Struct_141499850_data* data = (Struct_141499850_data*)dst->entries;  // src: GUESS (medium)
        if (data) {
            unsigned cnt = dst->count;  // src: GUESS (medium)
            if (cnt) {
                char* e = (char*)data;  // src: GUESS (low)
                Struct_141499850_v* v = (Struct_141499850_v*)&data->firstVariable;  // src: GUESS (low)
                do {
                    --cnt;
                    if (v->next) {
                        v->next = 0;
                        BSScript_BoundScript_SimpleValue_DestructValue((char*)v, v);
                        BSFixedString_Release((char**)e);
                    }
                    e += 0x28;
                    ++v;
                } while (cnt);
                data = (Struct_141499850_data*)dst->entries;
            }
            ScrapHeap_Deallocate(dst->allocator, (u64)data);
            dst->count = 0;
            dst->entries = 0;
            dst->freeCount = 0;
        } else {
            dst->count = 0;
            dst->freeCount = 0;
        }
    }
    return;

merge: {
    unsigned secondCount = recB ? (recB->countAndFlags >> 3) : 0;  // src: GUESS (medium)
    BSScrapHashTable_Init((char*)newMap, firstCount + secondCount);
    if (recB && (recB->countAndFlags & 0xFFFFFFF8u)) {
        unsigned i = 0;  // src: GUESS (medium)
        do {
            u64 tmp[3];  // src: GUESS (medium) (Variant temporary)
            u64 off = (u64)i << 5;  // src: GUESS (medium) (entry offset)
            BSScript_BoundScript_SimpleValue_ctor(tmp, (char*)((Struct_141499850_recB_2*)recB)->variableValues + off);
            *(unsigned*)tmp = (unsigned)(unsigned short)*(unsigned*)tmp | 0x20000u;  // bit 17 flag
            BSTScatterTable_Insert_8cb20((char*)&newMap->variableTable, (u64*)((char*)((Struct_141499850_recB_2*)recB)->variableNames + off), tmp);
            BSScript_BoundScript_SimpleValue_DestructValue((char*)tmp, 0);
            ++i;
        } while (i < (recB->countAndFlags >> 3));
    }
    if (recA && kind == 1) {
        unsigned n = recA->kindAndCount >> 3;  // src: GUESS (medium)
        char* p = (char*)((Struct_141499850_recA*)recA)->entries;  // src: GUESS (medium)
        for (u64 i = n; i; --i, p += 0x20)  // src: GUESS (medium) (entry walk)
            BSTScatterTable_Insert_8cb20((char*)&newMap->variableTable, (u64*)p, p + 8);
    }
    swap_fields((clib::BSTScatterTable*)dst, (clib::BSTScatterTable*)newMap);
    BSTScatterTableBase_dtor_bff00((char*)&newMap->variableTable);
}
}
