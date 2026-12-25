// name: SwapLightingDataByteOrder  // src: GUESS (confidence: medium) (byteswaps 15 dwords of a record then tail-calls on sub-record at +0x28; callers are lighting templat)
// sub_140295c30 -- byte-swap (big-endian record -> host) the 15 dwords of a record at +0x00..+0x24 and
// +0x48..+0x58, then tail-call sub_140203fd0 on the embedded sub-record at +0x28.
#include <intrin.h>
extern "C" void* ByteSwapEightDwords(void* sub);  // 140203fd0

#define SW(o) *(unsigned*)(record + (o)) = _byteswap_ulong(*(unsigned*)(record + (o)))

extern "C" void* sub_140295c30(char* record /* src: GUESS (medium) */) {
    SW(0x00);
    SW(0x04);
    SW(0x08);
    SW(0x0c);
    SW(0x10);
    SW(0x14);
    SW(0x18);
    SW(0x1c);
    SW(0x20);
    SW(0x24);
    SW(0x48);
    SW(0x4c);
    SW(0x50);
    SW(0x54);
    SW(0x58);
    return ByteSwapEightDwords(record + 0x28);
}
