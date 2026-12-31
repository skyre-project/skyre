// name: GFxGlyphSlotQueue::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.645; declared void GFxGlyphSlotQueue::Clear(void))
#include "gfx_hash.h"
#include "gfx_list_alloc.h"
#include "types/GFxGlyphSlotQueue.h"

extern "C" void sub_140e9ecd0(GFxGlyphSlotQueue* self) {
    gfx::FreeHashTable<0x28>(&self->GlyphHTable, [](gfx::HashEntry<0x28>* entry) { entry->next = gfx::kEmptyEntry; });
    GFxGlyphSlotLinks::MakeEmpty(self->SlotQueue.Root());
    GFxGlyphActiveLinks::MakeEmpty(&self->ActiveSlots.Root);
    for (unsigned i = 0; i < self->NumUsedBands; ++i) {
        GFxGlyphBandLinks::MakeEmpty(&self->Bands.items[i].Slots);
    }
    gfx::Clear(&self->Slots);
    gfx::Clear(&self->Glyphs);
    self->SlotQueueSize = 0;
    self->NumUsedBands = 0;
}
