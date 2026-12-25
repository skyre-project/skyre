// hkbInternal__hks__StringTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbInternal__hks__StringTable.h
#include "types/hkbInternal__hks__StringTable.h"
// sub_140296870 -- thin forwarder: sub_140296f50(a, b, 0, c, d, e).
// Opaque_140296870_a: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140296870_a;
// Opaque_140296870_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140296870_b;
// Opaque_140296870_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140296870_c;
// Opaque_140296870_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140296870_d;
extern "C" void sub_140296f50(void* a, void* b, int zero, void* c, void* d, unsigned int e);

// sub_140296870  name: hkbInternal::hks::StringTable::internHashed  // src: FO4_PDB (hkbInternal::hks::StringTable::internHashed, exact hash of the masked bytes, unique on both sides)
// sub_140296870 -- thin forwarder: sub_140296f50(a, b, 0, c, d, e).
void hkbInternal__hks__StringTable::internHashed(void* b__p, void* c__p, void* d__p, unsigned int e) {
    SKD_FN(140296870);
    Opaque_140296870_a* a = (Opaque_140296870_a*)this;
    Opaque_140296870_b* b = (Opaque_140296870_b*)b__p;
    Opaque_140296870_c* c = (Opaque_140296870_c*)c__p;
    Opaque_140296870_d* d = (Opaque_140296870_d*)d__p;
    sub_140296f50(a, b, 0, c, d, e);
}
