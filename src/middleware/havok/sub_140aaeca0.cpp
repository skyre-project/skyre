// name: hkOstream::hkOstream  // src: GUESS (confidence: high) (sets the vtable and takes a reference to the stream writer)
// sub_140aaeca0 -- hkOstream-style stream ctor: flags dword 0x1ffff at +8, vtable, backing object at +0x10 (add-ref'd via
// sub_140aa2870 when non-null); returns self.
#include "field_vcall_array_lock_bit_helpers.h"

namespace {
// Struct_140aaeca0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aaeca0_self {
    unsigned char _pad_0[0x8];
    unsigned int memSizeAndFlags;  // 08  src: GUESS (medium)
};
}
extern "C" char vtbl_1419bf0a0[];
extern "C" void sub_140aa2870(void*);
extern "C" void** sub_140aaeca0(void** self, void* backing) {
    *(unsigned*)&((Struct_140aaeca0_self*)self)->memSizeAndFlags = 0x1ffff;
    self[0] = vtbl_1419bf0a0;
    self[2] = backing;
    if (backing) sub_140aa2870(backing);
    return self;
}
