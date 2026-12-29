// name: LoadWaitSpinner::~LoadWaitSpinner`adjustor{56}'  // src: COMMONLIB (slot 0 of LoadWaitSpinner's vtable for its +0x38 subobject (RTTI); adjustor thunk: this-0x38 then jmp sub_1405b9290 = LoadWaitSpinner::~LoadWaitSpinner; target named by COMMONLIB [vtable slot 0x0: ~LoadWaitSpinner[] override])
// sub_1405b9218: [thunk] adjustor{-0x38} to sub_1405b9290
#include "types/LoadWaitSpinner.h"
struct LoadWaitSpinner;
extern "C" LoadWaitSpinner* LoadWaitSpinner_dtor_b9290(void* self, char flags);  // 1405b9290

extern "C" LoadWaitSpinner* sub_1405b9218(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return LoadWaitSpinner_dtor_b9290(subobject - 0x38, deleteFlags);
}
