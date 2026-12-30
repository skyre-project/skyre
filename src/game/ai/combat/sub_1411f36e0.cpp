// name: BSPathManager::GetRayCastPathToNavMesh  // src: LE_MAP (matched by reading the code, confidence: high: finds the request's PathingTaskData under the lock and forwards to GetRayCastPathToNavmesh; LE map signature agrees)
// sub_1411f36e0: locked hash-table lookup; dispatches to sub_1411f4e90 with a refcounted entry under a TLS alloc tag
#include "polymorphic_object.h"
#include "types/Struct_141207fd0.h"
#include "types/PathingTaskData.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_1411f6c20.h"
#include "types/Struct_140ec3aa0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_EntryRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_EntryRef_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
struct PathingTaskData;

namespace {
// Struct_1411f36e0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f36e0_found {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f36e0_found) == 0x2C, "Struct_1411f36e0_found layout");
}

// Opaque_1411f36e0_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f36e0_table;

namespace {
// Struct_1411f36e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f36e0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long taskData;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f36e0_node) == 0x18, "Struct_1411f36e0_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" unsigned int PathingTaskData_GetRayCastPathToNavmesh(PathingTaskData* obj, void* a3, void* srcRec, void* a5, unsigned char flag);  // 1411f4e90: rdx/r8 forwarded 64-bit (retail mov rdx,r13 / mov r8,r12)
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
struct EntryRef {
    char* p;
    // releases one reference; slot 0 of the object's vtable is the destructor-like release
    ~EntryRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_EntryRef_p*)p)->unk28[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct LockGuard {
    void* p;
    LockGuard(unsigned* l) : p(l) { BSReadWriteLock_LockForRead(l); }
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" unsigned int sub_1411f36e0(Struct_1411f2e50* ownerHandle /* src: GUESS (low) */, u64* keyPtr /* src: GUESS (medium) */, long long rayOrigin /* src: GUESS (low) */, Struct_141207fd0* rayDirection /* src: GUESS (low) */, Struct_1411f6c20* rayResult /* src: GUESS (low) */, char rayFlag /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: rayDirection -> Struct_141207fd0)
    TagScope tag(0x4E);  // src: GUESS (medium) scopes the TLS alloc tag for this call
    Struct_140ec3aa0* self = (Struct_140ec3aa0*)ownerHandle->impl;
    PathingTaskData* entry = 0;  // src: GUESS (medium) hash-table entry object, refcounted
    unsigned int result = 2;  // src: GUESS (medium) default return when no entry matches
    EntryRef ref;  // src: GUESS (medium) holds a reference on the matched entry until return
    ref.p = 0;
    LockGuard lock((unsigned*)&self->requestMapLock[0]);  // src: GUESS (medium) read/write lock guard over the table
    unsigned long long key = *keyPtr;  // src: GUESS (medium) lookup key
    unsigned keyHash;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_8Bytes(&keyHash, key);
    Opaque_1411f36e0_table* table = (Opaque_1411f36e0_table*)self->requestMapEntries;  // src: GUESS (medium) bucket array, 24-byte nodes
    if (table) {
        unsigned long long bucket = keyHash & (unsigned)(self->requestMapCapacity - 1);  // src: GUESS (medium) bucket index, power-of-two mask
        Struct_1411f36e0_node* node = &((Struct_1411f36e0_node*)table)[bucket];  // src: GUESS (medium) current chain node
        for (bool atEnd = node->next == 0; !atEnd; atEnd = ((unsigned long long*)node == (unsigned long long*)self->requestMapSentinel)) {  // src: GUESS (medium) end-of-chain flag
            if (node->key == key) {
                Struct_1411f36e0_found* found = (Struct_1411f36e0_found*)node->taskData;  // src: GUESS (medium) entry object for matching key
                if (found) {
                    entry = (PathingTaskData*)found;
                    _InterlockedIncrement((volatile long*)&found->refCount);  // take a reference, released by ref
                    ref.p = (char*)found;
                }
                result = PathingTaskData_GetRayCastPathToNavmesh(entry, (void*)rayOrigin, rayDirection, rayResult, rayFlag);
                break;
            }
            node = (Struct_1411f36e0_node*)node->next;
        }
    }
    return result;
}
