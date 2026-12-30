// name: TESWorldSpace::UnloadGridCell  // src: GUESS (confidence: medium) (removes grid-key entry from hash table, demotes refs, calls GetSkyCell on worldspace)
// sub_140292990: unloads cell grid entry and updates associated references
#include "polymorphic_object.h"
#include "types/IOTask.h"
#include "types/Struct_140291f50.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char* DAT_1432303b8;
extern "C" long long DAT_14331f570;
extern "C" unsigned long long DAT_14219e5b8;
extern "C" long long DAT_14219e5d0;

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void ExtraDataList_RemoveLargeRefOwnerCell(char* self, TESObjectCELL* v);  // 1401633b0
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* self, void* a, bool b);  // 14017fcd0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned char BGSDynamicPersistenceManager_DemoteReference(unsigned long long self, long long* param_2, TESForm* param_3, char force);  // 140204ba0
extern "C" void* BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(void* lockHolder);  // 1402057e0
extern "C" unsigned long BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor();  // 140205810
extern "C" bool BSTHashMap_Erase_951b0(char* self, int* key);  // 1402951b0
extern "C" void TESObjectCELL_RemoveReference_bfe20(long long* self, TESObjectREFR* ref);  // 1402bfe20
extern "C" void GarbageCollector_Add_4dab0(long long self, long long* reference, char removeFromCell);  // 14064dab0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSTaskManager_CancelTask(long long self, long long* task, unsigned long long p3, unsigned long long p4);  // 140fc2e10

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct NiPointer {
    void* p;
    __forceinline NiPointer() : p(nullptr) {}
    __forceinline ~NiPointer() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* b = lock;
        if (b) {
            _mm_lfence();
            if (*(unsigned*)b == GetCurrentThreadId()) {
                if (*((unsigned*)b + 1) == 1) {
                    *(unsigned*)b = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)b + 1, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)b + 1);
                }
            }
        }
    }
};

