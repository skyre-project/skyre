// name: TESObjectCELL::ActivateGridCoords  // src: GUESS (confidence: low) (checks grid distance and worldspace flags, locks a1+0x90, walks grid hash maps at a1+0x88/0xF0, buil)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402925b0: cell object activation and state update for grid coordinates
#include "types/QueuedPromoteReferencesTask.h"
#include "polymorphic_object.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_140291f50.h"
#include "types/BGSDynamicPersistenceManager.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include "types/TESForm.h"
#include "types/TESWorldSpace.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_33: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_p_a0_33 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x20];          // 08
    unsigned char unk28[0x8];           // 28
};
}

namespace {
// Struct_MapPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MapPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
    unsigned char _pad_10[0x10];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
struct Struct_1402925b0_v14;
}

namespace {
// Struct_1402925b0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402925b0_v14 {
    unsigned int gridKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_1402925b0_v14* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402925b0_v14) == 0x18, "Struct_1402925b0_v14 layout");
}

namespace {
// Struct_1402925b0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402925b0_v16 {
    unsigned int gridKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* formIDList;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402925b0_v16) == 0x18, "Struct_1402925b0_v16 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" TES* DAT_1432303b8;
extern "C" int DAT_14207b628;
extern "C" BGSDynamicPersistenceManager* DAT_14219e5b8;
extern "C" float DAT_1420d666c;
extern "C" int DAT_143275610;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void ExtraDataList_AddLargeRefOwnerCell(char* list, TESObjectCELL* cell, int value);  // 1401631a0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned BSTArray_Elem12_Append(char* self, char* a2);  // 1402041d0
extern "C" __int64 QueuedPromoteReferencesTask_QueueMe(void* self);  // 140204250
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570

extern "C" void* QueuedPromoteLargeReferencesTask_ctor(void* mem, void* cell, unsigned int key);  // 1402939f0
extern "C" TESWorldSpace* TESObjectCELL_GetWorldSpace(TESObjectCELL* cell);  // 140294230
extern "C" void BSTScatterTable_Insert_93780(void* map, unsigned int* key, void** val, void* out);  // 140293780
extern "C" void BSTScatterTable_InsertOrAssign_93460(void* map, unsigned int* key, void* val, void* out);  // 140293460

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* v31 = lock;
        if (v31) {
            _mm_lfence();
            if (*v31 == GetCurrentThreadId()) {
                if (v31[1] == 1) {
                    *v31 = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&v31[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&v31[1]);
                }
            }
        }
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_33*)ptr)->unk28[0]);
        }
    }
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = (char*)&((Struct_MapPtr_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct Obj58 {
    char pad[0x58];
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}
    __forceinline Obj58(void* cell, unsigned int key) {
        QueuedPromoteLargeReferencesTask_ctor(this, cell, key);
    }
};

struct MapPtr {
    char* p;
    __forceinline MapPtr(char* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_33*)ptr)->unk08[0]);
        }
    }
    __forceinline ~MapPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_MapPtr_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct Pair64 {
    int a;
    int b;
};

struct Item12 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1402925b0(Struct_140291f50* object /* src: GUESS (low) */, int gridX /* src: GUESS (high) */, int gridY /* src: GUESS (high) */) {
    TagScope tag(0x6B);

    TES* tes = g_tes;  // src: GUESS (medium)
    int dx = abs(gridX - tes->currentGridX);
    int dy = abs(gridY - tes->currentGridY);
    int half = uLargeRefLODGridSize_General >> 1;
    if (dx > half || dy > half)
        return;

    TESWorldSpace* worldSpace = (TESWorldSpace*)TES_GetWorldSpace((char*)tes);  // src: GUESS (medium)
    if (!worldSpace)
        return;
    if ((worldSpace->flags & 0x40) != 0)
        return;

    // Pack the grid coordinates into one 32-bit key (x high, y low).
    unsigned int gridKey = ((int)(int16_t)gridX << 16) | (uint16_t)gridY;  // src: GUESS (medium)
    unsigned int gridKeySaved = gridKey;  // src: GUESS (medium)
    QueuedPromoteReferencesTask* queuedPromoteReferencesTask = nullptr;  // src: GUESS (confidence: medium) (read off the code: v11 -> QueuedPromoteReferencesTask)
    Pair64 pair;
    pair.a = 0;
    int pendingCount = -1;
    pair.b = -1;

