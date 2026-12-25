// bnet_base64.h -- bytes as a Base64 text in a bnet::FixedString, as retail has it in sub_1414078b0 and inlined in sub_1414082b0:
// the text is resized to the encoded length, then the encoder writes into it (no line breaks).
// src: GUESS (confidence: medium) (what the code does)
#pragma once
#include <string.h>
#include "bnet_b_fixed_string_move.h"

extern "C" size_t bnet_Base64EncodedLength(size_t size);  // 1413da690: how long the Base64 text is
extern "C" size_t base64_encode_bhvr(const void* bytes, char* text, size_t size, int hasLineBreaks);  // 1413da400: the encoder
extern "C" int crt_memcpy_s_08590(void* to, size_t room, const void* from, size_t size);  // 141408590: memcpy_s

namespace bnet {

template <size_t kRoom> __forceinline void EncodeBase64(const void* bytes, size_t size, FixedString<kRoom>* text) {
    ResizeText(text, bnet_Base64EncodedLength(size), {FixedString_resize_68070, crt_memcpy_s_08590});
    base64_encode_bhvr(bytes, (char*)text->Get(), size, 0);
}

}  // namespace bnet
