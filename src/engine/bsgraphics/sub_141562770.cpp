// name: DrawBatchWithPasses  // src: GUESS (confidence: low) (two counted loops issuing sub_141562d10 then sub_141562db0 with obj+8; looks like batched draw/state)
// sub_141562770: run sub_141562d10 a5 times, then sub_141562db0 a6 times (a1+8 passed), return last result or a6.
#include "types/BSShaderPackageManager.h"
#include "types/BSIStream.h"
extern "C" void sub_141562d10(long long, BSIStream*, long long);
extern "C" long long BSShaderPackageManager_LoadPixelShader(long long, long long, long long, long long);  // 141562db0

extern "C" long long sub_141562770(BSShaderPackageManager* obj /* src: GUESS (low) */, BSIStream* stream /* src: GUESS (low) */, long long context /* src: GUESS (low) */, long long a4 /* src: GUESS (low) */, unsigned int firstCount /* src: GUESS (medium) */, unsigned int secondCount /* src: GUESS (medium) */) {
    long long result;  // src: GUESS (high)
    if (firstCount) {
        unsigned long long n = firstCount;  // src: GUESS (high)
        do {
            sub_141562d10((long long)obj, stream, context);
            --n;
        } while (n);
    }
    result = secondCount;
    if (secondCount) {
        unsigned long long n = secondCount;  // src: GUESS (high)
        do {
            // second call takes obj+8 as its object pointer
            result = BSShaderPackageManager_LoadPixelShader((long long)obj, (long long)stream, (long long)&obj->loadedShaderTail, a4);
            --n;
        } while (n);
    }
    return result;
}
