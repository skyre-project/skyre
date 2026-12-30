// name: UI_widget::UpdateRectFromCurves  // src: GUESS (confidence: low) (Computes two curve lookups from self+0x58 data, then passes the packed result to UI_widget::SetRect)
// sub_141620ba0: computes two float-pair lookups via sub_141182970 and calls sub_141621100 with a packed Vec4.
#include "types/UI_Text3.h"
#include "types/UI_tag.h"
#include "global_names.h"  // global names
struct UI_tag;
struct TC;
struct Vec4 {
    unsigned long long lo;
    float z;
    float w;
};
extern "C" void* DAT_14369ade0;
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void UI_tag_SetRect(UI_tag* self, const void* in);  // 141621100

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141620ba0(UI_tag* self /* src: GUESS (high) */) {
    UI_Text3* data = self->label;  // src: GUESS (medium)
    float measureFirst[2];  // src: GUESS (low) out pair for the first lookup
    float measureSecond[2];  // src: GUESS (low) out pair for the second lookup
    float o3_s[2];  // src: GUESS (low) sub_141182970 writes two floats
    float& measureThird = o3_s[0];
    float o4_s[2];  // src: GUESS (low) sub_141182970 writes two floats
    float& measureFourth = o4_s[0];
    float dx = data->right - data->left;  // src: GUESS (medium)
    float lookupA;  // src: GUESS (medium)
    if (data->isUpperCase) {
        char* ptr = (char*)&data->upperText;  // src: GUESS (medium)
        if (data->upperCaseTextCapacity >= 0x10)
            ptr = *(char**)ptr;
        MeasureTextExtent(g_pGFxDrawTextManager, measureFirst, ptr, dx, &data->textColor);
        lookupA = measureFirst[1];
    } else {
        char* ptr = (char*)&data->plainText;  // src: GUESS (medium)
        if (data->textCapacity >= 0x10)
            ptr = *(char**)ptr;
        MeasureTextExtent(g_pGFxDrawTextManager, measureSecond, ptr, dx, &data->textColor);
        lookupA = measureSecond[1];
    }
    UI_Text3* data2 = self->label;  // src: GUESS (medium)
    float dy = data2->right - data2->left;  // src: GUESS (medium)
    float lookupB;  // src: GUESS (medium)
    if (data2->isUpperCase) {
        char* ptr = (char*)&data2->upperText;  // src: GUESS (medium)
        if (data2->upperCaseTextCapacity >= 0x10)
            ptr = *(char**)ptr;
        MeasureTextExtent(g_pGFxDrawTextManager, o3_s, ptr, dy, &data2->textColor);
        lookupB = measureThird;
    } else {
        char* ptr = (char*)&data2->plainText;  // src: GUESS (medium)
        if (data2->textCapacity >= 0x10)
            ptr = *(char**)ptr;
        MeasureTextExtent(g_pGFxDrawTextManager, o4_s, ptr, dy, &data2->textColor);
        lookupB = measureFourth;
    }
    Vec4 packed;  // src: GUESS (medium)
    packed.lo = 0;
    packed.z = lookupB;
    packed.w = lookupA;
    UI_tag_SetRect(self, &packed);
}
