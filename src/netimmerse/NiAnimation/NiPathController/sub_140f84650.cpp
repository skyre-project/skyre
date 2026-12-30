// name: NiPathController::ProcessChildObject  // src: GUESS (confidence: low) (forwards through a virtual slot at child+0x18 and accumulates the result into child+8; the child's r)
// sub_140f84650: forwards a2 to the function pointer at sub+0x18 of the object at a1+0x2a0 (args 4, &v4, 1) and accumulates the int result into obj+8.
#include "types/NiPathController.h"

namespace {
// Struct_140f84650_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f84650_self {
    unsigned char _pad_0[0x2A0];
    char* outputStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f84650_self) == 0x2A8, "Struct_140f84650_self layout");
}

// Opaque_140f84650_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f84650_arg;

namespace {
// Struct_140f84650_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f84650_child {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f84650_child) == 0x20, "Struct_140f84650_child layout");
}

extern "C" int sub_140f84650(NiPathController* self /* src: GUESS (low) */, Opaque_140f84650_arg* arg /* src: GUESS (low) */) {
    // The child at self+0x2a0 is past the known NiPathController prefix, so it stays a raw char*.
    Struct_140f84650_child* child = (Struct_140f84650_child*)((Struct_140f84650_self*)self)->outputStream;  // src: GUESS (medium) object at self+0x2a0, layout unknown
    int count = 4;  // src: GUESS (low) passed by pointer as the 4th call argument
    int result = ((int (*)(void*, void*, int, int*, int))child->writeFn)(child, arg, 4, &count, 1);  // src: GUESS (medium)
    child->position += result;
    return result;
}
