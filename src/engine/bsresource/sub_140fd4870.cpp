// name: BSResource::EntryDB::ResolveCachedEntry  // src: GUESS (confidence: low) (spins on state bits in entry+0xC, resolves a resolver via sub_140509070, recycles pending node to ta)
// sub_140fd4870: lock-free resolve of a cached entry (a3) in a table owned by a1.
//   a3+0xC  state word: bits 28..30 = state, bit 31 flag, low 27 bits payload
//   a3+0x10 pending node (returned to pool at a1+0x438, 0x4000 bytes of 8-byte slots, index counter at +0x6000)
//   a3+0x20 refcounted resolver object (refcount at +0x10, step 0x1000; deleting dtor vtbl[0](obj,1))
//   a3+0x28 output slot filled by sub_140fd5c30
//   *a4 = most-recent entry (old one released through sub_14024dc20)
// Returns 1 if sub_140509070 failed to produce a resolver, else 0.
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/BSResource__Stream.h"
#include "types/BSResourceLoaderContext.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140fd4870_poolBase_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd4870_poolBase_2 {
    unsigned char _pad_0[0x6000];
    unsigned char writeIndex[0x8];  // 6000  src: GUESS (medium)
};
}

namespace {
// Struct_140fd4870_poolBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fd4870_poolBase {
    unsigned char _pad_0[0x4000];
    unsigned char freeSlots[0x8];  // 4000  src: GUESS (medium)
};
}

namespace {
// Struct_140fd4870_newResolver: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd4870_newResolver {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd4870_newResolver) == 0x14, "Struct_140fd4870_newResolver layout");
}

namespace {
// Struct_140fd4870_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd4870_entry {
    unsigned char _pad_0[0xC];
    unsigned int stateWord;                 // 0C  src: GUESS (low)
    unsigned long long pendingNode;           // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* resolver;                        // 20  src: GUESS (medium)
    unsigned char texture[0x1];           // 28 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd4870_entry) == 0x30, "Struct_140fd4870_entry layout");
}

extern "C" void BSResource_AcquireEntryReference(char* a1, char* a3, long long a2, void* pool, void** out);  // 140509070
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void BSTextureDB_DBTraits_Create(void** resolverSlot, long long a2, long long a5, void* outSlot);  // 140fd5c30
extern "C" void ReleasePooledNodeRef(NiRefObject* oldEntry);  // 14024dc20

