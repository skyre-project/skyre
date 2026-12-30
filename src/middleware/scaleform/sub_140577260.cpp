// name: ImageLoader_MoveEntryToRemoveList  // src: GUESS (confidence: medium) (finds an entry by name under the lock, takes it out of its table and puts it into another)
// sub_140577260: find a named entry in the locked table at +0x40 and remove it (moving it to the +0x20 array under lock +0x18).
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140577260_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577260_e {
    unsigned char _pad_0[0x10];
    void* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140577260_e) == 0x18, "Struct_140577260_e layout");
}

namespace {
// Struct_140577260_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140577260_self {
    unsigned char _pad_0[0x18];
    unsigned char removedLock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* removedEntries;                        // 20  src: GUESS (low)
    unsigned int removedCapacity;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned int removedCount;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned char lock[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* entries;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int entryCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140577260_self) == 0x58, "Struct_140577260_self layout");
}

struct IAllocatorFunctor;

extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_141b58020[];

namespace {
struct LockGuard {
    char* l;
    ~LockGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
struct AllocFn {
    void* vt;
    void* p;
};
}

extern "C" void sub_140577260(Struct_140577260_self* self, const char* name) {
    LockGuard g;
    g.l = (char*)&self->lock;
    BSReadWriteLock_LockForWrite((volatile unsigned long*)&self->lock);
    unsigned idx = 0;
    if (self->entryCount) {
        for (;;) {
            Struct_140577260_e* e = (Struct_140577260_e*)((char**)self->entries)[idx];
            void* raw = e->name;
            const char* nm = raw ? (const char*)raw : str_Empty_19;
            bool match;
            if (name)
                match = _stricmp(nm, name) == 0;
            else
                match = raw == 0;
            if (match) {
                BSReadWriteLock_LockForWrite((volatile unsigned long*)&self->removedLock);
                char* data = (char*)self->entries;
                AllocFn f;
                f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                f.p = &self->removedEntries;
                unsigned r = BSTArrayBase_AddUninitialized(&self->removedCount, (IAllocatorFunctor*)&f,
                                                           self->removedCapacity, 8);
                if (r != 0xFFFFFFFFu)
                    ((void**)self->removedEntries)[r] = ((void**)data)[idx];
                unsigned n = self->entryCount;
                if (n == 1) {
                    if (self->entries)
                        self->entryCount = 0;
                } else {
                    BSTArrayBase_MoveItems(&self->entryCount, (char*)self->entries, idx, (int)idx + 1,
                                           (int)n - (int)idx - 1, 8);
                    --*(int*)&self->entryCount;
                }
                BSReadWriteLock_UnlockForWrite((char*)&self->removedLock);
                return;
            }
            idx = idx + 1;
            if (idx >= self->entryCount)
                break;
        }
    }
}
