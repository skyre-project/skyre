// name: BSScript::LoadTaggedPair  // src: GUESS (confidence: low) (reads one stream byte via vtable slot 0x20, then two sub_1409c13a0 loads under a TLS tag scope)
// sub_1409bf110: stream read of 1 byte + two sub_1409c13a0 calls under TLS tag 0x18
#include "mem_context.h"
#include "types/BSMemStorage.h"


extern "C" unsigned char sub_1409c13a0(BSMemStorage* a1, BSMemStorage* a2);

extern "C" void sub_1409bf110(BSMemStorage* stream /* src: GUESS (medium) */, BSMemStorage* dataA /* src: GUESS (low) */, BSMemStorage* dataB /* src: GUESS (low) */) {
    AutoMemContext ts(MC_VM_BINDING);
    char readByte;  // src: GUESS (medium) receives the 1-byte stream read
    stream->Read(1, &readByte);
    sub_1409c13a0(stream, dataA);
    sub_1409c13a0(stream, dataB);
}
