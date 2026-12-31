// name: GFxGlyphSlotQueue::~GFxGlyphSlotQueue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.822; declared GFxGlyphSlotQueue::~GFxGlyphSlotQueue(void))
#include "gfx_hash.h"
#include "gfx_list_alloc.h"
#include "types/GFxGlyphSlotQueue.h"

extern "C" void sub_140e9e220(GFxGlyphSlotQueue* self) {
    gfx::FreeHashTable<0x28>(&self->GlyphHTable, [](gfx::HashEntry<0x28>* entry) { entry->next = gfx::kEmptyEntry; });
    gfx::Free(self->Bands.items);
    gfx::FreePages(&self->Glyphs);
    gfx::FreePages(&self->Slots);
}
