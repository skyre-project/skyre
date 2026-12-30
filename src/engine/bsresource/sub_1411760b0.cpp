// name: BSResource::ClaimAndBindEntry  // src: GUESS (confidence: low) (spins on entry state word, CAS-claims it, binds provider refcount, publishes payload at entry+0x28; )
// sub_1411760b0: Scaleform resource-binding state machine step. Spins on the state word at a3+0xC until the
// entry is claimable (states in bits 28..30), binds/refcounts the provider object in a3+0x20 (created via
// sub_1411768e0 when missing), claims the entry with a CAS to state 0xA, recycles the old payload slot,
// builds the payload (vcalls on the provider, MM-allocated block, TLS alloc tag 0x47), publishes it at a3+0x28 and
// moves the state on (0x30000000 / 0x38000000). Returns 1 only when no provider could be created.
#include "types/Struct_1411760b0.h"
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1411760b0_lo_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411760b0_lo_h {
    unsigned char _pad_0[0x400];
    unsigned char freeSlots[0x8];  // 400  src: GUESS (medium)
};
}

namespace {
// Struct_1411760b0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411760b0_mgr {
    unsigned char _pad_0[0x160];
    long long unk160;                   // 160
    unsigned char pool[0x600];        // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char writeIndex[0x8];          // 768  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411760b0_mgr) == 0x770, "Struct_1411760b0_mgr layout");
}

// Opaque_1411760b0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411760b0_src;

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void sub_1411768e0(void* a1, void* cacheSlot, long long path, long long cfg, unsigned** out);
extern "C" void* ScaleformFile_GetDefaultFile();  // 141177190
extern "C" void BSResource_ReleaseNodeRef(void* entry);  // 141177370: ref release
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
typedef void (*VCall)(void*, ...);
__forceinline void** VT(void* o) { return *(void***)o; }

__forceinline void RefAdd(unsigned* o) {
    long v = o[4];
    long t;
    do {
        t = v;
        v = _InterlockedCompareExchange((volatile long*)&o[4], t + 0x1000, t);
    } while (v != t);
}

__forceinline bool RefSub(unsigned* o) {
    long v = o[4];
    long t, n;
    do {
        t = v;
        n = t - 0x1000;
        v = _InterlockedCompareExchange((volatile long*)&o[4], n, t);
    } while (v != t);
    return (n & 0xFFFFF000) == 0;
}

