// name: DispatchHandlerTable  // src: GUESS (confidence: low) (indexes a global function-pointer table by a1 and tail-forwards two args; no class context)
// sub_140c50240: dispatches DAT_1420c85b0[a1](a2, a3)
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" uint64_t (*DAT_1420c85b0[])(uint64_t, uint64_t);

extern "C" uint64_t sub_140c50240(int a1, u64 a2, u64 a3) {
    return g_DispatchHandlerTable_data[a1](a2, a3);
}
