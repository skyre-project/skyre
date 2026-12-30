// name: hkStringBuf::insert  // src: HAVOK_SDK (declared in hkStringBuf.h; a negative length means the whole text)
// Wrapper: if a4 < 0 resolves it via sub_140aa5a90(a3), then forwards to sub_140aaebc0 with DAT_1420bce00 address.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void hkArrayBase_char_insertAt(void* a, void* b, void* c, void* d, unsigned int e);  // 140aaebc0
extern "C" int hkString_strLen(void* a);  // 140aa5a90
extern "C" char DAT_1420bce00[];

struct Opaque_140aae470_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140aae470_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aae470(Opaque_140aae470_a1* self, int position, Opaque_140aae470_a3* text /* src: GUESS (medium) */, int length) {
    int textLen = length;
    if (length < 0)
        textLen = hkString_strLen(text);
    hkArrayBase_char_insertAt(self, hkContainerTempAllocator_s_alloc, (void*)(uintptr_t)(unsigned int)position, text, textLen);
}
