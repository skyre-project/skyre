// Template for the "global registrar" static-initializer thunks.
//
//   TagScope guard (TLS slot +0x768: 0x66 for the duration of the call)
//   mgr = sub_1401499e0();  mgr->vtbl[1](mgr, &<global>);
//   atexit(<global's dtor thunk>)
//
// Retail's TLS access is a __declspec(thread) variable (SECREL offset in a reg,
// `mov esi, SECREL; [rdi+rsi]`), so the guard saves/restores that variable.
// Compile with -EHs (dtor-bearing guard => the -2 EH-state frame).
#pragma once
#include <stdlib.h>

extern "C" void* GameSettingCollection_GetSingleton();  // 1401499e0

// Thread-local allocation-tag slot (retail TLS block offset +0x768).
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope {
    unsigned old;
    TagScope() { old = tls_memContext; tls_memContext = 0x66; }
    ~TagScope() { tls_memContext = old; }
};

typedef void (*RegFn)(void*, void*);

#define REGISTER_SETTING(THUNK, GLOBAL, DTOR)                           \
    extern "C" char GLOBAL[];                                         \
    extern "C" void DTOR();                                           \
    extern "C" void THUNK() {                                         \
        {                                                             \
            TagScope g;                                               \
            void* mgr = GameSettingCollection_GetSingleton();                              \
            (*(RegFn*)(*(long long*)mgr + 8))(mgr, GLOBAL);           \
        }                                                             \
        atexit(DTOR);                                                 \
    }
