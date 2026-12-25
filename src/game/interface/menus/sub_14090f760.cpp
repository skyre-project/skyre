// name: Menu::SetFlagAndRefresh  // src: GUESS (confidence: low) (stores byte arg at this+0x10, then calls a helper with self and context, returns self)
// sub_14090f760: stores byte a3 at this+0x10, calls sub_14090fa80, returns this.
#include "types/Struct_14090f760.h"

// Opaque_14090f760_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090f760_context;
extern "C" void DisableHeavyItemsFunc_FindEncumbrance(void*, void*);  // 14090fa80

extern "C" Struct_14090f760* sub_14090f760(Struct_14090f760* self /* src: GUESS (high) */, Opaque_14090f760_context* context /* src: GUESS (low) */, char value /* src: GUESS (medium) */) {
    self->unk10 = value;  // byte field at +0x10 (no header type available)
    DisableHeavyItemsFunc_FindEncumbrance(self, context);  // helper is GetActorWeightPair per known names; src: GUESS (low)
    return self;  // src: GUESS (low)
}
