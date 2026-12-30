// name: ReleaseAndResetSubobject  // src: GUESS (confidence: low) (conditionally calls sub_140ce11f0 on this, zeroes +0x18, then forwards to the subobject at +0x18; a )
// sub_140540dd0: if this->+8 != 0 { sub_140ce11f0(this); this->+0x18 = 0; } then tail-call sub_140ce0ca0(this+0x18).
#include <stddef.h>

namespace {
// Struct_140540dd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540dd0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140540dd0_self) == 0x20, "Struct_140540dd0_self layout");
}

struct ScrapArray {
    char d[0x20];
};

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140540dd0(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        Struct_140540dd0_self* self = (Struct_140540dd0_self*)arr;  // src: GUESS (medium) same object viewed as raw bytes
        char* subobject;  // src: GUESS (low) subobject at +0x18
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate(arr);
            subobject = (char*)&self->count;
            self->count = 0;
        } else {
            subobject = (char*)&self->count;
        }
        BSTArrayBase_dtor_e0ca0(subobject);
    } catch (...) {
        throw;
    }
}
