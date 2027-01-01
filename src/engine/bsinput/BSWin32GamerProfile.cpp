// BSWin32GamerProfile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSWin32GamerProfile.h
#include "types/BSWin32GamerProfile.h"
#include "types/BSGamerProfile.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a23ca8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSGamerProfile_ctor(void* self) throw(...);  // 140d02dc0
extern "C" void BSGamerProfile_dtor(void* self);  // 140d028f0: BSGamerProfile::~BSGamerProfile

namespace {
struct StaticProfile {  // the profile as a static object
    alignas(8) unsigned char bytes[0xC8];
    __forceinline StaticProfile() {
        BSGamerProfile_ctor(this);
        *(void**)bytes = BSWin32GamerProfile_vftable;
    }
    __forceinline ~StaticProfile() {
        *(void**)bytes = BSWin32GamerProfile_vftable;
        BSGamerProfile_dtor(this);
    }
};
}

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
    static StaticProfile profile;
    return (long long*)profile.bytes;
}
