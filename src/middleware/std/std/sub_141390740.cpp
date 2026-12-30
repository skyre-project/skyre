#include "global_names.h"
// name: std::exception::exception  // src: GUESS (confidence: high) (std::exception copy constructor (vftable, zero _Data, __std_exception_copy, return this))
// sub_141390740: std::exception copy constructor (vftable, zero _Data, __std_exception_copy, return this)

namespace {
// Struct_141390740_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390740_a2 {
    unsigned char _pad_0[0x8];
    unsigned char message[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141390740_a2) == 0x10, "Struct_141390740_a2 layout");
}

namespace {
// Struct_141390740_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141390740_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long message;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_141390740_p) == 0x18, "Struct_141390740_p layout");
}
extern "C" char DAT_1419b5980[];
extern "C" void crt_std_exception_copy(void* from, void* to);  // 1415a9840

extern "C" void* sub_141390740(Struct_141390740_p* self, Struct_141390740_a2* other /* src: GUESS (low) */) {
    Struct_141390740_p* p = self;
    p->vtbl = std_exception_vftable;
    p->message = 0;
    p->unk10 = 0;
    crt_std_exception_copy(&other->message, &p->message);
    return self;
}
