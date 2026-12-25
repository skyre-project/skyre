// name: EncodeBase64  // src: GUESS (confidence: high) (its two callees measure and write Base64)
// Writes bytes as Base64 to a fixed string, which first gets the right length.
#include <string.h>
#include "bnet_fixed_string.h"

using String = bnet::FixedString<500>;
constexpr size_t kRoom = sizeof(String::text);
extern "C" size_t bnet_Base64EncodedLength(size_t size);  // 1413da690: how long the text will be
extern "C" void base64_encode_bhvr(const void* bytes, char* to, size_t size, int breaksLines);  // 1413da400: writes it
extern "C" int crt_memcpy_s_727b0(void* to, size_t room, const void* from, size_t size);  // 1413727b0: memcpy_s

// FixedString::resize
static __forceinline void Resize(String* self, size_t length) {
    bnet::Vector<char>* heap = (bnet::Vector<char>*)self;
    if (bnet::HeapRoom(self) != 0) {
        FixedString_resize_68070(heap, length + 1);
    } else if (length > kRoom - 1) {
        FixedString_resize_68070(heap, length + 1);
        crt_memcpy_s_727b0(self->first, bnet::HeapRoom(self), self->text, self->length + 1);
    } else if (length > self->length) {
        memset(self->text + self->length, 0, length - self->length + 1);
    } else {
        self->text[length] = 0;
    }
    self->length = length;
}

extern "C" bool sub_141371dc0(const void* bytes, size_t size, String* result) {
    Resize(result, bnet_Base64EncodedLength(size));
    base64_encode_bhvr(bytes, (char*)result->Get(), size, 0);
    return true;
}
