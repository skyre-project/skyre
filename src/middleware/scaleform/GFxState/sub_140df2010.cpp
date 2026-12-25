// name: GFxMeshCacheRenEventHandler::OnEvent  // src: SCALEFORM_SDK (identical code 1.000, 3 matched callees agree; declared void GFxMeshCacheRenEventHandler::OnEvent(GRenderer *,GRendererEventHandler::EventType))
// The renderer reports the end of a frame (event 0); other events do not matter here.
#include "types/GFxMeshCacheManager.h"
#include "types/GFxMeshCacheRenEventHandler.h"
#include "gfx_mesh_cache.h"

struct GRenderer;

namespace {
constexpr int kEventEndFrame = 0;
}

extern "C" void sub_140df2010(GFxMeshCacheRenEventHandler* self, GRenderer*, int event) {
    if (event != kEventEndFrame)
        return;
    auto* manager = (GFxMeshCacheManager*)self->unk20;
    gfx::EndMeshFrame(manager->pMeshCache, manager->pRenderGen);
}
