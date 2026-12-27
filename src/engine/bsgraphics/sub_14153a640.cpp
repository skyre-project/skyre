// name: BSGraphics_CallWithAllocTag21  // src: GUESS (confidence: low) (saves and sets TLS alloc tag to 0x21, calls sub_141520a10 on global, restores tag)
// sub_14153a640: sets TLS tag word to 0x21 around sub_141520a10(global, global->+0x128), restores it, returns char.
#include "types/BSShaderAccumulator.h"
#include <windows.h>
#include "types/BSSceneGraph.h"
#include "global_names.h"  // global names
struct BSShaderAccumulator;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

extern "C" BSSceneGraph* DAT_1434362e8;  // class: BSSceneGraph (te: heap scan)
extern "C" BSShaderAccumulator* DAT_143436230;
extern "C" char BSShaderAccumulator_RenderBatches(BSShaderAccumulator* self, NiCamera* camera) throw(...);  // 141520a10

namespace {
// sets the TLS allocation tag for a scope and restores the saved tag on exit
struct TagScope_14153a640 {
    unsigned old;  // src: GUESS (medium) (saved previous TLS tag value)
    TagScope_14153a640() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x21; }
    ~TagScope_14153a640() { core1_tlsAllocTag = old; }
};
}

// body: MUDCRAB (unmapped/support/FreeFunction_153a640.cpp)
extern "C" char sub_14153a640() throw(...) {
    char result;  // src: GUESS (high) (returned value of sub_141520a10)
    {
        TagScope_14153a640 t;  // src: GUESS (medium) (RAII restore of the TLS tag word)
        NiCamera* camera = (NiCamera*)(*(void**)&g_pSceneGraph_2->camera);
        result = BSShaderAccumulator_RenderBatches(g_pBSShaderAccumulator_3, camera);
    }
    return result;
}
