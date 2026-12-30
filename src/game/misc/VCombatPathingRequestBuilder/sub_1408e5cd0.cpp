// name: CombatPathingRequestBuilder::BuildPath  // src: FO4_PDB (order: between 1408e5be0 and 1408e5ef0; position, no other candidate close, 1 direct neighbour paired; FO4 size 307, here 332)
// sub_1408e5cd0: refcounted cache lookup/insert keyed on *a2 with vtable dispatch; returns bool.
#include "types/IPathBuilder.h"
#include "types/CombatPathingRequest.h"
#include "polymorphic_object.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_140650a90.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1408e5cd0_heldRef: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408e5cd0_heldRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1408e5cd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e5cd0_entry {
    unsigned char _pad_0[0x10];
    void* solution;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e5cd0_entry) == 0x18, "Struct_1408e5cd0_entry layout");
}

namespace {
// Struct_1408e5cd0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e5cd0_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e5cd0_ref) == 0xC, "Struct_1408e5cd0_ref layout");
}

// Opaque_1408e5cd0_cachedValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e5cd0_cachedValue;

namespace {
// Struct_1408e5cd0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e5cd0_key {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e5cd0_key) == 0x8, "Struct_1408e5cd0_key layout");
}

extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" long long sub_1411f3ed0(void*, void*);
extern "C" void sub_1411f3dd0(void*, void*, void*);
extern "C" long long BSPathingSolution_CopyTo(void*, void*);  // 1411d9f40

extern "C" unsigned char sub_1408e5cd0(void* unusedCtx /* src: GUESS (high) */, Struct_1408e5cd0_key* key /* src: GUESS (medium) */, Struct_1408e5cd0_key* outValue /* src: GUESS (medium) */) {
    (void)unusedCtx;
    void* heldRef[3];  // src: GUESS (low) refcounted holder for the key object
    Struct_1408e5cd0_ref* ref;  // src: GUESS (medium) key object with an extra reference
    heldRef[1] = (void*)(intptr_t)-2;
    BSWin32TaskletManager* threadState = BSTaskletManager_QInstance();  // src: GUESS (low) per-thread state object
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (low)
    // Branch on the thread-state check: cached lookup path vs. uncached temporary path.
    if (threadState->IsTaskletThread(threadId)) {
        // Take a reference to the key so it stays alive across the cache lookup.
        ref = (Struct_1408e5cd0_ref*)key->ref;
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->refCount);
        Struct_1411f2e50* cacheMgr = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // src: GUESS (low) cache manager singleton
        Struct_1408e5cd0_entry* entry = (Struct_1408e5cd0_entry*)sub_1411f3ed0(cacheMgr, &ref);  // src: GUESS (medium) cache lookup result
        void** refToRelease = (void**)ref;  // src: GUESS (medium) same object, released below
        // Drop the temporary reference; destroy the object if it was the last one.
        if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
            ((PolymorphicObject*)refToRelease)->DeletingDtor(1);
        if (!entry) {
            // Cache miss: build the entry via the key's vtable and insert it into the cache.
            entry = (Struct_1408e5cd0_entry*)((void* (*)(void*, void*))(*(const CombatPathingRequest_vtbl**)key->ref)->CreateBuilder)(key->ref, outValue);
            heldRef[0] = key->ref;
            if (heldRef[0])
                _InterlockedIncrement((volatile long*)&((Struct_1408e5cd0_heldRef*)heldRef[0])->refCount[0]);
            Struct_1411f2e50* cacheMgr2 = (Struct_1411f2e50*)BSPathManager_GetSingleton();  // src: GUESS (low) cache manager singleton
            sub_1411f3dd0(cacheMgr2, heldRef, entry);
            void** refToRelease2 = (void**)heldRef[0];  // src: GUESS (medium) same object, released below
            if (heldRef[0] && !_InterlockedDecrement((volatile long*)&((Struct_1408e5cd0_heldRef*)heldRef[0])->refCount[0]))
                ((PolymorphicObject*)refToRelease2)->DeletingDtor(1);
        }
        unsigned char found = ((unsigned char (*)(void*))(*(const IPathBuilder_vtbl**)entry)->BuildPath)(entry);  // src: GUESS (medium) bool result from entry
        if (found) {
            Opaque_1408e5cd0_cachedValue* cachedValue = (Opaque_1408e5cd0_cachedValue*)entry->solution;  // src: GUESS (medium) value stored in entry
            if (outValue->ref != cachedValue)
                BSPathingSolution_CopyTo(cachedValue, outValue->ref);
        }
        return found;  // src: GUESS (low)
    } else {
        // Uncached path: build a temporary entry, read its result, then release it.
        void* tempEntry = ((void* (*)(void*, void*))(*(const CombatPathingRequest_vtbl**)key->ref)->CreateBuilder)(key->ref, outValue);  // src: GUESS (medium) temporary entry
        unsigned char tempResult = ((unsigned char (*)(void*))(*(const IPathBuilder_vtbl**)tempEntry)->BuildPath)(tempEntry);  // src: GUESS (medium) bool result
        ((PolymorphicObject*)tempEntry)->DeletingDtor(1);
        return tempResult;  // src: GUESS (low)
    }
}
