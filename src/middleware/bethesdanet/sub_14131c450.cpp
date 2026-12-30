// name: bnet::Account::MakeSessionTask_14131c450  // src: GUESS (confidence: medium) (Allocates 0x1B8-byte object, builds ref-counted pair, calls sub_1413c8410, stores vtbl, returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
// Allocates 0x1B8-byte object, builds ref-counted pair, calls sub_1413c8410, stores vtbl, returns a1.
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_GameAccountLoginOperation_ctor(void*, void*, long long, long long, long long, long long, long long);  // 1413c8410
extern "C" void* bnet_DeleteObject_1d6f0(void* p);  // 14131d6f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14131c450(void** out /* src: GUESS (medium) */, long long* sharedSession /* src: GUESS (medium) */, long long* serviceRef /* src: GUESS (medium) */, long long* accountRef /* src: GUESS (medium) */, long long* parentRef /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x1b8);
    long long session[2];
    long long controlBlock = sharedSession[1];
    session[0] = 0;
    session[1] = 0;
    long long r11 = *parentRef;
    long long ownerBase = r11 ? r11 + 8 : 0;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = sharedSession[1];
    }
    long long r9 = *accountRef;
    long long r8 = *serviceRef;
    session[0] = *sharedSession;
    session[1] = controlBlock;
    out[0] = bnet_GameAccountLoginOperation_ctor(obj, session, r8, r9, ownerBase, list, callback);
    out[1] = (void*)bnet_DeleteObject_1d6f0;
    return out;
}
