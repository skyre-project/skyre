// name: GFxVertexArray::ApplyToRenderer  // src: SCALEFORM_SDK (called from a matched function 0.917; declared void GFxVertexArray::ApplyToRenderer(GRenderer *,GRenderer::CacheProvider *)const)
#include "types/GRenderer__CacheProvider.h"
#include "types/GRenderer.h"
#include "types/GFxVertexArray.h"
#include <windows.h>

extern "C" long long sub_140e86e90(GFxVertexArray* self, GRenderer* prenderer, GRenderer__CacheProvider* pcp) {
    typedef long long (*VFn)(void*, long long, unsigned int, unsigned int, long long);
    return (*(VFn*)(*(char**)prenderer + 0xd8))(prenderer, (long long)self->pData, *(unsigned int*)self,
                                                *(unsigned int*)self->pVertexDesc, (long long)pcp);
}
