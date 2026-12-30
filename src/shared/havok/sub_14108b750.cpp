// name: ReadPackfileHeader  // src: GUESS (confidence: low) (reads six 4-byte fields from a stream at self+0x298 via vtable read slot, then returns the last read)
#include <windows.h>

namespace {
// Struct_14108b750_stream0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b750_stream0 {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b750_stream0) == 0x18, "Struct_14108b750_stream0 layout");
}

namespace {
// Struct_14108b750_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108b750_self {
    unsigned char _pad_0[0x298];
    void* inputStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b750_self) == 0x2A0, "Struct_14108b750_self layout");
}

extern "C" int sub_14108b750(Struct_14108b750_self* self /* src: GUESS (medium) */) {
    char buf0[4];  // src: GUESS (low)
    char buf1[4];  // src: GUESS (low)
    char buf2[4];  // src: GUESS (low)
    char buf3[4];  // src: GUESS (low)
    char buf4[4];  // src: GUESS (low)
    char buf5[12];  // src: GUESS (low)
    int n;  // src: GUESS (high) read size in/out for the read call
    // Each read: vtable slot at +0x10 reads into buf; the stream's counter at +8 is advanced by the bytes read.
    Struct_14108b750_stream0* stream0 = (Struct_14108b750_stream0*)self->inputStream;  // src: GUESS (medium)
    n = 4;
    int read0 = (((int (*)(char*, void*, unsigned int, int*, int))stream0->readFunc))((char*)stream0, buf0, 4, &n, 1);  // src: GUESS (medium)
    n = 4;
    stream0->position += read0;
    Struct_14108b750_stream0* stream1 = (Struct_14108b750_stream0*)self->inputStream;  // src: GUESS (medium)
    int read1 = (((int (*)(char*, void*, unsigned int, int*, int))stream1->readFunc))((char*)stream1, buf1, 4, &n, 1);  // src: GUESS (medium)
    n = 4;
    stream1->position += read1;
    Struct_14108b750_stream0* stream2 = (Struct_14108b750_stream0*)self->inputStream;  // src: GUESS (medium)
    int read2 = (((int (*)(char*, void*, unsigned int, int*, int))stream2->readFunc))((char*)stream2, buf2, 4, &n, 1);  // src: GUESS (medium)
    n = 4;
    stream2->position += read2;
    Struct_14108b750_stream0* stream3 = (Struct_14108b750_stream0*)self->inputStream;  // src: GUESS (medium)
    int read3 = (((int (*)(char*, void*, unsigned int, int*, int))stream3->readFunc))((char*)stream3, buf3, 4, &n, 1);  // src: GUESS (medium)
    n = 4;
    stream3->position += read3;
    Struct_14108b750_stream0* stream4 = (Struct_14108b750_stream0*)self->inputStream;  // src: GUESS (medium)
    int read4 = (((int (*)(char*, void*, unsigned int, int*, int))stream4->readFunc))((char*)stream4, buf4, 4, &n, 1);  // src: GUESS (medium)
    n = 4;
    stream4->position += read4;
    Struct_14108b750_stream0* stream5 = (Struct_14108b750_stream0*)self->inputStream;  // src: GUESS (medium)
    int result = (((int (*)(char*, void*, unsigned int, int*, int))stream5->readFunc))((char*)stream5, buf5, 4, &n, 1);  // src: GUESS (medium)
    stream5->position += result;
    return result;
}
