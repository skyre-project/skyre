// name: bnet::Account::NewStepsOperation  // src: GUESS (confidence: medium) (Allocates 0x1B8-byte object, snapshots refcounted pair from a1 and forwards to (StepsOperation subclass)::constructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x1B8-byte object, snapshots refcounted pair from a1 and forwards to sub_1413afaa0.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14131eb50_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131eb50_v10 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14131eb50_v10) == 0xC, "Struct_14131eb50_v10 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long StepsOperation_subclass_constructor(void* obj, void* pair, long long parameter, long long unk, void* unk1A8, void* callback);  // 1413afaa0

extern "C" long long sub_14131eb50(long long* sharedSession /* src: GUESS (medium) */, long long parameter /* src: GUESS (medium) */, long long* parentRef /* src: GUESS (medium) */, void* a4, void* callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x1B8);
    long long r8v = *parentRef;
    long long r9v = r8v + 8;
    if (!r8v)
        r9v = 0;
    long long pair[2] = {0, 0};
    Struct_14131eb50_v10* controlBlock = (Struct_14131eb50_v10*)sharedSession[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)&controlBlock->refCount);
        controlBlock = (Struct_14131eb50_v10*)sharedSession[1];
    }
    pair[0] = sharedSession[0];
    pair[1] = (long long)controlBlock;
    return StepsOperation_subclass_constructor(obj, pair, parameter, r9v, a4, callback);
}
