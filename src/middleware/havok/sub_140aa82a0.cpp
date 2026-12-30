// name: hkQsTransform::setFromTransform  // src: GUESS (confidence: medium) (sub_140aa83c0 without the skew result)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa82a0: forwards (a1, &local, a2) to sub_140aa83c0 and returns its result.
#include <windows.h>

extern "C" long long hkQsTransform_setFromTransform_ReportSkew(long long decomposed, void* out, long long matrix);  // 140aa83c0

extern "C" long long sub_140aa82a0(long long decomposed /* src: GUESS (medium) */, long long matrix /* src: GUESS (medium) */) {
    char hadSkew;
    return hkQsTransform_setFromTransform_ReportSkew(decomposed, &hadSkew, matrix);
}
