// name: GFxMeshCacheManager::EndDisplay  // src: SCALEFORM_SDK (identical code 1.000, 3 matched callees agree; declared void GFxMeshCacheManager::EndDisplay(void))
// Called after each frame that was drawn.
#include "types/GFxMeshCacheManager.h"
#include "gfx_mesh_cache.h"

extern "C" void sub_140df1d00(GFxMeshCacheManager* self) { gfx::EndMeshFrame(self->pMeshCache, self->pRenderGen); }
