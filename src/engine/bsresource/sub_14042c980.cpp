// name: BSResource::EntryDB::LoadEntry  // src: GUESS (confidence: medium) (CAS loop on entry state word, stream ref swap, then builds "FRFG0001" signature to load an object in)
// sub_14042c980: loads and initializes a FRFG0001 resource entry with atomic state transitions
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14042c980_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042c980_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042c980_vtbl) == 0x58, "Struct_14042c980_vtbl layout");
}

namespace {
// Struct_14042c980_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042c980_pool {
    unsigned char _pad_0[0x160];
    unsigned long long loader;          // 160  src: GUESS (medium)
    unsigned char requestPool[0x8];          // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042c980_pool) == 0x170, "Struct_14042c980_pool layout");
}

namespace {
// Struct_14042c980_prevEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042c980_prevEntry {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042c980_prevEntry) == 0x8, "Struct_14042c980_prevEntry layout");
}

namespace {
// Struct_14042c980_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042c980_oldObj {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042c980_oldObj) == 0x18, "Struct_14042c980_oldObj layout");
}

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void FanFgFileDataS_dtor(void* self);  // 14042b240
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" unsigned int BSResource_Entry_GetOrLoadResource(void* a1, void* self, void* a3, void* loader, void* outRef);  // 14042ded0
extern "C" void* LoadFaceGenNode(void* a1, const char* path, void* a3);  // 1404292a0
extern "C" void BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_Release(void* node);  // 14042f150
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

static __forceinline void Call140eb1100(void* p) {
    BSFixedString_Release(p);
}

static __forceinline void CallSizedDelete(void* p, size_t sz) {
    operator_delete_sized(p, sz);
}

struct StreamObj {
    Struct_14042c980_vtbl* vtbl;
    uint64_t pad08;
    volatile long refCount;
};

struct StreamPtr {
    StreamObj* p;
    __forceinline StreamPtr() : p(nullptr) {}
    __forceinline ~StreamPtr() {
        StreamObj* cur = p;
        if (cur) {
            long eax = cur->refCount;
            long ecx;
            long r8d;
            do {
                r8d = eax;
                ecx = eax - 0x1000;
                eax = _InterlockedCompareExchange(&cur->refCount, ecx, eax);
            } while (eax != r8d);
            if ((ecx & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)cur)->DeletingDtor(1);
            }
        }
    }
};

struct TempHandle {
    void* p;
    __forceinline TempHandle() : p(nullptr) {}
    __forceinline ~TempHandle() {
        Call140eb1100(&p);
    }
};

struct StdString {
    uint64_t buf[2];
    uint64_t size;
    uint64_t cap;

    __forceinline StdString(const char* s, size_t n) {
        size = 0;
        cap = 0xF;
        *(char*)&buf[0] = 0;
        std_string_assign_0d1b0(buf, s, n);
    }

