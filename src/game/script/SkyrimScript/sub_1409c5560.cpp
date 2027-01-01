// name: ReleaseScriptMembers  // src: GUESS (confidence: low) (releases three member slots at +0x28/+0x20/+0x18 then tail-returns a call on +0x8)
// sub_1409c5560: calls sub_140eb1100 on this+0x28/+0x20/+0x18, then returns sub_141491a00(this+8).
struct BSStringPool__Entry;
#include "types/_nested.h"

namespace {
// Struct_1409c5560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c5560_self {
    unsigned char _pad_0[0x8];
    unsigned char scriptVariable[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c5560_self) == 0x30, "Struct_1409c5560_self layout");
}
struct Variant;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00

extern "C" long long sub_1409c5560(Struct_1409c5560_self* self /* src: GUESS (medium) */) noexcept {
    try {
        BSFixedString_Release(&self->unk28);
        BSFixedString_Release(&self->unk20);
        BSFixedString_Release(&self->unk18);
        return ((long long (*)(char*))BSScript_Variable_Cleanup)((char*)&self->scriptVariable);
    } catch (...) {
        throw;
    }
}
