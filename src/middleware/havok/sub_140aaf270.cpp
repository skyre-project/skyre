// name: hkOstream::operator<<(hkStringPtr const &)  // src: HAVOK_SDK (called from a matched function 0.712; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream & hkOstream::operator<<(hkStringPtr const &))
// sub_140aaf270: forward a string/id (or "(null)") to a vtable slot 4 of the object at p1+0x10.
#include "types/Struct_140aaf000.h"
#include "global_names.h"
extern "C" unsigned int hkStringPtr_getLength(void*);  // 140aa7850
extern "C" char str_1419bf174[];
extern "C" Struct_140aaf000* sub_140aaf270(Struct_140aaf000* ostream /* src: GUESS (medium) */, unsigned long long* text /* src: GUESS (medium) */) {
    unsigned long long u = *text;
    void* o = ostream->stream;
    void** vt = *(void***)o;
    if ((u & ~1ull) != 0) {
        unsigned int r = hkStringPtr_getLength(text);
        ((void (*)(void*, unsigned long long, unsigned int))vt[4])(o, u & ~1ull, r);
        return ostream;
    }
    ((void (*)(void*, const char*, unsigned int))vt[4])(o, str_null_2, 6);
    return ostream;
}