namespace {
struct Scope {
    ~Scope() {}
};
__forceinline void relRef(BSResource__StreamBase* obj /* src: GUESS (medium) */) {
    volatile long* rc = (volatile long*)&obj->flags;
    long rcCur = *rc, rcPrev;  // src: GUESS (low)
    long nextCount;  // src: GUESS (low)
    do {
        rcPrev = rcCur;
        nextCount = rcCur - 0x1000;
        rcCur = _InterlockedCompareExchange(rc, nextCount, rcCur);
    } while (rcCur != rcPrev);
    if (((unsigned)nextCount & 0xFFFFF000u) == 0)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}

extern "C" unsigned sub_140fd4870(BSResourceLoaderContext* table /* src: GUESS (medium) */,
                                  long long key /* src: GUESS (low) */,
                                  Struct_140fd4870_entry* entry /* src: GUESS (high) */,
                                  s64* mostRecent /* src: GUESS (medium) */,
                                  long long outCtx /* src: GUESS (low) */) {
    Scope guard;
    unsigned stateWord = entry->stateWord;  // src: GUESS (low)
    unsigned failed = 0;  // src: GUESS (low)
    BSResource__Stream* resolver = 0;  // src: GUESS (low)
    unsigned spinCount = 0;  // src: GUESS (low)
    unsigned stateBits;  // src: GUESS (low)
    unsigned lockedWord;  // src: GUESS (low)
    bool casDone;  // src: GUESS (low)
    long long resolvedOut[2];

    // Spin until the entry is in a state we can claim.
    do {
        for (;;) {
            stateBits = stateWord & 0x70000000u;
            if (stateBits == 0 || stateBits == 0x50000000u || stateBits == 0x20000000u || stateBits == 0x10000000u)
                break;
            if (((stateBits - 0x30000000u) & 0xEFFFFFFFu) == 0)
                goto L41;
            if (stateBits == 0x70000000u) {
                if (spinCount >= 0x2710) {
                    Sleep(1);
                } else {
                    ++spinCount;
                    Sleep(0);
                }
                stateWord = entry->stateWord;
            }
        }
        {
            void* oldResolver = entry->resolver;  // src: GUESS (low)
            Struct_140fd4870_newResolver* newResolver = (Struct_140fd4870_newResolver*)resolver;  // src: GUESS (low)
            if (newResolver != oldResolver) {
                if (newResolver) {
                    volatile long* rc = (volatile long*)&newResolver->refCount;  // src: GUESS (low)
                    long rcCur = *rc, rcPrev;  // src: GUESS (low)
                    do {
                        rcPrev = rcCur;
                        rcCur = _InterlockedCompareExchange(rc, rcCur + 0x1000, rcCur);
                    } while (rcCur != rcPrev);
                }
                entry->resolver = newResolver;
                if (oldResolver)
                    relRef((BSResource__StreamBase*)oldResolver);
            }
        }
        if (!resolver) {
            BSResource_AcquireEntryReference((char*)table, (char*)entry, key, table->buffer, (void**)&resolver);  // src: GUESS (low) [retyped table -> BSResourceLoaderContext: GUESS (confidence: medium), read off the code]
            if (!resolver) {
                failed = 1;
                goto L41;
            }
        }
        lockedWord = (stateWord & 0x7FFFFFFu) | 0xA0000000u;
        {
            unsigned expected = stateWord & 0x7FFFFFFFu;  // src: GUESS (low)
            unsigned oldWord = _InterlockedCompareExchange((volatile long*)&entry->stateWord, lockedWord, expected);  // src: GUESS (low)
            casDone = (expected == oldWord);
            stateWord = oldWord;
        }
    } while (!casDone);

    resolvedOut[0] = 0;
    {
        // Take the pending node and return it to the table's slot pool.
        unsigned long long pendingNode = entry->pendingNode;
        if (pendingNode) {
            entry->pendingNode = 0;
            unsigned long long poolBase = (unsigned long long)(&table->nodePool);
            if (pendingNode >= poolBase && pendingNode < poolBase + 0x4000) {
                BSFixedString_Release((void*)(pendingNode + 8));
                unsigned retries = 0;  // src: GUESS (low)
                unsigned long long slot = poolBase + 8ull * (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_140fd4870_poolBase_2*)poolBase)->writeIndex[0], 1);
                while (_InterlockedCompareExchange64((volatile long long*)&((Struct_140fd4870_poolBase*)slot)->freeSlots[0], pendingNode, 0)) {
                    unsigned sleepMs;  // src: GUESS (low)
                    if (retries >= 0x2710) {
                        sleepMs = 1;
                    } else {
                        ++retries;
                        sleepMs = 0;
                    }
                    Sleep(sleepMs);
                }
                _mm_mfence();
            }
        }
    }
    if (!key && resolver->DoGetName(resolvedOut))
        key = resolvedOut[0];
    BSTextureDB_DBTraits_Create((void**)&resolver, key, outCtx, &entry->texture);  // src: GUESS (low)
    {
        // Publish the new state bits; the state depends on which path was taken.
        unsigned newBits = 0x38000000u;  // src: GUESS (low)
        if (((stateBits - 0x10000000u) & 0xEFFFFFFFu) != 0)
            newBits = 0x30000000u;
        unsigned curBits = lockedWord, prevBits;  // src: GUESS (low)
        do {
            prevBits = curBits;
            curBits = _InterlockedCompareExchange((volatile long*)&entry->stateWord, newBits | (curBits & 0x7FFFFFFu), curBits);
        } while (curBits != prevBits);
    }
    BSFixedString_Release(resolvedOut);
L41: {
    // Swap in the new most-recent entry and release the previous one.
    NiRefObject* prevRecent = (NiRefObject*)(*mostRecent);
    if ((long long)entry != (long long)prevRecent) {
        *mostRecent = (long long)entry;
        ReleasePooledNodeRef(prevRecent);
    }
}
    if (resolver)
        relRef(resolver);
    return failed;  // src: GUESS (low)
}
