// name: IsMoving_Condition  // src: EXE (script command table entry 14207f260 "IsMoving": its condition function)
// Angle-sector classifier: reads a float triple via vtable, wraps angle, writes double class code to *out.
#include "types/ActorState.h"
#include "types/Actor.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140338e30_unusedA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338e30_unusedA;

// Opaque_140338e30_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338e30_unusedB;
extern "C" float crt_fmodf(float a, float b);  // 1415a988e
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" char sub_140338e30(Actor* self /* src: GUESS (medium) */, Opaque_140338e30_unusedA* unusedA /* src: GUESS (low) */, Opaque_140338e30_unusedB* unusedB /* src: GUESS (low) */, double* outClass /* src: GUESS (medium) */) {
    Actor* target = 0;  // src: GUESS (medium)
    *((long long*)outClass) = 0;
    if (!self) return 1;
    if (self->formType == 0x3e) target = self;
    if (!target) return 1;
    float magnitude = (&static_cast<ActorState&>(*self))->DoGetMovementSpeed();  // src: GUESS (low)
    if (magnitude <= 5.0f) return 1;
    float angles[3];  // src: GUESS (medium)
    angles[0] = NiPoint3_ZERO;
    angles[1] = g_HighProcessData_ctor_float;
    angles[2] = g_HighProcessData_ctor_float_2;
    static_cast<ActorState&>(*self).DoGetMovementRotation((clib::NiPoint3*)angles);
    float angle = angles[2];  // src: GUESS (medium)
    if (angle <= 3.1415927f) {
        if (angle < -3.1415927f)
            angle = crt_fmodf(angle - -3.1415927f, 6.2831855f) + 3.1415927f;
    } else {
        angle = crt_fmodf(angle - -3.1415927f, 6.2831855f) - 3.1415927f;
    }
    float absAngle = angle < 0.0f ? -angle : angle;  // src: GUESS (medium)
    if (absAngle < 0.78539819f) {
        *((long long*)outClass) = 0x3FF0000000000000LL;
        return 1;
    }
    if (angle <= 0.0f) {
        s64 classCode = 0x4008000000000000LL;  // src: GUESS (low)
        if (angle <= -2.3561945f) classCode = 0x4000000000000000LL;
        *((long long*)outClass) = classCode;
        return 1;
    }
    if (angle >= 2.3561945f) {
        *((long long*)outClass) = 0x4000000000000000LL;
        return 1;
    }
    *((long long*)outClass) = 0x4010000000000000LL;
    return 1;
}
