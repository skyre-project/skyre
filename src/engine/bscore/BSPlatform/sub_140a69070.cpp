// name: IsContentEnabled  // src: GUESS (confidence: medium) (returns entry byte A9, which mirrors the plugin's checked state; 1405aafa0 compares it with its enable argument)
// sub_140a69070: lookup on a2 via sub_140584b00/sub_140a76d00 at offsets 0x10 then 0x28 of a1, then sub_14125ad10(a2); returns bool/byte.
#include "types/Struct_140a68fd0.h"

// Opaque_140a69070_rec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a69070_rec;
struct Rec {
    char d[48];
};

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* FindEntryByNameAndId(void* self, void* p);  // 140a76d00
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct Tmp {
    Rec r;
    ~Tmp() {}
};
}

extern "C" __int64 sub_140a69070(char* self /* src: GUESS (medium) */, Opaque_140a69070_rec* rec /* src: GUESS (medium) */) {
    Tmp t;
    // first lookup at self+0x10; if it hits, read the flag byte directly from the result
    Struct_140a68fd0* found = (Struct_140a68fd0*)FindEntryByNameAndId(BSPlatform_ContentId_ContentId_Copy(&t.r, rec), self + 0x10);  // src: GUESS (medium)
    unsigned char flag;  // src: GUESS (medium)
    if (found) {
        flag = found->unkA9;
    } else {
        // fallback lookup at self+0x28 yields a bool
        flag = FindEntryByNameAndId(BSPlatform_ContentId_ContentId_Copy(&t.r, rec), self + 0x28) != 0;  // src: GUESS (low)
    }
    BSPlatform_ContentId_dtor(rec);
    return flag;  // src: GUESS (low)
}
