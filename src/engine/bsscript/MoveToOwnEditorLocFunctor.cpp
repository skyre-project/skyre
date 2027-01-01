// MoveToOwnEditorLocFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MoveToOwnEditorLocFunctor.h
#include "delay_functor_factory.h"
extern "C" char DAT_1419a80a8[];
#include "types/MoveToOwnEditorLocFunctor.h"
#include "global_names.h"  // global names

// sub_140a54b80  name: MoveToOwnEditorLocFunctor::~MoveToOwnEditorLocFunctor  // src: GUESS (confidence: medium) (stores vtable pointer, then runs cleanup calls on the functor; a destructor shape)
// sub_140a54b80: MoveToOwnEditorLoc delay-functor factory dtor thunk (vtable store, sub_1409b29d0(1), tail to sub_1409b28f0)
void MoveToOwnEditorLocFunctor::Destruct_140a54b80() noexcept {
    SKD_FN(140a54b80);
    ((delay_functor_factory::Factory<1, SkyrimScript_SkyrimScript_MoveToOwnEditorLocFunctor_1_vftable>*)this)->~Factory();
}
