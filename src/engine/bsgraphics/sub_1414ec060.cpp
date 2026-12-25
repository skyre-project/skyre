// name: BSGeometry::UpdateShaderState  // src: GUESS (confidence: low) (reads shaderProperty from geometry, tests flag bit 62, then dispatches self to a global handler)
// sub_1414ec060 -- when the object at +0x128 has bit 62 of its +0x38 flags, sub_14150e780(DAT_1420d68b0, self, 0).
// retail runs it before the main menu. From the bytes.
#include "types/ShadowSceneNode.h"
#include "types/NiAVObject.h"
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "global_names.h"  // global names
struct ShadowSceneNode;
extern "C" ShadowSceneNode* DAT_1420d68b0;

extern "C" void sub_1414ec060(BSGeometry* self) {
    BSShaderProperty* shaderProp = self->shaderProperty;  // src: GUESS (high) (name of the field it is read from)
    if (!shaderProp) return;
    if (!(shaderProp->flags & 0x4000000000000000ull)) return;  // bit 62 of the shader property flags
    g_pMainShadowSceneNode->UpdateObjectLighting(self, 0);
}
