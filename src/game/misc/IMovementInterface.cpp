// IMovementInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementInterface.h
#include "types/Struct_1411d69f0.h"
#include "types/IMovementInterface.h"
#include "types/IMovementState.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1411d5f80_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d5f80_vtbl {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411d5f80_vtbl) == 0x40, "Struct_1411d5f80_vtbl layout");
}

namespace {
// Struct_1411d67b0_words: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411d67b0_words {
    unsigned char _pad_0[0x14];
    float unk14;  // 14
};
static_assert(sizeof(Struct_1411d67b0_words) == 0x18, "Struct_1411d67b0_words layout");
}
extern "C" void IMovementInterface_dtor_15fa0(void** a);  // 141215fa0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" const float DAT_14331c458;
extern "C" const float DAT_14331c45c;
extern "C" const float DAT_14331c460;
extern "C" long long MovementUtils_ComputeDirectionVector(void*, void*, long long, unsigned char);  // 14120ed50
namespace {
struct Vec3 {
    float x, y, z;
};
}
extern "C" unsigned char MovementUtils_CanStrafe(char* a);  // 14120eb60
extern "C" float EvaluatePiecewiseLinear(float scale /* src: GUESS (medium) */, void* rec /* src: GUESS (medium) */);  // 14120f610
namespace {
struct Rec {
    unsigned long long q[5];
    int tail;
};
}

// sub_1406e1b10  name: IMovementInterface::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementInterface@@UAEPAXI@Z, matched by vtable slot 0x0 of IMovementInterface)
// sub_1406e1b10: calls sub_141215fa0(this); if (flag & 1) calls sub_1415a743c(this, 8); returns this.
IMovementInterface* IMovementInterface::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406e1b10);
    IMovementInterface_dtor_15fa0((void**)this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
