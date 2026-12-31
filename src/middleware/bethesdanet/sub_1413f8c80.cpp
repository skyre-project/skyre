// name: std::_Uninitialized_move<0x5768>  // src: GUESS (confidence: high) (move-construct loop over 0x5768-byte records (a1..a2 -> a3), returns advanced dest)
// sub_1413f8c80: move-construct loop over 0x5768-byte records (a1..a2 -> a3), returns advanced dest
#include "bnet_mods.h"

using bnet::Mods::ListContent;

extern "C" void bnet_Mods_ContentInfo_ContentInfo_Move(void* dst, void* src);  // 1413fadc0

extern "C" long long sub_1413f8c80(ListContent* self /* src: GUESS (medium) */, long long* last /* src: GUESS (high) */, long long dest /* src: GUESS (high) */) {
    long long d = dest;
    if ((long long*)self != last) {
        char* s = (char*)&self->download.endOfBlock;
        long long off = dest - (long long)self;
        do {
            bnet_Mods_ContentInfo_ContentInfo_Move((void*)d, s - 0x5760);
            *(long long*)(s + off - 0x10) = 0;
            d += 0x5768;
            *(long long*)(s + off - 0x8) = 0;
            *(long long*)(s + off) = 0;
            *(long long*)(s + off - 0x10) = *(long long*)(s - 0x10);
            *(long long*)(s + off - 0x8) = *(long long*)(s - 0x8);
            *(long long*)(s + off) = *(long long*)s;
            *(long long*)(s - 0x10) = 0;
            *(long long*)(s - 0x8) = 0;
            *(long long*)s = 0;
            s += 0x5768;
        } while (s - 0x5760 != (char*)last);
    }
    return d;
}
