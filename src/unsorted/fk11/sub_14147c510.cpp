// name: BSUniqueIDObject::BSUniqueIDObject  // src: GUESS (confidence: low) (sets vtable, then assigns a unique ID from an atomic global counter)
// sub_14147c510: Constructor initializing vtable and atomic 64-bit counter ID
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14147c510_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14147c510_a1 {
    long long vtbl;                    // 00  src: GUESS (medium)
    long long operationId;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14147c510_a1) == 0x10, "Struct_14147c510_a1 layout");
}

extern "C" char vtbl_141b1f708[];
extern "C" volatile long long DAT_1420d6250;

extern "C" void* sub_14147c510(Struct_14147c510_a1* operation /* src: GUESS (medium) */) {
    operation->vtbl = (long long)vtbl_141b1f708;
    operation->operationId = _InterlockedExchangeAdd64(&g_bnet_AsyncOperation_ctor_data, 1);
    return operation;
}
