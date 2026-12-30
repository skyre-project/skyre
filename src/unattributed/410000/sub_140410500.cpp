// name: `anonymous namespace'::UpdateParticles  // src: LE_MAP (?UpdateParticles@?A0x8e069e2a@@YAXPAVNiGeometry@@MMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140410500: flag-bit update at +0xF4 and conditional float-scaled dispatch to sub_1402a0440.
#include "types/Sky.h"
#include "types/NiCamera.h"
#include "types/NiAVObject.h"
#include "types/BSSceneGraph.h"
#include <windows.h>
#include "types/SceneGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_140410500_ret: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140410500_ret {
    unsigned char _pad_0[0x18C];
    float windInfluence;                       // 18C  src: GUESS (low)
    float unk190;                       // 190
    unsigned char _pad_194[0x48];
    unsigned int flags;  // 1DC  src: GUESS (medium)
};
}
struct BSGeometry;

extern "C" void BGSShaderParticleGeometryData_UpdateShaderGeometry(BSGeometry* a1, void* a2, float a3, float a4, float a5, float a6, float a7);  // 1402a0440
extern "C" SceneGraph* DAT_143230740;
extern "C" float DAT_14209e560;

namespace {
__forceinline char* getp() { return (char*)Sky::GetInstance(); }
}

extern "C" void sub_140410500(NiAVObject* self, float elapsed /* src: GUESS (low) */, float particleStepA /* src: GUESS (low) */, float particleStepB /* src: GUESS (low) */) {
    if (self) {
        unsigned oldFlags = self->flags;  // src: GUESS (medium)
        if (elapsed > 0.0f) {
            float thresholdA = -1.0f;  // src: GUESS (low)
            float thresholdB = -1.0f;  // src: GUESS (low)
            // clear bit 0 while the object is being driven by the update
            self->flags = oldFlags & 0xFFFFFFFEu;
            if ((((Struct_140410500_ret*)(getp()))->flags & 0x100000) != 0) {
                thresholdA = fPrecipWindMult * ((Struct_140410500_ret*)(getp()))->windInfluence;
                thresholdB = ((Struct_140410500_ret*)(getp()))->unk190;
            }
            BGSShaderParticleGeometryData_UpdateShaderGeometry((BSGeometry*)self, Main_spWorldRoot->camera, particleStepA, particleStepB, elapsed, thresholdA, thresholdB);
        } else {
            // non-positive step: set bit 0
            self->flags = oldFlags | 1u;
        }
    }
}