    __forceinline ~StdString() {
        uint64_t rdx = cap;
        if (rdx >= 0x10) {
            ++rdx;
            uint64_t rcx = buf[0];
            uint64_t rax = rcx;
            if (rdx >= 0x1000) {
                rdx += 0x27;
                rcx = *(uint64_t*)(rcx - 8);
                rax -= rcx;
                rax -= 8;
                if (rax > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            CallSizedDelete((void*)rcx, rdx);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t sub_14042c980(Struct_14042c980_pool* pool /* src: GUESS (medium) */, void* form /* src: GUESS (low) */, clib::BSTScatterTable* entry /* src: GUESS (medium) */, Struct_14042c980_prevEntry* prevEntry /* src: GUESS (medium) */) {
    int32_t flags = entry->capacity;  // src: GUESS (medium) entry state word
    uint32_t result = 0;  // src: GUESS (medium) 1 = failed to acquire stream
    StreamPtr stream;  // src: GUESS (low)
    uint32_t spinCount = 0;  // src: GUESS (medium) backoff counter for state spin
    uint32_t stateBits;  // src: GUESS (medium) top nibble of flags
    uint32_t newFlags;  // src: GUESS (medium) flags with new state applied

    for (;;) {
        for (;;) {
            stateBits = flags & 0x70000000;
            if (stateBits == 0 || stateBits == 0x50000000 || stateBits == 0x20000000 || stateBits == 0x10000000)
                break;
            if (((stateBits - 0x30000000) & 0xEFFFFFFF) == 0)
                goto LABEL_52;
            if (stateBits == 0x70000000) {
                if (spinCount < 0x2710) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
                flags = entry->capacity;
            }
        }

        // swap the stream reference held in entry+0x20 for stream.p, adjusting refcounts
        StreamObj* oldRef = (StreamObj*)entry->allocPad;  // src: GUESS (medium)
        StreamObj* newRef = stream.p;  // src: GUESS (medium)
        if (newRef != oldRef) {
            if (newRef) {
                long incomingCount = newRef->refCount;  // src: GUESS (low)
                long incomingSeen;  // src: GUESS (low)
                do {
                    incomingSeen = incomingCount;
                    incomingCount = _InterlockedCompareExchange(&newRef->refCount, incomingCount + 0x1000, incomingCount);
                } while (incomingCount != incomingSeen);
            }
            *(StreamObj**)&entry->allocPad = newRef;
            if (oldRef) {
                long outgoingCount = oldRef->refCount;  // src: GUESS (low)
                long outgoingSeen;  // src: GUESS (low)
                long outgoingDrop;  // src: GUESS (low)
                do {
                    outgoingSeen = outgoingCount;
                    outgoingDrop = outgoingCount - 0x1000;
                    outgoingCount = _InterlockedCompareExchange(&oldRef->refCount, outgoingDrop, outgoingCount);
                } while (outgoingCount != outgoingSeen);
                if ((outgoingDrop & 0xFFFFF000) == 0) {
                    ((PolymorphicObject*)oldRef)->DeletingDtor(1);
                }
            }
        }

        if (!stream.p) {
            BSResource_Entry_GetOrLoadResource(pool, entry, form, (void*)pool->loader, &stream.p);  // src: GUESS (low)
            if (!stream.p) {
                result = 1;
                goto LABEL_52;
            }
        }

        newFlags = (flags & 0x07FFFFFF) | 0xA0000000;
        int32_t expected = flags & 0x7FFFFFFF;  // src: GUESS (medium) state word with busy bit cleared
        int32_t prev = _InterlockedCompareExchange((volatile long*)&entry->capacity, newFlags, expected);  // src: GUESS (medium)
        flags = prev;
        if (prev == expected)
            break;
    }

    {
        TempHandle tmpHandle;  // src: GUESS (low)
        uint64_t handle = *(uint64_t*)((uint64_t)entry + 0x10);  // src: GUESS (medium) pooled slot handle
        if (handle) {
            *(uint64_t*)((uint64_t)entry + 0x10) = 0;
            uint64_t slotBase = (uint64_t)&pool->requestPool;  // src: GUESS (medium) start of the slot table
            if (handle >= slotBase && handle < slotBase + 0x2000) {
                Call140eb1100((void*)(handle + 8));
                uint32_t spinCount2 = 0;  // src: GUESS (medium) backoff counter for slot claim
                uint32_t idx = _InterlockedExchangeAdd((volatile long*)(slotBase + 0x3000), 1);  // src: GUESS (medium)
                volatile long long* slot = (volatile long long*)(slotBase + (uint64_t)idx * 8 + 0x2000);  // src: GUESS (medium)
                while (_InterlockedCompareExchange64(slot, handle, 0) != 0) {
                    DWORD sleepMs;  // src: GUESS (medium) backoff sleep length
                    if (spinCount2 < 0x2710) {
                        ++spinCount2;
                        sleepMs = 0;
                    } else {
                        sleepMs = 1;
                    }
                    Sleep(sleepMs);
                }
                _mm_mfence();
            }
        }

        if (!form) {
            if ((*(bool (**)(StreamObj*, void**))(stream.p->vtbl)->unk50)(stream.p, &tmpHandle.p)) {
                form = tmpHandle.p;
            }
        }

        {
            unsigned* tagPtr = &core1_tlsAllocTag;  // src: GUESS (medium) TLS tag slot
            unsigned oldTag = *tagPtr;  // src: GUESS (medium) saved tag restored below
            *tagPtr = 0x53;
            {
                StdString str("FRFG0001", 8);  // src: GUESS (high) resource signature
                volatile long* newObj = (volatile long*)LoadFaceGenNode(&stream.p, (const char*)form, &str);  // src: GUESS (medium)
                volatile Struct_14042c980_oldObj* oldObj = (Struct_14042c980_oldObj*)entry->entries;  // src: GUESS (medium)
                if (newObj != &oldObj->refCount) {
                    if (newObj) {
                        _InterlockedIncrement(newObj);
                    }
                    *(volatile long**)&entry->entries = newObj;
                    if (oldObj && _InterlockedExchangeAdd(&oldObj->refCount, -1) == 1) {
                        FanFgFileDataS_dtor((char*)&oldObj->unk10);
                        Call140eb1100((char*)&oldObj->name);
                        CallSizedDelete((void*)oldObj, 0xC8);
                    }
                }
            }
            *tagPtr = oldTag;
        }

        // final state: loaded (0x30000000) or ready (0x38000000), depending on the prior state
        uint32_t finalState = (((stateBits - 0x10000000) & 0xEFFFFFFF) != 0) ? 0x30000000 : 0x38000000;  // src: GUESS (medium)
        uint32_t prevFlags;  // src: GUESS (medium) value seen by the CAS loop
        do {
            prevFlags = newFlags;
            newFlags = _InterlockedCompareExchange((volatile long*)&entry->capacity, (newFlags & 0x07FFFFFF) | finalState, newFlags);
        } while (newFlags != prevFlags);
    }

LABEL_52:
    uint64_t oldA4 = (uint64_t)prevEntry->entry;  // src: GUESS (medium) previously stored entry
    if ((uint64_t)entry != oldA4) {
        prevEntry->entry = entry;
        BSResource_EntryDB_BSFaceGenDB_FG_DBTraits_Release((void*)oldA4);
    }
    return result;
}
