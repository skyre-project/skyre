// name: FileStreamRequests_Start  // src: GUESS (confidence: medium) (registers a download with the platform's stream service and adds an entry for it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a shared-state pair, registers a callback with the BNet stream service, runs the completion helpers, and releases the held refs.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405fe750_copy: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405fe750_copy {
    unsigned char _pad_0[0x38];
    long long callbackImpl;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_1405fe750_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fe750_a2 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fe750_a2) == 0x40, "Struct_1405fe750_a2 layout");
}

namespace {
// Struct_1405fe750_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fe750_v6 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
    long long buffer;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fe750_v6) == 0x18, "Struct_1405fe750_v6 layout");
}

extern "C" long long DAT_1431e0138;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_1419004e0[];
extern "C" char DAT_141900508[];

extern "C" long long sub_141257e50(long long);
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" long long BSPlatform_BSBethesdaPlatform_RequestMarketplace_ById(long long, long long, long long, long long, void*);  // 141257c70
extern "C" void BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void sub_141257a20(char* a, char* b, char* c);
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void FileStreamRequests_AddEntry(long long, void* a, void* b, void* c);  // 1405fec90
extern "C" void ProcessTaskCompletion();  // 1405fef20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1405fe750(__int64 requestId /* src: GUESS (low) */, Struct_1405fe750_a2* object /* src: GUESS (low) */) {
    unsigned long long exceptionState = 0xFFFFFFFFFFFFFFFEull;
    (void)exceptionState;
    __int64 size = sub_141257e50(g_pBSPlatform_BSBethesdaPlatform);
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    __int64 unk10 = (__int64)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, size, 0, 0);
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1405fe750_v6* newBlock = (Struct_1405fe750_v6*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    volatile signed __int32* sizeCounter = (volatile signed __int32*)newBlock;
    if (newBlock) {
        newBlock->refCount = 1;
        newBlock->weakCount = 1;
        newBlock->vtbl = std_Ref_count_resource_unsigned_char_ptr64_lambda_d87e5165e8580a06382cfba18d28ca5f_vftable;
        newBlock->buffer = unk10;
    } else {
        sizeCounter = nullptr;
    }
    __int64 dataPointer = unk10;
    volatile signed __int32* heldCounter = sizeCounter;
    (void)dataPointer;
    (void)heldCounter;
    unsigned char contentIdStorage[40];
    // (fix 2026-10-27 split-local: retail v19 @rsp+0xc0 .. 0x40 bytes incl. copyTarget @+0x38 as ONE object)
    alignas(16) unsigned char copy[0x40];
    __int64& copyTarget = *(__int64*)&((Struct_1405fe750_copy*)copy)->callbackImpl;
    void* completionFunction[8];
    completionFunction[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSPlatform_BNetStreamStatus_unsigned_ch;
    completionFunction[1] = (void*)ProcessTaskCompletion;
    completionFunction[7] = completionFunction;
    __int64 requestMarketplaceById = BSPlatform_BSBethesdaPlatform_RequestMarketplace_ById(g_pBSPlatform_BSBethesdaPlatform, requestId, unk10, size, completionFunction);
    if (requestMarketplaceById != -1) {
        BSPlatform_ContentId_ctor_5ac80(contentIdStorage);
        sub_141257a20((char*)g_pBSPlatform_BSBethesdaPlatform, (char*)requestId, (char*)contentIdStorage);
        copyTarget = 0;
        char** unk38 = (char**)object->function;
        if (unk38)
            copyTarget = (*(__int64 (**)(void*, void*))(*(char**)unk38))(unk38, copy);
        struct {
            __int64 a;
            volatile signed __int32* b;
        } streamReference;
        streamReference.a = 0;
        streamReference.b = 0;
        if (sizeCounter)
            _InterlockedIncrement((volatile long*)(sizeCounter + 2));
        streamReference.a = unk10;
        streamReference.b = sizeCounter;
        FileStreamRequests_AddEntry(requestMarketplaceById, &streamReference, copy, contentIdStorage);
        BSPlatform_ContentId_dtor((char*)contentIdStorage);
    }
    if (sizeCounter) {
        if (_InterlockedExchangeAdd((volatile long*)(sizeCounter + 2), 0xFFFFFFFF) == 1) {
            (*(void (**)(volatile signed __int32*))(*(char**)sizeCounter))(sizeCounter);
            if (_InterlockedExchangeAdd((volatile long*)(sizeCounter + 3), 0xFFFFFFFF) == 1)
                (*(void (**)(volatile signed __int32*))(*(char**)sizeCounter + 8))(sizeCounter);
        }
    }
    __int64 function = (long long)object->function;
    if (function) {
        (*(void (**)(__int64, __int64))(*(char**)function + 0x20))(function, function != (__int64)object);
        object->function = 0;
    }
    return requestMarketplaceById;
}
