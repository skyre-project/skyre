// name: BSGraphics_ResetState  // src: GUESS (confidence: low) (two sequential calls on the same object, no named callees or distinctive operations)
// sub_141538830: calls sub_14152bad0(a), then tail-calls sub_14152bb40(a).
#include "types/Struct_14152bad0.h"
extern "C" void* sub_14152bad0(void* a);
extern "C" long long sub_14152bb40(void* a);

extern "C" void sub_141538830(Struct_14152bad0* self /* src: GUESS (low) */) {
    sub_14152bad0(self);
    sub_14152bb40(self);
}
