// name: bnet::Account::NewSessionTask_14131e1c0  // src: GUESS (confidence: medium) (Copies three ref-counted pairs into stack temps (AddRef each), allocates 0x1b8 bytes, forwards to sub_1413c78a0)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

struct SP {
    void* p;
    char* c;
};

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" long long bnet_GameAccountExternalLinkResolveOperation_ctor(void* a, SP* b, SP* c, SP* d, void* e, long long f, long long g);  // 1413c78a0

// Copies three ref-counted pairs into stack temps (AddRef each), allocates 0x1b8 bytes, forwards to sub_1413c78a0.
extern "C" long long sub_14131e1c0(SP* self /* src: GUESS (medium) */, SP* object /* src: GUESS (low) */, SP* accountRef /* src: GUESS (medium) */, void** parentRef /* src: GUESS (medium) */, long long list /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x1b8);
    void* ownerBase = *parentRef ? (char*)*parentRef + 8 : (void*)0;
    SP accountCopy = {0, 0};
    if (accountRef->c) {
        _InterlockedIncrement((volatile long*)(accountRef->c + 8));
    }
    accountCopy.p = accountRef->p;
    accountCopy.c = accountRef->c;
    SP gameSession = {0, 0};
    if (object->c) {
        _InterlockedIncrement((volatile long*)(object->c + 8));
    }
    gameSession.p = object->p;
    gameSession.c = object->c;
    SP copy = {0, 0};
    if (self->c) {
        _InterlockedIncrement((volatile long*)(self->c + 8));
    }
    copy.p = self->p;
    copy.c = self->c;
    return bnet_GameAccountExternalLinkResolveOperation_ctor(obj, &copy, &gameSession, &accountCopy, ownerBase, list, callback);
}
