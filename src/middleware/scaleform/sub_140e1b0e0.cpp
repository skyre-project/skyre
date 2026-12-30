// name: GFxFontDataCompactedSwf::GetKerningAdjustment  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.923, 1 matched callees agree; declared float GFxFontDataCompactedSwf::GetKerningAdjustment(unsigned int,unsigned int)const)
#include "types/GFxFontDataCompactedSwf.h"
#include "global_names.h"  // global names

extern "C" float GFxCompactedFont_GetKerningAdjustment(char* self, unsigned leftCode, unsigned rightCode);  // 140e1adc0
extern "C" float DAT_1417f4240;

extern "C" float sub_140e1b0e0(GFxFontDataCompactedSwf* self, unsigned leftCode /* src: GUESS (medium) */, unsigned rightCode /* src: GUESS (medium) */) {
    float r = GFxCompactedFont_GetKerningAdjustment((char*)&self->CompactedFont, leftCode, rightCode) * kFloat_1024;
    unsigned n = self->unitsPerEm;
    return r / (float)(long long)n;
}
