// name: QuestAliasEntry::QuestAliasEntry  // src: GUESS (confidence: low) (ctor-style init of sub-struct fields at +0x8, +0x14, +0x18; called from TESQuest::Load)
// sub_1403e2a00: ctor-style init; zero dword +0x14, clear byte +0, returns this.
#include "types/Struct_1404e6a50.h"

namespace {
// Struct_1403e2a00_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e2a00_self_2 {
    unsigned char _pad_0[0x8];
    unsigned char conditions[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char teleportPath[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e2a00_self_2) == 0x20, "Struct_1403e2a00_self_2 layout");
}

namespace {
// Struct_1403e2a00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e2a00_self {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
};
static_assert(sizeof(Struct_1403e2a00_self) == 0x18, "Struct_1403e2a00_self layout");
}
extern "C" char* TESCondition_ctor(void* a);  // 1404a67f0
extern "C" void* TeleportPath_ctor(void* self);  // 1404e6a50

extern "C" char* sub_1403e2a00(Struct_1403e2a00_self* self /* src: GUESS (medium) */) {
    try {
        TESCondition_ctor(((Struct_1403e2a00_self_2*)self)->conditions);
        self->unk14 = 0;
        TeleportPath_ctor(((Struct_1403e2a00_self_2*)self)->teleportPath);
    } catch (...) {
        throw;
    }
    *(char*)self = 0;
    return (char*)self;
}
