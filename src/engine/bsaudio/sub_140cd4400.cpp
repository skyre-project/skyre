// name: `anonymous namespace'::SetInitialMapEntry  // src: FO4_PDB (?SetInitialMapEntry@?A0x7ed5bbea@@YAXIIAEAVBSReadWriteLock@@AEAV?$BSTHashMap@IPEAVBSSoundInfo@@UBSTDefaultScatterTable@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.3, gap 8.4)
// sub_140cd4400 -- under a lock, pop (or allocate) a 0x28-byte node, init it, insert into map at (map+8)
#include "mem_tag_smart_ptr_rwlock.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cd4400_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4400_map {
    unsigned char _pad_0[0x8];
    unsigned char lookupTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4400_map) == 0x10, "Struct_140cd4400_map layout");
}

namespace {
// Struct_140cd4400_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd4400_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int soundFlags;                 // 0C  src: GUESS (low)
    int unk10;                          // 10
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    long long pFreeSoundInfos;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd4400_node) == 0x28, "Struct_140cd4400_node layout");
}
extern "C" long long** DAT_143273928;
extern "C" bool BSTScatterTable_Insert_d1cd0(void*, void*, void*, void*);  // 140cd1cd0
namespace {
struct Lk {
    void* p;
    __forceinline Lk(void* q) {
        p = q;
        BSReadWriteLock_LockForWrite(q);
    }
    __forceinline ~Lk() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void sub_140cd4400(unsigned key /* src: GUESS (low) */, unsigned value /* src: GUESS (low) */, void* lock /* src: GUESS (low) */, Struct_140cd4400_map* map /* src: GUESS (low) */) {
    Lk g(lock);  // src: GUESS (medium) RAII guard around the map lock
    Struct_140cd4400_node* node = (Struct_140cd4400_node*)*pFreeSoundInfos;  // src: GUESS (medium) free-list head
    if (node) {
        *pFreeSoundInfos = (long long*)node->pFreeSoundInfos;
        node->pFreeSoundInfos = 0;
    } else {
        node = (Struct_140cd4400_node*)MMAlloc(0x28);
        if (node) {
            ((long long*)node)[0] = 0;
            *(long long*)&node->unk08 = 0;
            node->unk10 = 0;
            *(char*)&node->unk14 = 0;
            node->unk18 = 0;
            node->pFreeSoundInfos = 0;
        }
    }
    // initialise the node fields; 0x3f800000 is float 1.0
    node->key = key;
    node->unk04 = 0x3f800000;
    node->unk08 = 0x3f800000;
    node->soundFlags = value;
    node->unk10 = 0;
    *(char*)&node->unk14 = 0;
    node->unk18 = 0;
    char tmp[8];  // src: GUESS (low) scratch out-slot for the insert call
    BSTScatterTable_Insert_d1cd0(&map->lookupTable, &key, &node, tmp);
}
