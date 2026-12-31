// name: BSBatchRenderer::ClearGeometryGroupPasses  // src: COMMUNITY (CrashLogger; the code agrees: clears group pass list and batch renderer cache)
// Reset a 0x26-byte record under TLS alloc tag 0x20: clear links at +8/+0x10, tear down the object at +0 if
// present, clear the flag word at +0x24.
#include "mem_context.h"
#include "types/Struct_14155dec0.h"
#include "types/BSBatchRenderer.h"
extern "C" void BSBatchRenderer_ClearCache(BSBatchRenderer* self, int flag) throw(...);  // 14155ec70

extern "C" void sub_14155dec0(Struct_14155dec0* self /* src: GUESS (high) */) throw(...) {
    AutoMemContext tagScope(MC_RENDER_ACCUMULATOR);  // src: GUESS (medium) restores the TLS alloc tag on exit
    *(void**)&self->firstPass = 0;
    *(void**)&self->lastPass = 0;
    BSBatchRenderer* object = (BSBatchRenderer*)(*(char**)self);  // src: GUESS (medium) object pointer stored at +0
    // sub_14155ec70 is BSBatchRenderer::ClearCache per the known-names list
    if (object)
        BSBatchRenderer_ClearCache(object, 0);
    self->passCount = 0;
}
