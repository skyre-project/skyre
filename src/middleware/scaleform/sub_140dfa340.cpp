// name: GFxFontManager::`scalar deleting destructor'  // src: GUESS (confidence: medium) (drops the font libraries, clears the table of handles, destroys the base and frees the object by the flags)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GString__DataDesc.h"
#include "types/Struct_140dfa120.h"
#include "types/GMemoryHeap.h"
#include "types/GFxFontManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dfa340_reloadedCreatedFonts: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfa340_reloadedCreatedFonts {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (low)
};
}
// sub_140dfa340: object teardown (vtable reset, release refcounted members, slot array clear, optional free)
extern "C" char DAT_141a3c438[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxFontHandle_dtor(void* p);  // 140df9f10
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140dfa340(GFxFontManager* self, char flags) {
    ((void**)self)[0] = DAT_141a3c438;
    int* pIMECandidateFont = (int*)self->pIMECandidateFont;
    if (pIMECandidateFont) {
        if (--*pIMECandidateFont == 0) {
            GFxFontHandle_dtor(pIMECandidateFont);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, pIMECandidateFont);
        }
    }
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)((unsigned long long)self->FontMapEntry & ~3ull))->RefCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((unsigned long long)self->FontMapEntry & ~3ull));
    int* emptyFont = (int*)self->pEmptyFont;
    if (emptyFont) {
        if (--*emptyFont == 0) {
            GFxFontHandle_dtor(emptyFont);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, emptyFont);
        }
    }
    Struct_140dfa120* createdFonts = (Struct_140dfa120*)self->CreatedFonts;
    if (createdFonts) {
        unsigned long long offset = 0;
        unsigned long long remaining = createdFonts->unk08 + 1;
        do {
            char* reloadedCreatedFonts = (char*)self->CreatedFonts;
            if (((Struct_140dfa340_reloadedCreatedFonts*)((char*)reloadedCreatedFonts + offset))->nextInChain != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)(reloadedCreatedFonts + offset + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            offset += 0x18;
            --remaining;
        } while (remaining);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->CreatedFonts);
        self->CreatedFonts = 0;
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x58);
    }
    return (void**)self;
}
