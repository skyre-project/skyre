// name: GHashSet<GASStringNode*>::Add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a string node in by its hash)
// sub_140d088d0: hash-table insert of *a3 (keyed by hash at +0x14); grows via sub_140d0ad50 when load is high.
#include "types/GASStringNode.h"
#include "types/GHashSetBase__TableType.h"

namespace {
// Struct_140d088d0_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d088d0_base_el {
    unsigned long long nextInChain;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140d088d0_base_el) == 0x10, "Struct_140d088d0_base_el layout");
}

namespace {
// Struct_140d088d0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d088d0_dst {
    void* nextInChain;                        // 00  src: GUESS (medium)
    void* stringNode;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d088d0_dst) == 0x10, "Struct_140d088d0_dst layout");
}

namespace {
// Struct_140d088d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d088d0_node {
    unsigned char _pad_0[0x10];
    void* nextInChain;                        // 10  src: GUESS (medium)
    void* stringNode;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d088d0_node) == 0x20, "Struct_140d088d0_node layout");
}

namespace {
// Struct_140d088d0_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d088d0_t {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long capacity;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d088d0_t) == 0x10, "Struct_140d088d0_t layout");
}
extern "C" void* GHashSetBase_GASStringNode_SetRawCapacity(void** table, void* heapOwner, unsigned long long count);  // 140d0ad50

extern "C" void* sub_140d088d0(void** table /* src: GUESS (medium) */, void* heapOwner /* src: GUESS (medium) */, void** keyHandle /* src: GUESS (high) */) {
    unsigned long long h = ((GASStringNode*)(*keyHandle))->HashFlags;
    Struct_140d088d0_t* t = (Struct_140d088d0_t*)*table;
    if (t == 0) {
        GHashSetBase_GASStringNode_SetRawCapacity(table, heapOwner, 8);
    } else {
        unsigned long long cnt = t->count;
        unsigned long long cap = t->capacity;
        if (5ULL * cnt > 4ULL * cap + 4ULL)
            GHashSetBase_GASStringNode_SetRawCapacity(table, heapOwner, 2ULL * cap + 2ULL);
    }
    unsigned long long idx = ((GHashSetBase__TableType*)(*table))->SizeMask & h;
    ++*(unsigned long long*)*table;
    GHashSetBase__TableType* base = (GHashSetBase__TableType*)*table;
    Struct_140d088d0_node* node = (Struct_140d088d0_node*)(&((Struct_140d088d0_base_el*)base)[idx].nextInChain);
    void* key = node->nextInChain;
    void* result;
    if ((unsigned long long)key == 0xFFFFFFFFFFFFFFFEULL) {
        *(unsigned long long*)&node->nextInChain = 0xFFFFFFFFFFFFFFFFULL;
        result = *keyHandle;
    } else {
        unsigned long long mask = base->SizeMask;
        unsigned long long j = idx;
        do {
            j = mask & (j + 1);
        } while (((Struct_140d088d0_base_el*)base)[j + 1].nextInChain != 0xFFFFFFFFFFFFFFFEULL);
        Struct_140d088d0_dst* dst = &((Struct_140d088d0_dst*)base)[j + 1];
        unsigned long long home = (unsigned int)mask & ((GASStringNode*)node->stringNode)->HashFlags;
        if (home == idx) {
            dst->nextInChain = key;
            dst->stringNode = node->stringNode;
            result = *keyHandle;
            *(unsigned long long*)&node->nextInChain = j;
        } else {
            unsigned long long* p = &((Struct_140d088d0_base_el*)base)[home + 1].nextInChain;
            unsigned long long nx = *p;
            while (*p != idx) {
                p = &((Struct_140d088d0_base_el*)base)[nx + 1].nextInChain;
                nx = *p;
            }
            dst->nextInChain = key;
            dst->stringNode = node->stringNode;
            *p = j;
            result = *keyHandle;
            *(unsigned long long*)&node->nextInChain = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
    node->stringNode = result;
    return result;
}
