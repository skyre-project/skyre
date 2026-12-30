// name: ShadowSceneNode::UpdateOcclusionPlaneVisibility  // src: FO4_PDB (order: between 141510940 and 141511980; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 296, here 289)
// Walks the portal-graph list at self+0x228, updates per-entry flag at +0x40 from two predicates against subject.
#include "types/BSOcclusionPlane.h"
#include "types/BSSimpleDListNode.h"
#include "types/BSPortalGraph.h"
#include "types/NiCamera.h"
#include "types/ShadowSceneNode.h"
#include "skd_ints.h"

namespace {
// Struct_141510b60_subjectAddr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141510b60_subjectAddr {
    unsigned char _pad_0[0xA0];
    unsigned char position[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141510b60_subjectAddr) == 0xA8, "Struct_141510b60_subjectAddr layout");
}
struct Pt;
extern "C" void NiCullingProcess_dtor_04720(void** a);  // 140f04720
extern "C" long long* NiCullingProcess_ctor_04740(long long* s, long long owner);  // 140f04740
extern "C" void NiCullingProcess_SetFrustum(char* self, void* src);  // 140f04850
extern "C" void NiPlane_ctor_f7430(void* p);  // 140ef7430
extern "C" unsigned char BSOcclusionPlane_WithinAdjustedFrustum(char* self, const Pt& p);  // 140fe8fe0
extern "C" unsigned char BSOcclusionPlane_ViewerOnCorrectSide(char* self, float* p);  // 140fe99a0
extern "C" void NiCullingProcess_dtor_04720(void** a);  // 140f04720

extern "C" void** sub_141510b60(ShadowSceneNode* self /* src: GUESS (high) */, NiCamera* subject /* src: GUESS (low) */) {
    void** result = (void**)&self;
    if (self->portalGraph) {
        // ONE 0x130 object at retail rsp0-0x138 (to the frame top): ctor sub_140f04740 writes to +0x122,
        // sub_140f04850 reads +0x18 = subjectAddr (retail [rsp+0xb8])
        struct {
            long long h[3];
            long long subjectAddr;
            char rest[0x110];
        } obj;
        static_assert(sizeof(obj) == 0x130, "retail size");
        long long(&handleRef)[3] = obj.h;  // src: GUESS (low)
        unsigned char scratch[0x60];  // src: GUESS (low)
        int mask0, mask1;  // src: GUESS (low)
        NiCullingProcess_ctor_04740((long long*)&obj, 0);
        long long& subjectAddr = obj.subjectAddr;  // src: GUESS (medium)
        subjectAddr = (long long)subject;
        NiCullingProcess_SetFrustum((char*)&obj, &subject->viewFrustum);
        BSSimpleDListNode* listNode = (BSSimpleDListNode*)self->portalGraph->occlusionShapes.head;  // src: GUESS (medium)
        char* bufCursor = (char*)scratch;  // src: GUESS (medium)
        s64 remaining = 6;  // src: GUESS (medium)
        do {
            NiPlane_ctor_f7430(bufCursor);
            bufCursor += 0x10;
            --remaining;
        } while (remaining);
        mask0 = 0x3F;
        mask1 = 0x3F;
        while (listNode) {
            long long** entry = (long long**)&listNode->item;  // src: GUESS (medium)
            listNode = listNode->next;
            BSOcclusionPlane* target = (BSOcclusionPlane*)*entry;  // src: GUESS (medium)
            if (target) {
                if (target->IsOcclusionPlane()) {
                    unsigned char predA = BSOcclusionPlane_WithinAdjustedFrustum((char*)target, *(const Pt*)((Struct_141510b60_subjectAddr*)subjectAddr)->position);  // src: GUESS (low)
                    *(int*)&target->cullResult = ((predA & BSOcclusionPlane_ViewerOnCorrectSide((char*)target, (float*)&subject->world.translate) ^ 1) + 1);
                }
            }
        }
        NiCullingProcess_dtor_04720((void**)&obj);
        return result;
    }
    return result;
}
