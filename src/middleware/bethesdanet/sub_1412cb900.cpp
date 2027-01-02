// name: bnet_std::Functional::CopyableCallable::Move_1412cb900  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <windows.h>
#include "types/bnet__CallbackBase.h"

extern "C" void* bnet_std_Functional_ctor_c79a0(void* out, void* self8, void* buffer, unsigned long long room);  // 1412c79a0
namespace {
struct Holder {
    void* p;
    void (*fn)(void*);
    ~Holder() {
        if (fn) fn(p);
    }
};
}
extern "C" unsigned long long* sub_1412cb900(bnet__CallbackBase* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_c79a0(&h, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}
