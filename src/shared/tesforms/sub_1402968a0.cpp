// name: TESForm_DispatchWithByte1A  // src: GUESS (confidence: low) (thin wrapper; reads byte at obj+0x1a and forwards to sub_140296f50)
// Forwards to sub_140296f50, passing byte at a2+0x1a as the second argument.
#include "types/TESForm.h"

// Opaque_1402968a0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402968a0_out;
extern "C" long long sub_140296f50(long long, unsigned int, void*, long long, void*, int);

extern "C" long long sub_1402968a0(long long flags /* src: GUESS (low) */, TESForm* obj /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, Opaque_1402968a0_out* out /* src: GUESS (low) */, int mode /* src: GUESS (low) */) {
    return sub_140296f50(flags, *((unsigned char*)&obj->formType), obj, ctx, out, mode);
}
