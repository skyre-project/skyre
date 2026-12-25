// ShadowSceneNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ShadowSceneNode.h
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSSimpleDListNode.h"
#include "types/BSPortalGraph.h"
#include "types/BSMultiBoundAABB.h"
#include "types/ShadowSceneNode.h"
#include "types/BSCullingProcess.h"
#include "global_names.h"  // global names
#include "types/Struct_140fe5010.h"
struct BSMultiBoundShape;
struct BSOcclusionShape;

// Opaque_141510c90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141510c90_ctx;
extern "C" unsigned DAT_1433363f4;
extern "C" bool BSMultiBoundShape_VisibleAgainstActiveOccluders(BSMultiBoundShape*, void*, void*, BSOcclusionShape*);  // 140fe5010

// sub_141510c90  name: ShadowSceneNode::UpdateMultiboundVisibility  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ShadowSceneNode::UpdateMultiboundVisibility: tests the bounds of a multi-bound node, stores inside, outside or partly and goes through the portal graph; called for water and rooms)
// sub_141510c90 -- evaluate the visibility state of the state-machine node reachable from
// a->+0x128->+0x18: forced to 1 for game modes 1/3/4 (mode-1 masked by ~2) or when already set;
// otherwise ask the node (vslot 0x29 with c+0x3c) and, if positive, check every pending entry of
// self->+0x228 (type 1) with sub_140fe5010; state becomes 0/1/2 accordingly. c+0x9c is restored
// and a->+0x134 is stamped with DAT_1433363f4.
void ShadowSceneNode::UpdateMultiboundVisibility(BSMultiBoundNode* owner /* src: GUESS (low) */, Opaque_141510c90_ctx* ctx /* src: GUESS (low) */, BSCullingProcess* cull /* src: GUESS (medium) */) {
    SKD_FN(141510c90);
    // owner+0x128 holds a sub-object whose +0x18 is the state-machine node
    BSMultiBoundAABB* stateNode = (BSMultiBoundAABB*)(*(char**)&owner->multiBound->data);  // src: GUESS (medium)
    unsigned state = stateNode->cullResult;  // src: GUESS (medium)
    if ((((*(unsigned*)&cull->cullMode) - 1) & 0xfffffffd) == 0) {
        // forced-visible game modes
        state = 1;
    } else if (state == 0) {
        int savedPlanes = cull->planes.activePlanes;  // src: GUESS (low)
        char visible = stateNode->WithinFrustum(&cull->planes);  // src: GUESS (medium)
        stateNode->cullResult = visible ? 1 : 2;
        state = 0;
        if (visible && this->portalGraph) {
            BSSimpleDListNode* node = (BSSimpleDListNode*)this->portalGraph->occlusionShapes.head;  // src: GUESS (low)
            state = 1;
            while (node) {
                unsigned long long* entry = (unsigned long long*)&node->item;  // src: GUESS (low)
                node = node->next;
                if (*entry != 0 && ((Struct_140fe5010*)(*entry))->cullResult == 1 && !BSMultiBoundShape_VisibleAgainstActiveOccluders(stateNode, ctx, cull, (BSOcclusionShape*)*entry)) {
                    state = 2;
                    break;
                }
            }
        }
        cull->planes.activePlanes = savedPlanes;
        stateNode->cullResult = state;
        *(unsigned int*)&owner->lastAccumTime = g_BSGraphics_Renderer_End_count;
        return;
    }
    stateNode->cullResult = state;
    *(unsigned int*)&owner->lastAccumTime = g_BSGraphics_Renderer_End_count;
}
