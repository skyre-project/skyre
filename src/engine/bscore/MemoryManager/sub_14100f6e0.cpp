// name: BSGraphics::State::SetShaderResourceSlot  // src: GUESS (confidence: low) (writes a slot in a global table, sets a dirty bit, and takes its value from obj+0x8; the VolumetricL)
// sub_14100f6e0: set render-state slot idx of table DAT_1420cff00 to the pointer at obj+0x8 (or 0), marking dirty bit idx in DAT_1420cfc14 when it changed.
#include "types/Struct_14100f6e0.h"
#include "global_names.h"  // global names

// Opaque_14100f6e0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f6e0_self;
extern "C" unsigned long long DAT_1420cff00[];
extern "C" unsigned DAT_1420cfc14;

extern "C" void sub_14100f6e0(Opaque_14100f6e0_self* self, unsigned slotIndex /* src: GUESS (medium) */, Struct_14100f6e0* obj /* src: GUESS (low) */) {
    // Read the new slot value from obj+0x8, or clear it when obj is null.
    unsigned long long newValue = obj ? obj->unk08 : 0;  // src: GUESS (medium)
    if (g_BSGraphics_Renderer_CSSetStructuredBufferUAV_data[slotIndex] != newValue) {
        g_BSGraphics_Renderer_CSSetStructuredBufferUAV_data[slotIndex] = newValue;
        // Flag this slot as dirty in the bitmask (bit index wraps at 32).
        g_BSGraphics_Renderer_CSSetStructuredBufferUAV_index |= 1u << (slotIndex & 31);
    }
}
