// name: std::_Uninitialized_move<0x5768>  // src: GUESS (confidence: high) (move-construct loop over 0x5768-byte records (a1..a2 -> a3), returns advanced dest)
// sub_1413f8c80: move-construct loop over 0x5768-byte records (a1..a2 -> a3), returns advanced dest

namespace {
// Struct_1413f8c80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f8c80_a1 {
    unsigned char _pad_0[0x5760];
    unsigned char unk5760[0x8];  // 5760  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f8c80_a1) == 0x5768, "Struct_1413f8c80_a1 layout");
}
extern "C" void bnet_Mods_ContentInfo_ContentInfo_Move(void* dst, void* src);  // 1413fadc0

extern "C" long long sub_1413f8c80(Struct_1413f8c80_a1* self /* src: GUESS (medium) */, long long* last /* src: GUESS (high) */, long long dest /* src: GUESS (high) */) {
    long long d = dest;
    if ((long long*)self != last) {
        char* s = (char*)&self->unk5760;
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
