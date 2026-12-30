// name: GArrayBase<GArrayData<GPoint<float>, GAllocatorLH<GPoint<float>, 2>, GArrayDefaultPolicy> >::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833; declared void GArrayBase<GArrayData<GPoint<float>,GAllocatorLH<GPoint<float>,2>,GArrayDefaultPolicy> >::Clear(void))
// Clears state[1]/state[2]/state[0] fields; calls vtable+0x60 release on global when state[0] is set.
#include "skd_ints.h"
#include "types/Struct_140d8f980.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8f980_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8f980_state {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140d8f980_state) == 0x18, "Struct_140d8f980_state layout");
}
extern "C" void GArrayDataBase_GPoint_float_Reserve(Struct_140d8f980* a, long long* b, unsigned long long);  // 140d99000
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d8f980(Struct_140d8f980* state /* src: GUESS (low) */) {
    s64 prev = state->entryCapacity;  // src: GUESS (medium)
    if ((long long)state->entryCount != 0) {
        if ((prev & ~1LL) != 0) {
            if (state->entries) {
                GMemoryHeap* releaser = GMemory_pGlobalHeap;  // src: GUESS (medium)
                prev = ((long long (*)(void*, void*))releaser->vtbl->Free)(releaser, (void*)state->entries);
                state->entries = 0;
            }
            state->entryCapacity = 0;
            state->entryCount = 0;
            return prev;  // src: GUESS (low)
        }
    } else {
        if (prev == 0) {
            GArrayDataBase_GPoint_float_Reserve(state, (long long*)state, 0);
            state->entryCount = 0;
            return prev;  // src: GUESS (low)
        }
    }
    state->entryCount = 0;
    return prev;  // src: GUESS (low)
}
