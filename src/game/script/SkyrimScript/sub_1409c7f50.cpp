// name: GameScript::QuestCallbackMgr::WaitForQuestStartImpl  // src: FO4_PDB (GameScript::QuestCallbackMgr::WaitForQuestStartImpl, confidence: medium; stands at the same place in 2 paired functions; 1 neighbours of the same source file paired; size 0.99; callees same 4, other 1)
// sub_1409c7f50: TLS-tagged once-guarded lookup/insert of a refcounted entry (keyed by a2) with scoped lock release.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SkyrimScript__QuestCallbackMgr.h"
#include <windows.h>
#include <intrin.h>
#include <new>

namespace {
// Struct_1409c7f50_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409c7f50_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409c7f50_entryData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c7f50_entryData {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c7f50_entryData) == 0x18, "Struct_1409c7f50_entryData layout");
}

namespace {
// Struct_1409c7f50_created: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c7f50_created {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c7f50_created) == 0x10, "Struct_1409c7f50_created layout");
}

namespace {
// Struct_1409c7f50_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c7f50_old {
    unsigned char _pad_0[0x8];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c7f50_old) == 0x10, "Struct_1409c7f50_old layout");
}

namespace {
// Struct_1409c7f50_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c7f50_prev {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c7f50_prev) == 0x10, "Struct_1409c7f50_prev layout");
}

namespace {
// Struct_1409c7f50_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c7f50_slot {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c7f50_slot) == 0x10, "Struct_1409c7f50_slot layout");
}

namespace {
// Struct_1409c7f50_createdRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c7f50_createdRaw {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char events[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c7f50_createdRaw) == 0x10, "Struct_1409c7f50_createdRaw layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BSScript__IVirtualMachine.h"
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned char sub_1409cb5e0(char* a, int* b, volatile long** c);
extern "C" void BSTArray_dtor_cac50(char* a);  // 1409cac50
extern "C" void BSTHashMap_SetAt_caa60(char* a, int* b, volatile long** c, volatile long** d);  // 1409caa60
extern "C" void ScriptEventQueue_PushEntry(char* a, void* b);  // 1409cb240

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct Lk {
    void* a;
    void* st;
    void* b;
    Lk() : a(nullptr), st((void*)(intptr_t)-2), b(nullptr) {}
    ~Lk() {
        volatile int* o = (volatile int*)a;
        if (o) {
            _mm_lfence();
            if (o[0] == (int)GetCurrentThreadId()) {
                if (o[1] == 1) {
                    o[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(o + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(o + 1));
                }
            }
        }
    }
};
struct Ent {
    unsigned char b;
    int i1;
    int i2;
    __int64 p;
};
}

extern "C" unsigned int sub_1409c7f50(SkyrimScript__QuestCallbackMgr* self /* src: GUESS (low) */, int key /* src: GUESS (medium) */, unsigned char value /* src: GUESS (low) */, int val1 /* src: GUESS (low) */, int val2 /* src: GUESS (low) */, __int64 refEntry /* src: GUESS (medium) */) {
    volatile Struct_1409c7f50_slot* slot = nullptr;  // src: GUESS (medium) found-or-inserted entry
    volatile Struct_1409c7f50_created* created;  // src: GUESS (medium) freshly allocated entry
    volatile long* entry;  // src: GUESS (medium) working copy of created
    volatile Struct_1409c7f50_prev* prev;  // src: GUESS (medium) previous slot value
    volatile Struct_1409c7f50_createdRaw* createdRaw;  // src: GUESS (low) allocation result before null check
    Struct_1409c7f50_entryData* entryData;  // src: GUESS (medium) payload at entry+8
    Ent ent;  // src: GUESS (medium) record to insert
    unsigned int* tlsCounter;  // src: GUESS (medium) per-thread counter slot
    unsigned int savedTls;  // src: GUESS (medium) counter value to restore
    int lockState;  // src: GUESS (low) assigned -1, never read
    {
        Lk scopeLock;  // src: GUESS (medium) releases lock on scope exit
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (low)
        tlsCounter = (unsigned int*)(((char**)tlsBase)[g_tls_index] + 0x768);
        savedTls = *tlsCounter;
        *tlsCounter = 0x14;
        BSAutoLock_BSSpinLock_ctor(&scopeLock.a, (volatile unsigned long*)&self->questStartCallbacksLock);
        lockState = -1;
        if (sub_1409cb5e0((char*)self->unk28, &key, (volatile long**)&slot) && slot)
            goto LABEL_20;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager allocation of the 0x20-byte entry
        createdRaw = (Struct_1409c7f50_createdRaw*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
        created = (Struct_1409c7f50_created*)&createdRaw->refCount;
        entry = &createdRaw->refCount;
        if (createdRaw) {
            createdRaw->refCount = 0;
            entryData = (Struct_1409c7f50_entryData*)&createdRaw->events;
            scopeLock.b = entryData;
            BSTArrayHeapAllocator_ctor((char*)entryData);
            BSTArrayBase_ctor((char*)&entryData->count);
        } else {
            created = nullptr;
        }
        if (created)
            _InterlockedIncrement(&created->refCount);
        prev = (Struct_1409c7f50_prev*)&slot->refCount;
        if (&created->refCount != &slot->refCount) {
            if (created)
                _InterlockedIncrement(&created->refCount);
            slot = (Struct_1409c7f50_slot*)&created->refCount;
            if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                BSTArray_dtor_cac50((char*)&prev->events);
                operator_delete_sized((void*)prev, 0x20);
            }
        }
        if (created && _InterlockedExchangeAdd(&created->refCount, -1) == 1) {
            BSTArray_dtor_cac50((char*)&created->events);
            operator_delete_sized((void*)created, 0x20);
        }
        BSTHashMap_SetAt_caa60((char*)self->questStartCallbacks, &key, (volatile long**)&slot, &entry);
        if (slot) {
        LABEL_20:
            ent.b = value;
            ent.i1 = val1;
            ent.i2 = val2;
            ent.p = refEntry;
            if (refEntry)
                _InterlockedIncrement((volatile long*)&((BSScript__IVirtualMachine*)refEntry)->_refCount);
            ScriptEventQueue_PushEntry((char*)&slot->events, &ent);
            if (ent.p && _InterlockedExchangeAdd((volatile long*)&((Struct_1409c7f50_p*)ent.p)->refCount[0], -1) == 1)
                ((PolymorphicObject*)ent.p)->DeletingDtor(1);
        }
        if (slot && _InterlockedExchangeAdd(&slot->refCount, -1) == 1) {
            volatile Struct_1409c7f50_old* old = (Struct_1409c7f50_old*)&slot->refCount;  // src: GUESS (medium) entry being released
            BSTArray_dtor_cac50((char*)&old->events);
            operator_delete_sized((void*)old, 0x20);
        }
    }
    *tlsCounter = savedTls;
    return savedTls;  // src: GUESS (low)
}
