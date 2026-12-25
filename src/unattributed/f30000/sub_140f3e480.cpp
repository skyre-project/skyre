// name: SetSavedVector3  // src: GUESS (confidence: low) (no caller or RTTI in the packet; stores a float and a 3-float vector into a global block and returns the address of its 8-byte slot)
// sub_140f3e480: stores a float (passed in xmm0) and the three floats at the given pointer into global storage, then returns the address of the global qword at 0x14331DD40.
#include "global_names.h"  // global names

extern "C" float DAT_14331dd54;  // src: GUESS (confidence: low) (float stored from xmm0, after the 3 vector floats in the block)
extern "C" float DAT_14331dd48;  // src: GUESS (confidence: low) (x component of the stored vector)
extern "C" float DAT_14331dd4c;  // src: GUESS (confidence: low) (y component of the stored vector)
extern "C" float DAT_14331dd50;  // src: GUESS (confidence: low) (z component of the stored vector)
extern "C" long long DAT_14331dd40;  // src: GUESS (confidence: low) (qword whose address is returned)

extern "C" long long* sub_140f3e480(float value /* src: GUESS (high) */, const float* vec /* src: GUESS (high) */) {
    g_SetSavedVector3_data_4 = value;
    g_SetSavedVector3_data = vec[0];
    g_SetSavedVector3_data_2 = vec[1];
    g_SetSavedVector3_data_3 = vec[2];
    return &g_NiSphereBV;
}
