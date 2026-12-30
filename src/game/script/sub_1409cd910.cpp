// name: ClearEntriesLocked  // src: GUESS (confidence: low) (takes spin lock at holder+0xC, drops refcounted entry blocks, zeroes counts at +0x24/+0x28/+0x2C, th)
// sub_1409cd910: TLS-tagged scope guard; releases entry array refs and a thread-owned lock guard.
#include "types/Struct_1409cd610.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409cd910_refBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd910_refBlock {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cd910_refBlock) == 0x10, "Struct_1409cd910_refBlock layout");
}

namespace {
// Struct_1409cd910_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cd910_entry {
    unsigned char _pad_0[0x8];
    char* refBlock;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd910_entry) == 0x18, "Struct_1409cd910_entry layout");
}

namespace {
// Struct_1409cd910_guardNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cd910_guardNode {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd910_guardNode) == 0x8, "Struct_1409cd910_guardNode layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void EmptyFunction_ce440(void*, void*);  // 1409ce440
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void ReleaseAllEntries(void* p);  // 1409cad00
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q /* src: GUESS (low) */) : p(q), old(*q) { *q = 0x14; }
    ~TagScope() { *p = old; }
};
}

extern "C" unsigned int sub_1409cd910(Struct_1409cd610* self /* src: GUESS (low) */) {
    // Per-thread tag slot; saved and restored by TagScope.
    unsigned* tag /* src: GUESS (medium) */ = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
    TagScope ts /* src: GUESS (medium) */ (tag);
    Struct_1409cd910_guardNode* guardStorage /* src: GUESS (low) */;
    // Takes the spin lock at holder+0xC (BSAutoLock<BSSpinLock>).
    unsigned int result /* src: GUESS (medium) */ = (unsigned int)(size_t)BSAutoLock_BSSpinLock_ctor(&guardStorage, &self->unk0C[0]);
    Struct_1409cd910_entry* entry /* src: GUESS (medium) */ = (Struct_1409cd910_entry*)*(char**)&self->unk40;
    unsigned count /* src: GUESS (medium) */;
    if (entry) {
        count = self->capacity;
        if (count) {
            do {
                --count;
                if (entry->next) {
                    EmptyFunction_ce440(entry, &entry->refBlock);
                    entry->next = 0;
                    Struct_1409cd910_refBlock* refBlock /* src: GUESS (medium) */ = (Struct_1409cd910_refBlock*)entry->refBlock;
                    if (refBlock) {
                        // Drop one reference; free the block when it was the last.
                        result = _InterlockedExchangeAdd((volatile long*)refBlock, -1);
                        if (result == 1) {
                            ReleaseAllEntries(&refBlock->entries);
                            operator_delete_sized(refBlock, 0x20);
                        }
                    }
                }
                ++entry;
            } while (count);
            count = self->capacity;
        }
    } else {
        self->capacity = 0;
        count = 0;
    }
    self->unk28 = count;
    self->unk2C = count;
    Struct_1409cd910_guardNode* guardNode /* src: GUESS (medium) */ = guardStorage;
    // Release the lock only if this thread owns it.
    if (guardNode && (_mm_lfence(), result = GetCurrentThreadId(), guardNode->owningThread == result)) {
        if (guardNode->lockCount == 1) {
            guardNode->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&guardNode->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&guardNode->lockCount);
        }
        return ts.old;
    }
    return result;
}
