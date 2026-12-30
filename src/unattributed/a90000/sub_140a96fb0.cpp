// name: inflateEnd  // src: FO4_PDB (inflateEnd, obj ?, Diaphora partial match (Callee found diffing matches assembly (iteration #1), ratio 0.906), agrees with candidate rank 1)
// sub_140a96fb0 -- zlib-style stream end: if the stream (and its state +0x28 and free callback +0x38) are set, free the state's window
// buffer (+0x38 of the state) and the state itself via free(opaque +0x40, ptr), clear the state pointer, return 0; else Z_STREAM_ERROR (-2).
#include "types/InflateWindowState.h"
#include "types/Struct_140a95710.h"
#include "field_vcall_fixed_strings_ref.h"
typedef void (*FreeFn)(void*, void*);
extern "C" int sub_140a96fb0(Struct_140a95710* self /* src: GUESS (high) */) {
    if (self && self->inflateState) {
        FreeFn freeFn = *(FreeFn*)&self->unk38;  // src: GUESS (medium) free callback stored on the stream
        if (freeFn) {
            InflateWindowState* state = self->inflateState;  // src: GUESS (medium) inner state object
            if (state->window) {
                // free the window buffer first, then the state itself
                freeFn(((void*)self->allocatorContext), state->window);
                state = self->inflateState;
                freeFn = *(FreeFn*)&self->unk38;
            }
            freeFn(((void*)self->allocatorContext), state);
            self->inflateState = nullptr;
            return 0;
        }
    }
    return -2;
}
