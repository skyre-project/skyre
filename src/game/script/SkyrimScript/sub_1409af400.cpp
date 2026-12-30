// name: SkyrimScript::AnimCallbackMgr::AddEvent  // src: GUESS (confidence: high) (finds or makes the CallbackList for reference and event, then CallbackList::AddEvent; Papyrus RegisterForAnimationEvent uses it)
// sub_1409af400: refcounted lookup/cache fetch with TLS re-entry guard, then dispatch to sub_1409b1300.
#include "polymorphic_object.h"
#include "types/Struct_1409af0d0.h"
#include "types/MemoryManager.h"
#include <intrin.h>

namespace {
// Struct_1409af400_created: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409af400_created {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409af400_created) == 0x10, "Struct_1409af400_created layout");
}

namespace {
// Struct_1409af400_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409af400_entry {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* handlePolicy;                        // 10  src: GUESS (low)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0xC];
    unsigned char callbackListBody[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409af400_entry) == 0x30, "Struct_1409af400_entry layout");
}

namespace {
// Struct_1409af400_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409af400_entryObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned char callbackLists[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409af400_entryObj) == 0x28, "Struct_1409af400_entryObj layout");
}

// Opaque_1409af400_createdOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409af400_createdOut;

extern "C" bool RegisterAnimationCallbackSink(void* self, unsigned int key, void* out);  // 1409afdc0
extern "C" bool BSTHashMap_FindAndAssignRef(void* p, void* key, void* out);  // 1409b16c0
extern "C" void* SkyrimScript_Internal_CallbackList_ctor(void* mm, void* p, int n, void* key);  // 1409b0d60
extern "C" char BSTHashMap_BSFixedString_BSTSmartPointer_CallbackList_Insert(void* self, void* key, void* out, void* out2);  // 1409b08e0
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct SkyrimScript__Internal__CallbackList;
extern "C" long long SkyrimScript_Internal_CallbackList_AddEvent(SkyrimScript__Internal__CallbackList* obj, void* key);  // 1409b1300
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

extern "C" bool sub_1409af400(Struct_1409af0d0* cache /* src: GUESS (low) */, unsigned int* keyPair /* src: GUESS (low) */, void* dispatchArg /* src: GUESS (low) */) {
    Struct_1409af400_entryObj* entryObj /* src: GUESS (medium) */ = nullptr;
    bool found /* src: GUESS (high) */ = false;
    char lookupOk /* src: GUESS (medium) */ = RegisterAnimationCallbackSink(cache, *keyPair, &entryObj);
    Struct_1409af400_entry* entry /* src: GUESS (medium) */ = (Struct_1409af400_entry*)entryObj;
    if (lookupOk && entryObj) {
        found = true;
        unsigned int* keyTail /* src: GUESS (low) */ = keyPair + 2;
        void* cached /* src: GUESS (medium) */ = nullptr;
        char innerOk /* src: GUESS (medium) */ = BSTHashMap_FindAndAssignRef(&entryObj->callbackLists, keyTail, &cached);
        Struct_1409af400_created* current /* src: GUESS (medium) */ = (Struct_1409af400_created*)cached;
        Struct_1409af400_created* created /* src: GUESS (medium) */ = nullptr;
        Opaque_1409af400_createdOut* createdOut /* src: GUESS (low) */ = nullptr;
        if (!innerOk || !cached) {
            // Save and set the per-thread slot so re-entry is detected.
            int* threadSlot /* src: GUESS (medium) */ = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);
            int savedSlot /* src: GUESS (medium) */ = *threadSlot;
            *threadSlot = 0x14;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Opaque_1409af400_createdOut* newObj /* src: GUESS (medium) */ = (Opaque_1409af400_createdOut*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);
            createdOut = newObj;
            if (newObj)
                created = (Struct_1409af400_created*)SkyrimScript_Internal_CallbackList_ctor(newObj, entry->handlePolicy, entry->unk18, keyTail);
            if (created != current) {
                Struct_1409af400_created* prev /* src: GUESS (medium) */ = current;
                if (created) {
                    // Take a reference on the newly created object.
                    _InterlockedIncrement((volatile long*)created->refCount);
                    entry = (Struct_1409af400_entry*)entryObj;
                }
                current = created;
                cached = created;
                if (prev) {
                    // Drop our reference on the previous object; destroy it on last release.
                    if (_InterlockedExchangeAdd((volatile long*)prev->refCount, -1) == 1)
                        ((PolymorphicObject*)prev)->DeletingDtor(1);
                    current = (Struct_1409af400_created*)cached;
                    entry = (Struct_1409af400_entry*)entryObj;
                }
            }
            BSTHashMap_BSFixedString_BSTSmartPointer_CallbackList_Insert(&entry->callbackListBody, keyTail, &cached, &createdOut);
            *threadSlot = savedSlot;
        }
        SkyrimScript_Internal_CallbackList_AddEvent((SkyrimScript__Internal__CallbackList*)current, dispatchArg);
        if (current) {
            // Release the reference taken for the dispatch; destroy on last release.
            if (_InterlockedExchangeAdd((volatile long*)current->refCount, -1) == 1)
                ((PolymorphicObject*)cached)->DeletingDtor(1);
            entry = (Struct_1409af400_entry*)entryObj;
        }
    }
    // Release the lookup's reference on the entry; destroy on last release.
    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
        ((PolymorphicObject*)entryObj)->DeletingDtor(1);
    return found;  // src: GUESS (low)
}
