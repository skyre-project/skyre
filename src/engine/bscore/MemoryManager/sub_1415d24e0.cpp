// name: Marketplace::UpdatePriceDisplay  // src: GUESS (confidence: medium) (formats an int into text, sets it on a UI_Button3, then repositions a UI_image3 widget; caller is Ma)
// sub_1415d24e0: when a3==0 and the UI state is live, format the id, refresh the cached float, and reposition the UI_image3 widget (or vcall slot +0x40).
#include "types/Struct_1415ef5b0.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct UI_Button3;

namespace {
struct Struct_1415d24e0_widget;
}
namespace {
// Struct_1415d24e0_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d24e0_unk70 {
    unsigned char _pad_0[0x68];
    Struct_1415d24e0_widget* textField;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d24e0_unk70) == 0x70, "Struct_1415d24e0_unk70 layout");
}

namespace {
// Struct_1415d24e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d24e0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415d24e0_unk00) == 0x48, "Struct_1415d24e0_unk00 layout");
}

namespace {
// Struct_1415d24e0_subWidget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d24e0_subWidget {
    Struct_1415d24e0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float posX;                        // 0C  src: GUESS (low)
    unsigned int posY;                 // 10  src: GUESS (low)
    float endX;                        // 14  src: GUESS (medium)
    unsigned int endY;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415d24e0_subWidget) == 0x20, "Struct_1415d24e0_subWidget layout");
}

namespace {
// Struct_1415d24e0_uiState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d24e0_uiState {
    unsigned char _pad_0[0x68];
    char* uiMenu;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x18];
    int unk88;  // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415d24e0_uiState) == 0x90, "Struct_1415d24e0_uiState layout");
}

namespace {
// Struct_1415d24e0_argPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d24e0_argPtr {
    void* number;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d24e0_argPtr) == 0x8, "Struct_1415d24e0_argPtr layout");
}

namespace {
// Struct_1415d24e0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d24e0_parent {
    unsigned char _pad_0[0xC];
    float startX;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float endX;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x58];
    Struct_1415d24e0_subWidget* subWidget;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1415d24e0_parent) == 0x78, "Struct_1415d24e0_parent layout");
}

namespace {
// Struct_1415d24e0_widget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415d24e0_widget {
    unsigned char _pad_0[0xC];
    float startX;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float endX;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char primaryText[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long primaryTextCapacity;           // 70  src: GUESS (medium)
    unsigned char altText[0x18];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long altTextCapacity;           // 90  src: GUESS (medium)
    unsigned char textStyle[0x48];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isAltText;                // E0  src: GUESS (low)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415d24e0_widget) == 0xE8, "Struct_1415d24e0_widget layout");
}

// Opaque_1415d24e0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d24e0_self;

struct TC;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void UI_Button3_SetText(UI_Button3* self, const char* text);  // 1415f2210

extern "C" char* DAT_14369acb8;
extern "C" char* DAT_14369ade0;
extern "C" char DAT_141b5b7cc[];
extern "C" char DAT_141b59880[];
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5bedc;
extern "C" float DAT_141b5bf0c;
extern "C" float DAT_141b5bed4;

extern "C" void sub_1415d24e0(Opaque_1415d24e0_self* self /* src: GUESS (low) */, Struct_1415d24e0_argPtr* argPtr /* src: GUESS (low) */, int flag /* src: GUESS (medium) */) {
    if (flag) return;
    Struct_1415d24e0_uiState* uiState = (Struct_1415d24e0_uiState*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium)
    Struct_1415ef5b0* uiMenu = (Struct_1415ef5b0*)uiState->uiMenu;  // src: GUESS (medium)
    if (!uiMenu || uiState->unk88 == 2) return;
    char textBuf[0x80];  // src: GUESS (medium)
    float rect[4];  // src: GUESS (low)
    float measured[2];  // sub_141182970 writes two floats (src: GUESS (low))
    // format the id into the local buffer (sprintf_s)
    crt_sprintf_s_18990(textBuf, 0x80, str_D, *(long long*)argPtr->number);
    // UI_Button3::SetText
    UI_Button3_SetText((UI_Button3*)uiMenu->amountButton, textBuf);
    Struct_1415d24e0_widget* widget = ((Struct_1415d24e0_unk70*)uiMenu->amountButton)->textField;  // src: GUESS (medium)
    float span = widget->endX - widget->startX;  // src: GUESS (low)
    float newValue;  // src: GUESS (low)
    if (widget->isAltText) {
        char* textPtr = (char*)&widget->altText;  // src: GUESS (low)
        if (widget->altTextCapacity >= 0x10) textPtr = *(char**)textPtr;
        // MeasureTextExtent: measure the text width
        MeasureTextExtent(g_pGFxDrawTextManager, measured, textPtr, span, &widget->textStyle);  // src: GUESS (low)
        newValue = measured[0];
    } else {
        char* textPtr2 = (char*)&widget->primaryText;  // src: GUESS (low)
        if (widget->primaryTextCapacity >= 0x10) textPtr2 = *(char**)textPtr2;
        MeasureTextExtent(g_pGFxDrawTextManager, rect, textPtr2, span, &widget->textStyle);
        newValue = rect[0];
    }
    Struct_1415d24e0_parent* parent = (Struct_1415d24e0_parent*)uiMenu->amountButton;  // src: GUESS (medium)
    uiMenu->unk68 = newValue;
    Struct_1415d24e0_subWidget* subWidget = parent->subWidget;  // src: GUESS (medium)
    float remaining = (parent->endX - parent->startX) - newValue;  // src: GUESS (low)
    rect[1] = kFloat_5_copy2;
    rect[3] = kFloat_75;
    float posX = remaining - kFloat_95;  // src: GUESS (medium)
    rect[0] = posX;
    rect[2] = posX + kFloat_70;
    // direct field write when the widget is the known UI_image3 vtable, otherwise virtual call slot +0x40
    if ((void**)subWidget->vtbl == (void**)UI_image3_vftable) {
        subWidget->posX = posX;
        subWidget->endX = posX + kFloat_70;
        subWidget->posY = 0x40A00000u;
        subWidget->endY = 0x42960000u;
    } else {
        (*(void (**)(void*, float*))(subWidget->vtbl)->unk40)(subWidget, rect);
    }
}
