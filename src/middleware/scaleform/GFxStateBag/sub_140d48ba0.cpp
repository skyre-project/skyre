// name: GFxStateBag::GetStatesAddRef  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxStateBag::GetStatesAddRef(GFxState * *,GFxState::StateType const *,unsigned int)const)
#include "types/BSScaleformMovieLoadTask.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void* sub_140d48ba0(BSScaleformMovieLoadTask* self, void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */, unsigned int arg4 /* src: GUESS (low) */) {
    // Deleting dtor frees this and returns the object to chain to (may be null).
    void* next = ((void* (*)(void*))(*(BSScaleformMovieLoadTask_vtbl**)self)->__vecDelDtor)(self);  // src: GUESS (medium)
    if (next)
        return (*(void* (**)(void*, void*, void*, unsigned int))(*(char**)next + 0x20))(next, arg2, arg3, arg4);
    return next;  // src: GUESS (low)
}
