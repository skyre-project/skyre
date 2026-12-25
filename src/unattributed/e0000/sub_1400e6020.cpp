// name: InitReciprocalIntSetting  // src: GUESS (confidence: low) (static init stores 1.0f divided by an int global into a float global; no owning class visible)
// sub_1400e6020: static init -- reciprocal of an int setting: *(float*)0x14331ed20 = 1.0f / (float)*(int*)0x1420cf304.
#include "global_names.h"  // global names
extern "C" char DAT_1420cf304[];
extern "C" char DAT_14331ed20[];

extern "C" void sub_1400e6020() {
    *(float*)g_CalculateMaxCurvature_float = 1.0f / (float)*(int*)g_CalculateMaxCurvature_int;
}
