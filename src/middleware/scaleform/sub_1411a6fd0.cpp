// name: png_malloc_warn  // src: LIBPNG (called from a matched function 0.925, 1 matched callees agree; declared png_malloc_warn)
// sub_1411a6fd0 -- if (this) { save flags (+0x150); flags |= 0x100000; r = sub_1411a6f40(this); restore flags; return r } else 0.
#include "skd_ints.h"
#include "types/PngReadContext.h"
#include "field_vcall_fixed_strings_ref.h"
extern "C" long long png_malloc(PngReadContext*, unsigned);  // 1411a6f40
extern "C" long long sub_1411a6fd0(PngReadContext* self, unsigned a2) {
    if (!self) return 0;
    unsigned v = self->unk150;
    self->unk150 = v | 0x100000;
    s64 r = png_malloc(self, a2);
    self->unk150 = v;
    return r;
}
