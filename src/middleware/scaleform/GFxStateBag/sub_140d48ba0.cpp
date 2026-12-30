// name: GFxStateBag::GetStatesAddRef  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxStateBag::GetStatesAddRef(GFxState * *,GFxState::StateType const *,unsigned int)const)
#include "types/BSScaleformMovieLoadTask.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void* sub_140d48ba0(BSScaleformMovieLoadTask* self, void* states /* src: GUESS (low) */, void* stateTypes /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    // Deleting dtor frees this and returns the object to chain to (may be null).
    void* next = ((void* (*)(void*))(*(BSScaleformMovieLoadTask_vtbl**)self)->__vecDelDtor)(self);  // src: GUESS (medium)
    if (next)
        return (*(void* (**)(void*, void*, void*, unsigned int))(*(char**)next + 0x20))(next, states, stateTypes, count);
    return next;  // src: GUESS (low)
}
