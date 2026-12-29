// name: bnet_std::Functional::operator=_Move  // src: GUESS (confidence: medium) (move-assign type-erased functor (inline-buffer clone via vtable slot 3, then release source))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14128b700: move-assign type-erased functor (inline-buffer clone via vtable slot 3, then release source)
#include <windows.h>

extern "C" long long* bnet_OwnedPointer_assign_8b860(long long* self, long long* other);  // 14128b860

namespace {
struct Tmp {
    void* f[2];
    ~Tmp() {
        if (f[1])
            ((void (*)(void*))f[1])(f[0]);
    }
};
}

extern "C" long long* sub_14128b700(long long* object /* src: GUESS (low) */, long long* other /* src: GUESS (medium) */) {
    if (object != other) {
        long long* sourceCallable = *(long long**)other;
        if (sourceCallable && sourceCallable == other + 2) {
            {
                Tmp t;
                void** vt = *(void***)sourceCallable;
                long long* r = ((long long* (*)(long long*, void*, long long*, unsigned int, unsigned long long))vt[3])(
                    sourceCallable, t.f, object + 2, 0x60, -2);
                bnet_OwnedPointer_assign_8b860(object, r);
            }
            void (*function)(void*) = (void (*)(void*))other[1];
            other[1] = 0;
            void* count = (void*)other[0];
            other[0] = 0;
            if (function) {
                function(count);
                function(nullptr);
            }
        } else {
            bnet_OwnedPointer_assign_8b860(object, other);
        }
    }
    return object;
}
