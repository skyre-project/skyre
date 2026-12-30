// name: NiTPrimitiveArray::Destroy  // src: GUESS (confidence: medium) (sets the primitive-array vtable on *a1, then frees the buffer at a1[1])
// Sets NiTArray primitive-set vtable on *a1 and calls sub_140eaca30(a1[1]).
#include "global_names.h"  // global names

namespace {
// Struct_140feccc0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140feccc0_array {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* entries;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140feccc0_array) == 0x10, "Struct_140feccc0_array layout");
}
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141a6e9f0[];

extern "C" void sub_140feccc0(Struct_140feccc0_array* array /* src: GUESS (medium) */) {
    try {
        array->vtbl = NiTArray_NiNode_Ptr_vftable;
        crt_NiFree((char*)array->entries);
    } catch (...) {
        throw;
    }
}
