// name: png_set_sig_bytes  // src: LE_MAP (_png_set_sig_bytes, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 1)
#include "types/Struct_141197380.h"
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names
struct PngReadContext;
extern "C" char str_141ab8288[];
extern "C" void png_error(PngReadContext*, const char*);  // 1411a14b0
// Stores a level byte at +0x25c; levels above 8 are reported first, negatives clamp to 0.
extern "C" void sub_141197380(Struct_141197380* self /* src: GUESS (medium) */, int level /* src: GUESS (medium) */) {
    if (self) {
        if (level > 8) png_error((PngReadContext*)self, str_TooManyBytesForPNGSignature);
        unsigned char clamped /* src: GUESS (medium) */ = level;
        if (level < 0) clamped = 0;
        self->unk25C = clamped;
    }
}
