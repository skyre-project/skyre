// name: BSScript::Internal::VirtualMachine::RemoveObjectBindings  // src: GUESS (confidence: low) (erases one key from five lock-guarded hash tables and releases each removed value)
// flags: -Ot -MD
// sub_1409b5670: remove the entry keyed a2 from five locked hash tables of the object a1 (tables at +0x28, +0x38 (via
// sub_1409b91a0), +0x98, +0xD0, +0x108), releasing each removed value.
#include "types/_nested.h"

namespace {
// Struct_EraseNode_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_EraseNode_unk10_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409b5670_void_n: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_1409b5670_void_n {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1409b5670_void_n) == 0x18, "Struct_1409b5670_void_n layout");
}

namespace {
// Struct_1409b5670_Rel7100_n: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1409b5670_Rel7100_n {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1409b5670_Rel7100_n) == 0x10, "Struct_1409b5670_Rel7100_n layout");
}

namespace {
// Struct_1409b5670_Rel90e0_n: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409b5670_Rel90e0_n {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1409b5670_Rel90e0_n) == 0x10, "Struct_1409b5670_Rel90e0_n layout");
}

namespace {
// Struct_1409b5670_ReleaseRc7100_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409b5670_ReleaseRc7100_v {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
static_assert(sizeof(Struct_1409b5670_ReleaseRc7100_v) == 0x18, "Struct_1409b5670_ReleaseRc7100_v layout");
}

namespace {
// Struct_1409b5670_void_nx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409b5670_void_nx {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1409b5670_void_nx) == 0x18, "Struct_1409b5670_void_nx layout");
}

namespace {
// Struct_1409b5670_void_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409b5670_void_p {
    unsigned char _pad_0[0x10];
    char* sent;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b5670_void_p) == 0x18, "Struct_1409b5670_void_p layout");
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
#include <intrin.h>
namespace {
// Struct_1409b5670_tables: the fields this code uses; src: SHAPE (class not known)
struct Struct_1409b5670_tables {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
    unsigned char _pad_30[0x4C];
    unsigned int sceneCapacity;                 // 7C  src: GUESS (medium)
    unsigned int sceneFreeCount;                 // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
    void* sceneSentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    void* sceneEntries;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x14];
    unsigned int packageCapacity;                 // B4  src: GUESS (medium)
    unsigned int packageFreeCount;                 // B8  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
    void* packageSentinel;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x8];
    void* packageEntries;  // D0  src: GUESS (medium)
    unsigned char _pad_D8[0x14];
    unsigned int unkEC;                 // EC
    unsigned int unkF0;                 // F0
    unsigned char _pad_F4[0x4];
    void* unkF8;  // F8
    unsigned char _pad_100[0x8];
    void* unk108;  // 108
};
}

namespace {
// Struct_1409b5670_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b5670_a1 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned char scrapMap[0x30];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int scrapMapLock;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x34];
    unsigned int sceneLock;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x34];
    unsigned int packageLock;  // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x34];
    unsigned int unk110;  // 110
};
static_assert(sizeof(Struct_1409b5670_a1) == 0x114, "Struct_1409b5670_a1 layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void ReleaseEntryArray_b7200(void* self);  // 1409b7200
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" bool BSTScrapHashMap_Erase(void* table, void* key);  // 1409b91a0
extern "C" void ReleaseRefCountedObject_b90e0(void* self);  // 1409b90e0
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* self);  // 1409b9000
extern "C" void ClearSharedEntryArray(void* arr);  // 1409b7100

namespace {
// refcounted value: {long rc; ...; payload at +0x10}; last release runs the payload dtor and sized-frees 0x38 bytes
inline void ReleaseRc7200(volatile long* v /* src: GUESS (high) */) {
    if (v) {
        if (_InterlockedExchangeAdd(v, -1) == 1) {
            ReleaseEntryArray_b7200(((Struct_1409b5670_ReleaseRc7100_v*)v)->unk10);
            operator_delete_sized((void*)v, 0x38);
        }
    }
}
inline void ReleaseRc7100(volatile long* v /* src: GUESS (high) */) {
    if (v) {
        if (_InterlockedExchangeAdd(v, -1) == 1) {
            ClearSharedEntryArray(((Struct_1409b5670_ReleaseRc7100_v*)v)->unk10);
            operator_delete_sized((void*)v, 0x38);
        }
    }
}
inline void Rel90e0(char* n /* src: GUESS (medium) */) { ReleaseRefCountedObject_b90e0(*(char**)&((Struct_1409b5670_Rel90e0_n*)n)->unk08); }
inline void Rel9000(char* n /* src: GUESS (medium) */) { BSTSmartPointerIntrusiveRefCount_Release_b9000((void*)(volatile long*)((Struct_1409b5670_Rel7100_n*)n)->unk08); }
inline void Rel7200(char* n /* src: GUESS (medium) */) { ReleaseRc7200((volatile long*)((Struct_1409b5670_Rel7100_n*)n)->unk08); }
inline void Rel7100(char* n /* src: GUESS (medium) */) { ReleaseRc7100((volatile long*)((Struct_1409b5670_Rel7100_n*)n)->unk08); }

inline unsigned long long Unlock(char* lockOff /* src: GUESS (medium) */) {
    unsigned* lock = (unsigned*)(lockOff);  // src: GUESS (medium)
    _mm_lfence();
    unsigned long long r = GetCurrentThreadId();  // src: GUESS (low)
    if (((volatile clib::BSSpinLock*)lock)->owningThread == (unsigned)r) {
        if (((volatile clib::BSSpinLock*)lock)->lockCount == 1) {
            ((volatile clib::BSSpinLock*)lock)->owningThread = 0;
            _mm_mfence();
            r = (unsigned)_InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lock)->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lock)->lockCount);
        }
    }
    return r;
}

