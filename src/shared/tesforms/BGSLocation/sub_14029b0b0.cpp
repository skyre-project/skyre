// name: BGSLocation::TryGetLocationPair  // src: GUESS (confidence: medium) (read-locks a global, hashes id into chained table, copies two ints to out on match)
// sub_14029b0b0 -- under global lock, look up id in a chained hash table; copy its two ints to *out
#include "global_names.h"  // global names

namespace {
// Struct_14029b0b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14029b0b0_node {
    int key;                          // 00  src: GUESS (medium)
    int flags;                          // 04  src: GUESS (medium)
    int cellID;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029b0b0_node) == 0x18, "Struct_14029b0b0_node layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, int id);  // 140ce2570
extern "C" char DAT_1431a5738[];
extern "C" char* DAT_14207b740;
extern "C" unsigned DAT_14207b724;
extern "C" char* PTR_DAT_14207b730;

namespace {
struct LockU {
    void* l;
    __forceinline LockU(void* x) : l(x) { BSReadWriteLock_LockForRead(x); }
    __forceinline ~LockU() { BSReadWriteLock_UnlockForRead(l); }
};
}

extern "C" bool sub_14029b0b0(int id /* src: GUESS (high) lookup key */, int* out /* src: GUESS (medium) receives the two node values */) {
    LockU guard(MetaMapLock);  // src: GUESS (medium) RAII read lock
    unsigned hash;  // src: GUESS (medium) hash of id, bucket index source
    BSCRC32_CRC_4Bytes(&hash, id);
    bool found = false;  // src: GUESS (high) set true on match
    if (g_BGSLocation_ptr != 0) {
        // 0x18-byte nodes: { int key; int a; int b; pad; next ptr at +0x10 }
        Struct_14029b0b0_node* node = &((Struct_14029b0b0_node*)g_BGSLocation_ptr)[(unsigned long long)((g_BGSLocation_index - 1u) & hash)];  // src: GUESS (medium) bucket node
        if (node->next != nullptr) {
            do {
                if (node->key == id) {
                    out[0] = node->flags;
                    out[1] = node->cellID;
                    found = true;
                    break;
                }
                node = (Struct_14029b0b0_node*)node->next;
            } while ((char*)node != PTR_DAT_14207b730);
        }
    }
    return found;  // src: GUESS (low)
}
