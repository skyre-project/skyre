// The constructor of GFxTextAllocator, which some functions contain as inline code.
#pragma once
#include <new>
#include "gfx_text.h"
#include "types/GFxTextAllocator.h"

extern "C" char vtbl_1418ef390[];  // GRefCountImplCore
extern "C" char vtbl_141a2ac58[];  // GFxTextAllocator
extern "C" uint64_t* GFxValue_ctor_fcc30(gfx::String* self, GMemoryHeap* heap);  // 140cfcc30: an empty string in this heap

namespace gfx {

// A format without any attribute.
__forceinline void ConstructTextFormat(TextFormat* self, GMemoryHeap* heap) {
    self->refCount = 1;
    GFxValue_ctor_fcc30(&self->unk8, heap);
    GFxValue_ctor_fcc30(&self->unk18, heap);
    self->image = nullptr;
    self->font = nullptr;
    self->color = 0xFF000000;
    self->unk3C = 0;
    self->unk3E = 0;
    self->unk40 = 0;
    self->presence = 0;
}

// The tables of the formats that are in use, and how many entries each can have before unused ones are thrown out.
struct FormatStorages {
    void* textFormats;
    void* paragraphFormats;
    unsigned textFormatsCap, paragraphFormatsCap;

    __forceinline FormatStorages() : textFormats(nullptr), paragraphFormats(nullptr), textFormatsCap(100), paragraphFormatsCap(100) {}
};
static_assert(offsetof(GFxTextAllocator, NewParagraphId) - offsetof(GFxTextAllocator, TextFormatStorage) == sizeof(FormatStorages), "layout");

__forceinline GFxTextAllocator* ConstructTextAllocator(GFxTextAllocator* self, GMemoryHeap* heap, uint8_t flags) {
    *(void* volatile*)self = vtbl_1418ef390;
    self->RefCount = 1;
    *(void* volatile*)self = vtbl_141a2ac58;
    new (&self->TextFormatStorage) FormatStorages;
    self->NewParagraphId = 1;
    self->pHeap = heap;
    ConstructTextFormat((TextFormat*)self->EmptyTextFormat, heap);
    self->Flags = flags;
    return self;
}

}  // namespace gfx
