// name: Explosion::~Explosion`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_1407e9c7c — [thunk]: adjustor{32} to sub_1407e9ca0
#include "types/Explosion.h"
#include "skd_derived.h"

extern "C" Explosion* sub_1407e9c7c(BSHandleRefObject* a1, char a2) {
    return (Explosion*)SKD_DERIVED(Explosion, a1)->DeletingDtor(a2);
}
