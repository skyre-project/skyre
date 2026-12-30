// name: GFxParagraphFormatter::~GFxParagraphFormatter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.662, 4 matched callees agree; declared GFxParagraphFormatter::~GFxParagraphFormatter(void))
// sub_140e477c0: conditional teardown of sub-objects at a1+0x20/0x130/0x160/0x270/0x380/0x6c8/0xb00 (ends in tail call)
#include "types/GFxParagraphFormatter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140e477c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e477c0_unk00 {
    unsigned char _pad_0[0x140];
    unsigned char lineAllocator[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e477c0_unk00) == 0x148, "Struct_140e477c0_unk00 layout");
}

namespace {
// Struct_140e477c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e477c0_self {
    unsigned char _pad_0[0x130];
    unsigned char entryTable[0x30];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk160[0x110];        // 160  src: SHAPE (embedded object: address only)
    unsigned char unk270[0x110];        // 270  src: SHAPE (embedded object: address only)
    unsigned char savedCursor[0x8];          // 380  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxParagraphFormatter)
};
static_assert(sizeof(Struct_140e477c0_self) == 0x388, "Struct_140e477c0_self layout");
}

extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" void GFxTextLineBuffer_TextLineAllocator_FreeLine(void* a, unsigned* p);  // 140e32fc0
extern "C" void DestroyEntryTable(void** self);  // 140e476a0
extern "C" void GFxLineCursor_dtor(char* t);  // 140e47730

extern "C" void sub_140e477c0(GFxParagraphFormatter* self) {
    // Release the object at +0xb00 (if any) using the owner pointer stored at self[0]
    if (self->unkB00)
        GFxTextLineBuffer_TextLineAllocator_FreeLine(((Struct_140e477c0_unk00*)self->documentView)->lineAllocator, (unsigned int*)self->unkB00);
    int* subObj6C8 = (int*)self->unk6C8;  // src: GUESS (low)
    if (subObj6C8)
        GFxFontHandle_Release(subObj6C8);
    GFxLineCursor_dtor((char*)&self->savedCursor);
    GFxLineCursor_dtor((char*)((Struct_140e477c0_self*)self)->unk270);
    GFxLineCursor_dtor((char*)((Struct_140e477c0_self*)self)->unk160);
    int* subObj158 = (int*)self->unk158;  // src: GUESS (low)
    if (subObj158)
        GFxFontHandle_Release(subObj158);
    DestroyEntryTable((void**)((Struct_140e477c0_self*)self)->entryTable);
    GFxLineCursor_dtor((char*)&self->lineCursor);
}
