// name: zlib flush_pending  // src: GUESS (confidence: high) (zlib flush_pending comment in file header)
// sub_140a9a670 -- zlib flush_pending(strm): bi_flush, then copy min(avail_out,pending) bytes.
#include "types/Struct_140a99040.h"
#include "types/Struct_140a985b0.h"
extern "C" void bi_flush_Thunk(void*);  // 140a9bf90
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void sub_140a9a670(Struct_140a985b0* self /* src: GUESS (high) (strm name from file header comment) */) {
    Struct_140a99040* state = self->state;  // src: GUESS (medium) (deflate state pointer held at strm+0x28)
    bi_flush_Thunk(state);
    unsigned len = self->unk18;  // src: GUESS (medium) (byte count to copy, min of avail_out and pending)
    if (state->pendingCount <= len) len = state->pendingCount;
    if (len != 0) {
        crt_memcpy((void*)self->unk10, state->pendingOutput, len);
        self->unk10 += len;
        *(unsigned long long*)&state->pendingOutput += len;
        self->unk1C += len;
        self->unk18 -= len;
        unsigned* pend = &state->pendingCount;  // src: GUESS (medium) (pending byte count field in state)
        *pend -= len;
        if (*pend == 0) state->pendingOutput = state->pendingBuffer;
    }
}
