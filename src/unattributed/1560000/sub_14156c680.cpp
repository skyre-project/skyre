// name: BSString::ToUpper  // src: GUESS (confidence: medium) (copy-on-write refcount detach on a string buffer, then in-place a-z to A-Z loop over its length)
#include <intrin.h>

namespace {
// Struct_14156c680_strRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156c680_strRef {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14156c680_strRef) == 0x8, "Struct_14156c680_strRef layout");
}

extern "C" void* NiString_AllocateAndCopyHandle(void* p);  // 14156e570: BSString_Clone
extern "C" unsigned int BSString_GetLength_6b750(void* p);  // 14156b750
extern "C" void crt_NiFree(const char* a);  // 140eaca30

// name: sub_14156c680  // src: GUESS (confidence: medium) (copy-on-write string detach, then ASCII uppercase)
// Copy-on-write detach of a refcounted string buffer, then ASCII lowercase->uppercase over its length.
extern "C" void sub_14156c680(Struct_14156c680_strRef* strRef /* src: GUESS (medium) */) {
    volatile long long* buf = (volatile long long*)strRef->buffer;  // src: GUESS (medium)
    if (buf) {
        // Refcount lives two qwords before the character data; detach when shared.
        if ((unsigned long long)buf[-2] > 1) {
            strRef->buffer = NiString_AllocateAndCopyHandle(strRef->buffer);
            if (buf) {
                _InterlockedDecrement64(buf - 2);
                if (!buf[-2])
                    crt_NiFree((char*)(buf - 3));
            }
        }
        // Loop bound comes from the string length helper; each byte is converted in place.
        for (unsigned int index = 0; index < BSString_GetLength_6b750(strRef); ++index) {  // src: GUESS (medium)
            char* ch = (char*)strRef->buffer + index;  // src: GUESS (medium)
            // 'a'..'z' range check (0x61..0x7A) via unsigned wraparound.
            if ((unsigned char)(*ch - 0x61) <= 0x19)
                *ch -= 0x20;
        }
    }
}
