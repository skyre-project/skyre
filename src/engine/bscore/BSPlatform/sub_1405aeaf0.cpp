// name: CloneRecordArray  // src: GUESS (confidence: low) (loops over count at +0x10 copying 0x28-byte records with two name strings; clones via functor at sou)
// Clones a count-prefixed record array via the functor at a2+0x38 (std::function-style copy).
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1405aeaf0_recObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405aeaf0_recObj;

namespace {
// Struct_1405aeaf0_source: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405aeaf0_source {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405aeaf0_source) == 0x40, "Struct_1405aeaf0_source layout");
}

namespace {
// Struct_1405aeaf0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405aeaf0_entry {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    void* nameA;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* nameB;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405aeaf0_entry) == 0x20, "Struct_1405aeaf0_entry layout");
}

struct BSStr {
    void* p;
    int n;
};
struct Rec {
    unsigned a;
    unsigned b;
    BSStr s1;
    BSStr s2;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: name: BSString::Set
extern "C" char* crt_Func_impl_no_alloc_ctor(void* self, void* a2);  // 1405ac2f0: name: _Func_impl_no_alloc::_Func_impl_no_alloc
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: name: MemoryManager::GetThreadScrapHeap
extern "C" unsigned long long BSPlatform_BSBethesdaPlatform_RequestContentDetails(const void* self, void* content, void* onResult);  // 141254ab0
extern "C" void std_Xbad_function_call(void);  // 1415a6bb3
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* DAT_1431e0138;
extern "C" char DAT_141b58020[];

namespace {
struct Holder {
    char* owner;  // src: GUESS (medium)
    ~Holder() {
        char* f = *(char**)(owner + 0x38);
        if (f) {
            (*(void (**)(void*, bool))(*(char**)f + 0x20))(f, f != owner);
            *(void**)(owner + 0x38) = 0;
        }
    }
};
}

extern "C" unsigned int* sub_1405aeaf0(clib::BSTArray<void>* container /* src: GUESS (medium) */, Struct_1405aeaf0_source* source /* src: GUESS (medium) */) {
    Holder h = {(char*)source};
    unsigned int* result;  // src: GUESS (medium)
    unsigned int* array;  // src: GUESS (medium)
    unsigned int idx;  // src: GUESS (high)
    char* functor;  // src: GUESS (medium)
    Opaque_1405aeaf0_recObj* recObj;  // src: GUESS (medium)
    Struct_1405aeaf0_entry* entry;  // src: GUESS (medium)
    const char* nameA;  // src: GUESS (medium)
    const char* nameB;  // src: GUESS (medium)
    char* fallback;  // src: GUESS (medium)
    Rec rec;  // src: GUESS (medium)
    char* cloned;  // src: GUESS (medium)
    alignas(8) char cloneBuf[0x48];  // sub_1405ac2f0 reads/moves to +0x48
    alignas(8) char outBuf[0x40];  // sub_141254ab0 moves the +0x38 pointer

    if (container->size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        result = (unsigned int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 4, 0, 0);
        array = result;
        if (result)
            *result = container->size;
        else
            array = 0;
        for (idx = 0; idx < container->size; ++idx) {
            cloned = 0;
            functor = (char*)source->impl;
            if (functor)
                cloned = (char*)(*(void* (**)(void*, void*))(*(char**)functor + 0))(functor, cloneBuf);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            recObj = (Opaque_1405aeaf0_recObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);
            crt_Func_impl_no_alloc_ctor(recObj, cloneBuf);
            if (cloned) {
                (*(void (**)(void*, bool))(*(char**)cloned + 0x20))(cloned, cloned != cloneBuf);
                cloned = 0;
            }
            entry = (Struct_1405aeaf0_entry*)((char*)container->data + 0x28 * idx);
            rec.a = entry->unk00;
            rec.b = entry->unk04;
            rec.s1.p = 0;
            rec.s1.n = 0;
            nameA = (char*)entry->nameA;
            if (!nameA)
                nameA = str_Empty_19;
            BSString_Set_0d710(&rec.s1, nameA, 0);
            rec.s2.p = 0;
            rec.s2.n = 0;
            nameB = (char*)entry->nameB;
            if (!nameB)
                nameB = str_Empty_19;
            BSString_Set_0d710(&rec.s2, nameB, 0);
            result = (unsigned int*)BSPlatform_BSBethesdaPlatform_RequestContentDetails(g_pBSPlatform_BSBethesdaPlatform, &rec, outBuf);
        }
    } else {
        fallback = (char*)source->impl;
        if (!fallback)
            std_Xbad_function_call();
        result = (unsigned int*)(*(void* (**)(void*))(*(char**)fallback + 0x10))(fallback);
    }
    return result;
}
