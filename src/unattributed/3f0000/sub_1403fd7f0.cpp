// name: ResetGlobalState  // src: GUESS (confidence: low) (passes a global dword to a call, then zeroes three global flag bytes and returns the result)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" long long sub_141048b20(unsigned int);
extern "C" unsigned int DAT_14209e2d8;
extern "C" char DAT_1420d1c08[];
extern "C" char DAT_1420d1c20[];
extern "C" char DAT_1420d1c68[];

// Calls sub_141048b20 with a global dword, clears three global flag bytes, returns the call result.
extern "C" long long sub_1403fd7f0() {
    s64 result = sub_141048b20(iSimType_HAVOK);
    bFootIK_RagdollAnim[0] = 0;
    bGrabIK_RagdollAnim[0] = 0;
    bPoseMatching_RagdollAnim[0] = 0;
    return result;
}
