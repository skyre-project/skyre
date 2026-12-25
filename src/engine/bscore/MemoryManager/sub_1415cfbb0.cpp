// name: CreateAndRegisterHandler  // src: GUESS (confidence: low) (pool-allocates 0x68 bytes, constructs with vtable, appends to global array; sole caller is RegisterH)
// sub_1415cfbb0 -- allocate a 0x68-byte object from the pool allocator, construct it, and register it in a global array.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* a);  // 1415c0f90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager* sub_1415d11f0(MemoryManager*, const char*, int, int);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369adc0[];
extern "C" void** DAT_14369adb0;
extern "C" unsigned DAT_14369adb8;
extern "C" char vtbl_1417e16e8[];
extern "C" MemoryManager* sub_1415cfbb0(void* name /* src: GUESS (low) */, unsigned ctorArg1 /* src: GUESS (low) */, unsigned ctorArg2 /* src: GUESS (low) */, char internName /* src: GUESS (medium) */) {
    // retail passes the caller's own argument on (it was left to chance; droppedarg_audit.py, 2026-11-11)
    if (internName) name = StringInternMap_GetOrInsert((const char*)name);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager* mem = (MemoryManager*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, 0);  // src: GUESS (medium)
    MemoryManager* obj = 0;  // src: GUESS (medium)
    if (mem) obj = sub_1415d11f0(mem, (const char*)name, ctorArg1, ctorArg2);
    void* fn[2];  // src: GUESS (medium)
    fn[0] = vtbl_1417e16e8;
    fn[1] = &g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;
    unsigned idx = BSTArrayBase_AddUninitialized(g_StaticInit_TeardownHolder_BSTArrayBase, fn, g_BSTArray_PushBackU64_int, 8);  // src: GUESS (high)
    if (idx != 0xffffffffu) g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator[idx] = obj;
    return obj;
}
