// name: SetRefBitInLockedTable  // src: GUESS (confidence: low) (locks table at +0x18, keys by ref's formID, ORs 1<<bit into the mapped mask, reinserts via BSTScatte)
// Locked hash-table lookup: merges a bit (1<<*bitIndex) into the mapped mask and inserts via sub_140854650.
#include "types/Struct_140851a00.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_1408533b0_hashTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408533b0_hashTable {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* table;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408533b0_hashTable) == 0x28, "Struct_1408533b0_hashTable layout");
}

namespace {
// Struct_1408533b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408533b0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long foundMask;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408533b0_node) == 0x18, "Struct_1408533b0_node layout");
}
extern "C" unsigned DAT_14219e55c;
struct Map;
extern "C" bool BSTScatterTable_int_T_insert_or_assign(void*, const void*, void*, void*);  // 140854650
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

extern "C" long long sub_1408533b0(Struct_1408533b0_hashTable* hashTable /* src: GUESS (medium) */,
                                   TESObjectREFR* ref /* src: GUESS (medium) */,
                                   unsigned* bitIndex /* src: GUESS (medium) */) {
    char* lock = (char*)&hashTable->lock;  // src: GUESS (medium)
    unsigned key;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned keyBuf;  // src: GUESS (medium)
    unsigned long long newMask;  // src: GUESS (medium)
    u64 oldMask = 0;  // src: GUESS (medium)
    unsigned long long foundMask = 0;  // src: GUESS (medium)
    long long result;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)

    BSReadWriteLock_LockForWrite(lock);

    // Refs with no live handle key on the global default id instead.
    if (!ref || (ref->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle(&keyBuf, ref);
        key = keyBuf;
    } else {
        key = BSUntypedPointerHandle_16_10_hNull;
        keyBuf = BSUntypedPointerHandle_16_10_hNull;
    }

    Struct_140851a00* table = (Struct_140851a00*)hashTable->table;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);

    unsigned long long buckets = (unsigned long long)table->entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned idx = (table->capacity - 1) & hash;  // src: GUESS (medium)
        Struct_1408533b0_node* node = (Struct_1408533b0_node*)(buckets + 0x18ULL * idx);  // src: GUESS (medium)
        bool chainEnd;  // src: GUESS (low)
        for (chainEnd = node->next == 0; !chainEnd;
             chainEnd = (unsigned long long)node == (unsigned long long)table->sentinel) {
            if (node->key == key) {
                foundMask = node->foundMask;
                found = true;
                break;
            }
            node = (Struct_1408533b0_node*)node->next;
        }
    }
    if (found)
        oldMask = foundMask;

    result = 1ULL << *bitIndex;
    if (((unsigned long long)result & oldMask) == 0) {
        newMask = oldMask | (unsigned long long)result;
        result = ((long long (*)(void*, unsigned*, unsigned long long*, unsigned*, unsigned long long))
                      BSTScatterTable_int_T_insert_or_assign)(&table->targetingMap, &keyBuf, &newMask, &hash, 0xFFFFFFFFFFFFFFFEULL);
    }

    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
    return result;
}