__forceinline unsigned SleepStep(unsigned& n) {
    if (n >= 0x2710)
        return 1;
    ++n;
    return 0;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1411760b0(Struct_1411760b0_mgr* mgr /* src: GUESS (low) */, long long flag /* src: GUESS (low) */,
                                            Struct_1411760b0* entry /* src: GUESS (medium) */, s64* slotRef /* src: GUESS (medium) */,
                                            Opaque_1411760b0_src* src /* src: GUESS (low) */) {
    unsigned state = entry->stateAndRefCount;  // src: GUESS (medium)
    unsigned failed = 0;  // src: GUESS (medium)
    unsigned* provider = 0;  // src: GUESS (medium)
    unsigned sleepCount = 0;  // src: GUESS (medium)
    unsigned stateBits;  // src: GUESS (medium)
    unsigned newState;  // src: GUESS (medium)

    for (;;) {
        for (;;) {
            unsigned stateField = state & 0x70000000;
            stateBits = stateField;
            if (stateField == 0 || stateField == 0x50000000 || stateField == 0x20000000 || stateField == 0x10000000)
                break;
            if (((stateField - 0x30000000) & 0xEFFFFFFF) == 0)
                goto L58;
            if (stateField == 0x70000000) {
                Sleep(SleepStep(sleepCount));
                state = entry->stateAndRefCount;
            }
        }
        {
            unsigned* oldProv = (unsigned int*)entry->stream;  // src: GUESS (low)
            if (provider != oldProv) {
                if (provider)
                    RefAdd(provider);
                entry->stream = provider;
                if (oldProv) {
                    if (RefSub(oldProv))
                        ((PolymorphicObject*)oldProv)->DeletingDtor(1);
                }
            }
        }
        if (!provider) {
            sub_1411768e0(mgr, entry, flag, mgr->unk160, &provider);
            if (!provider) {
                failed = 1;
                goto L58;
            }
        }
        newState = (state & 0x7FFFFFF) | 0xA0000000;
        {
            unsigned expect = state & 0x7FFFFFFF;
            unsigned r = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, newState, expect);
            state = r;
            if (r == expect)
                break;
        }
    }

    {
        long long resourceName = 0;
        unsigned long long oldPayload = entry->unk10;  // src: GUESS (medium)
        if (oldPayload) {
            entry->unk10 = 0;
            unsigned long long lo = (unsigned long long)&mgr->pool;
            if (oldPayload >= lo && oldPayload < lo + 0x400) {
                BSFixedString_Release((void*)(oldPayload + 8));
                BSFixedString_Release((void*)oldPayload);
                unsigned spinCount = 0;
                unsigned idx = _InterlockedExchangeAdd((volatile long*)&mgr->writeIndex, 1);
                volatile long long* slot = &((volatile long long*)((Struct_1411760b0_lo_h*)lo)->freeSlots)[idx];
                while (_InterlockedCompareExchange64(slot, oldPayload, 0)) {
                    Sleep(SleepStep(spinCount));
                }
                _mm_mfence();
            }
        }
        unsigned* resourceStream = provider;
        if (!flag)
            ((VCall)((const BSResource__Stream_vtbl*)(VT(resourceStream)))->DoGetName)(resourceStream, &resourceName);  // class: GUESS (confidence: medium) (read, not recorded)
        unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x47;
        unsigned* buffer = (unsigned*)ScaleformFile_GetDefaultFile();
        do {
            long long cur = (long)resourceStream[4];
            if (cur == _InterlockedCompareExchange((volatile long*)&resourceStream[4], cur | 8, cur))
                break;
        } while (true);
        unsigned* streamHandle = provider;
        if (!((long long (*)(void*))((const BSResource__Stream_vtbl*)(VT(streamHandle)))->DoOpen)(streamHandle)) {  // class: GUESS (confidence: medium) (read, not recorded)
            long long bytesRead = 0;
            unsigned dataSize = streamHandle[2];
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            unsigned* blk = (unsigned*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)dataSize + 0x10, 0, 0);
            buffer = blk;
            if (blk) {
                *blk = dataSize;
                BSFixedString_ctor_b1040(blk + 2, src);
            }
            unsigned* dataBytes = buffer + 4;
            if (!*buffer)
                dataBytes = 0;
            if (!(resourceStream[4] & 1))
                ((VCall)((const BSResource__Stream_vtbl*)(VT(streamHandle)))->DoRead)(streamHandle, dataBytes, (unsigned long long)dataSize, &bytesRead);  // class: GUESS (confidence: medium) (read, not recorded)
            do {
                long cur = resourceStream[4];
                if (cur == _InterlockedCompareExchange((volatile long*)&resourceStream[4], cur & 0xFFFFFFF1, cur))
                    break;
            } while (true);
            ((VCall)((const BSResource__Stream_vtbl*)(VT(provider)))->DoClose)(provider, dataBytes);  // class: GUESS (confidence: medium) (read, not recorded)
            *buffer = bytesRead;
        }
        entry->loadedFile = buffer;
        *tlsTag = savedTag;
        unsigned resultBits = 0x38000000;
        if (((stateBits - 0x10000000) & 0xEFFFFFFF) != 0)
            resultBits = 0x30000000;
        {
            unsigned observedState;
            do {
                observedState = newState;
                newState = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, resultBits | (newState & 0x7FFFFFF), newState);
            } while (newState != observedState);
        }
        BSFixedString_Release(&resourceName);
    }

L58:
    if ((long long)entry != *slotRef) {
        Struct_1411760b0* old = (Struct_1411760b0*)(*slotRef);
        *slotRef = (long long)entry;
        BSResource_ReleaseNodeRef(old);  // retail 0x14117646d: rcx = old *slotRef
    }
    if (provider) {
        if (RefSub(provider))
            ((PolymorphicObject*)provider)->DeletingDtor(1);
    }
    return failed;  // src: GUESS (low)
}
