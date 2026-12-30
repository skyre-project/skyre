// name: MenuTopicManager::RegisterBranch  // src: GUESS (confidence: medium) (writes entry into topLevelBranches +0x98 or blockingBranches +0x80 via BSTArray ReserveSlot, returns)
// Conditionally registers a[0x20]-flagged object into one of two global BSTArrays (+0x98 / +0x80); returns 1.
#include "types/MenuTopicManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14053c650_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053c650_entry {
    unsigned char _pad_0[0x20];
    unsigned int flags;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x14];
    unsigned int matchKey;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14053c650_entry) == 0x3C, "Struct_14053c650_entry layout");
}

namespace {
// Struct_14053c650_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053c650_ctx {
    unsigned int matchKey;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    char* ctxParent;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14053c650_ctx) == 0x10, "Struct_14053c650_ctx layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" MenuTopicManager* DAT_1431df408;

namespace {
struct AllocFunctorT {
    void* vt;
    void* self;
};
}

extern "C" int sub_14053c650(Struct_14053c650_ctx* ctx /* src: GUESS (low) */, Struct_14053c650_entry* entry /* src: GUESS (low) */) {
    try {
        if (entry) {
            if (entry->matchKey == ctx->matchKey) {
                char* ctxParent = ctx->ctxParent;  // src: GUESS (low)
                if (!ctxParent || ctxParent == (char*)entry) {
                    char* listBase;  // src: GUESS (medium)
                    unsigned slot;  // src: GUESS (medium)
                    AllocFunctorT allocator;  // src: GUESS (medium)
                    if (*(char*)&entry->flags & 1) {
                        // topLevelBranches lives at +0x98 of the manager
                        listBase = (char*)&MenuTopicManager_pInstance->topLevelBranches;
                        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocator.self = &MenuTopicManager_pInstance->topLevelBranches;
                        slot = BSTArrayBase_AddUninitialized(&MenuTopicManager_pInstance->topLevelBranches.size,
                                                             &allocator,
                                                             MenuTopicManager_pInstance->topLevelBranches.capacity, 8);
                    } else {
                        if ((entry->flags & 2) == 0)
                            return 1;
                        // blockingBranches lives at +0x80 of the manager
                        listBase = (char*)&MenuTopicManager_pInstance->blockingBranches;
                        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                        allocator.self = &MenuTopicManager_pInstance->blockingBranches;
                        slot = BSTArrayBase_AddUninitialized(&MenuTopicManager_pInstance->blockingBranches.size,
                                                             &allocator,
                                                             MenuTopicManager_pInstance->blockingBranches.capacity, 8);
                    }
                    if (slot != 0xFFFFFFFFu)
                        ((void**)(*(char**)listBase))[slot] = entry;
                }
            }
        }
        return 1;
    } catch (...) {
        throw;
    }
}
