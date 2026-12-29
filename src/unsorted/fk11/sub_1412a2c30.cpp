// name: bnet_std::Functional::Wrap  // src: GUESS (confidence: low) (copies a holder's std::function-like member, builds a Functional via sub_1412a07e0, moves the 16-byt)
// sub_1412a2c30: copies {ptr, std::function} member pair and forwards to sub_1412a07e0, moving the 16-byte result into a2
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1412a2c30_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412a2c30_a3;

extern "C" void* bnet_std_Functional_ctor_a07e0(void* self, void* lambda, void* buffer, unsigned long long room);  // 1412a07e0

namespace {

struct FuncImpl {
    virtual FuncImpl* clone(void* buf) = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void destroy(bool dealloc) = 0;
};

struct Func {
    unsigned char buf[56];
    FuncImpl* impl;

    __forceinline Func(const Func& other) : impl(nullptr) {
        if (other.impl) {
            impl = other.impl->clone(buf);
        }
    }

    __forceinline ~Func() {
        if (impl) {
            impl->destroy(reinterpret_cast<void*>(impl) != reinterpret_cast<void*>(buf));
        }
    }
};

struct Holder {
    void* head;
    Func func;

    __forceinline Holder(const Holder& other) : head(other.head), func(other.func) {}
    __forceinline ~Holder() {}
};

// The object a1 points at holds its Holder at +0x8 (retail: head = [rcx+0x8], impl = [rcx+0x48]).
struct HolderOwner {
    void* unk00;
    Holder holder;  // +0x08
};
static_assert(sizeof(Holder) == 0x48, "Holder: head + 56-byte buffer + impl");

struct ScopedResult {
    void* ptr;
    void (*deleter)(void*);

    __forceinline ScopedResult() {}
    __forceinline ~ScopedResult() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};

}  // namespace

extern "C" void** sub_1412a2c30(const HolderOwner* self, void** outPair /* src: GUESS (low) */, Opaque_1412a2c30_a3* callback /* src: GUESS (low) */, u64 room /* src: GUESS (medium) */) {
    Holder copy(self->holder);  // retail copies from self+0x8; ours copied from self+0x0
    ScopedResult tmp;
    void** res = (void**)bnet_std_Functional_ctor_a07e0(&tmp, &copy, callback, room);
    outPair[0] = res[0];
    outPair[1] = res[1];
    res[0] = nullptr;
    res[1] = nullptr;
    return outPair;
}
