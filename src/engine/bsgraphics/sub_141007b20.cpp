// name: BSGraphics::Renderer::Renderer  // src: GUESS (confidence: low) (returns this, inits embedded subobject at +0x10, stores it in a global, zeroes trailing fields; cons)
// sub_141007b20: calls sub_141013cf0(this+0x10), saves this+0x10 to DAT_143330188, zeroes two qwords at +0x27d8/+0x27e0, returns this.
#include "global_names.h"  // global names

namespace {
// Struct_141007b20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141007b20_self {
    unsigned char _pad_0[0x10];
    unsigned char rendererData[0x27C8];        // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long clearColor;         // 27D8  src: GUESS (medium)
    unsigned long long unk27E0;         // 27E0
};
static_assert(sizeof(Struct_141007b20_self) == 0x27E8, "Struct_141007b20_self layout");
}
extern "C" char* BSGraphics_RendererData_ctor(void* p);  // 141013cf0
extern "C" void* DAT_143330188;

extern "C" char* sub_141007b20(Struct_141007b20_self* self /* src: GUESS (high) */) {
    char* subobject = (char*)&self->rendererData;  // src: GUESS (medium) (embedded object at +0x10)
    BSGraphics_RendererData_ctor(subobject);
    BSGraphics_pData = subobject;
    self->clearColor = 0;
    self->unk27E0 = 0;
    return (char*)self;  // src: GUESS (low)
}
