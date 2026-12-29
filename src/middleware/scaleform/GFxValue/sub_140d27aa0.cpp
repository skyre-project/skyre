// name: GASGlobalContext::GetGC  // src: GUESS (confidence: high) (movie root's member data holds the collector; object constructors store the result as pRCC)
// Returns *(this + 0x518)->(+0x28)->(+0x18), or nullptr if *(this + 0x518) is null.
#include <stdint.h>

namespace {
// Struct_140d27aa0_unk28: the part of an object this function uses; src: SHAPE (a view, used as GFxMovieRoot::MemoryContextImpl by the code it comes from or goes to, field names from there)
struct Struct_140d27aa0_unk28 {
    unsigned char _pad_0[0x18];
    void* ASGC;  // 18
};
static_assert(sizeof(Struct_140d27aa0_unk28) == 0x20, "Struct_140d27aa0_unk28 layout");
}

namespace {
// Struct_140d27aa0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d27aa0_p {
    unsigned char _pad_0[0x28];
    Struct_140d27aa0_unk28* unk28;  // 28
};
static_assert(sizeof(Struct_140d27aa0_p) == 0x30, "Struct_140d27aa0_p layout");
}

namespace {
// Struct_140d27aa0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GASGlobalContext, field names from there)
struct Struct_140d27aa0_self {
    unsigned char _pad_0[0x518];
    Struct_140d27aa0_p* pMovieRoot;  // 518
};
static_assert(sizeof(Struct_140d27aa0_self) == 0x520, "Struct_140d27aa0_self layout");
}

extern "C" void* sub_140d27aa0(Struct_140d27aa0_self* self) {
    Struct_140d27aa0_p* p = self->pMovieRoot;
    if (p)
        return (p->unk28)->ASGC;
    return nullptr;
}
