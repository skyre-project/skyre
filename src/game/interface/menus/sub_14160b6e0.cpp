// name: UI_MarkdownText::SetLineFontSize  // src: GUESS (confidence: medium) (scales the size by line kind and heading level, sets it on the last text and measures again)
#include "skd_ints.h"
#include "global_names.h"  // global names
struct UI_Text;

namespace {
// Struct_14160b6e0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160b6e0_slot {
    unsigned char _pad_0[0x28];
    void* textElements;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160b6e0_slot) == 0x30, "Struct_14160b6e0_slot layout");
}

namespace {
// Struct_14160b6e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160b6e0_entry {
    unsigned char _pad_0[0xC];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x18];          // 58  src: GUESS (medium)
    unsigned long long textCapacity;           // 70  src: GUESS (medium)
    unsigned char upperText[0x18];          // 78  src: GUESS (medium)
    unsigned long long upperTextCapacity;           // 90  src: GUESS (medium)
    unsigned char textStyle[0x10];          // 98  src: GUESS (medium)
    float fontSize;                        // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x2C];
    void* textLayout;                        // D8  src: GUESS (medium)
    char isUpperCase;                         // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_14160b6e0_entry) == 0xE8, "Struct_14160b6e0_entry layout");
}
typedef void (*VFr)(void*, float*);
extern "C" void UI_Text_SetFontSize(UI_Text*, int);  // 1415f53a0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" float* MeasureTextExtent(void*, void*, const void*, float, const void*);  // 141182970
extern "C" void* DAT_14369ade0;
namespace {
static __forceinline char* back23(int* p) {
    return *(char**)(*(long long*)(p + 10) - 8 + ((*(long long*)(p + 0xc) - *(long long*)(p + 10)) >> 3) * 8);
}
}
extern "C" void sub_14160b6e0(int* slot /* src: GUESS (low) */, int input /* src: GUESS (low) */) {
    int mode = *slot;  // src: GUESS (medium)
    if (mode == 2) {
        slot[0x14] = (int)(long long)((2.08f - (float)(unsigned)(slot[9] - 1) * 0.18f) * (float)input);
    } else if ((unsigned)(mode - 4) < 2) {
        long long scaled = (float)input * 0.8f;  // src: GUESS (low)
        slot[0x14] = scaled;
        UI_Text_SetFontSize((UI_Text*)*(void**)((Struct_14160b6e0_slot*)slot)->textElements, scaled);
        mode = *slot;
    } else {
        slot[0x14] = input;
    }
    if (mode != 6) {
        int curValue = slot[0x14];  // src: GUESS (medium)
        Struct_14160b6e0_entry* entry = (Struct_14160b6e0_entry*)back23(slot);  // src: GUESS (medium)
        float curFloat = curValue;  // src: GUESS (medium)
        if (curFloat != entry->fontSize) {
            if (entry->textLayout != 0) GRefCountNTSImpl_Release(entry->textLayout);
            entry->textLayout = 0;
            entry->fontSize = curFloat;
        }
        entry = (Struct_14160b6e0_entry*)back23(slot);
        float left = entry->left;  // src: GUESS (medium)
        float top = entry->top;  // src: GUESS (medium)
        float span = entry->right - left;  // src: GUESS (medium)
        float locA[2];
        float locB[2];
        float textW;  // src: GUESS (low)
        if (entry->isUpperCase == 0) {
            const void* text = &entry->text;  // src: GUESS (low)
            if (entry->textCapacity > 0xf) text = *(const void**)text;
            MeasureTextExtent(g_pGFxDrawTextManager, locB, text, span, &entry->textStyle);  // src: GUESS (low)
            textW = locB[0];
        } else {
            const void* text = &entry->upperText;  // src: GUESS (low)
            if (entry->upperTextCapacity > 0xf) text = *(const void**)text;
            MeasureTextExtent(g_pGFxDrawTextManager, locA, text, span, &entry->textStyle);  // src: GUESS (low)
            textW = locA[0];
        }
        float right = left + textW;  // src: GUESS (low)
        entry = (Struct_14160b6e0_entry*)back23(slot);
        float spanV = entry->right - entry->left;  // src: GUESS (low)
        float textH;  // src: GUESS (low)
        if (entry->isUpperCase == 0) {
            const void* text = &entry->text;  // src: GUESS (low)
            if (entry->textCapacity > 0xf) text = *(const void**)text;
            MeasureTextExtent(g_pGFxDrawTextManager, locB, text, spanV, &entry->textStyle);  // src: GUESS (low)
            textH = locB[1];
        } else {
            const void* text = &entry->upperText;  // src: GUESS (low)
            if (entry->upperTextCapacity > 0xf) text = *(const void**)text;
            MeasureTextExtent(g_pGFxDrawTextManager, locA, text, spanV, &entry->textStyle);  // src: GUESS (low)
            textH = locA[1];
        }
        float rect[4];  // src: GUESS (medium)
        rect[0] = left;
        rect[1] = top;
        rect[2] = right;
        rect[3] = textH + top;
        s64* obj = (s64*)back23(slot);  // src: GUESS (low)
        ((VFr)((long long*)(*obj))[8])(obj, rect);
    }
}
