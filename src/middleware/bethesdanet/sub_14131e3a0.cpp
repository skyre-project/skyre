// name: bnet::NewObject_0x1B8_14131e3a0  // src: GUESS (confidence: medium) (allocates 0x1B8 bytes and constructs the operation with a new reference to the client)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* DAT_143356368;
extern "C" long long bnet_GameAccountGameCodeLoginOperation_ctor(void* a, void* b, long long c, long long d, void* e, long long f);  // 1413ca480

namespace {
struct Pair {
    void* lo;
    void* hi;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14131e3a0(void** sharedSession /* src: GUESS (medium) */, long long* serviceRef /* src: GUESS (medium) */, long long* parentRef /* src: GUESS (medium) */, void* list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x1B8);
    CountedObject* sessionBlock = (CountedObject*)sharedSession[1];
    long long r9 = *parentRef ? *parentRef + 8 : 0;
    Pair pair = {0, 0};
    if (sessionBlock) {
        _InterlockedIncrement((volatile long*)&sessionBlock->refCount);
        sessionBlock = (CountedObject*)sharedSession[1];
    }
    long long r8 = *serviceRef;
    pair.lo = sharedSession[0];
    pair.hi = sessionBlock;
    return bnet_GameAccountGameCodeLoginOperation_ctor(obj, &pair, r8, r9, list, callback);
}
