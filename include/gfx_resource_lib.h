// gfx_resource_lib.h -- the library that keeps what Scaleform GFx has loaded, so that a file is read once. Whoever asks for a resource first
// has to make it; others that ask in the meantime wait at its slot. Names: src: SCALEFORM_SDK (GFxResource.h)
#pragma once
#include "gfx_new_movie.h"

namespace gfx {

enum ResolveState : int { kNotBound = 0, kAvailable = 1, kWaiting = 2, kNeedsResolve = 3 };  // GFxResourceLib::ResolveState

struct BindHandle {  // GFxResourceLib::BindHandle
    int state;       // 00  ResolveState
    void* resource;  // 08  the resource if it is available, else the library's slot for it

    __forceinline BindHandle() : state(kNotBound), resource(nullptr) {}
    __forceinline ~BindHandle() {
        if (state == kAvailable)
            GFxResource_Release_07fb0(resource);
        else if (state >= kWaiting)
            RefCountImpl_Release(resource);
    }
};

}  // namespace gfx

extern "C" int GFxResourceWeakLib_BindResourceKey(void* library, gfx::BindHandle* handle, const gfx::ResourceKey* key);  // 140d07810: BindResourceKey
extern "C" void* GFxResourceLib_BindHandle_WaitForResolve(gfx::BindHandle* handle);  // 140d084d0: WaitForResolve
extern "C" void GFxResourceLib_ResourceSlot_CancelResolve(void* slot, const char* error);  // 140d079d0: ResourceSlot::CancelResolve
extern "C" void GFxResourceLib_ResourceSlot_Resolve(void* slot, void* resource);  // 140d08160: ResourceSlot::Resolve
extern "C" const char* GFxResourceLib_ResourceSlot_GetError(void* slot);  // 140d07b80: ResourceSlot::GetError
