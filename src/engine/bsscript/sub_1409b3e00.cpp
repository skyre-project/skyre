// name: BSScript::Internal::StringPairMap::InsertOrUpdate  // src: GUESS (confidence: low) (spin-locked bucket hash lookup, refcounted MainItem and SubItem holding two strings, insert-or-repla)
// sub_1409b3e00: inserts or updates a 2-string refcounted entry in a bucketed hash map under a spin lock
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1409b3e00_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3e00_map {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b3e00_map) == 0xA8, "Struct_1409b3e00_map layout");
}

// Opaque_1409b3e00_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b3e00_dummy;

namespace {
// Struct_1409b3e00_bucketBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3e00_bucketBase {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x4];           // 50  src: SHAPE (embedded object: address only)
    unsigned int unk54;                 // 54
    unsigned char _pad_58[0x8];
    void* unk60;  // 60
    unsigned char _pad_68[0x8];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_1409b3e00_bucketBase) == 0x78, "Struct_1409b3e00_bucketBase layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" long long SkyrimScript_FragmentSystem_GetOrCreateSceneFragments(char* a1, int a2, void** a3);  // 1409b5d90
extern "C" char BSScatterTable_Insert_b6330(char* map, const unsigned int* key, void* val, void* out);  // 1409b6330
extern "C" long long BSTSmartPointerIntrusiveRefCount_Release(char* a1);  // 1409b8f50
extern "C" void ReleaseRefCountedObject_b90e0(char* a1);  // 1409b90e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

namespace {

__forceinline void call_140eb1100(void* p) {
    BSFixedString_Release((clib::BSFixedString*)p);
}

__forceinline void call_1415a743c(void* p, size_t sz) {
    operator_delete_sized(p, sz);
}

struct TagScope {
    unsigned int* ptr;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct LockGuard {
    volatile unsigned int* lock;
    __forceinline LockGuard(char* p) : lock((volatile unsigned int*)p) {
        BSRecursiveLock_Lock((unsigned int*)lock, 0);
    }
    __forceinline ~LockGuard() {
        volatile unsigned int* l = lock;
        if (l) {
            _mm_lfence();
            if (*l == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    *l = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct Guard90E0 {
    char* p;
    __forceinline Guard90E0() : p(nullptr) {}
    __forceinline ~Guard90E0() {
        ReleaseRefCountedObject_b90e0(p);
    }
};

struct Guard8F50 {
    char* p;
    __forceinline Guard8F50() : p(nullptr) {}
    __forceinline ~Guard8F50() {
        BSTSmartPointerIntrusiveRefCount_Release(p);
    }
};

struct StrField {
    void* p;
    __forceinline StrField(void* const* src) {
        BSFixedString_ctor_b1040(&p, src);
    }
    __forceinline ~StrField() {
        call_140eb1100(&p);
    }
};

struct SubItem {
    volatile long refCount;
    unsigned int pad;
    StrField f1;
    StrField f2;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        call_1415a743c(p, sz);
    }

    __forceinline SubItem(void* const* a4, void* const* a5)
        : refCount(0), f1(a4), f2(a5) {}
};

struct MainItem {
    volatile long refCount;
    unsigned int pad;
    void* field8;
    SubItem* sub;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        call_1415a743c(p, sz);
    }

    __forceinline MainItem() : refCount(0), pad(0), field8(nullptr), sub(nullptr) {}
};

struct BucketEntry {
    unsigned int key;
    unsigned int pad;
    MainItem* val;
    BucketEntry* next;
};

}  // namespace

extern "C" void sub_1409b3e00(Struct_1409b3e00_map* map /* src: GUESS (medium) */,
                              unsigned int index /* src: GUESS (low) */,
                              unsigned int key /* src: GUESS (high) */,
                              void* const* str1Src /* src: GUESS (medium) */,
                              void* const* str2Src /* src: GUESS (medium) */) {
    TagScope tag(0x18);
    LockGuard lock((char*)&map->unkA0);

    Guard90E0 lookup;  // src: GUESS (medium)
    SkyrimScript_FragmentSystem_GetOrCreateSceneFragments((char*)map, index, (void**)&lookup.p);

    Guard8F50 valGuard;  // src: GUESS (medium)
    Struct_1409b3e00_bucketBase* bucketBase = (Struct_1409b3e00_bucketBase*)lookup.p;  // src: GUESS (medium)

    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);

    BucketEntry* table = (BucketEntry*)bucketBase->unk70;
    if (table) {
        unsigned int mask = bucketBase->unk54 - 1;
        BucketEntry* entry = &table[hash & mask];
        BucketEntry* sentinel = (BucketEntry*)bucketBase->unk60;
        for (bool empty = (entry->next == nullptr); !empty; empty = (entry == sentinel)) {
            if (entry->key == key) {
                MainItem* found = entry->val;
                if (!found)
                    break;
                _InterlockedIncrement(&found->refCount);
                valGuard.p = (char*)found;
                BSTSmartPointerIntrusiveRefCount_Release(nullptr);
                goto label_14;
            }
            entry = entry->next;
        }
    }

    {
        MainItem* item = new MainItem();
        if (item) {
            _InterlockedIncrement(&item->refCount);
            _InterlockedIncrement(&item->refCount);
            valGuard.p = (char*)item;
            BSTSmartPointerIntrusiveRefCount_Release(nullptr);
        }
        BSTSmartPointerIntrusiveRefCount_Release((char*)item);
        Opaque_1409b3e00_dummy* dummy;
        BSScatterTable_Insert_b6330((char*)&bucketBase->unk50, &key, &valGuard.p, &dummy);
    }

label_14:
    SubItem* sub = new SubItem(str1Src, str2Src);
    MainItem* cur = (MainItem*)valGuard.p;
    SubItem* oldSub = cur->sub;
    if (sub != oldSub) {
        if (sub)
            _InterlockedIncrement(&sub->refCount);
        cur->sub = sub;
        if (oldSub) {
            if (_InterlockedExchangeAdd(&oldSub->refCount, -1) == 1) {
                call_140eb1100(&oldSub->f2);
                call_140eb1100(&oldSub->f1);
                call_1415a743c(oldSub, 0x18);
            }
        }
    }
}
