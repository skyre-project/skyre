// name: BGSSynchronizedAnimationManager::RemoveExpiredInstances  // src: GUESS (confidence: medium) (under the lock at +0x20 takes out the instances that are too old or have no other reference)
// sub_14054fe30: prunes expired or zero-ref elements under lock +0x20.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14054fe30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054fe30_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14054fe30_a1) == 0x28, "Struct_14054fe30_a1 layout");
}

namespace {
// Struct_14054fe30_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054fe30_elem {
    unsigned char _pad_0[0x90];
    unsigned int unk90;  // 90
};
static_assert(sizeof(Struct_14054fe30_elem) == 0x94, "Struct_14054fe30_elem layout");
}

namespace {
// Struct_14054fe30_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054fe30_arr {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14054fe30_arr) == 0x18, "Struct_14054fe30_arr layout");
}

namespace {
// Struct_14054fe30_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14054fe30_e {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0xC];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    void* unk28;  // 28
    unsigned char _pad_30[0x40];
    unsigned int scount;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x1C];
    unsigned int unk90;  // 90
    unsigned char _pad_94[0x4];
    unsigned int unk98;  // 98
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_14054fe30_e) == 0xA0, "Struct_14054fe30_e layout");
}

extern "C" float DAT_1420b3be8;
extern "C" unsigned int DAT_143275610;

namespace {
struct RefObj;
}

extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void** RefArray_RemoveAt(char* array, void** outSlot, void** endPtr);  // 140552030

namespace {
struct WriteLockGuard {
    char* lock;
    __forceinline WriteLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~WriteLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct SubEntry {
    void* a;
    char* ptr;
    void* c;
};
}

extern "C" void sub_14054fe30(Struct_14054fe30_a1* manager /* src: GUESS (medium) */) {
    Struct_14054fe30_arr* arr = (Struct_14054fe30_arr*)&manager->unk08;
    WriteLockGuard wlock((char*)&manager->unk20);

    char** it = nullptr;
    if (arr->count)
        it = (char**)arr->unk00;

    unsigned int threshold = appTimer - 1000 * (int)(long long)fMaxTimeToMarkSec_Animation;

    while (true) {
        unsigned int count = arr->count;
        char** end = count ? ((char**)arr->unk00 + count) : nullptr;
        if (it == end)
            break;

        Struct_14054fe30_elem* elem = (Struct_14054fe30_elem*)*it;
        if (elem->unk90 == 0) {
            if (elem)
                hkReferencedObject_RemoveReference((RefObj*)elem);
            *it = nullptr;
            void* cur = it;
            void* outTmp;
            it = (char**)*RefArray_RemoveAt((char*)arr, &outTmp, &cur);
        } else {
            if (!(*(bool (**)(char*))(*(char**)elem + 0x20))((char*)elem)) {
                Struct_14054fe30_e* e = (Struct_14054fe30_e*)*it;
                if (threshold > e->unk98) {
                    ReadLockGuard rlock((unsigned*)&e->unk10);
                    SubEntry* sit;
                    if (e->scount) {
                        sit = (SubEntry*)&e->unk28;
                        if (e->unk20 >= 0)
                            sit = (SubEntry*)e->unk28;
                    } else {
                        sit = nullptr;
                    }
                    while (true) {
                        unsigned int scount = e->scount;
                        SubEntry* send;
                        if (scount) {
                            SubEntry* sbase = (SubEntry*)&e->unk28;
                            if (e->unk20 >= 0)
                                sbase = (SubEntry*)e->unk28;
                            send = sbase + scount;
                        } else {
                            send = nullptr;
                        }
                        if (sit == send)
                            break;
                        sit->ptr[0x12A] = 1;
                        ++sit;
                    }
                }
            }
            ++it;
        }
    }
}
