// name: BSGraphics::State::SetShaderResourceSlot  // src: GUESS (confidence: low) (writes a pointer from obj+0x10 into a global slot table and sets a dirty bit only on change; caller )
// sub_14100f760: set render-state slot idx of table DAT_1420cfe40 to the pointer at obj+0x10 (or 0), marking dirty bit idx in DAT_1420cfc0c when it changed.
#include "types/BSGraphicsMappedResource.h"
#include "global_names.h"  // global names

// Opaque_14100f760_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f760_self;
extern "C" unsigned long long DAT_1420cfe40[];
extern "C" unsigned DAT_1420cfc0c;

extern "C" void sub_14100f760(Opaque_14100f760_self* self, unsigned idx /* src: GUESS (medium) */, BSGraphicsMappedResource* obj /* src: GUESS (medium) */) {
    unsigned long long slotValue = obj ? obj->handle : 0;  // src: GUESS (medium)
    // Only write and mark dirty when the slot value actually changes.
    if (g_BSGraphics_State_SetShaderResourceSlot_data[idx] != slotValue) {
        g_BSGraphics_State_SetShaderResourceSlot_data[idx] = slotValue;
        g_BSGraphics_State_SetShaderResourceSlot_int |= 1u << (idx & 31);
    }
}
