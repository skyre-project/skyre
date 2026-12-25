// name: Papyrus_ObjectReference_GetHeadingAngle  // src: EXE (Papyrus native registration "ObjectReference"."GetHeadingAngle")
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names
extern "C" float NiPoint3_GetZAngleFromVector(void* v);  // 140edbdc0
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" char DAT_1419ab380[];

// Heading angle from a3 to a4 (degrees, wrapped to [-180,180]); error log + 0.0f if a4 is null.
extern "C" float sub_140a45bc0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int logArg /* src: GUESS (low) */, TESObjectREFR* from /* src: GUESS (medium) */, TESObjectREFR* to /* src: GUESS (medium) */) {
    if (to) {
        float delta[3];  // src: GUESS (medium) xyz offset from->to
        delta[0] = to->data.location.x - from->data.location.x;
        float dy = to->data.location.y - from->data.location.y;  // src: GUESS (medium)
        float dz = to->data.location.z - from->data.location.z;  // src: GUESS (medium)
        delta[1] = dy;
        delta[2] = dz;
        float heading = NiPoint3_GetZAngleFromVector(delta);  // src: GUESS (medium)
        heading = (heading - from->data.angle.z) * 57.295776f;  // radians to degrees
        // Fold the angle back into [-180,180] by one 360-degree wrap.
        if (heading > 180.0f) {
            heading = crt_fmodf(heading - -180.0f, 360.0f) - 180.0f;  // src: GUESS (low)
        } else if (heading < -180.0f) {
            heading = crt_fmodf(heading - -180.0f, 360.0f) + 180.0f;  // src: GUESS (low)
        }
        return heading;  // src: GUESS (low)
    } else {
        // Null target: report through the log object's vtable slot 0x10.
        self->PostErrorToLogger_2(str_CannotGetTheHeadingAngleToANoneObject, logArg, 2);
        return 0.0f;
    }
}
