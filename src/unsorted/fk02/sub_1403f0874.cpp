// name: TESTopic::~TESTopic`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x20) forwarding to sub_1403f0910
#include "types/TESTopic.h"
#include "skd_derived.h"

extern "C" TESTopic* sub_1403f0874(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESTopic*)SKD_DERIVED(TESTopic, subobject)->DeletingDtor(deleteFlags);
}
