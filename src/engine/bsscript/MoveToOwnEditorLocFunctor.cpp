// MoveToOwnEditorLocFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MoveToOwnEditorLocFunctor.h
#include "types/MoveToOwnEditorLocFunctor.h"
#include "global_names.h"  // global names
extern "C" void SkyrimScript_DelayFunctorFactory_dtor(void** a);
extern "C" void SkyrimScript_DelayFunctorFactory_UnregisterFactory(int i);
extern "C" char DAT_1419a80a8[];

// sub_140a54b80  name: MoveToOwnEditorLocFunctor::~MoveToOwnEditorLocFunctor  // src: GUESS (confidence: medium) (stores vtable pointer, then runs cleanup calls on the functor; a destructor shape)
// sub_140a54b80: MoveToOwnEditorLoc delay-functor factory dtor thunk (vtable store, sub_1409b29d0(1), tail to sub_1409b28f0)
void MoveToOwnEditorLocFunctor::Destruct_140a54b80() {
    SKD_FN(140a54b80);
    void** functor /* src: GUESS (medium) */ = (void**)this;
    try {
        // store the functor's vtable pointer before the cleanup calls
        *functor = SkyrimScript_SkyrimScript_MoveToOwnEditorLocFunctor_1_vftable;
        // ScriptFunctorCache_ReleaseSlot(1)
        SkyrimScript_DelayFunctorFactory_UnregisterFactory(1);
        SkyrimScript_DelayFunctorFactory_dtor(functor);
    } catch (...) {
        throw;
    }
}
