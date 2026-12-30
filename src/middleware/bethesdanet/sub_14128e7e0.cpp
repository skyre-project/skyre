// name: bnet_std::Functional::operator=_Clone  // src: GUESS (confidence: medium) (Move-assign: fill temp via vtable[3], reset dst, run temp cleanup, then release src's pair)
// locals: src: GUESS (confidence: medium) (named from their use)
// Move-assign: fill temp via vtable[3], reset dst, run temp cleanup, then release src's pair.
#include <stddef.h>

namespace {
// Struct_14128e7e0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14128e7e0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14128e7e0_a2) == 0x18, "Struct_14128e7e0_a2 layout");
}

namespace {
// Struct_14128e7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128e7e0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14128e7e0_a1) == 0x18, "Struct_14128e7e0_a1 layout");
}
extern "C" void bnet_OwnedPointer_assign_8e890(void* self, void* p);  // 14128e890
namespace {
struct Tmp {
    void* obj;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(obj);
    }
};
}
extern "C" void* sub_14128e7e0(Struct_14128e7e0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    if (self != other) {
        void** src = (void**)other;
        void* sourceCallable = src[0];
        if (sourceCallable && sourceCallable == (char*)((Struct_14128e7e0_a2*)other)->inlineStorage) {
            Tmp t;
            void* r = (*(void* (**)(void*, Tmp*, char*, int))(*(char**)sourceCallable + 0x18))(sourceCallable, &t, (char*)&self->inlineStorage, 0x60);
            bnet_OwnedPointer_assign_8e890(self, r);
        } else {
            bnet_OwnedPointer_assign_8e890(self, other);
        }
        void (*function)(void*) = (void (*)(void*))src[1];
        src[1] = 0;
        void* count = src[0];
        src[0] = 0;
        if (function) {
            function(count);
            if (function) function(nullptr);
        }
    }
    return self;
}
