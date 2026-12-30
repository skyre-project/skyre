// name: GFxDrawTextImpl::GetRect  // src: SCALEFORM_SDK (slot of a matched vtable 0.529, 1 matched callees agree; declared GRect<float> GFxDrawTextImpl::GetRect(void)const)
#include "types/GFxDrawTextImpl.h"
#include "types/GRect_float.h"
#include <stddef.h>
#include <stdint.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" long long GFxTextDocView_GetViewRect(long long self);  // 140e4df10
extern "C" char DAT_141a2b270[];

// sub_141182630: out = *(__m128*)sub_140e4df10(self->+0x18) / DAT_141a2b270; returns out
extern "C" void* sub_141182630(GFxDrawTextImpl* self, __m128* out /* src: GUESS (high) */) {
    __m128 vec = *(__m128*)((void* (*)(void* p))GFxTextDocView_GetViewRect)(((self->docView)));  // src: GUESS (medium)
    *out = _mm_div_ps(vec, *(const __m128*)kVec4_20);
    return out;
}
