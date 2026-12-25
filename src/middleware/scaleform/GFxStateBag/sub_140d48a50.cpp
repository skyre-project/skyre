// name: GFxStateBag::GetStateAddRef  // src: SCALEFORM_SDK (identical code 1.000; declared GFxState * GFxStateBag::GetStateAddRef(GFxState::StateType)const)
#include "types/BSScaleformMovieLoadTask.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void* sub_140d48a50(BSScaleformMovieLoadTask* self, unsigned int state /* name src: FO4_PDB */) {
    // deleting dtor is called with only this; flags are not passed here
    void* result = ((void* (*)(void*))(*(BSScaleformMovieLoadTask_vtbl**)self)->__vecDelDtor)(self);  // src: GUESS (medium)
    if (result)
        // slot 3 (offset 0x18) of the returned object's vtable; its class is not in the headers
        return (*(void* (**)(void*, unsigned int))(*(char**)result + 0x18))(result, state);
    return result;
}
