// name: BSScript::Internal::VirtualMachine::AddOrUpdateStringPairEntry  // src: GUESS (confidence: low) (locks self+0xA0, finds or creates refcounted scatter-table node by key, then swaps in a new payload )
// sub_1409b3b60: looks up or creates a refcounted entry in a scatter table under lock and assigns a pair of BSFixedStrings.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1409b3b60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3b60_self {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;  // A0
};
static_assert(sizeof(Struct_1409b3b60_self) == 0xA4, "Struct_1409b3b60_self layout");
}

// Opaque_1409b3b60_dummyOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b3b60_dummyOut;

namespace {
// Struct_1409b3b60_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b3b60_tbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x4];           // 50  src: SHAPE (embedded object: address only)
    unsigned int unk54;                 // 54
    unsigned char _pad_58[0x8];
    void* unk60;  // 60
    unsigned char _pad_68[0x8];
    void* unk70;  // 70
};
static_assert(sizeof(Struct_1409b3b60_tbl) == 0x78, "Struct_1409b3b60_tbl layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" long long SkyrimScript_FragmentSystem_GetOrCreateSceneFragments(char* a1, int a2, void** a3);  // 1409b5d90
extern "C" void BSScatterTable_Insert_b6330(void* table, const unsigned* key, void** val, void* out);  // 1409b6330
extern "C" long long BSTSmartPointerIntrusiveRefCount_Release(char* a1);  // 1409b8f50
extern "C" void ReleaseRefCountedObject_b90e0(char* a1);  // 1409b90e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c

namespace {

__forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lock + 1));
                }
            }
        }
    }
};

struct SubTablePtr {
    void* p;
    __forceinline SubTablePtr() : p(nullptr) {}
    __forceinline ~SubTablePtr() {
        ReleaseRefCountedObject_b90e0((char*)p);
    }
};

struct EntryPtr {
    char* p;
    __forceinline EntryPtr() : p(nullptr) {}
    __forceinline ~EntryPtr() {
        BSTSmartPointerIntrusiveRefCount_Release(p);
    }
};

struct FixedStr {
    void* data;
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(this);
    }
};

struct Payload {
    volatile long refCount;
    int pad;
    FixedStr str1;
    FixedStr str2;

    static void* operator new(size_t sz) {
        return mm_alloc(sz);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline Payload(void* const* a4, void* const* a5)
        : refCount(0), str1(a4), str2(a5) {}
};

struct EntryNode {
    volatile long refCount;
    int pad;
    Payload* payload;
    void* unk10;

    static void* operator new(size_t sz) {
        return mm_alloc(sz);
    }
    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }

    __forceinline EntryNode() : refCount(0), pad(0), payload(nullptr), unk10(nullptr) {}
};

struct ScatterEntry {
    unsigned key;
    unsigned pad;
    EntryNode* value;
    ScatterEntry* next;
};

}  // namespace

extern "C" void sub_1409b3b60(Struct_1409b3b60_self* self /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */, unsigned int key /* src: GUESS (medium) */, void* const* str1Src /* src: GUESS (medium) */, void* const* str2Src /* src: GUESS (medium) */) {
    unsigned* tlsPtr = &core1_tlsAllocTag;
    unsigned oldTag = *tlsPtr;
    *tlsPtr = 0x18;

    {
        LockGuard lock((unsigned*)&self->unkA0);

        SubTablePtr subTable;
        SkyrimScript_FragmentSystem_GetOrCreateSceneFragments((char*)self, index, &subTable.p);

        EntryPtr entry;
        Struct_1409b3b60_tbl* tbl = (Struct_1409b3b60_tbl*)subTable.p;

        unsigned hash;
        BSCRC32_CRC_4Bytes(&hash, key);

        ScatterEntry* entries = (ScatterEntry*)tbl->unk70;
        if (entries) {
            unsigned mask = tbl->unk54 - 1;
            ScatterEntry* cur = entries + (hash & mask);
            if (cur->next != nullptr) {
                ScatterEntry* sentinel = (ScatterEntry*)tbl->unk60;
                do {
                    if (cur->key == key) {
                        EntryNode* found = cur->value;
                        if (!found)
                            break;
                        _InterlockedIncrement(&found->refCount);
                        entry.p = (char*)found;
                        BSTSmartPointerIntrusiveRefCount_Release(nullptr);
                        goto have_entry;
                    }
                    cur = cur->next;
                } while (cur != sentinel);
            }
        }

        {
            EntryNode* raw = (EntryNode*)mm_alloc(sizeof(EntryNode));
            Opaque_1409b3b60_dummyOut* dummyOut = (Opaque_1409b3b60_dummyOut*)raw;
            if (raw) {
                *(uint64_t*)raw = 0;
                raw->refCount = 0;
                raw->payload = nullptr;
                raw->unk10 = nullptr;
                _InterlockedIncrement(&raw->refCount);
                _InterlockedIncrement(&raw->refCount);
                entry.p = (char*)raw;
                BSTSmartPointerIntrusiveRefCount_Release(nullptr);
            } else {
                raw = nullptr;
            }
            BSTSmartPointerIntrusiveRefCount_Release((char*)raw);
            BSScatterTable_Insert_b6330(&tbl->unk50, &key, (void**)&entry.p, &dummyOut);
        }

    have_entry:
        Payload* newPayload = new Payload(str1Src, str2Src);
        EntryNode* node = (EntryNode*)entry.p;
        Payload* oldPayload = node->payload;
        if (newPayload != oldPayload) {
            if (newPayload) {
                _InterlockedIncrement(&newPayload->refCount);
            }
            node->payload = newPayload;
            if (oldPayload) {
                if (_InterlockedExchangeAdd(&oldPayload->refCount, -1) == 1) {
                    BSFixedString_Release(&oldPayload->str2);
                    BSFixedString_Release(&oldPayload->str1);
                    operator_delete_sized(oldPayload, sizeof(Payload));
                }
            }
        }
    }

    *tlsPtr = oldTag;
}