// unlink the node keyed `key` from the bucket table described by (arrOff, maskOff, sentOff, cntOff)
template <void (*Rel)(char*)>
inline void EraseNode(char* a1 /* src: GUESS (medium) */, unsigned key /* src: GUESS (medium) */,
                      unsigned arrOff /* src: GUESS (medium) */, unsigned maskOff /* src: GUESS (medium) */,
                      unsigned sentOff /* src: GUESS (medium) */, unsigned cntOff /* src: GUESS (medium) */,
                      unsigned hash /* src: GUESS (medium) */) {
    char* arr = *(char**)(a1 + arrOff);  // src: GUESS (medium)
    if (!arr) return;
    char* n = (char*)&((Struct_EraseNode_unk10_el*)arr)[(hash & (unsigned)(*(unsigned*)(a1 + maskOff) - 1))];  // src: GUESS (medium)
    if (!*(long long*)&((Struct_1409b5670_void_n*)n)->unk10) return;
    Struct_1409b5670_void_p* p = (Struct_1409b5670_void_p*)0;  // src: GUESS (medium)
    while (*(unsigned*)n != key) {
        p = (Struct_1409b5670_void_p*)n;
        n = *(char**)&((Struct_1409b5670_void_n*)n)->unk10;
        if (n == *(char**)(a1 + sentOff)) return;
    }
    Struct_1409b5670_void_nx* nx = (Struct_1409b5670_void_nx*)*(char**)&((Struct_1409b5670_void_n*)n)->unk10;  // src: GUESS (medium)
    char* sent = *(char**)(a1 + sentOff);  // src: GUESS (medium)
    if ((char*)nx == sent) {
        if (p) p->sent = sent;
        ((Struct_1409b5670_void_n*)n)->unk10 = 0;
        Rel(n);
    } else {
        char* val = n;  // src: GUESS (medium)
        ((Struct_1409b5670_void_n*)n)->unk10 = 0;
        Rel(val);
        if (nx) {
            *(__m128i*)n = *(__m128i*)nx;
            *(long long*)&((Struct_1409b5670_void_n*)n)->unk10 = nx->unk10;
        } else {
            *(long long*)n = 0;
            ((Struct_1409b5670_void_n*)n)->unk08 = 0;
            ((Struct_1409b5670_void_n*)n)->unk10 = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        nx->unk10 = 0;
    }
    ++*(int*)(a1 + cntOff);
}
}  // namespace

extern "C" unsigned long long sub_1409b5670(Struct_1409b5670_a1* object /* src: GUESS (medium) */, unsigned int entryKey /* src: GUESS (medium) */) {
    unsigned h;  // src: GUESS (low)
    unsigned key = entryKey;  // src: GUESS (medium)

    BSRecursiveLock_Lock(&object->unk30, 0);
    BSCRC32_CRC_4Bytes(&h, entryKey);
    EraseNode<Rel7200>((char*)object, entryKey, offsetof(Struct_1409b5670_tables, unk28), offsetof(Struct_1409b5670_tables, unk0C), offsetof(Struct_1409b5670_tables, unk18), offsetof(Struct_1409b5670_tables, unk10), h);
    Unlock((char*)&object->unk30);

    BSRecursiveLock_Lock(&object->scrapMapLock, 0);
    BSTScrapHashMap_Erase(&object->scrapMap, &key);
    Unlock((char*)&object->scrapMapLock);

    BSRecursiveLock_Lock(&object->sceneLock, 0);
    BSCRC32_CRC_4Bytes(&h, entryKey);
    EraseNode<Rel90e0>((char*)object, entryKey, offsetof(Struct_1409b5670_tables, sceneEntries), offsetof(Struct_1409b5670_tables, sceneCapacity), offsetof(Struct_1409b5670_tables, sceneSentinel), offsetof(Struct_1409b5670_tables, sceneFreeCount), h);
    Unlock((char*)&object->sceneLock);

    BSRecursiveLock_Lock(&object->packageLock, 0);
    BSCRC32_CRC_4Bytes(&h, entryKey);
    EraseNode<Rel9000>((char*)object, entryKey, offsetof(Struct_1409b5670_tables, packageEntries), offsetof(Struct_1409b5670_tables, packageCapacity), offsetof(Struct_1409b5670_tables, packageSentinel), offsetof(Struct_1409b5670_tables, packageFreeCount), h);
    Unlock((char*)&object->packageLock);

    BSRecursiveLock_Lock(&object->unk110, 0);
    BSCRC32_CRC_4Bytes(&h, entryKey);
    EraseNode<Rel7100>((char*)object, entryKey, offsetof(Struct_1409b5670_tables, unk108), offsetof(Struct_1409b5670_tables, unkEC), offsetof(Struct_1409b5670_tables, unkF8), offsetof(Struct_1409b5670_tables, unkF0), h);
    return Unlock((char*)&object->unk110);
}
