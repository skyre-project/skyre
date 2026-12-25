// name: BSScript::LoadTaggedPair  // src: GUESS (confidence: low) (reads one stream byte via vtable slot 0x20, then two sub_1409c13a0 loads under a TLS tag scope)
// sub_1409bf110: stream read of 1 byte + two sub_1409c13a0 calls under TLS tag 0x18
#include "types/BSMemStorage.h"

// Opaque_1409bf110_dataA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bf110_dataA;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" unsigned char sub_1409c13a0(BSMemStorage* a1, Opaque_1409bf110_dataA* a2);

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* s = &core1_tlsAllocTag;
        p = s;
        old = *s;
        *s = tag;
    }
    __forceinline ~TagScope() {
        *p = old;
    }
};
}

extern "C" void sub_1409bf110(BSMemStorage* stream /* src: GUESS (medium) */, Opaque_1409bf110_dataA* dataA /* src: GUESS (low) */, Opaque_1409bf110_dataA* dataB /* src: GUESS (low) */) {
    TagScope ts(0x18);
    char readByte;  // src: GUESS (medium) receives the 1-byte stream read
    stream->Read(1, &readByte);
    sub_1409c13a0(stream, dataA);
    sub_1409c13a0(stream, dataB);
}
