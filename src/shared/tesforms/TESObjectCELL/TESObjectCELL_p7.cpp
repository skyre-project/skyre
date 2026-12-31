// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/Struct_1402bd4b0.h"
#include "types/LOADED_CELL_DATA.h"
#include "types/TESObjectCELL.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "types/ShadowSceneNode.h"
#include "global_names.h"  // global names
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void TESWorldSpace_ClearPortalGraph(void*);  // 14030fa00

// sub_1402cb090  name: TESObjectCELL::ClearPortalGraph  // src: FO4_PDB (order: between 1402c9900 and 1402cc620; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 189, here 198)
// sub_1402cb090 -- under TLS tag 0x1a: release the ref held at (self+0x130)->[0], optionally notifying global DAT_1420d68b0, then free self+0x128 via sub_14030fa00.
void TESObjectCELL::ClearPortalGraph() {
    SKD_FN(1402cb090);
    AutoMemContext g(MC_RENDER_SYSTEM);
    LOADED_CELL_DATA* lightingRef = this->loadedData;  // src: GUESS (medium) pointer slot holding the ref
    if (lightingRef) {
        Struct_1402bd4b0* ref = lightingRef->portalGraph;  // src: GUESS (medium) ref held at slot [0]
        if (ref) {
            // Clear the portal graph reference first if it points at this ref
            if ((*(unsigned char*)&this->cellFlags & 1) && ((void*)g_pMainShadowSceneNode->portalGraph) == ref) {
                g_pMainShadowSceneNode->SetPortalGraph(0);
                lightingRef = this->loadedData;
                ref = lightingRef->portalGraph;
            }
            if (ref) {
                lightingRef->portalGraph = 0;
                Rel8(ref);
            }
            // Free the loaded data only on the non-flagged path
            if (!(*(unsigned char*)&this->cellFlags & 1) && this->worldSpace) TESWorldSpace_ClearPortalGraph(this->worldSpace);
        }
    }
}
