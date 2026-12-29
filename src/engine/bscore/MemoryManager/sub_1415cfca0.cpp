// name: CreateNamedFormObject  // src: GUESS (confidence: low) (allocates 0x68-byte node, takes a form-id ticket, dispatches on a type flag 0x3c/0x3b, stores result)
// sub_1415cfca0: lazy-init, allocate 0x68-byte node, dispatch via sub_1415d11f0 (flag selects 0x3c/0x3b), store into BST slot array.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" void* DAT_14369adb0;
extern "C" unsigned DAT_14369adb8;
extern "C" unsigned DAT_14369adc0;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned GenerateUnusedFormId(void);  // 1415cff60
extern "C" MemoryManager* MarketplaceCategory_ctor(MemoryManager* self /* src: GUESS (medium) */, const char* s /* src: GUESS (medium) */, int a /* src: GUESS (low) */, int b /* src: GUESS (low) */);  // 1415d11f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct SizeFunctor {
    void* vt;
    void** arr;
    __forceinline SizeFunctor() : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr((void**)&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator) {}
    __forceinline ~SizeFunctor() {}
};
}

// Second argument selects the 0x3c path (true) or the 0x3b path (false).
extern "C" MemoryManager* sub_1415cfca0(long long nameHandle /* src: GUESS (low) */, bool useAlt /* src: GUESS (medium) */) {
    MemoryManager* result;  // src: GUESS (medium) [retyped result -> MemoryManager: GUESS (confidence: low), read off the code]
    if (useAlt) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* node = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium)
        if (node) {
            unsigned ticket = GenerateUnusedFormId();  // src: GUESS (low)
            result = MarketplaceCategory_ctor((MemoryManager*)node, (const char*)nameHandle, ticket, 0x3c);
        } else {
            result = 0;
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* node = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium)
        if (node) {
            unsigned ticket = GenerateUnusedFormId();  // src: GUESS (low)
            result = MarketplaceCategory_ctor((MemoryManager*)node, (const char*)nameHandle, ticket, 0x3b);
        } else {
            result = 0;
        }
    }
    unsigned slot;  // src: GUESS (medium)
    {
        SizeFunctor sizeFunctor;  // src: GUESS (medium)
        slot = BSTArrayBase_AddUninitialized(&g_StaticInit_TeardownHolder_BSTArrayBase, &sizeFunctor, g_BSTArray_PushBackU64_int, 8);
    }
    if (slot != 0xFFFFFFFFu)
        ((long long*)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator)[slot] = (long long)result;
    return result;
}
