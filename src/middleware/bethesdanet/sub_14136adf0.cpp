// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14136adf0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-constructs a 16-byte object: takes *src into [self], nulls *src, stores vtable 0x141309e30 at [self+8].
extern "C" void bnet_DeleteObject_09e30();  // a code address (was DAT_141309e30, a zero data stub)

extern "C" long long* sub_14136adf0(long long* self, long long* source /* src: GUESS (high) */) {
    try {
        long long v = *source;
        *source = 0;
        *self = v;
        self[1] = (long long)(&bnet_DeleteObject_09e30);
        return self;
    } catch (...) {
        throw;
    }
}
