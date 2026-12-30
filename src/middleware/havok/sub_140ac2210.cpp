// name: hkMemoryTracker::findClassDefinition  // src: HAVOK_SDK (between matched neighbours of the same object 0.950; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryTracker::ClassDefinition const * hkMemoryTracker::findClassDefinition(char const *))
// sub_140ac2210: call vtable[0x28] on obj; return result if non-null and byte[+0x13]==1, else null.
#include "types/hkMemoryTracker.h"

namespace {
// Struct_140ac2210_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ac2210_r {
    unsigned char _pad_0[0x13];
    unsigned char unk13[0x5];  // 13  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ac2210_r) == 0x18, "Struct_140ac2210_r layout");
}
extern "C" void* sub_140ac2210(hkMemoryTracker* tracker /* src: GUESS (high) */, void* name /* name src: FO4_PDB */) {
    Struct_140ac2210_r* r = (Struct_140ac2210_r*)tracker->findTypeDefinition((const char*)name);  // retail forwards rdx untouched
    if (!r || *(char*)&r->unk13 != 1) return 0;
    return r;
}
