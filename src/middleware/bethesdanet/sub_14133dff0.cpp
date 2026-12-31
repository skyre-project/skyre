// name: bnet::Md5::Finish  // src: GUESS (confidence: medium) (ends the hash and writes it as base64 or as hexadecimal text)
// Ends the hash and writes it into `text`: as base64, or as four hexadecimal numbers whose byte order is then turned around.
#include <string.h>
#include "bnet_b_fixed_string_move.h"

enum HashFormat : int { kHexadecimal = 0,
                        kBase64 = 1 };
using Text = bnet::FixedString<65>;  // up to 64 characters and the zero behind them
struct Md5 {
    char state[0x1A0];                  // 000
    Text text;                          // 1a0
};
static_assert(offsetof(Md5, text) == 0x1A0, "Md5 layout");
constexpr size_t kDigestSize = 16;
extern "C" int md5_done(char* state, unsigned* digest);  // 1413daa80: md5_done
extern "C" size_t bnet_Base64EncodedLength(size_t bytes);  // 1413da690: the length of the base64 text
extern "C" int crt_memcpy_s_3e350(void* to, size_t room, const void* from, size_t size);  // 14133e350: memcpy_s
extern "C" size_t base64_encode_bhvr(const void* bytes, char* to, size_t size, int hasLines);  // 1413da400: writes base64
extern "C" void FixedString_FixedString_Format_3e180(Text* self, const char* format, ...);  // 14133e180: Format

static __forceinline void ReversePairs(char* text, size_t length) {
    unsigned short* pairs = (unsigned short*)text;
    size_t count = length / 2;
    for (size_t i = 0; i < count / 2; ++i) {
        unsigned short last = pairs[count - 1 - i];
        pairs[count - 1 - i] = pairs[i];
        pairs[i] = last;
    }
}

extern "C" void sub_14133dff0(Md5* self, HashFormat format) {
    unsigned digest[4];
    static_assert(sizeof(digest) == kDigestSize, "MD5 digest size");
    md5_done(self->state, digest);
    if (format == kBase64) {
        bnet::ResizeText(&self->text, bnet_Base64EncodedLength(kDigestSize), {FixedString_resize_68070, crt_memcpy_s_3e350});
        base64_encode_bhvr(digest, (char*)self->text.Get(), kDigestSize, 0);
    } else {
        FixedString_FixedString_Format_3e180(&self->text, "%08x%08x%08x%08x", digest[3], digest[2], digest[1], digest[0]);
        ReversePairs((char*)self->text.Get(), self->text.Length());
    }
}
