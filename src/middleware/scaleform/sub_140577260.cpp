// name: ImageLoader_MoveEntryToRemoveList  // src: GUESS (confidence: medium) (finds an entry by name under the lock, takes it out of its table and puts it into another)
// sub_140577260: find a named entry in the locked table at +0x40 and remove it (moving it to the +0x20 array under lock +0x18).
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140577260_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577260_e {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140577260_e) == 0x18, "Struct_140577260_e layout");
}

namespace {
// Struct_140577260_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140577260_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    void* unk40;                        // 40
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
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
    g.l = (char*)&self->unk38;
    BSReadWriteLock_LockForWrite((volatile unsigned long*)&self->unk38);
    unsigned idx = 0;
    if (self->unk50) {
        for (;;) {
            Struct_140577260_e* e = (Struct_140577260_e*)((char**)self->unk40)[idx];
            void* raw = e->unk10;
            const char* nm = raw ? (const char*)raw : str_Empty_19;
            bool match;
            if (name)
                match = _stricmp(nm, name) == 0;
            else
                match = raw == 0;
            if (match) {
                BSReadWriteLock_LockForWrite((volatile unsigned long*)&self->unk18);
                char* data = (char*)self->unk40;
                AllocFn f;
                f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                f.p = &self->unk20;
                unsigned r = BSTArrayBase_AddUninitialized(&self->unk30, (IAllocatorFunctor*)&f,
                                                           self->unk28, 8);
                if (r != 0xFFFFFFFFu)
                    ((void**)self->unk20)[r] = ((void**)data)[idx];
                unsigned n = self->unk50;
                if (n == 1) {
                    if (self->unk40)
                        self->unk50 = 0;
                } else {
                    BSTArrayBase_MoveItems(&self->unk50, (char*)self->unk40, idx, (int)idx + 1,
                                           (int)n - (int)idx - 1, 8);
                    --*(int*)&self->unk50;
                }
                BSReadWriteLock_UnlockForWrite((char*)&self->unk18);
                return;
            }
            idx = idx + 1;
            if (idx >= self->unk50)
                break;
        }
    }
}
