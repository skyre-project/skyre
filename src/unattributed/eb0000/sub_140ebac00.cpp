// name: CreateTaskGroup  // src: GUESS (confidence: medium) (allocates 0xD8 group, registers it in global table)
// sub_140ebac00 -- create a task group object and register it in the global group table.
// Allocates a 0xD8-byte group from the MemoryManager, constructs it (sub_140ebcdc0), stores it in
// *out, sets/clears flag 0x10 of its flags dword (+0xD0) from `isWorker`, then under the global spin
// lock (DAT_1433018ac, Sleep(0) while contended) walks the table of existing groups (data
// DAT_1433018b0, count DAT_1433018c0) with handle copies and appends `out` to the table through the
// BSTArray grow routine sub_140ce0a20 (cap DAT_1433018b8, element size 8). Returns out.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

namespace {
// Struct_140ebac00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebac00_obj {
    unsigned char _pad_0[0xD0];
    unsigned int flags;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ebac00_obj) == 0xD4, "Struct_140ebac00_obj layout");
}

namespace {
// Struct_140ebac00_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebac00_cur {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ebac00_cur) == 0x8, "Struct_140ebac00_cur layout");
}

// Opaque_140ebac00_arg9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebac00_arg9;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" volatile long DAT_1433018ac;
extern "C" void* DAT_1433018b0;
extern "C" unsigned int DAT_1433018b8;
extern "C" unsigned int DAT_1433018c0;
extern "C" char vtbl_1417e16e8[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSJobs_JobListLocal_ctor(void*, void*, unsigned char, unsigned, int, int, unsigned, Opaque_140ebac00_arg9*, bool);  // 140ebcdc0
extern "C" void* sub_140ebb2a0(void*);
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

namespace {
struct Handle {
    void* p;
    __forceinline Handle(void* src) { BSFixedString_ctor_b1040(this, src); }
    __forceinline ~Handle() { BSFixedString_Release(this); }
};
struct Group {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    char d[0xD8];
};
}

extern "C" void** sub_140ebac00(void** out /* src: GUESS (medium) */,
                                void* src /* src: GUESS (medium) */,
                                unsigned char groupKind /* src: GUESS (low) */,
                                unsigned groupCount /* src: GUESS (low) */,
                                int arg5 /* src: GUESS (low) */,
                                int arg6 /* src: GUESS (low) */,
                                unsigned arg7 /* src: GUESS (low) */,
                                bool isWorker /* src: GUESS (high) */,
                                Opaque_140ebac00_arg9* arg9 /* src: GUESS (low) */,
                                bool arg10 /* src: GUESS (low) */) {
    Group* group;  // src: GUESS (high)
    {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        group = (Group*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Group), 0, 0);  // MM alloc inlined, as in retail
    }
    Struct_140ebac00_obj* obj = (Struct_140ebac00_obj*)group;  // src: GUESS (medium)
    if (group) obj = (Struct_140ebac00_obj*)BSJobs_JobListLocal_ctor(group, src, groupKind, groupCount, arg5, arg6, arg7, arg9, arg10);
    *out = obj;
    unsigned int* flags = &obj->flags;  // src: GUESS (high)
    if (isWorker)
        *flags |= 0x10u;
    else
        *flags &= ~0x10u;
    void* cur = sub_140ebb2a0(out);  // src: GUESS (medium)
    while (_InterlockedCompareExchange(&g_CreateTaskGroup_data, 1, 0)) Sleep(0);
    _mm_mfence();
    {
        Handle curHandle(cur);  // src: GUESS (medium)
        Handle selfHandle(&curHandle);  // src: GUESS (medium)
        if (g_BSFile_Release_BSTArrayBase) {
            void** it = (void**)g_CreateTaskGroup_data_2;  // src: GUESS (high)
            void** end = it + g_BSFile_Release_BSTArrayBase;  // src: GUESS (high)
            if (it != end) {
                do {
                    Struct_140ebac00_cur* q = (Struct_140ebac00_cur*)sub_140ebb2a0(*it);  // src: GUESS (medium)
                    if (q->unk00 == selfHandle.p) break;
                    ++it;
                } while (it != end);
            }
        }
    }
    BSTArrayAllocatorFunctorImage fn = {vtbl_1417e16e8, &g_CreateTaskGroup_data_2};  // src: GUESS (medium)
    unsigned int idx = BSTArrayBase_AddUninitialized(&g_BSFile_Release_BSTArrayBase, &fn, g_CreateTaskGroup_int, 8);  // src: GUESS (medium)
    if (idx != 0xFFFFFFFFu) ((void**)g_CreateTaskGroup_data_2)[idx] = out;
    g_CreateTaskGroup_data = 0;
    _mm_mfence();
    return out;
}
