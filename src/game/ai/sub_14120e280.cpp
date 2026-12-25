// name: NormalizeAngleScaled  // src: GUESS (confidence: low) (wraps angle into [-pi,pi] via fmodf-style helper, then divides by a positive divisor, else returns 0)
// Wrapped-angle divide: normalises a1 into [-pi, pi] via fmodf, then divides by a2 (returns 0 if a2 <= 0).
#include "global_names.h"  // global names
extern "C" float crt_fmodf(float, float);  // 1415a988e
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_141b5be64;

extern "C" float sub_14120e280(float afAngleDelta /* name src: FO4_PDB */, float afTimeDelta /* name src: FO4_PDB */) {
    if (afTimeDelta <= 0.0f)
        return 0.0f;
    if (afAngleDelta > kFloat_3p141593) {
        return (crt_fmodf(afAngleDelta - kFloat_Neg3p141593, kFloat_6p283185) - kFloat_3p141593) / afTimeDelta;
    }
    if (afAngleDelta < kFloat_Neg3p141593)
        afAngleDelta = crt_fmodf(afAngleDelta - kFloat_Neg3p141593, kFloat_6p283185) + kFloat_3p141593;
    return afAngleDelta / afTimeDelta;
}
