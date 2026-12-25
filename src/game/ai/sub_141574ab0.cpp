// name: ComputeBinomialProbability  // src: GUESS (confidence: medium) (Computes Cn,k·p^k·1-p^n-k from a factorial table with pow guards; free function in ai folder)
// sub_141574ab0: binomial-style weight: (T[n]/(T[n-k]*T[k])) * a4^k * (1-a4)^(n-k) with pow guards
#include "global_names.h"  // global names
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" float DAT_1420d91e0[];

extern "C" float sub_141574ab0(long long ctx /* src: GUESS (low) */, unsigned int n /* src: GUESS (medium) */, int k /* src: GUESS (medium) */, float p /* src: GUESS (medium) */) {
    float tailWeight = 1.0f;  // src: GUESS (medium)
    long long k64 = (unsigned int)k;  // src: GUESS (medium)
    unsigned long long n64 = n;  // src: GUESS (medium)
    float kf = (float)k64;  // src: GUESS (medium)
    float powK;  // src: GUESS (medium)
    (void)ctx;  // unused in this path
    if (p == 0.0f && kf == 0.0f)
        powK = 1.0f;
    else
        powK = crt_powf(p, kf);
    // skip the (1-p)^(n-k) term when it is exactly 1
    if ((unsigned int)n64 != (unsigned int)k64 || p != 1.0f)
        tailWeight = crt_powf(1.0f - p, (float)(long long)(unsigned int)(n - k));
    // DAT_1420d91e0 holds factorials indexed by n, n-k and k
    return (float)((float)(g_MovementAgentPathFollowerFlight_EvaluateBezierPoint_data[n64] / (float)(g_MovementAgentPathFollowerFlight_EvaluateBezierPoint_data[(unsigned int)(n - k)] * g_MovementAgentPathFollowerFlight_EvaluateBezierPoint_data[k64])) * powK) * tailWeight;
}
