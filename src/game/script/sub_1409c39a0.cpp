// name: BSTHashMap_ULong64::Erase  // src: GUESS (confidence: medium) (locks table+8, hashes the 64-bit key, unlinks a bucket-chain node, frees its value and bumps a count)
// Hash-table erase of key *key under recursive lock at table+8 (sub_1409c39a0).
#include "types/Struct_140ff9de0.h"
#include "types/Struct_1409c33f0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1409c39a0_chainEnd;
}

namespace {
// Struct_1409c39a0_chainEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c39a0_chainEnd {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* entryValue;                        // 08  src: GUESS (low)
    Struct_1409c39a0_chainEnd* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c39a0_chainEnd) == 0x18, "Struct_1409c39a0_chainEnd layout");
}

namespace {
// Struct_1409c39a0_guardLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c39a0_guardLock {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c39a0_guardLock) == 0x8, "Struct_1409c39a0_guardLock layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void SkyrimScript_Log_Close(void* p);  // 140ff9de0
extern "C" char DAT_1417c8fa0[];  // api-ms-win-crt-runtime-l1-1-0.dll _errno
typedef void* (*sub_100000000000001a1_fn)(void);
#define sub_100000000000001a1 ((sub_100000000000001a1_fn) * (void**)import_errno)
extern "C" char DAT_1417c8fb0[];  // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo
typedef void (*sub_100000000000001a3_fn)(void);
#define sub_100000000000001a3 ((sub_100000000000001a3_fn) * (void**)import_invalid_parameter_noinfo)

extern "C" void sub_1409c39a0(Struct_1409c33f0* table /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */) {
    Struct_1409c39a0_guardLock* lockGuard;  // src: GUESS (medium)
    unsigned keyHash;  // src: GUESS (medium)
    unsigned keyHash2;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&lockGuard, &table->lock[0]);
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    char* buckets = (char*)table->scriptTableEntries;  // src: GUESS (medium)
    Struct_1409c39a0_chainEnd* node = 0;  // src: GUESS (medium)
    int i = 0;  // src: GUESS (low)
    if (buckets) {
        node = (Struct_1409c39a0_chainEnd*)(buckets + 0x18ULL * ((unsigned long long)keyHash & (unsigned)((int)table->scriptTableCapacity - 1)));
        if (node->next) {
            while (node->key != *key) {
                node = node->next;
                if ((char*)node == (char*)table->scriptTableChainEnd) goto done;
            }
            Struct_140ff9de0* entryValue = (Struct_140ff9de0*)node->entryValue;  // src: GUESS (medium)
            if (entryValue) {
                SkyrimScript_Log_Close(entryValue);
                operator_delete_sized(entryValue, 0x58);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            }
            BSCRC32_CRC_8Bytes(&keyHash2, *key);
            buckets = (char*)table->scriptTableEntries;
            if (buckets) {
                Struct_1409c39a0_chainEnd* prevNode = 0;  // src: GUESS (medium)
                node = (Struct_1409c39a0_chainEnd*)(buckets + 0x18ULL * ((unsigned long long)keyHash2 & (unsigned)((int)table->scriptTableCapacity - 1)));
                if (node->next) {
                    while (node->key != *key) {
                        prevNode = node;
                        node = node->next;
                        if ((char*)node == (char*)table->scriptTableChainEnd) goto done;
                    }
                    Struct_1409c39a0_chainEnd* nextNode = node->next;  // src: GUESS (medium)
                    char* chainEnd = (char*)table->scriptTableChainEnd;  // src: GUESS (medium)
                    if ((char*)nextNode == chainEnd) {
                        if (prevNode) *(char**)&prevNode->next = chainEnd;
                        node->next = 0;
                        BSFixedString_Release(node);  // retail 0x1409c3aae/0x1409c3abc: rcx = rbx = the node (key string at +0)
                    } else {
                        node->next = 0;
                        BSFixedString_Release(node);  // retail 0x1409c3aae/0x1409c3abc: rcx = rbx = the node (key string at +0)
                        if (nextNode) {
                            node->key = nextNode->key;
                            node->entryValue = nextNode->entryValue;
                            node->next = nextNode->next;
                        } else {
                            node->key = 0;
                            node->entryValue = 0;
                            node->next = 0;
                            *(int*)sub_100000000000001a1() = 0x16;
                            sub_100000000000001a3();
                        }
                        nextNode->next = 0;
                    }
                    ++*(int*)&table->unk50;
                }
            }
        }
    }
done: {
    Struct_1409c39a0_guardLock* guardLock = lockGuard;  // src: GUESS (medium)
    if (guardLock) {
        _mm_lfence();
        if (*(volatile int*)&guardLock->owningThread == (int)GetCurrentThreadId()) {
            if (*(volatile int*)&guardLock->lockCount == 1) {
                guardLock->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardLock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardLock->lockCount);
            }
        }
    }
}
}
