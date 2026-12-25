// name: DispatchByIndex  // src: GUESS (confidence: low) (single-line thunk indexing a function pointer table by a1 and forwarding a2)
// sub_140c50260: tail-call dispatch through function pointer table DAT_1420c85e0[a1](a2)
#include "global_names.h"  // global names
struct Opaque_140c50260_a2;
extern "C" void (*DAT_1420c85e0[])(void*);

extern "C" void sub_140c50260(int a1, Opaque_140c50260_a2* a2) {
    g_DispatchByIndex_data[a1](a2);
}
