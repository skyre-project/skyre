// name: BSScatterTable::Remove  // src: GUESS (confidence: medium) (takes key, locks table at +4, walks bucket chain, unlinks matching node, decrements count at +0x20)
// sub_1408dd180: removes a key from a locked 0x28-byte bucket scatter table
#include <stdint.h>
#include <string.h>

namespace {
// Struct_1408dd180_nextNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408dd180_nextNode_2 {
    unsigned char _pad_0[0x20];
    unsigned long long next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dd180_nextNode_2) == 0x28, "Struct_1408dd180_nextNode_2 layout");
}

namespace {
struct Struct_1408dd180_nextNode;
}

namespace {
// Struct_1408dd180_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd180_nextNode {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char mappedValue[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1408dd180_nextNode* next;   // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dd180_nextNode) == 0x28, "Struct_1408dd180_nextNode layout");
}

namespace {
// Struct_1408dd180_scatter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd180_scatter {
    unsigned char _pad_0[0x4];
    unsigned char lock[0x18];          // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int capacity;                 // 1C  src: GUESS (medium)
    unsigned int freeCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* sentinel;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    void* buckets;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1408dd180_scatter) == 0x40, "Struct_1408dd180_scatter layout");
}

extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0: BSReadWriteLock::LockForWrite
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520: BSReadWriteLock::UnlockForWrite
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void CombatPath_ReleaseMembers(void* entry /* src: GUESS (low) */);  // 1408dd7a0: CombatPath::ReleaseMembers

namespace {
struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};
}

extern "C" void sub_1408dd180(Struct_1408dd180_scatter* scatter /* src: GUESS (medium) */, uint64_t key /* src: GUESS (high) */) {
    // lock is at +4; released by the guard's destructor on every return path
    SpinLockGuard guard((char*)&scatter->lock);  // src: GUESS (high)
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, key);

    char* buckets = (char*)scatter->buckets;  // src: GUESS (medium)
    if (buckets) {
        uint32_t bucketMask = scatter->capacity - 1;  // src: GUESS (medium)
        Struct_1408dd180_nextNode* node = (Struct_1408dd180_nextNode*)(buckets + 0x28ULL * (hash & bucketMask));  // src: GUESS (medium)
        if (node->next != nullptr) {
            Struct_1408dd180_nextNode* prevNode = nullptr;  // src: GUESS (medium)
            while (node->key != key) {
                prevNode = node;
                node = node->next;
                // walked back to the chain sentinel: key not present
                if ((char*)node == (char*)scatter->sentinel) {
                    return;
                }
            }
            Struct_1408dd180_nextNode_2* nextNode = (Struct_1408dd180_nextNode_2*)node->next;  // src: GUESS (medium)
            char* sentinel = (char*)scatter->sentinel;  // src: GUESS (medium)
            if ((char*)nextNode == sentinel) {
                if (prevNode) {
                    *(char**)&prevNode->next = sentinel;
                }
                node->next = 0;
                CombatPath_ReleaseMembers(&node->mappedValue);
            } else {
                node->next = 0;
                CombatPath_ReleaseMembers(&node->mappedValue);
                // move the next entry into the freed slot to keep the chain compact
                memcpy_s(node, 0x28, nextNode, 0x28);
                nextNode->next = 0;
            }
            ++scatter->freeCount;
        }
    }
}
