// name: ValidatePNGSignature  // src: GUESS (confidence: medium) (compares 8 bytes against PNG magic constant, refills buffered reader via callback at +0x10, sets err)
// PNG 8-byte signature check over a buffered reader (refill via callback at +0x10).
// self's accessed offsets (0x28-0xC0) do not match the MemoryManager layout, so it stays raw.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405a0e20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405a0e20_self {
    unsigned char _pad_0[0x30];
    int isStreaming;                          // 30  src: GUESS (medium)
    unsigned int bufferSize;                 // 34  src: GUESS (medium)
    unsigned char _pad_38[0x1];
    unsigned char bufferEnd[0x7];  // 39  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405a0e20_self) == 0x40, "Struct_1405a0e20_self layout");
}
extern "C" char DAT_1420b4698[];
extern "C" char str_141b58c88[];
extern "C" long long DAT_143211020;

extern "C" int sub_1405a0e20(MemoryManager* self) {
    size_t sigIndex = 0;  // src: GUESS (high) (loop index over the 8 signature bytes)
    for (;;) {
        char* readPtr = ((char*)self->heapsByContext[20]);  // src: GUESS (medium) (current read cursor in the buffer)
        unsigned char sigByte;  // src: GUESS (medium) (byte read from the buffer)
        if ((unsigned long long)readPtr >= ((unsigned long long)self->heapsByContext[21])) {
            if (((Struct_1405a0e20_self*)self)->isStreaming) {
                int refillCount = ((int (*)(void*, char*, unsigned))self->allowOtherContextAllocs)(  // src: GUESS (medium) (byte count returned by refill callback)
                    self->heapsByContext[2], (char*)&self->heapsByContext[4], ((Struct_1405a0e20_self*)self)->bufferSize);
                (*(char**)&self->heapsByContext[20]) = (char*)&self->heapsByContext[4];
                if (refillCount) {
                    (*(char**)&self->heapsByContext[21]) = (char*)&self->heapsByContext[4] + refillCount;
                } else {
                    ((Struct_1405a0e20_self*)self)->isStreaming = 0;
                    (*(char**)&self->heapsByContext[21]) = (char*)((Struct_1405a0e20_self*)self)->bufferEnd;
                    *((char*)&self->heapsByContext[4]) = 0;
                }
                char* refillPtr = ((char*)self->heapsByContext[20]);  // src: GUESS (low) (cursor after refill)
                sigByte = *refillPtr;
                (*(char**)&self->heapsByContext[20]) = refillPtr + 1;
            } else {
                sigByte = 0;
            }
        } else {
            sigByte = *readPtr;
            (*(char**)&self->heapsByContext[20]) = readPtr + 1;
        }
        if (sigByte != (unsigned char)g_ValidatePNGSignature_data[sigIndex])
            break;
        if (++sigIndex >= 8)
            return 1;
    }
    g_LoadJpegImage_a01a0_ptr = (long long)str_BadPngSig;
    return 0;
}
