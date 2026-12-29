// name: BSString::ToLower  // src: GUESS (confidence: medium) (copy-on-write clone on refcount >1 at str-0x10, then in-place A-Z lowercasing over a length loop)
// sub_14156c710: copy-on-write detach of a refcounted string at *a1, then lowercase A-Z in place.
#include <intrin.h>

namespace {
// Struct_14156c710_strRef: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSString (confidence: medium), field names from there)
struct Struct_14156c710_strRef {
    void* text;  // 00
};
static_assert(sizeof(Struct_14156c710_strRef) == 0x8, "Struct_14156c710_strRef layout");
}

extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void* NiString_AllocateAndCopyHandle(void* a);  // 14156e570
extern "C" unsigned int BSString_GetLength_6b750(void* a);  // 14156b750

extern "C" void sub_14156c710(Struct_14156c710_strRef* strRef /* src: GUESS (medium) */) {
    char* str = (char*)strRef->text;  // src: GUESS (medium) (string buffer, header at -0x10)
    if (str) {
        // Shared refcount (> 1): clone the buffer before writing to it.
        if (*(long long*)(str - 0x10) > 1) {
            strRef->text = NiString_AllocateAndCopyHandle(str);
            if (str) {
                _InterlockedDecrement64((volatile long long*)(str - 0x10));
                if (*(long long*)(str - 0x10) == 0)
                    crt_NiFree(str - 0x18);
            }
        }
        // Lowercase A-Z in place.
        for (unsigned int i = 0; i < BSString_GetLength_6b750(strRef); ++i) {  // src: GUESS (medium) (loop index)
            char* ch = (char*)strRef->text + i;  // src: GUESS (medium) (current character)
            if ((unsigned char)(*ch - 0x41) <= 0x19)
                *ch += 0x20;
        }
    }
}
