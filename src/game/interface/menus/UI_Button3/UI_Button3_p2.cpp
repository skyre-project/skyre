// UI_Button3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Button3.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_Button3.cpp.
#include "types/UI_Text.h"
#include "types/UI_Button3.h"
#include "mem_tag_scope_field64.h"
struct UI_Text;
extern "C" void UI_Text_SetColor(UI_Text*, int);  // 1415f51f0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void UI_Button3_SetFromRgba(void*, unsigned int);  // 1415f1470

// sub_1415f2070  name: UI_Button3::SetHighlighted  // src: GUESS (confidence: medium) (flag switches normal or highlight colours, disabled buttons turn grey; TestPoint passes 1, list resets pass 0)
// sub_1415f2070 -- switch a component between modes. If the enable byte (+9) is clear: mode 2, push
// a fixed colour (0x61a0a0a0) to the child (+0x68) and reset the three tuning floats on +0x70 to 0.1.
// Else store the flag (+0x61) and mode 1/0, push the matching value to the child, and re-run the
// update (sub_1415f1470) with the mode-specific parameter.
void UI_Button3::SetHighlighted(char flag /* src: GUESS (medium) */) {
    SKD_FN(1415f2070);
    UI_Text* child = (UI_Text*)F64((char*)this, 0x68);  // src: GUESS (medium) (child object at +0x68)
    if (((char*)this)[9] == 0) {
        this->state = 2;
        if (child) UI_Text_SetColor(child, 0x61a0a0a0);
        if (F64((char*)this, 0x70)) {
            // three tuning floats set to 0.1f
            *(unsigned*)((char*)F64((char*)this, 0x70) + 0xa0) = 0x3dcccccd;
            *(unsigned*)((char*)F64((char*)this, 0x70) + 0xa4) = 0x3dcccccd;
            *(unsigned*)((char*)F64((char*)this, 0x70) + 0xa8) = 0x3dcccccd;
        }
    } else {
        ((char*)this)[0x61] = flag;
        if (flag == 0) {
            this->state = 0;
            if (child) {
                int childValue = this->normalTextColor;  // src: GUESS (low) (value copied to child)
                if ((int)child->textColor != childValue) {
                    if (child->debugText) GRefCountNTSImpl_Release(child->debugText);
                    child->debugText = 0;
                    child->textColor = childValue;
                }
            }
            if (F64((char*)this, 0x70)) UI_Button3_SetFromRgba(this, this->normalImageColor);
        } else {
            this->state = 1;
            if (child) UI_Text_SetColor(child, this->highlightTextColor);
            if (F64((char*)this, 0x70)) UI_Button3_SetFromRgba(this, this->highlightImageColor);
        }
    }
}
