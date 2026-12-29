// name: LoadWaitSpinner::~LoadWaitSpinner`adjustor{64}'  // src: COMMONLIB (slot 0 of LoadWaitSpinner's vtable for its +0x40 subobject (RTTI); adjustor thunk: this-0x40 then jmp sub_1405b9290 = LoadWaitSpinner::~LoadWaitSpinner; target named by COMMONLIB [vtable slot 0x0: ~LoadWaitSpinner[] override])
// sub_1405b9224: -0x40 this-adjustor thunk to sub_1405b9290
#include "types/LoadWaitSpinner.h"
#include "types/BSTEventSink.h"
struct LoadWaitSpinner;

extern "C" LoadWaitSpinner* LoadWaitSpinner_dtor_b9290(void* self, char flags);  // 1405b9290

extern "C" LoadWaitSpinner* sub_1405b9224(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return LoadWaitSpinner_dtor_b9290((char*)subobject - 0x40, deleteFlags);
}