struct SubScope {
    char* p;
    __forceinline SubScope(char* ptr) : p(ptr) {
        BGSDynamicPersistenceManager_RefPromoteAutoLock_ctor(p);
    }
    __forceinline ~SubScope() {
        BGSDynamicPersistenceManager_RefPromoteAutoLock_dtor();
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr(char* r) : p(r) {
        if (r) {
            _InterlockedIncrement((volatile long*)(r + 0x28));
        }
    }
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            int prev = _InterlockedExchangeAdd((volatile long*)(rc + 8), -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Entry24 {
    unsigned key;
    unsigned pad;
    void* val;
    Entry24* next;
};

__forceinline bool bit_test(unsigned v, int shift) {
    return ((unsigned char)(v >> shift) & 1) != 0;
}

}  // namespace

// self is the cell's raw grid/hash state; offsets below index into it directly
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140292990(Struct_140291f50* self /* src: GUESS (medium) */, short gridX /* src: GUESS (medium) */, unsigned short gridY /* src: GUESS (medium) */) {
    char dummy_a8;
    TagScope tag(0x6B);

    TESWorldSpace* worldSpace = (TESWorldSpace*)TES_GetWorldSpace(g_tes);  // src: GUESS (medium)
    if (worldSpace && (worldSpace->flags & 0x40) == 0) {
        unsigned key = (unsigned)gridY | ((int)gridX << 16);
        int key_slot = key;
        NiPointer sp;

        unsigned taskHash;
        BSCRC32_CRC_4Bytes(&taskHash, key);
        Entry24* taskBuckets = (Entry24*)self->unkC0;
        if (taskBuckets) {
            Entry24* e = taskBuckets + (taskHash & (self->unkA4 - 1));
            if (e->next != nullptr) {
                Entry24* sentinel1 = (Entry24*)self->unkB0;
                for (;;) {
                    if (e->key == key) {
                        IOTask* ioTask = (IOTask*)e->val;
                        if (ioTask) {
                            _InterlockedIncrement((volatile long*)&ioTask->refCount);
                            sp.p = ioTask;
                            BSTHashMap_Erase_951b0((char*)&self->unk98[0], &key_slot);
                            BSTaskManager_CancelTask(pIOManager, (long long*)ioTask, 0, 0);
                            key = key_slot;
                        }
                        break;
                    }
                    e = e->next;
                    if (e == sentinel1)
                        break;
                }
            }
        }

        LockGuard lg((volatile unsigned long*)&self->lock[0]);

        unsigned gridHash;
        BSCRC32_CRC_4Bytes(&gridHash, key);
        Entry24* gridBuckets = (Entry24*)self->gridTableEntries;
        if (gridBuckets) {
            Entry24* e = gridBuckets + (gridHash & (self->gridTableCapacity - 1));
            if (e->next != nullptr) {
                Entry24* prev = nullptr;
                while (e->key != key) {
                    prev = e;
                    e = e->next;
                    if (e == (Entry24*)self->gridTableChainEnd)
                        goto done;
                }
                Entry24* nxt = e->next;
                Entry24* sentinel2 = (Entry24*)self->gridTableChainEnd;
                if (nxt == sentinel2) {
                    if (prev)
                        prev->next = sentinel2;
                    e->next = nullptr;
                } else {
                    e->next = nullptr;
                    if (nxt) {
                        *(__m128i*)e = _mm_loadu_si128((const __m128i*)nxt);
                        e->next = nxt->next;
                    } else {
                        *(unsigned long long*)e = 0;
                        e->val = nullptr;  // src: GUESS (confidence: medium) (read off the code: member Entry24)
                        e->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    nxt->next = nullptr;
                }
                ++self->gridTableFreeCount;

                unsigned refListHash;
                BSCRC32_CRC_4Bytes(&refListHash, key);
                Entry24* refListBuckets = (Entry24*)self->unk88;
                if (refListBuckets) {
                    Entry24* entry = refListBuckets + (refListHash & (self->unk6C - 1));
                    if (entry->next != nullptr) {
                        for (;;) {
                            if (entry->key == key) {
                                unsigned* arr = (unsigned*)entry->val;
                                if (arr) {
                                    SubScope ss(&dummy_a8);
                                    TESObjectCELL* skyCell = worldSpace->GetSkyCell();  // src: GUESS (high) (callee name GetSkyCell)
                                    unsigned count = *arr;
                                    if (count) {
                                        unsigned* cur = arr + 1;
                                        u64 rem = count;
                                        do {
                                            TESForm* obj = TESForm_GetFormByNumericID(*cur);
                                            TESObjectREFR* ref = (TESObjectREFR*)(obj ? (char*)obj->AsReference2() : nullptr);
                                            {
                                                RefPtr rp((char*)ref);
                                                if (ref && !bit_test(ref->formFlags, 21)) {
                                                    if (BGSDynamicPersistenceManager_DemoteReference(BGSDynamicPersistenceManager_pInstance, (long long*)ref, skyCell, 0)) {
                                                        TESObjectCELL* cell = ref->parentCell;
                                                        if (cell && bit_test(cell->formFlags, 13)) {
                                                            TESObjectREFR_TrySet3D(ref, nullptr, true);
                                                            TESObjectCELL_RemoveReference_bfe20((long long*)ref->parentCell, ref);
                                                            GarbageCollector_Add_4dab0(g_pGarbageCollector, (long long*)ref, 1);
                                                        }
                                                    } else {
                                                        ExtraDataList_RemoveLargeRefOwnerCell((char*)&ref->extraList, skyCell);
                                                    }
                                                }
                                            }
                                            ++cur;
                                            --rem;
                                        } while (rem);
                                    }
                                }
                                break;
                            }
                            entry = entry->next;
                            if (entry == (Entry24*)self->unk78)
                                break;
                        }
                    }
                }
            }
        }
    done:;
    }
}
