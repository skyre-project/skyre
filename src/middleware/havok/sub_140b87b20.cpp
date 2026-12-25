// name: hkpConstraintDataUtils_CloneBallAndSocket  // src: GUESS (confidence: high) (allocates 0x70 bytes, constructs an hkpBallAndSocketConstraintData and copies the atoms)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b87b20: TLS allocator lookup, vtable alloc(0x70), tag +8, init, copy 0x50 bytes from a1+0x20.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b87b20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87b20_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87b20_a1) == 0x28, "Struct_140b87b20_a1 layout");
}

namespace {
// Struct_140b87b20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87b20_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b87b20_v3) == 0xA, "Struct_140b87b20_v3 layout");
}

namespace {
// Struct_140b87b20_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b87b20_v4 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87b20_v4) == 0x28, "Struct_140b87b20_v4 layout");
}

extern "C" void* hkpBallAndSocketConstraintData_ctor(char* self);  // 140b65b50
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_140b87b20(Struct_140b87b20_a1* a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b87b20_v3* memory = (Struct_140b87b20_v3*)(char*)value->heap->blockAlloc(0x70);
    memory->unk08 = 0x70;
    Struct_140b87b20_v4* socketConstraintData = (Struct_140b87b20_v4*)hkpBallAndSocketConstraintData_ctor((char*)memory);
    hkString_memCpy((char*)&socketConstraintData->unk20, (char*)&a1->unk20, (char*)0x50);
    return socketConstraintData;
}
