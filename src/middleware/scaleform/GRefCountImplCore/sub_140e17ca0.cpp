// name: GFxFontData::GFxFontData  // src: GUESS (confidence: high) (constructor: sets GFxFontData's vtable 141a3df30 and stores the font flags)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "types/GFxFontData.h"
#include <stddef.h>
#include "global_names.h"  // global names
// Opaque_140e17ca0_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e17ca0_v7;
// Opaque_140e17ca0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e17ca0_obj;

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3df30[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void crt_strcpy_s(char* dst, unsigned long long size, const char* src);  // 1415a9870

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxFontData* sub_140e17ca0(GFxFontData* self, const char* name /* src: GUESS (medium) */, int fontFlags /* src: GUESS (medium) */) {
    *(void* volatile*)self = GRefCountImplCore_vftable;
    self->RefCount = 1;
    self->Ascent = 0;
    self->Leading = 0;
    self->Name = 0;
    self->Flags = fontFlags;
    *(void**)self = DAT_141a3df30;
    self->pTextureGlyphData = 0;
    self->Glyphs = 0;
    self->Glyphs_Size = 0;
    self->Glyphs_Policy_Capacity = 0;
    self->CodeTable = 0;
    self->AdvanceTable = 0;
    self->AdvanceTable_Size = 0;
    self->AdvanceTable_Policy_Capacity = 0;
    self->KerningPairs = 0;
    s64 position = (unsigned long long)-1;
    do
        ++position;
    while (name[position]);
    Opaque_140e17ca0_obj* obj = (Opaque_140e17ca0_obj*)GMemory_pGlobalHeap;
    Opaque_140e17ca0_v7* nameBuffer = (Opaque_140e17ca0_v7*)((void* (*)(void*, unsigned long long, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(obj, position + 1, 0);
    self->Name = nameBuffer;
    if (nameBuffer) {
        s64 nameLength = (unsigned long long)-1;
        while (name[++nameLength] != 0);
        crt_strcpy_s((char*)nameBuffer, nameLength + 1, name);
    }
    *(unsigned int*)&self->Flags |= 0x2000u;
    return self;
}
