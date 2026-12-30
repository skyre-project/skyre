// name: GFxDrawTextImpl::SetRect  // src: SCALEFORM_SDK (slot 18 of GFxDrawTextImpl's vtable 141a9ca50 in the GFx 3.3.94 library)
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

// Opaque_141184570_input__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141184570_input__p;
extern "C" char DAT_141a2b270[];
extern "C" void Scaleform_Render_Text_DocView_SetViewRect(void* self, void* r, int mode);  // 140e500c0

extern "C" void sub_141184570(GFxDrawTextImpl* self, __m128* input /* src: GUESS (medium) */) {
    __m128 product;  // src: GUESS (medium)
    product = _mm_mul_ps(*input, *(__m128*)kVec4_20);
    Scaleform_Render_Text_DocView_SetViewRect(self->docView, &product, 1);
}
