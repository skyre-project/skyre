// name: UI_ValueMeter::SetValue  // src: GUESS (confidence: low) (formats a long long with "%lld", sets it on a button via SetText, then repositions an image rect)
// sub_1415ee8e0: formats a2 via sprintf_s, refreshes a float from the UI helper, and updates UI_image3 rect fields (or vcalls slot 8).
#include "types/Struct_1415ef5b0.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/UI_Button3.h"
#include "types/UI_Text3.h"
#include "types/UI_element.h"
#include "global_names.h"  // global names
struct UI_Button3;

namespace {
// Struct_1415ee8e0_g14369acb8: a record only this function uses (the object DAT_14369acb8 points to); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1415ee8e0_g14369acb8 {
    unsigned char _pad_0[0x68];
    Struct_1415ef5b0* unk68;  // 68
    unsigned char _pad_70[0x18];
    int unk88;  // 88
};
static_assert(sizeof(Struct_1415ee8e0_g14369acb8) == 0x90, "Struct_1415ee8e0_g14369acb8 layout");
}
// Opaque_1415ee8e0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ee8e0_ctx;

struct TC;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void UI_Button3_SetText(UI_Button3* self, const char* text);  // 1415f2210

extern "C" Struct_1415ee8e0_g14369acb8* DAT_14369acb8;
extern "C" char* DAT_14369ade0;
extern "C" char DAT_141b59880[];
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5bedc;
extern "C" float DAT_141b5bf0c;
extern "C" float DAT_141b5bed4;

extern "C" void** sub_1415ee8e0(Opaque_1415ee8e0_ctx* ctx /* src: GUESS (low) */, s64 value /* src: GUESS (medium) */) {
    (void)ctx;
    void** ret = (void**)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium)
    Struct_1415ef5b0* uiData = g_MemoryManager_Shutdown_bb9b0_pGlobalMgr->unk68;  // src: GUESS (medium)
    if (uiData && g_MemoryManager_Shutdown_bb9b0_pGlobalMgr->unk88 != 2) {
        char buf[0x80];
        crt_sprintf_s_18990(buf, 0x80, "%lld", value);
        UI_Button3_SetText((UI_Button3*)uiData->amountButton, buf);
        UI_Text3* info = ((UI_Button3*)uiData->amountButton)->label;  // src: GUESS (medium) (sub_1415f2210 is a UI_Button3 method; its +0x68 is the UI_Text3)
        float span = info->right - info->left;  // src: GUESS (low)
        float ratio;  // src: GUESS (low)
        if (info->isUpperCase) {
            const TC* textPtr = (const TC*)&info->upperText;  // src: GUESS (low)
            if (info->upperCaseTextCapacity >= 0x10)
                textPtr = *(const TC**)textPtr;
            float outPair[2];  // sub_141182970 writes two floats  // src: GUESS (medium)
            float& outX = outPair[0];  // src: GUESS (low)
            MeasureTextExtent(g_pGFxDrawTextManager, outPair, textPtr, span, &info->textColor);
            ratio = outX;
        } else {
            const TC* textPtr2 = (const TC*)&info->plainText;  // src: GUESS (low)
            if (info->textCapacity >= 0x10)
                textPtr2 = *(const TC**)textPtr2;
            float outPair2[2];  // sub_141182970 writes two floats  // src: GUESS (medium)
            float& outX2 = outPair2[0];  // src: GUESS (low)
            MeasureTextExtent(g_pGFxDrawTextManager, outPair2, textPtr2, span, &info->textColor);
            ratio = outX2;
        }
        UI_Button3* owner = (UI_Button3*)uiData->amountButton;  // src: GUESS (medium)
        uiData->unk68 = ratio;
        float rect[4];  // UI_image3 rect: [0]=left, [1]=top, [2]=right, [3]=bottom  // src: GUESS (medium)
        rect[1] = kFloat_5_copy2;
        rect[3] = kFloat_75;
        float tmp1 = (((UI_Button3*)uiData->amountButton)->right - owner->left) - ratio;  // src: GUESS (low)
        float tmp2 = tmp1 - kFloat_95;  // src: GUESS (low)
        rect[0] = tmp2;
        rect[2] = tmp2 + kFloat_70;
        UI_element* rectHolder = (UI_element*)owner->image3;  // src: GUESS (medium) (compared against the UI_image3 vtable)
        ret = *(void***)rectHolder;
        if (ret == (void**)UI_image3_vftable) {
            rectHolder->left = tmp2;
            rectHolder->right = rect[2];
            rectHolder->top = 5.0f;
            rectHolder->bottom = 75.0f;
        } else {
            return ((void** (*)(void*, void*))(*(UI_element_vtbl**)rectHolder)->vf8)(rectHolder, rect);
        }
    }
    return ret;  // src: GUESS (low)
}
