// name: GetTypedOwnerObject  // src: GUESS (confidence: low) (resolves a slot pointer, checks type field at +0x18 is 8 or 0xA, virtual-calls the object and subtra)
#include "types/hkpShape.h"
#include "types/Struct_1407e2e50.h"
#include "types/Struct_141051cc0.h"

namespace {
// Struct_141051cc0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141051cc0_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141051cc0_obj) == 0x20, "Struct_141051cc0_obj layout");
}
extern "C" Struct_1407e2e50* sub_141051cc0(Struct_141051cc0* self /* src: GUESS (medium) */) {
    char** slot = (char**)self->unk18;  // src: GUESS (low) (pointer at +0x18, falls back to self)
    if (!slot) slot = (char**)self;
    if (slot) {
        Struct_141051cc0_obj* obj = (Struct_141051cc0_obj*)*slot;  // src: GUESS (low)
        // Type field at +0x18 must be 8 or 0xA (the masked compare accepts both)
        if (((obj->unk18 - 8) & 0xFFFFFFFDu) == 0) {
            long long result = (long long)((hkpShape*)obj)->getContainer();  // src: GUESS (low)
            if (result) return (Struct_1407e2e50*)(result - 0x20);
        }
    }
    return nullptr;
}
