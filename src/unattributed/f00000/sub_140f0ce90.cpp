// name: NiMatrix_SelectTransformFunctions  // src: GUESS (confidence: medium) (detects the CPU features once and sets the pointers to the point and vector transform functions; NiMainSDM::Init calls it)
// sub_140f0ce90: lazy one-time init; sets DAT_1420cf158/DAT_1420cf150 and returns sub_140f0d3f0.
#include "global_names.h"  // global names
typedef void (*sub_140f0ce90_fn)();

extern "C" void DetectCPUFeatureLevel();  // 140f0ced0
extern "C" void NiTransform_ApplyForwardPoints();  // 140f0d010
extern "C" void Matrix3x3_TransformVectors();  // 140f0d3f0
extern "C" char DAT_14331da0c[];
extern "C" sub_140f0ce90_fn DAT_1420cf158;
extern "C" sub_140f0ce90_fn DAT_1420cf150;

extern "C" sub_140f0ce90_fn sub_140f0ce90() {
    // First call only: flag byte is clear until CPU feature detection has run (DetectCPUFeatureLevel).
    if (!g_DetectCPUFeatureLevel_flag[0])
        DetectCPUFeatureLevel();
    g_NiMatrix_SelectTransformFunctions_ptr_2 = (sub_140f0ce90_fn)NiTransform_ApplyForwardPoints;
    g_NiMatrix_SelectTransformFunctions_ptr = (sub_140f0ce90_fn)Matrix3x3_TransformVectors;
    return (sub_140f0ce90_fn)Matrix3x3_TransformVectors;
}
