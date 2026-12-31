// name: EncodeBase64  // src: GUESS (confidence: high) (its two callees measure and write Base64)
// Writes bytes as Base64 to a fixed string, which first gets the right length.
#include "bnet_b_fixed_string_move.h"

using String = bnet::FixedString<500>;
extern "C" size_t bnet_Base64EncodedLength(size_t size);  // 1413da690: how long the text will be
extern "C" void base64_encode_bhvr(const void* bytes, char* to, size_t size, int breaksLines);  // 1413da400: writes it
extern "C" int crt_memcpy_s_727b0(void* to, size_t room, const void* from, size_t size);  // 1413727b0: memcpy_s

extern "C" bool sub_141371dc0(const void* bytes, size_t size, String* result) {
    bnet::ResizeText(result, bnet_Base64EncodedLength(size), {FixedString_resize_68070, crt_memcpy_s_727b0});
    base64_encode_bhvr(bytes, (char*)result->Get(), size, 0);
    return true;
}
