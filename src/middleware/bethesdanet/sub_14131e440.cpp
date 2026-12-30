// name: bnet::Account::NewSessionTask_14131e440  // src: GUESS (confidence: medium) (Allocates 0x1b8-byte object, copies three refcounted pairs (incrementing refcounts), calls sub_1413c6ca0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates 0x1b8-byte object, copies three refcounted pairs (incrementing refcounts), calls sub_1413c6ca0.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* bnet_GameAccountLinkResolveOperation_ctor(void*, void*, void*, void*, void*, void*, void*);  // 1413c6ca0

namespace {
struct SP {
    void* p;
    void* c;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14131e440(void** source /* src: GUESS (medium) */, void** gameSessionRef /* src: GUESS (medium) */, void** accountRef /* src: GUESS (medium) */, void** parentRef /* src: GUESS (medium) */, void* list /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x1b8);
    void* service = *parentRef ? (char*)*parentRef + 8 : 0;
    SP accountCopy;
    accountCopy.p = 0;
    accountCopy.c = 0;
    if (accountRef[1]) { _InterlockedIncrement((volatile long*)((char*)accountRef[1] + 8)); }
    accountCopy.c = accountRef[1];
    accountCopy.p = accountRef[0];
    SP gameSession;
    gameSession.p = 0;
    gameSession.c = 0;
    if (gameSessionRef[1]) { _InterlockedIncrement((volatile long*)((char*)gameSessionRef[1] + 8)); }
    gameSession.c = gameSessionRef[1];
    gameSession.p = gameSessionRef[0];
    SP copy;
    copy.p = 0;
    copy.c = 0;
    if (source[1]) { _InterlockedIncrement((volatile long*)((char*)source[1] + 8)); }
    copy.c = source[1];
    copy.p = source[0];
    return bnet_GameAccountLinkResolveOperation_ctor(obj, &copy, &gameSession, &accountCopy, service, list, callback);
}
