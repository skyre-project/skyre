// name: inflateSetDictionary  // src: GUESS (confidence: high) (zlib-style stream state; calls updatewindow on dictionary end; adler32 check against stored id; sets)
// sub_140a97540: stream-state check, adler32 verify, then sub_140a97860 with restored stream fields
#include "types/Struct_140a95710.h"
#include "skd_ints.h"
extern "C" int updatewindow(Struct_140a95710* strm, int out);  // 140a97860
extern "C" unsigned int adler32(unsigned int adler, const void* buf, unsigned int len);  // 140a9a8b0

extern "C" long long sub_140a97540(Struct_140a95710* self /* src: GUESS (medium) */, const unsigned char* input /* src: GUESS (medium) */, unsigned inLen /* src: GUESS (medium) */) {
    s64 len = inLen;  // src: GUESS (medium) widened copy of inLen
    int* state;  // src: GUESS (medium) stream state pointer at strm+0x28
    int mode;  // src: GUESS (low) first state word
    unsigned adler;  // src: GUESS (medium) running checksum seed
    unsigned savedAvail;  // src: GUESS (medium) saved strm+0x18 value
    char* savedNext;  // src: GUESS (medium) saved strm+0x10 value
    int ret;  // src: GUESS (medium) result of sub_140a97860
    if (!self)
        return 0xFFFFFFFELL;
    state = (int*)self->inflateState;
    if (!state)
        return 0xFFFFFFFELL;
    mode = *state;
    if (state[2]) {
        if (mode != 0xA)
            return 0xFFFFFFFELL;
    } else if (mode != 0xA) {
        goto LABEL_9;
    }
    adler = adler32(0, 0, 0);
    // verify the checksum over the input against the stored value
    if (adler32(adler, input, len) != (unsigned)state[6])
        return 0xFFFFFFFDLL;
LABEL_9:
    savedAvail = self->availableOutput;
    savedNext = (char*)self->outputCursor;
    // point the stream at the input end while the inner call runs
    *(const unsigned char**)&self->outputCursor = input + len;
    self->availableOutput = 0;
    ret = updatewindow(self, inLen);
    self->availableOutput = savedAvail;
    *(char**)&self->outputCursor = savedNext;
    if (ret) {
        *state = 0x1E;
        return 0xFFFFFFFCLL;
    } else {
        state[3] = 1;
        return 0;
    }
}
