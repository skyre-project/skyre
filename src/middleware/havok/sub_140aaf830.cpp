// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "global_names.h"
// name: hkOstream::operator<<(hkStringBuf const &)  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000; declared hkOstream & hkOstream::operator<<(hkStringBuf const &))
// sub_140aaf830: virtual write of a string (or "(null)") through vtable slot 4 of the object at p1.
extern "C" int hkString_strLen(const char*);  // 140aa5a90
extern "C" char str_1419bf174[];
extern "C" void sub_140aaf830(void** sb /* name src: FO4_PDB */, const char* s /* name src: FO4_PDB */) {
    if (s != 0) {
        void** vt = *(void***)sb;
        unsigned int n = hkString_strLen(s);
        ((void (*)(void*, const char*, unsigned int))vt[4])(sb, s, n);
        return;
    }
    ((void (*)(void*, const char*, unsigned int))(*(void***)sb)[4])(sb, str_null_2, 6);
}
