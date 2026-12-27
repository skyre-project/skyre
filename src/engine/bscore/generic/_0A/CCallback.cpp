// CCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CCallback.h
#include "types/CCallbackImpl.h"
#include "types/CCallback.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(void*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b517d8[];
extern "C" char DAT_141b51800[];

// sub_14159eb50  name: CCallbackImpl<1>::~CCallbackImpl  // src: GUESS (confidence: medium) (resets vptr, calls SteamAPI_UnregisterCallback, optionally frees 0x28-byte object deleting dtor)
void* CCallback::Destruct_14159eb50(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14159eb50);
    CCallback* obj = this;  // src: GUESS (medium)
    bool owned = ((char)obj->callbackFlags & 1) != 0;  // src: GUESS (medium)  // byte +8 low bit: callback is registered
    *(void**)obj = CCallbackImpl_1_vftable;
    if (owned)
        SteamAPI_UnregisterCallback(obj);
    if ((flags & 1) != 0)
        operator_delete_sized(obj, 0x28);  // deleting dtor: free 0x28-byte object
    return obj;  // src: GUESS (low)
}

// sub_14159eba0  name: CCallbackImpl::~CCallbackImpl  // src: GUESS (confidence: high) (resets vtable, unregisters Steam callback if flagged, sized delete when flags&1)
// CCallbackImpl<1> scalar deleting destructor: reset vtable, unregister Steam callback if registered, sized-free if a2&1.
// body: MUDCRAB (unmapped/support/Obj159eba0.cpp)
void* CCallback::Destruct_14159eba0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14159eba0);
    CCallback* self /* src: GUESS (high) */ = this;
    // bit 0 of the byte at +8 is set while the callback is registered with Steam; it is read before the vtable store
    bool registered = (self->callbackFlags & 1) != 0;
    *(void**)self = CCallbackImpl_1_vftable;
    if (registered)
        SteamAPI_UnregisterCallback(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x28);
    return self;  // src: GUESS (low)
}

// sub_14159ebf0  name: CCallbackImpl<8>::~CCallbackImpl  // src: GUESS (confidence: medium) (scalar deleting dtor; resets vtable, calls SteamAPI_UnregisterCallback, frees 0x28 bytes if flag bit)
// CCallbackImpl<8> scalar deleting destructor: unregister callback, optional sized delete (0x28).
// body: MUDCRAB (unmapped/support/Obj159ebf0.cpp)
void* CCallback::Destruct_14159ebf0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14159ebf0);
    CCallback* self /* src: GUESS (high) */ = this;
    // bit 0 of the byte at +8 is set while the callback is registered; read it before the vtable store
    bool registered = (self->callbackFlags & 1) != 0;  // src: GUESS (medium)
    *(void**)self = CCallbackImpl_8_vftable;
    if (registered)
        SteamAPI_UnregisterCallback(self);
    // Bit 0 requests freeing the 0x28-byte object.
    if (deleteFlags & 1)
        operator_delete_sized(self, 0x28);
    return self;  // src: GUESS (low)
}
