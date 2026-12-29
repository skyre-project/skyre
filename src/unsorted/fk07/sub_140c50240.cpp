// name: DispatchHandlerTable  // src: GUESS (confidence: low) (indexes a global function-pointer table by handlerIndex and tail-forwards two args; no class context)
// sub_140c50240: dispatches DAT_1420c85b0[handlerIndex](firstValue, secondValue)
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" uint64_t (*DAT_1420c85b0[])(uint64_t, uint64_t);

extern "C" uint64_t sub_140c50240(int handlerIndex /* src: GUESS (low) */, u64 firstValue /* src: GUESS (low) */, u64 secondValue /* src: GUESS (low) */) {
    return g_DispatchHandlerTable_data[handlerIndex](firstValue, secondValue);
}
