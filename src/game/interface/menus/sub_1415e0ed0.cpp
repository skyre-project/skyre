// name: UI_MeasureText  // src: GUESS (confidence: medium) (MeasureTextExtent with the global font renderer; returns the size)
#include <windows.h>
#include "global_names.h"  // global names
struct TC;
extern "C" void* DAT_14369ade0;
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" float* sub_1415e0ed0(float* out /* src: GUESS (medium) */, void* data /* src: GUESS (low) */, float scale /* src: GUESS (low) */, const TC* tc /* src: GUESS (low) */) {
    MeasureTextExtent(g_pGFxDrawTextManager, out, data, scale, tc);
    return out;
}
