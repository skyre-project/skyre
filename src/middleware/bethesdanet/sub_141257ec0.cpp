// name: BSPlatform::BSBethesdaPlatform::SetCallback  // src: GUESS (confidence: low) (moves a std::function to +f8)
// Stores a function; the parameter is empty afterwards.
#include "std_function_ops.h"

struct Platform {
    char unk00[0xF8];                   // 00
    stdfn::Function callback;           // f8
};

extern "C" void sub_141257ec0(Platform* self, stdfn::Function* callback) {
    if (&self->callback == callback)
        return;
    self->callback.Destroy();
    self->callback.TakeFrom(callback);
}
