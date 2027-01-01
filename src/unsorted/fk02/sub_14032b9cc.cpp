// name: BGSSoundOutput::~BGSSoundOutput`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSISoundOutputModel())
// sub_14032b9cc: adjustor thunk (-0x20) to sub_14032b9e0
#include "types/BGSSoundOutput.h"
#include "skd_derived.h"

extern "C" BGSSoundOutput* sub_14032b9cc(BSISoundOutputModel* subobject /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    return (BGSSoundOutput*)SKD_DERIVED(BGSSoundOutput, subobject)->DeletingDtor_14032b9e0(deleteFlags);
}
