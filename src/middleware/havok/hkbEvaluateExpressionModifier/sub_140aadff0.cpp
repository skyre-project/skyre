// name: hkStringBuf::operator+=  // src: HAVOK_SDK (between matched neighbours of the same object 0.976, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkStringBuf & hkStringBuf::operator+=(char const *))
// sub_140aadff0 -- append a string to a buffer object: if str: n = sub_140aa5a90(str); sub_140aaebc0(this, vtbl_1420bce00, this->+8 - 1, str, n). Returns this.
#include "field_vcall_fixed_strings_ref.h"
#include "types/hkStringBuf.h"
extern "C" unsigned hkString_strLen(const char*);  // 140aa5a90
extern "C" void hkArrayBase_char_insertAt(void*, void*, unsigned, const char*, unsigned);  // 140aaebc0
extern "C" char vtbl_1420bce00[];
extern "C" hkStringBuf* sub_140aadff0(hkStringBuf* self, const char* str) {
    if (str) {
        unsigned n = hkString_strLen(str);
        hkArrayBase_char_insertAt(self, vtbl_1420bce00, (unsigned)self->string.size - 1, str, n);
    }
    return self;
}
