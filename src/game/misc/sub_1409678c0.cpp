// name: RaceSexCamera::Update  // src: COMMONLIB (vtable slot 0x2: void Update() override)
// sub_1409678c0: one-shot init (guarded by DAT_1420bb8d4), then forwards to sub_140ee0930 via self->+0x20.
#include "types/RaceSexCamera.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;

extern "C" char DAT_1420bb8d4;
extern "C" char DAT_1420bb890[];
extern "C" long long CameraTransitionState_Interpolate(void* a, void* b);  // 1409737c0
extern "C" void NiQuaternion_ToRotation(void* param_1, void* param_2);  // 1402fbdf0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930

namespace {
struct Local {
    long long head;  // src: GUESS (low) first 8 bytes, zeroed before the init call
    int flags;  // src: GUESS (low) next 4 bytes, zeroed before the init call
    char buffer[28];  // src: GUESS (low) tail buffer, used as a float pair source
};
}

extern "C" void sub_1409678c0(RaceSexCamera* obj /* src: GUESS (medium) */) {
    RaceSexCamera* self = obj;  // src: GUESS (medium) same object as the parameter
    if (!g_RaceSexMenu_flag) {
        Local local;  // src: GUESS (low)
        local.head = 0;
        local.flags = 0;
        CameraTransitionState_Interpolate(g_RaceSexMenu_data, &local.head);  // src: GUESS (low)
        // Copy the first three floats of the local into the object at self+0x20.
        NiNode* camera = self->cameraRoot;  // src: GUESS (low) forwarded target object
        float* offset = (float*)&local;  // src: GUESS (medium) float view of local
        camera->local.translate.x = offset[0];
        camera->local.translate.y = offset[1];
        camera->local.translate.z = offset[2];
        NiQuaternion_ToRotation(local.buffer, &camera->local);  // src: GUESS (low)
    }
    NiNode* target = self->cameraRoot;  // src: GUESS (medium) same object as the forward call
    obj = 0;
    NiAVObject_Update(target, (NiUpdateData*)&obj);
}
