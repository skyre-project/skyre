// name: hkbRotateCharacterModifier::~hkbRotateCharacterModifier  // src: EXE (RTTI: slot 0 of hkbRotateCharacterModifier's vtable, the deleting destructor)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140ae5090_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae5090_self {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x2E];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae5090_self) == 0x40, "Struct_140ae5090_self layout");
}

struct Obj;

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

// Flag-gated dispatch on a 16-bit size field, forwarding to a TLS-held vtable slot.
extern "C" Obj* sub_140ae5090(Obj* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(((Struct_140ae5090_self*)self)->unk38);
    hkbNode_dtor_d1a70(self);
    havok::FinishDelete(self, flags, 0x80);
    return self;
}
