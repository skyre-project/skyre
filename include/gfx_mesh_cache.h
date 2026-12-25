// gfx_mesh_cache.h -- the cache of tessellated shapes of Scaleform GFx and the generator that fills it, as far as the functions that end a
// frame need them. Class and method names: src: SCALEFORM_SDK
#pragma once
#include <stddef.h>

struct GFxMeshCache;
struct GFxRenderGen;

extern "C" void GFxMeshCache_ClearKillList(GFxMeshCache* cache);  // 140df1c30: GFxMeshCache::ClearKillList
extern "C" void GFxMeshCache_AcquireFrameQueue(GFxMeshCache* cache);  // 140df1820: GFxMeshCache::AcquireFrameQueue
extern "C" size_t GFxRenderGen_GetNumBytes(GFxRenderGen* generator);  // 140e695f0: the bytes its buffers take
extern "C" void GFxRenderGen_ClearAndRelease(GFxRenderGen* generator);  // 140e69540: GFxRenderGen::ClearAndRelease

namespace gfx {

__forceinline size_t MemoryLimit(GFxRenderGen* generator) { return *(size_t*)((char*)generator + 0x678); }

// A frame is over: throw away what is not needed any more, and the generator's buffers when they have grown over the limit.
__forceinline void EndMeshFrame(GFxMeshCache* const& cache, GFxRenderGen* const& generatorMember) {
    GFxMeshCache_ClearKillList(cache);
    GFxMeshCache_AcquireFrameQueue(cache);
    GFxRenderGen* generator = generatorMember;
    if (!generator)
        return;
    const size_t limit = MemoryLimit(generator);
    if (limit != 0 && GFxRenderGen_GetNumBytes(generator) > limit)
        GFxRenderGen_ClearAndRelease(generator);
}

}  // namespace gfx
