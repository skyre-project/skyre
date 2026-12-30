// name: `anonymous namespace'::OutputInfoStream::DoWrite  // src: LE_MAP (?DoWrite@OutputInfoStream@?A0x341337e7@@AAEIPBXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "skd_ints.h"
// Copies n bytes into the 0x200-byte buffer at this+0x20, flushing via sub_140ec0600 when full; returns n (0 if n==0).

namespace {
// Struct_1403856b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403856b0_self {
    unsigned char _pad_0[0x20];
    unsigned char buffer[0x200];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int fileStatus;                // 220  src: GUESS (low)
    unsigned char _pad_224[0xC];
    unsigned int bufPos;  // 230  src: GUESS (low)
    unsigned char _pad_234[0x4];
};
static_assert(sizeof(Struct_1403856b0_self) == 0x238, "Struct_1403856b0_self layout");
}
extern "C" int BSSystemFile_DoWrite(void* f /* src: GUESS (low) */, const void* buf /* src: GUESS (low) */, unsigned long n /* src: GUESS (low) */, void* written /* src: GUESS (low) */);  // 140ec0600

extern "C" unsigned int sub_1403856b0(Struct_1403856b0_self* self, const char* src /* src: GUESS (high) */, unsigned int n /* src: GUESS (medium) */) {
    unsigned int bufPos = self->bufPos;  // src: GUESS (medium) write offset into buffer
    char* bufPtr = (char*)&self->buffer + bufPos;  // src: GUESS (medium) destination cursor
    unsigned int remaining = n;  // src: GUESS (medium) countdown of bytes left
    if (!n)
        return 0;
    do {
        --remaining;
        if (self->bufPos == 0x200) {
            // Buffer full: flush it, keep the high flag bits of the status word, store the result code
            u64 written = 0;  // src: GUESS (low) out-param for the flush call
            int flushResult = BSSystemFile_DoWrite(&self->fileStatus, &self->buffer, 0x200, &written);  // src: GUESS (medium) flush return code
            self->fileStatus &= 0xA0000000u;
            self->fileStatus |= (unsigned int)flushResult;
            self->bufPos = 0;
        }
        char ch = *src++;  // src: GUESS (high) byte being copied
        *bufPtr++ = ch;
        ++self->bufPos;
    } while (remaining);
    return n;
}
