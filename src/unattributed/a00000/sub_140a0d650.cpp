// name: Papyrus_Actor_IsCommandedActor  // src: EXE (Papyrus native registration "Actor"."IsCommandedActor")
// sub_140a0d650: Papyrus native (vm, stack id, self): bit 0 of the byte at self+0x206.
// Retail (leaf): movzx eax, byte [r8+0x206]; and al,1; ret.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"

namespace {
// Struct_140a0d650_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0d650_self {
    unsigned char _pad_0[0x206];
    unsigned char unk206;  // 206
};
static_assert(sizeof(Struct_140a0d650_self) == 0x207, "Struct_140a0d650_self layout");
}
extern "C" bool sub_140a0d650(BSScript__Internal__VirtualMachine* vm, unsigned stackId, Actor* self) { return ((Struct_140a0d650_self*)self)->unk206 & 1; }
