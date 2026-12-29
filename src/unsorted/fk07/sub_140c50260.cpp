// name: DispatchByIndex  // src: GUESS (confidence: low) (single-line thunk indexing a function pointer table by handlerIndex and forwarding payload)
// sub_140c50260: tail-call dispatch through function pointer table DAT_1420c85e0[handlerIndex](payload)
#include "global_names.h"  // global names
struct Opaque_140c50260_a2;
extern "C" void (*DAT_1420c85e0[])(void*);

extern "C" void sub_140c50260(int handlerIndex /* src: GUESS (low) */, Opaque_140c50260_a2* payload /* src: GUESS (low) */) {
    g_DispatchByIndex_data[handlerIndex](payload);
}
