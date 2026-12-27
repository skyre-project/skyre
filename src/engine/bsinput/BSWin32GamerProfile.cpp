// BSWin32GamerProfile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32GamerProfile.h
#include "types/BSWin32GamerProfile.h"
#include "types/BSGamerProfile.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a23ca8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int DAT_14369a278;
extern "C" int DAT_1432765b8;
extern "C" char DAT_1432764f0[];
extern "C" void BSWin32GamerProfile_dtor_b1330(void);
extern "C" void BSGamerProfile_ctor(void* self);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_140cfad30  name: BSWin32GamerProfile::~BSWin32GamerProfile  // src: GUESS (confidence: high) (sets vtable, calls base dtor, conditionally frees 0xc8-byte object via flag bit 0)
// BSWin32GamerProfile scalar deleting dtor: set vtable, base dtor, optional sized delete(0xc8).
BSWin32GamerProfile* BSWin32GamerProfile::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140cfad30);
    *(void**)this = BSWin32GamerProfile_vftable;
    this->Destruct();  // src: GUESS (low)
    // bit 0 of flags requests freeing the object with its size (0xc8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xc8);
    return this;  // src: GUESS (low)
}

// sub_140cfac80  name: BSWin32GamerProfile::GetSingleton  // src: GUESS (confidence: medium) (magic-static guard with TLS fast path, atexit-registered destructor, returns the static instance; th)
// Magic-static accessor for BSWin32GamerProfile singleton (TLS-guarded init, atexit dtor).
// static
long long* BSWin32GamerProfile::GetSingleton() {
    SKD_FN(140cfac80);
    // Fast path: the guard is already past init for this thread's TLS slot.
    if (BSWin32GamerProfile_GetSingleton_guard <= *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8) + 0x2a08))
        return (long long*)&g_BSWin32GamerProfile;
    try {
        try {
            crt_Init_thread_header(&BSWin32GamerProfile_GetSingleton_guard);
        } catch (...) { throw; }
        // Another thread finished initialising while we waited on the guard.
        if (BSWin32GamerProfile_GetSingleton_guard != -1)
            return (long long*)&g_BSWin32GamerProfile;
        try {
            BSGamerProfile_ctor(&g_BSWin32GamerProfile);
        } catch (...) { throw; }
        *(void**)&g_BSWin32GamerProfile = BSWin32GamerProfile_vftable;
        // Register the destructor with atexit before releasing the guard.
        try {
            crt_atexit(BSWin32GamerProfile_dtor_b1330);
        } catch (...) { throw; }
        try {
            crt_Init_thread_footer(&BSWin32GamerProfile_GetSingleton_guard);
        } catch (...) { throw; }
    } catch (...) {
        throw;
    }
    return (long long*)&g_BSWin32GamerProfile;
}
