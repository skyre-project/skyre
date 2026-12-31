// name: png_destroy_struct_2  // src: LIBPNG (called from a matched function 0.792; declared png_destroy_struct_2)
// sub_1411a6e70 -- CRT helper: free(p) or invoke callback(&scratch_frame, p); GS-protected scratch buffer.
#include "types/png_info.h"
extern "C" void free(void*);
extern "C" void sub_1411a6e70(png_info* block /* src: GUESS (medium) */, void (*callback)(void*, void*) /* src: GUESS (medium) */, long long value /* src: GUESS (low) */) {
    if (block != 0) {
        struct Frame {
            char pad[0x420];
            long long x;
            char pad2[0x68];
        } frame;  // src: GUESS (medium) scratch frame passed to callback
        if (callback != 0) {
            frame.x = value;
            callback(&frame, block);
            return;
        }
        free(block);
    }
}
