#include <new>
// name: SubObject::SubObject  // src: GUESS (confidence: low) (installs a vtable at +0x18, zeroes fields at +0xC through +0x40, returns this)
// sub_1408102f0: constructor of a sub-object (built by sub_14055fee0 at +0x18): +0x18 = &DAT_1420b96e0, the
// fields +0xC (qword) / +0x14 / +0x28 / +0x30 / +0x38 / +0x40 zeroed; returns this.
#include "global_names.h"  // global names

namespace {
// Struct_1408102f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408102f0_self {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1408102f0_self) == 0x48, "Struct_1408102f0_self layout");
}
extern "C" char DAT_1420b96e0[];

namespace {
// Table_1408102f0: a hash table without storage
struct Table_1408102f0 {
    Table_1408102f0() : capacity(0), freeCount(0), lastFree(0), sentinel(g_SubObject_ctor_data), entries(nullptr) {}
    unsigned unk00[3];             // 00
    unsigned capacity;             // 0C
    unsigned freeCount;            // 10
    unsigned lastFree;             // 14
    void* sentinel;                // 18
    unsigned long long unk20;      // 20
    void* entries;                 // 28
};
// Stack_1408102f0: a stack without a buffer
struct Stack_1408102f0 {
    Stack_1408102f0() : buffer(nullptr), bufferSize(0), size(0) {}
    unsigned char* buffer;  // 00
    unsigned bufferSize;    // 08
    unsigned size;          // 0C
};
struct SubObject_1408102f0 {
    SubObject_1408102f0() : flags(0) {}
    Table_1408102f0 table;  // 00
    Stack_1408102f0 stack;  // 30
    unsigned flags;         // 40
    unsigned unk44;         // 44
};
}

// body: MUDCRAB (skyrim/ai/combat/CombatBlackboard_8102f0.cpp)
extern "C" char* sub_1408102f0(Struct_1408102f0_self* self) {
    return (char*)new (self) SubObject_1408102f0;
}
