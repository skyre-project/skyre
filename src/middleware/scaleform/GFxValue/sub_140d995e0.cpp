// name: GFxEditTextCharacter::SetFilters  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.859, 1 matched callees agree; declared void GFxEditTextCharacter::SetFilters(GArray<GFxFilterDesc,2,GArrayDefaultPolicy>))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d995e0: build a local descriptor from a2's element array, call a1->vfn[0x3a0], finalize, then free *a2 via DAT_143275ae0->vfn[0x60].
#include "types/GFxEditTextCharacter.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d995e0_filters_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d995e0_filters_el {
    unsigned char filters[0x9C];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d995e0_loc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d995e0_loc {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int unk10;                 // 10
    unsigned int color;                 // 14  src: GUESS (medium)
    unsigned char _pad_18[0x2];
    unsigned char unk1A[0x4];           // 1A  src: SHAPE (embedded object: address only)
    unsigned char unk1E[0x6];           // 1E  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d995e0_loc) == 0x28, "Struct_140d995e0_loc layout");
}

extern "C" char vtbl_141a2f218[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char GFxTextFilter_LoadFilterDesc(char* self, char* filter);  // 140e02ee0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" long long sub_140d995e0(GFxEditTextCharacter* self, unsigned long long* filters /* src: GUESS (medium) */) {
    char loc[0x2c];
    unsigned int index = 0;
    ((Struct_140d995e0_loc*)loc)->refCount = 1;
    *(void**)loc = vtbl_141a2f218;
    ((Struct_140d995e0_loc*)loc)->unk10 = 0x80100000u;
    ((Struct_140d995e0_loc*)loc)->color = 0xff104040u;
    *(int*)((Struct_140d995e0_loc*)loc)->unk1A = 0x5001c2;
    *(int*)((Struct_140d995e0_loc*)loc)->unk1E = 0x390039;
    *(long long*)((Struct_140d995e0_loc*)loc)->unk24 = 0;
    loc[0x18] = 0;
    if (filters[1]) {
        unsigned long long filterIndex = 0;
        do {
            GFxTextFilter_LoadFilterDesc(loc, (char*)&((Struct_140d995e0_filters_el*)filters[0])[filterIndex]);
            filterIndex = ++index;
        } while ((unsigned long long)index < filters[1]);
    }
    ((void (*)(void*, void*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->SetFilters_74)(self, loc);
    GRefCountImplCore_dtor_f3100((void**)loc);
    GMemoryHeap* g = GMemory_pGlobalHeap;
    return ((long long (*)(void*, unsigned long long))g->vtbl->Free)(g, filters[0]);
}
