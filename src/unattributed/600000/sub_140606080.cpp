// name: ResetStateAndDispatch  // src: GUESS (confidence: low) (zeroes self+0x88, calls object vfunc+0x10 with state/mode/extra, then dispatches two stack buffers t)
// Updates state on [a1+0x40] via vfunc +0x10 and dispatches two 64-byte stack buffers to sub_140605bc0.
#include "types/Struct_140605670.h"
#include <stdint.h>

extern "C" long long DownloadAll_SetCallbacks(void* self, void* srcA, void* srcB);  // 140605bc0

namespace {
struct Buf64 {
    char pad[0x38];
    uint64_t tail;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140606080(Struct_140605670* self /* src: GUESS (high) */, bool useAlt /* src: GUESS (low) */) {
    self->messageBox = 0;
    void* obj = self->finishedCallback;  // src: GUESS (medium)
    if (obj) {
        int flagsA = self->failedCount;  // src: GUESS (medium)
        int state;  // src: GUESS (medium)
        if (flagsA) {
            state = 4;
        } else {
            state = useAlt ? 2 : 0;
        }
        int extra = *(int*)&self->finishedCount;  // src: GUESS (low)
        int mode = flagsA;  // src: GUESS (low)
        int stateOut = state;  // src: GUESS (low)
        (*(void (**)(void*, int*, int*, int*))(*(char**)obj + 0x10))(obj, &stateOut, &mode, &extra);
    }
    Buf64 secondBuffer;  // src: GUESS (low)
    Buf64 firstBuffer;  // src: GUESS (low)
    secondBuffer.tail = 0;
    firstBuffer.tail = 0;
    return DownloadAll_SetCallbacks(self, &firstBuffer, &secondBuffer);
}
