// name: LoadWaitSpinner::~LoadWaitSpinner`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1405b920c: [thunk]: adjustor{48} to sub_1405b9290
#include "types/LoadWaitSpinner.h"
#include "types/BSTEventSink.h"
struct LoadWaitSpinner;
extern "C" LoadWaitSpinner* LoadWaitSpinner_dtor_b9290(void* self, char flags);  // 1405b9290

extern "C" LoadWaitSpinner* sub_1405b920c(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return LoadWaitSpinner_dtor_b9290((char*)subobject - 0x30, deleteFlags);
}
