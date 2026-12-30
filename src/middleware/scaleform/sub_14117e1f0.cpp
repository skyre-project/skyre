// name: GSysAllocPaged::shutdownHeapEngine  // src: SCALEFORM_SDK (by vtable slot, confidence: high: slot 0x2 of GSysAllocBase; Scaleform's name for it; CommonLib: ShutdownHeapEngine)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117e1f0_DAT_14333fdf0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117e1f0_DAT_14333fdf0 {
    unsigned char _pad_0[0x888];
    unsigned char lock[0x8];  // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14117e1f0_DAT_14333fdf0) == 0x890, "Struct_14117e1f0_DAT_14333fdf0 layout");
}

namespace {
// Struct_14117e1f0_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117e1f0_rdi {
    unsigned char _pad_0[0x230];
    unsigned char bookkeeper[0x658];        // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x28];         // 888  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long arenas;          // 8B0  src: GUESS (medium)
    unsigned long long arenaCount;          // 8B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117e1f0_rdi) == 0x8C0, "Struct_14117e1f0_rdi layout");
}

extern "C" void* DAT_14333fdf0;
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long DAT_1433408b0;
extern "C" char DAT_141a9a8b0[];
extern "C" void GHeapRoot_DestroyArena(void* self, unsigned long long idx);  // 14117ce90
extern "C" void GHeapBookkeeper_Free(void* dst, void* src, unsigned long long n);  // 141192b60
extern "C" void GLock_dtor();  // 140d6eb90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14117e1f0() {
    Struct_14117e1f0_rdi* rdi = (Struct_14117e1f0_rdi*)Scaleform_HeapPT_GlobalRoot;
    if (rdi) {
        EnterCriticalSection((LPCRITICAL_SECTION)&rdi->lock);
        GMemoryHeap* rcx = GMemory_pGlobalHeap;
        if (rcx) {
            rcx->vtbl->DumpMemoryLeaks_Internal(rcx);
            rcx = GMemory_pGlobalHeap;
            rcx->vtbl->DestroyItself(rcx);
            GMemory_pGlobalHeap = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&rdi->lock);
        rdi = (Struct_14117e1f0_rdi*)Scaleform_HeapPT_GlobalRoot;
    }
    if (Scaleform_HeapPT_GlobalPageTable && rdi) {
        EnterCriticalSection((LPCRITICAL_SECTION)&rdi->lock);
        unsigned long long rdx = rdi->arenas;
        if (rdx) {
            unsigned long long rsi = rdi->arenaCount;
            if (rsi) {
                unsigned long long rax = rdi->arenas;
                do {
                    if (*(unsigned long long*)(rdx + rsi * 8 - 8)) {
                        GHeapRoot_DestroyArena(rdi, rsi);
                        rdx = rdi->arenas;
                        rax = rdx;
                    }
                    --rsi;
                } while (rsi);
                rsi = rdi->arenaCount;
                rdx = rax;
            }
            GHeapBookkeeper_Free(&rdi->bookkeeper, (void*)rdx, rsi * 8);
            rdi->arenas = 0;
            rdi->arenaCount = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&rdi->lock);
        void** rootBlock = (void**)Scaleform_HeapPT_GlobalRoot;
        Scaleform_HeapPT_GlobalPageTable = 0;
        ((void (*)(void*))GLock_dtor)(((Struct_14117e1f0_DAT_14333fdf0*)Scaleform_HeapPT_GlobalRoot)->lock);
        rootBlock[1] = GSysAllocBase_vftable;
        rootBlock[0] = GSysAllocBase_vftable;
        Scaleform_HeapPT_GlobalRoot = 0;
    }
}
