// name: bnet_std::Functional::CopyableCallable::Copy_SocketTask  // src: GUESS (confidence: low) (builds a 5-slot ref-counted block from a1, calls vfunc, forwards to bnet_std::Functional::Functional, copies result to a2, runs callback, releases block)
// sub_141394d40: builds a 5-slot ref-counted block from a1, calls vfunc, forwards to sub_14138c3b0, copies result to a2, runs callback, releases block.
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_141394d40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394d40_a1 {
    unsigned char _pad_0[0x8];
    void* sourceObject;                        // 08  src: GUESS (medium)
    void* sourceControl;                        // 10  src: GUESS (medium)
    void* weakObject;                        // 18  src: GUESS (medium)
    void* weakControl;                        // 20  src: GUESS (medium)
    void* unk28;                        // 28
    void* callable;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141394d40_a1) == 0x38, "Struct_141394d40_a1 layout");
}

namespace {
// Struct_141394d40_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394d40_t {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141394d40_t) == 0xC, "Struct_141394d40_t layout");
}

namespace {
// Struct_141394d40_u: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141394d40_u {
    unsigned char _pad_0[0xC];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141394d40_u) == 0x10, "Struct_141394d40_u layout");
}

extern "C" void* bnet_std_Functional_ctor_8c3b0(void* out, void* blk, void* buffer, void* room);  // 14138c3b0
extern "C" void sub_141391370(void* blk);

namespace {
struct Blk {
    void* f[5];
};
struct Fn {
    void* a;
    void (*f)(void*);
};
struct Guard {
    void* p;
    ~Guard() { sub_141391370(p); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141394d40(Struct_141394d40_a1* self /* src: GUESS (medium) */, void** resultPair /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Blk b;
    b.f[0] = 0;
    b.f[1] = 0;
    Struct_141394d40_t* t = (Struct_141394d40_t*)self->sourceControl;
    if (t) {
        _InterlockedIncrement((volatile long*)&t->useCount);
        t = (Struct_141394d40_t*)self->sourceControl;
    }
    b.f[0] = self->sourceObject;
    b.f[1] = t;
    b.f[2] = 0;
    b.f[3] = 0;
    Struct_141394d40_u* u = (Struct_141394d40_u*)self->weakControl;
    if (u) {
        _InterlockedIncrement((volatile long*)&u->weakCount);
        u = (Struct_141394d40_u*)self->weakControl;
    }
    b.f[2] = self->weakObject;
    b.f[3] = u;
    b.f[4] = self->unk28;
    Guard g = {&b};
    void* obj = self->callable;
    char scratch[16];
    (*(void (**)(void*, void*))(*(char**)obj + 0x18))(obj, scratch);
    Fn out;
    void** r = (void**)bnet_std_Functional_ctor_8c3b0(&out, &b, buffer, room);
    resultPair[0] = r[0];
    resultPair[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    if (out.f)
        out.f(out.a);
    out.a = 0;
    return resultPair;
}
