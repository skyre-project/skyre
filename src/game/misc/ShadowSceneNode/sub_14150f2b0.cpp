// name: BSTriShape::AttachToLights  // src: COMMUNITY (CrashLogger; the code agrees: adds the geometry to every light in the list)
// sub_14150f2b0: if this->+0x128 has a non-null +0x70, run the notify/apply sequence over a3[] and set flag 0x400000 at +0xF4; returns 1.
#include "types/BSShaderProperty.h"
#include "types/BSGeometry.h"
#include "skd_ints.h"
struct BSGeometry;
struct BSLight;

// Opaque_14150f2b0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14150f2b0_unusedArg;
struct Owner;
extern "C" void sub_141569460(void* a);
extern "C" void BSShaderPropertyLightData_PopLightListFence(void* a, void* b);  // 141569470
extern "C" void BSLight_AddGeometry(BSLight* self, BSGeometry* geom);  // 1415765d0

extern "C" char sub_14150f2b0(BSGeometry* self /* src: GUESS (high) */, Opaque_14150f2b0_unusedArg* unusedArg /* src: GUESS (low) */, long long* ownerList /* src: GUESS (medium) */) {
    BSShaderProperty* shaderProperty = self->shaderProperty;
    if (shaderProperty && shaderProperty->lightData) {
        sub_141569460(shaderProperty->lightData);
        Owner* owner = (Owner*)ownerList[0];  // src: GUESS (medium) first entry of ownerList
        if (owner) {
            u64 index = 0;  // src: GUESS (high) loop counter
            do {
                BSLight_AddGeometry((BSLight*)owner, self);
                owner = (Owner*)ownerList[++index];
            } while (owner);
        }
        BSShaderPropertyLightData_PopLightListFence(shaderProperty->lightData, self);
        // mark the geometry as having its light owners updated
        self->flags |= 0x400000u;
    }
    return 1;
}
