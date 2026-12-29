// name: bnet::Account::MakeSessionTask_14131c450  // src: GUESS (confidence: medium) (Allocates 0x1B8-byte object, builds ref-counted pair, calls sub_1413c8410, stores vtbl, returns a1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names
// Allocates 0x1B8-byte object, builds ref-counted pair, calls sub_1413c8410, stores vtbl, returns a1.
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_GameAccountLoginOperation_ctor(void*, void*, long long, long long, long long, long long, long long);  // 1413c8410
extern "C" void* bnet_DeleteObject_1d6f0(void* p);  // 14131d6f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14131c450(void** a1, long long* a2, long long* a3, long long* a4, long long* a5, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x1b8);
    long long session[2];
    long long controlBlock = a2[1];
    session[0] = 0;
    session[1] = 0;
    long long r11 = *a5;
    long long ownerBase = r11 ? r11 + 8 : 0;
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 8));
        controlBlock = a2[1];
    }
    long long r9 = *a4;
    long long r8 = *a3;
    session[0] = *a2;
    session[1] = controlBlock;
    a1[0] = bnet_GameAccountLoginOperation_ctor(obj, session, r8, r9, ownerBase, list, callback);
    a1[1] = (void*)bnet_DeleteObject_1d6f0;
    return a1;
}
