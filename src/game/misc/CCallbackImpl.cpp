// CCallbackImpl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CCallbackImpl.h
#include "types/CCallbackImpl.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b517d8[];
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141b51800[];

// sub_141598fc0  name: CCallbackImpl::~CCallbackImpl  // src: GUESS (confidence: medium) (scalar deleting destructor; unregisters from Steam when flag bit 0 set, resets vtable, optionally fr)
// sub_141598fc0: CCallbackImpl<1> deleting destructor (vtable reset, SteamAPI_UnregisterCallback, optional free)
CCallbackImpl* CCallbackImpl::DeletingDtor_141598fc0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141598fc0);
    if (this->callbackFlags & 1)
        SteamAPI_UnregisterCallback(this);
    (*(void**)this) = CCallbackImpl_1_vftable;
    // bit 0 of deleteFlags requests freeing the object (deleting-destructor behaviour)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_141599010  name: CCallbackImpl<8>::~CCallbackImpl  // src: GUESS (confidence: medium) (resets vtable, unregisters Steam callback if flagged, optionally frees 0x10-byte object deleting dto)
CCallbackImpl* CCallbackImpl::DeletingDtor_141599010(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141599010);
    bool registered = (((char*)this)[8] & 1) != 0;  // src: GUESS (high)
    *(void**)this = CCallbackImpl_8_vftable;
    if (registered)
        SteamAPI_UnregisterCallback(this);
    // bit 0 of flags requests the deleting-dtor free of the 0x10-byte object
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x10);
    return this;
}
