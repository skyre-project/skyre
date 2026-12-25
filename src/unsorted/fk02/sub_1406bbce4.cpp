// name: Actor::~Actor`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_1406bbce4: adjustor thunk (-0x20) to sub_1406bc4e0
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbce4(BSHandleRefObject* a1, char a2) {
    return (Actor*)SKD_DERIVED(Actor, a1)->DeletingDtor(a2);
}
