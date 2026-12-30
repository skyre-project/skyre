// name: GFxFontManager::~GFxFontManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.770; declared GFxFontManager::~GFxFontManager(void))
#include "types/Struct_140dfa120.h"
#include "types/GMemoryHeap.h"
#include "types/GFxFontManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dfa120_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfa120_base {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (low)
};
}

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxFontHandle_dtor(void* p);  // 140df9f10
extern "C" char DAT_141a3c438[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140dfa120(GFxFontManager* self /* src: GUESS (high) */) {
    ((void**)self)[0] = DAT_141a3c438;

    int* p = (int*)self->pIMECandidateFont;
    if (p) {
        if ((*p)-- == 1) {
            GFxFontHandle_dtor(p);
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, p);
        }
    }

    volatile long* rc = (volatile long*)(((uintptr_t)self->FontMapEntry & ~(uintptr_t)3) + 8);
    if (_InterlockedExchangeAdd(rc, -1) == 1) {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, (char*)rc - 8);
    }

    int* q = (int*)self->pEmptyFont;
    if (q) {
        if ((*q)-- == 1) {
            GFxFontHandle_dtor(q);
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, q);
        }
    }

    Struct_140dfa120* arr = (Struct_140dfa120*)self->CreatedFonts;
    if (arr) {
        unsigned long long idx = 0;
        unsigned long long n = arr->unk08 + 1;
        do {
            char* base = (char*)self->CreatedFonts;
            if (((Struct_140dfa120_base*)((char*)base + idx))->nextInChain != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)(base + idx + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            idx += 0x18;
            --n;
        } while (n);
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, self->CreatedFonts);
        self->CreatedFonts = 0;
    }

    GRefCountImplCore_dtor_f3100((void**)self);
}
