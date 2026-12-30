// name: ScrapArray::Deallocate  // src: GUESS (confidence: low) (frees buffer at +8 if set, zeroes +0x18, then tears down member at +0x18)
// sub_1411ef640: if (self->+8) { sub_140ce11f0(self); self->+0x18 = 0; } sub_140ce0ca0(self+0x18)
#include <windows.h>
#include <stddef.h>

namespace {
// Struct_1411ef640_fields: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ef640_fields {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411ef640_fields) == 0x20, "Struct_1411ef640_fields layout");
}

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1411ef640(Struct_1411ef640_fields* self /* src: GUESS (medium) */) {
    try {
        Struct_1411ef640_fields* fields = self;  // byte view for the fixed offsets below (src: GUESS (low))
        if (fields->entries) {
            BSScrapArrayAllocator_Deallocate(fields);  // BSScrapArray::Clear on the array itself (src: GUESS (low))
            fields->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&fields->count);  // tears down the member at +0x18
    } catch (...) {
        throw;
    }
}
