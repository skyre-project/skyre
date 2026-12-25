// name: std::shared_ptr::shared_ptr  // src: GUESS (confidence: high) (takes over a pointer and makes the counter block for it, on the game's heap)
// Makes a shared pointer that owns `object`.
#include "bs_game_types.h"
#include "msvc_shared_ptr.h"

extern "C" char vtbl_141ae3fd0[];

extern "C" void sub_1412eb860(msvc::SharedPointer* self, void* object) {
    msvc::RefCount* count = (msvc::RefCount*)GameAllocate(sizeof(msvc::RefCount));
    if (count) {
        count->uses = 1;
        count->weaks = 1;
        count->vtbl = vtbl_141ae3fd0;
        count->object = object;
    }
    self->object = object;
    self->count = count;
}
