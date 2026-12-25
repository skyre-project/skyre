// name: bnet::Sha1State::Finish  // src: GUESS (confidence: medium) (refresh the 0x1a0 hash-state into a hex wstring at +0x1b8, then reverse that wstring in place)
// sub_1413db510: refresh the 0x1a0 hash-state into a hex wstring at +0x1b8, then reverse that wstring in place.
#include <stdint.h>

namespace {
// Struct_1413db510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413db510_self {
    unsigned char _pad_0[0x1A0];
    unsigned char unk1A0[0x18];         // 1A0  src: SHAPE (embedded object: address only)
    char* unk1B8;                       // 1B8
    unsigned char _pad_1C0[0x8];
    char* unk1C8;                       // 1C8
    unsigned long long unk1D0;          // 1D0
    unsigned char unk1D8[0x8];          // 1D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413db510_self) == 0x1E0, "Struct_1413db510_self layout");
}

extern "C" void sha1_done(void* self, void* state);  // 141413650
extern "C" void FixedString_FixedString_Format_3e180(void* dst, const char* fmt, unsigned a4, unsigned a3, unsigned a2, unsigned a1, unsigned a0);  // 14133e180
extern "C" char DAT_141b0c3d0[];

extern "C" short* sub_1413db510(Struct_1413db510_self* self) {
    unsigned* v = (unsigned*)&self->unk1A0;
    sha1_done(self, v);
    FixedString_FixedString_Format_3e180(&self->unk1B8, DAT_141b0c3d0, v[4], v[3], v[2], v[1], v[0]);

    unsigned long long* w = (unsigned long long*)self;
    char* data = self->unk1B8;
    if (self->unk1C8 == data)
        data = (char*)&self->unk1D8;

    unsigned long long n = 0;
    short* result = (short*)(self->unk1D0 >> 1);
    unsigned long long half = self->unk1D0 >> 2;
    if (half) {
        result = (short*)data + (unsigned long long)result + 0xFFFFFFFFull;
        do {
            short lo = *result;
            result -= 1; /* was += 0xFFFFFFFF: a 4G-element step on a pointer */
            short hi = *((short*)data + n);
            *((short*)data + n++) = lo;
            result[1] = hi;
        } while (n < half);
    }
    return result;
}
