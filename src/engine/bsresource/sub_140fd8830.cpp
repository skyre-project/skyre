// name: BSResource::ResolveEntryAndBindBuffer  // src: GUESS (confidence: low) (resolves node via cache GetOrCreate, swaps shared-ptr at node+0x28, dispatches on status)
// sub_140fd8830: resolve node via sub_140fd4430, swap shared-ptr slot at node+0x28, dispatch on sub_140fd5730 status.
#include "types/Struct_140ec9c20.h"
#include "types/Struct_140fd6a60.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
struct BSResourceLoaderContext;

namespace {
// Struct_140fd8830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd8830_self {
    unsigned char _pad_0[0x40];
    unsigned char cacheTable[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd8830_self) == 0x48, "Struct_140fd8830_self layout");
}

namespace {
// Struct_140fd8830_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd8830_slot {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd8830_slot) == 0x8, "Struct_140fd8830_slot layout");
}

extern "C" unsigned int* BSResource_ConcurrentCache_GetOrCreate(void* self, void* key);  // 140fd4430
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" unsigned int BSResource_EntryDB_BSTextureDB_DBTraits_ClaimEntry(BSResourceLoaderContext* a1, void* task, void* outTookOwnership);  // 140fd5730
extern "C" void BSTSmartPointer_Assign_d8aa0(void* node, void* rhs);  // 140fd8aa0
extern "C" void sub_140fd80b0(void* self, void* node);
extern "C" void BSResource_EntryDB_HandleLoads(void* self);  // 140fd8120

extern "C" unsigned sub_140fd8830(Struct_140fd8830_self* self /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (low) */, volatile signed __int32** newRef /* src: GUESS (medium) */, Struct_140fd8830_slot* slot /* src: GUESS (medium) */) {
    Struct_140fd6a60* resolved = (Struct_140fd6a60*)BSResource_ConcurrentCache_GetOrCreate(&self->cacheTable, key);  // src: GUESS (medium)
    NiRefObject* prevNode = (NiRefObject*)(slot->entry);  // src: GUESS (medium)
    Struct_140fd6a60* node = resolved;  // src: GUESS (medium)
    // Replace the cached node in the slot and release the previous one.
    if ((char*)node != (char*)prevNode) {
        slot->entry = node;
        ReleasePooledNodeRef(prevNode);
    }
    if (!node)
        return 1;
    int status;  // src: GUESS (medium)
    unsigned result = BSResource_EntryDB_BSTextureDB_DBTraits_ClaimEntry((BSResourceLoaderContext*)self, node, &status);  // src: GUESS (medium)
    unsigned retCode = result;  // src: GUESS (medium)
    if (status == 1) {
        volatile signed __int32* oldRef = (volatile int*)node->texture;  // src: GUESS (medium)
        volatile signed __int32* newRefVal = *newRef;  // src: GUESS (medium)
        // Swap the shared-ptr at node+0x28, refcounting both sides.
        if (oldRef != newRefVal) {
            if (newRefVal)
                _InterlockedIncrement((volatile long*)(newRefVal + 2));
            *(volatile int**)&node->texture = newRefVal;
            if (oldRef) {
                if (_InterlockedExchangeAdd((volatile long*)(oldRef + 2), -1) == 1)
                    ((NiRefObject*)oldRef)->DeleteThis();
            }
        }
        sub_140fd80b0(self, node);
        return retCode;  // src: GUESS (low)
    } else if (result) {
        if (result == 6) {
            while (1) {
                int flags = node->stateAndRefCount & 0x70000000;  // src: GUESS (low)
                if (((flags - 0x30000000) & 0xEFFFFFFF) == 0)
                    break;
                if (flags == 0x50000000) {
                    BSTSmartPointer_Assign_d8aa0(node, newRef);
                    sub_140fd80b0(self, node);
                    return 0;
                }
                BSResource_EntryDB_HandleLoads(self);
            }
            volatile signed __int32* oldRef = (volatile int*)node->texture;  // src: GUESS (medium)
            volatile signed __int32* newRefVal = *newRef;  // src: GUESS (medium)
            // Same shared-ptr swap as the status==1 path.
            if (oldRef != newRefVal) {
                if (newRefVal)
                    _InterlockedIncrement((volatile long*)(newRefVal + 2));
                *(volatile int**)&node->texture = newRefVal;
                if (oldRef) {
                    if (_InterlockedExchangeAdd((volatile long*)(oldRef + 2), -1) == 1)
                        ((NiRefObject*)oldRef)->DeleteThis();
                }
            }
            return 0;
        }
    } else {
        BSTSmartPointer_Assign_d8aa0(node, newRef);
        return 0;
    }
    return result;
}
