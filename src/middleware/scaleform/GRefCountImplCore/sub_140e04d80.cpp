#include "types/GFxGradientData.h"
#include "types/GFxResourceKey.h"
// name: GFxGradientData::CreateGradientKey  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909, 1 matched callees agree; declared GFxResourceKey GFxGradientData::CreateGradientKey(void))
// sub_140e04d80: forwards (a1, a2) into sub_140d06930 against the DAT_1420ce058 object and returns a2.
extern "C" GFxResourceKey* GFxResourceKey_ctor_06930(unsigned long long* out, long long* obj, unsigned long long v);  // 140d06930
extern "C" char DAT_1420ce058[];

extern "C" long long sub_140e04d80(GFxGradientData* gradientData /* src: GUESS (medium) */, long long keyOut /* src: GUESS (medium) */) {
    GFxResourceKey_ctor_06930((unsigned long long*)keyOut, (long long*)DAT_1420ce058, (unsigned long long)gradientData);
    return keyOut;
}
