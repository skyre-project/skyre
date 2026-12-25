// name: EncodeBase64  // src: GUESS (confidence: medium) (asks for the size of the base64 text, makes room, then encodes without line breaks)
// Writes bytes as a base64 text.
#include <string.h>
#include "bnet_b_fixed_string_move.h"

using String = bnet::FixedString<1500>;

extern "C" size_t bnet_Base64EncodedLength(size_t size);  // 1413da690: how long the base64 text is
extern "C" size_t base64_encode_bhvr(const void* bytes, char* text, size_t size, int hasLineBreaks);  // 1413da400: the encoder
extern "C" int crt_memcpy_s_08590(void* to, size_t room, const void* from, size_t size);  // 141408590: memcpy_s

extern "C" bool sub_1414078b0(const void* bytes, size_t size, String* text) {
    bnet::ResizeText(text, bnet_Base64EncodedLength(size), {FixedString_resize_68070, crt_memcpy_s_08590});
    base64_encode_bhvr(bytes, (char*)text->Get(), size, 0);
    return true;
}
