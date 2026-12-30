// name: BSAnimationGraphManager::RemoveDependentManagerHelper<BSScrapArrayAllocator>  // src: FO4_PDB (??$RemoveDependentManagerHelper@VBSScrapArrayAllocator@@@BSAnimationGraphManager@@AEAA_NAEBV?$BSTSmartPointer@VBSAnimationGraphManager@@UBSTSmartPointerIntrusiveRefCount@@@@AEBV?$BSTArray@V?$BSTSmartPointer@VBSAnimationGraphChannel@@UBSTSmartPointerIntrusiveRefCount@@@@VBSScrapArrayAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 19.4, 7.2 above the next one)
// sub_140bc2bb0: find matching entry, release its refs, rebuild scrap array, release guards.
#include "types/Struct_140bc2bb0.h"
#include "polymorphic_object.h"
#include "types/BSAnimationGraphManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bc2bb0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc2bb0_ref {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bc2bb0_ref) == 0x10, "Struct_140bc2bb0_ref layout");
}

// Opaque_140bc2bb0_guardA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc2bb0_guardA;

// Opaque_140bc2bb0_guardB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc2bb0_guardB;

struct ScrapArray;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char DAT_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator> vtable
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vtable
extern "C" void BSTArray_Remove_c40b0(void* self, unsigned int idx, unsigned int flag);  // 140bc40b0
extern "C" void BSAnimationGraphManager_UnregisterChannels(void* a, void* b, void* c);  // 140bc3190

namespace {
__forceinline void ReleaseLockGuard(void* g) {
    if (g) {
        _mm_lfence();
        if (*(volatile unsigned int*)g == GetCurrentThreadId()) {
            if (*((volatile unsigned int*)g + 1) == 1) {
                *(volatile unsigned int*)g = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)((char*)g + 4), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)((char*)g + 4));
            }
        }
    }
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned char sub_140bc2bb0(BSAnimationGraphManager* self /* src: GUESS (medium) */,
                                       u64* key /* src: GUESS (low) */,
                                       Struct_140bc2bb0* request /* src: GUESS (low) */) {
    Opaque_140bc2bb0_guardA* guardA = 0;  // src: GUESS (medium) (outer lock guard at self+0xA8)
    Opaque_140bc2bb0_guardB* guardB = 0;  // src: GUESS (medium) (inner lock guard at key's object +0xA0)
    void* functorPair[2];
    // splitlocal_fix: retail stack record rsp+0x38..0x4c {scrapList +0x0, scrapSize +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v22[0x8 + 0x20];
    using slf_v22_t0 = void* [2];
    slf_v22_t0& scrapList = *reinterpret_cast<slf_v22_t0*>(slf_v22 + 0x8 + 0x0);
    static_assert(sizeof(slf_v22_t0) <= 0x10, "splitlocal_fix: scrapList overruns its retail slot");
    using slf_v22_t1 = unsigned int;
    slf_v22_t1& scrapSize = *reinterpret_cast<slf_v22_t1*>(slf_v22 + 0x8 + 0x10);
    static_assert(sizeof(slf_v22_t1) <= 0x4, "splitlocal_fix: scrapSize overruns its retail slot");
    // the size block is the array's +0x18 field (retail rsp+0x50 = array rsp+0x38 + 0x18); it was a separate local
    unsigned int* scrapCount = reinterpret_cast<unsigned int*>(slf_v22 + 0x8 + 0x18);  // src: GUESS (medium) (count of scrap entries)
    unsigned char result;  // src: GUESS (medium) (return value: entry found)
    unsigned char flags;  // src: GUESS (low) (flag byte of matched entry)
    unsigned int n;  // src: GUESS (medium) (count taken from request+0x18)
    unsigned int remaining;  // src: GUESS (medium) (copy of scrapCount for the release loop)
    void** cur;  // src: GUESS (medium) (walks the scrap ref array)
    u64 left;  // src: GUESS (medium) (loop counter for release loop)
    Struct_140bc2bb0_ref* ref;  // src: GUESS (medium) (current refcounted entry)

    BSAutoLock_BSSpinLock_ctor(&guardA, &self->dependentManagerLock);

    unsigned int matchIdx = 0xFFFFFFFF;  // src: GUESS (medium) (index of matching entry)
    unsigned int count = self->subManagers.size;  // src: GUESS (medium) (entry count)
    unsigned int idx;  // src: GUESS (medium) (loop index)
    for (idx = 0; idx < count; ++idx) {
        if (matchIdx != 0xFFFFFFFF) break;
        matchIdx = idx;
        if (*key != (((unsigned long long*)self->subManagers.data)[idx] & 0xFFFFFFFFFFFFFFFEULL))
            matchIdx = 0xFFFFFFFF;
    }

    result = 0;
    if (matchIdx != 0xFFFFFFFF) {
        flags = *((unsigned char*)self->subManagers.data + 8 * matchIdx);
        BSTArray_Remove_c40b0(&self->subManagers, matchIdx, 1);
        if (flags & 1) {
            BSAutoLock_BSSpinLock_ctor(&guardB, (void*)(*key + 0xA0));
            n = request->channelCount;
            scrapList[0] = 0;
            scrapList[1] = 0;
            scrapSize = 0;
            BSTArrayBase_ctor(scrapCount);
            functorPair[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;  // retail lea rax, [0x1417efb40] (was a null vtable)
            functorPair[1] = scrapList;
            BSTArrayBase_InitialReserve(scrapCount, functorPair, n, 8);
            functorPair[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            BSAnimationGraphManager_UnregisterChannels((void*)(*key), request, scrapList);
            remaining = scrapCount[0];
            cur = (void**)scrapList[1];
            if (scrapCount[0]) {
                void** end = (void**)((char*)scrapList[1] + 8 * scrapCount[0]);
                if (scrapList[1] != (void*)end) {
                    do {
                        ((void (*)(void*))(*(void***)*cur)[2])(*cur);
                        ++cur;
                    } while (cur != end);
                    remaining = scrapCount[0];
                    cur = (void**)scrapList[1];
                }
            }
            if (cur) {
                if (remaining) {
                    left = remaining;
                    do {
                        ref = (Struct_140bc2bb0_ref*)*cur;
                        if (*cur && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1) {
                            void** vt = (void**)ref->unk00;  // src: GUESS (high) (vtable of refcounted entry)
                            ((PolymorphicObject*)ref)->DeletingDtor(1);
                        }
                        ++cur;
                        --left;
                    } while (left);
                }
                BSScrapArrayAllocator_Deallocate(scrapList);
                scrapCount[0] = 0;
            }
            BSTArrayBase_dtor_e0ca0();
            ReleaseLockGuard(guardB);
        }
        result = 1;
    }

    ReleaseLockGuard(guardA);
    return result;
}