    LockGuard guard((volatile unsigned long*)&object->lock[0]);

    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, gridKey);
    char* unkF0 = (char*)object->gridTableEntries;
    if (unkF0) {
        Struct_1402925b0_v14* unkD4 = &((Struct_1402925b0_v14*)unkF0)[(hash & (object->gridTableCapacity - 1))];
        if (unkD4->next != nullptr) {
            while (unkD4->gridKey != gridKey) {
                unkD4 = unkD4->next;
                if ((char*)unkD4 == (char*)object->gridTableChainEnd)
                    goto LABEL_9;
            }
            return;
        }
    }

LABEL_9:
    unsigned int attachedHash;
    BSCRC32_CRC_4Bytes(&attachedHash, gridKey);
    char* unk88 = (char*)object->unk88;
    if (unk88) {
        Struct_1402925b0_v16* unk6C = &((Struct_1402925b0_v16*)unk88)[(attachedHash & (object->unk6C - 1))];
        for (bool i = (unk6C->next == nullptr); !i; i = ((char*)unk6C == (char*)object->unk78)) {
            if (unk6C->gridKey == gridKey) {
                unsigned int* unk08 = (unsigned int*)unk6C->formIDList;
                if (unk08) {
                    TESObjectCELL* cell = worldSpace->GetSkyCell();
                    queuedPromoteReferencesTask = (QueuedPromoteReferencesTask*)new Obj58((char*)cell, gridKey);

                    Item12 item;
                    item.a = 0;
                    item.c = 0x7FFF7FFF;
                    item.b = worldSpace->formID;

                    int queuedCount = 0;
                    unsigned int count = *unk08;
                    if (count) {
                        unsigned int* cursor = unk08 + 1;
                        u64 remaining = count;
                        int refCount = 0;
                        do {
                            unsigned int numericId = *cursor;
                            TESForm* byID = TESForm_GetFormByNumericID(numericId);
                            TESObjectREFR* refr = (TESObjectREFR*)(byID ? (char*)byID->AsReference2() : nullptr);
                            {
                                RefPtr ref(((char*)refr));
                                gridKey = gridKeySaved;
                                if (refr && ((refr->formFlags >> 3) & 1) != 0) {
                                    BGSDynamicPersistenceManager_pInstance->PromoteReference(refr, cell);
                                    ExtraDataList_AddLargeRefOwnerCell((char*)&refr->extraList, cell, gridKey);
                                    int nextRefCount = refCount + 1;
                                    if ((uint8_t)refr->modelState == 2)
                                        nextRefCount = refCount;
                                    refCount = nextRefCount;
                                    if ((char*)refr->parentCell != (char*)cell) {
                                        TESWorldSpace* skyWorldSpace = TESObjectCELL_GetWorldSpace(cell);
                                        skyWorldSpace->AddToSky((void**)refr);
                                    }
                                } else {
                                    item.a = numericId;
                                    item.c = gridKey;
                                    BSTArray_Elem12_Append((char*)queuedPromoteReferencesTask, (char*)&item);
                                }
                                pendingCount = -1;
                            }
                            if (refr) {
                                gridKey = gridKeySaved;
                            }
                            ++cursor;
                            --remaining;
                        } while (remaining);
                        queuedCount = refCount;
                    }

                    char insertedCell[8];
                    {
                        MapPtr mp((char*)queuedPromoteReferencesTask);
                        BSTScatterTable_Insert_93780(&object->unkA0[0], &gridKeySaved, (void**)&mp.p, insertedCell);
                    }
                    QueuedPromoteReferencesTask_QueueMe(queuedPromoteReferencesTask);
                    int totalCount = queuedCount + (int)queuedPromoteReferencesTask->refDataArray.size;
                    if (totalCount)
                        pendingCount = totalCount;
                    pair.b = pendingCount;
                    if (pendingCount > 0) {
                        pair.a = -1;
                    } else {
                        pair.a = (int)(long long)(BSFadeNode_fFadeInTime * 1000.0f) + appTimer;
                    }
                    char insertedPair[8];
                    BSTScatterTable_InsertOrAssign_93460(&object->unkD0[0], &gridKeySaved, &pair, insertedPair);
                }
                break;
            }
            unk6C = (Struct_1402925b0_v16*)unk6C->next;
        }
    }
}
