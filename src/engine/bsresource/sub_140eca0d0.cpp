// name: BSBufferedStream::FlushPendingRange  // src: GUESS (confidence: medium) (guard tests pending flag bit1, then forwards range length to stream vtable slot 0x38)
// sub_140eca0d0 -- if the pending-range flag (bit1 at +0x30) is set and the cursor range
// [+8, +0x18) is valid (+8 < +0x18 <= +0x10), notify the underlying stream (+0) through vtable
// slot 0x38 with (handle +0x28, length, &out) provided its flag bit0 is set.
#include <intrin.h>
namespace {
struct Body {
    unsigned long long* self;
    explicit Body(unsigned long long* s /* src: GUESS (high) constructor argument, the object pointer */) : self(s) {}
    __forceinline ~Body() {
        unsigned long long* fields = self;  // src: GUESS (medium) alias of the object, indexed by 8-byte slot
        if (fields[6] & 2) {
            unsigned long long rangeBegin = fields[1];  // src: GUESS (medium) cursor range start (+8)
            unsigned long long rangeEnd = fields[3];  // src: GUESS (medium) cursor range end (+0x18)
            if (rangeBegin < rangeEnd && rangeEnd <= fields[2]) {
                unsigned long long out = 0;  // src: GUESS (medium) out-parameter receiving the callee's result
                char* stream = (char*)fields[0];  // src: GUESS (medium) underlying stream object
                if (stream[0x10] & 1)
                    (*(void (**)(void*, unsigned long long, unsigned long long, void*))(*(char**)stream + 0x38))(stream, fields[5], rangeEnd - rangeBegin, &out);
            }
        }
    }
};
}
extern "C" void sub_140eca0d0(unsigned long long* self /* src: GUESS (high) object pointer passed by the caller */) {
    Body b(self);  // src: GUESS (medium) RAII guard whose destructor performs the flush
}
