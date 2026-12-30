// name: NiBlendInterpolator::AdvanceAccumulatedValue  // src: GUESS (confidence: low) (calls a virtual on owner at +0x2a0, adds the returned delta into obj+8)
// Calls obj=*(a1+0x2a0) vtable[+0x18](obj,a2,1,&v4,1), adds result to obj->+8, returns it.
#include "types/NiBlendInterpolator.h"

namespace {
// Struct_140f5d400_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f5d400_self {
    unsigned char _pad_0[0x2A0];
    char* outputStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5d400_self) == 0x2A8, "Struct_140f5d400_self layout");
}

namespace {
// Struct_140f5d400_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5d400_obj {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5d400_obj) == 0x20, "Struct_140f5d400_obj layout");
}

extern "C" int sub_140f5d400(NiBlendInterpolator* self /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    Struct_140f5d400_obj* obj = (Struct_140f5d400_obj*)((Struct_140f5d400_self*)self)->outputStream;  // src: GUESS (medium) owner object stored at +0x2a0
    int flag = 1;  // src: GUESS (low) passed by pointer as an in/out int
    int result = (((int (*)(void*, long long, int, int*, int))obj->writeFn))(obj, arg, 1, &flag, 1);  // src: GUESS (medium) virtual call returns a delta
    obj->position += result;
    return result;
}
