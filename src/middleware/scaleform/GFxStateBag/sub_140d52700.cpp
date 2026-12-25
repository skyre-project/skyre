// name: GFxStateBag::SetState  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxStateBag::SetState(GFxState::StateType,GFxState *))
#include "types/BSScaleformMovieLoadTask.h"
#include <stddef.h>
#include <stdint.h>

// sub_140d52700: vcall slot0 on obj; if non-null, vcall slot2 on result with (a2,a3); return result
extern "C" void* sub_140d52700(BSScaleformMovieLoadTask* self, unsigned int state /* name src: FO4_PDB */, void* pstate /* name src: FO4_PDB */) {
    // slot0 returns a child object; slot2 is only called when it is non-null
    void* child = ((void* (*)(void*))(*(BSScaleformMovieLoadTask_vtbl**)self)->__vecDelDtor)(self);  // src: GUESS (medium)
    if (child)
        return (*(void* (**)(void*, unsigned int, void*))(*(char**)child + 0x10))(child, state, pstate);
    return child;  // src: GUESS (low)
}
