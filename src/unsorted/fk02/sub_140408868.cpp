// name: TESTrapListener::~TESTrapListener`adjustor{16}'  // src: COMMONLIB (slot 0x0 of bhkEntityListener: ~bhkEntityListener() override; class TESTrapListener by the exe's RTTI, vtbl_141867ef0+0x0)
// sub_140408868: adjustor thunk (-0x10) to scalar deleting destructor sub_140408940
#include "types/TESTrapListener.h"
#include "skd_derived.h"

extern "C" TESTrapListener* sub_140408868(bhkTrapListener* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (TESTrapListener*)SKD_DERIVED(TESTrapListener, subobject)->DeletingDtor(deleteFlags);
}
