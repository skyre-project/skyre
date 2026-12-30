// name: TextStack::AppendLine  // src: GUESS (confidence: low) (appends "\n"+text to last element's string, re-measures height, and updates bounds)
// Appends a line of text to the last element in the stack, measures its height, and updates bounds.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct UI_Text;

namespace {
// Struct_14160bdc0_back: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160bdc0_back {
    unsigned char _pad_0[0x58];
    unsigned char text[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14160bdc0_back) == 0x60, "Struct_14160bdc0_back layout");
}

namespace {
// Struct_14160bdc0_lastElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160bdc0_lastElem {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char upperText[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char textStyle[0x48];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isUppercase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x3];
};
static_assert(sizeof(Struct_14160bdc0_lastElem) == 0xE4, "Struct_14160bdc0_lastElem layout");
}

namespace {
// Struct_14160bdc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160bdc0_self {
    int lineType;                          // 00  src: GUESS (medium)
    float left;                        // 04  src: GUESS (medium)
    float top;                        // 08  src: GUESS (medium)
    float right;                        // 0C  src: GUESS (medium)
    float bottom;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    void* elemBegin;                        // 28  src: GUESS (low)
    void* elemEnd;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14160bdc0_self) == 0x38, "Struct_14160bdc0_self layout");
}

typedef uint64_t u64;
struct Str;
struct TC;

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" void operator_delete_sized(void* aw1, unsigned long long sz);  // 1415a743c
extern "C" void UI_Text_SetText(UI_Text* self, void* s);  // 1415f5400
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" __m128i DAT_141b5c0d0;
extern "C" char* DAT_14369ade0;

namespace {
struct StdStr {
    char* ptr;
    u64 pad;
    __m128i si;

    __forceinline StdStr(const char* src, u64 len) {
        si = _mm_load_si128(&kInt4_0_0_f_0);
        *(char*)&ptr = 0;
        std_string_assign_0d1b0(this, src, len);
    }

    __forceinline ~StdStr() {
        u64 cap = ((u64*)&si)[1];  // src: GUESS (medium)
        if (cap >= 0x10) {
            u64 allocSize = cap + 1;  // src: GUESS (medium)
            char* block = ptr;  // src: GUESS (medium)
            if (allocSize >= 0x1000) {
                allocSize = cap + 0x28;
                char* raw = *((char**)block - 1);  // src: GUESS (low)
                if ((u64)(block - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                block = raw;
            }
            operator_delete_sized(block, allocSize);
        }
    }
};

// Returns the inline buffer or heap pointer depending on capacity (SSO check).
__forceinline const char* c_str_at(char* base) {  // src: GUESS (medium)
    if (*(u64*)(base + 0x18) >= 0x10)
        return *(const char**)base;
    return base;
}
}

extern "C" void sub_14160bdc0(Struct_14160bdc0_self* self /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    if (self->lineType == 0) {
        char** elemBegin = (char**)self->elemBegin;  // src: GUESS (medium)
        char** elemEnd = (char**)self->elemEnd;  // src: GUESS (medium)
        Struct_14160bdc0_back* back = (Struct_14160bdc0_back*)elemBegin[(elemEnd - elemBegin) - 1];  // src: GUESS (medium)
        const char* lastStr = c_str_at((char*)&back->text);  // src: GUESS (medium)

        u64 textLen = -1;  // src: GUESS (medium)
        u64 lastLen = -1;  // src: GUESS (medium)
        do {
            ++lastLen;
        } while (lastStr[lastLen] != 0);

        StdStr combined(lastStr, lastLen);  // src: GUESS (medium)
        std_string_append_14530(&combined, "\n", 1);

        do {
            ++textLen;
        } while (text[textLen] != 0);

        std_string_append_14530(&combined, text, textLen);

        elemBegin = (char**)self->elemBegin;
        elemEnd = (char**)self->elemEnd;
        UI_Text_SetText((UI_Text*)elemBegin[(elemEnd - elemBegin) - 1], &combined);

        float right = self->right;  // src: GUESS (medium)
        float top = self->top;  // src: GUESS (medium)
        float left = self->left;  // src: GUESS (medium)

        elemBegin = (char**)self->elemBegin;
        elemEnd = (char**)self->elemEnd;
        Struct_14160bdc0_lastElem* lastElem = (Struct_14160bdc0_lastElem*)elemBegin[(elemEnd - elemBegin) - 1];  // src: GUESS (medium)

        float width = lastElem->right - lastElem->left;  // src: GUESS (medium)
        float height;  // src: GUESS (medium)
        if (lastElem->isUppercase != 0) {
            float out1[2];
            const char* s = c_str_at((char*)&lastElem->upperText);  // src: GUESS (low)
            MeasureTextExtent(g_pGFxDrawTextManager, out1, s, width, &lastElem->textStyle);
            height = out1[1];
        } else {
            float out2[2];
            const char* s = c_str_at((char*)&lastElem->text);  // src: GUESS (low)
            MeasureTextExtent(g_pGFxDrawTextManager, out2, s, width, &lastElem->textStyle);
            height = out2[1];
        }

        float bottom = top + height;  // src: GUESS (medium)
        elemBegin = (char**)self->elemBegin;
        elemEnd = (char**)self->elemEnd;
        char* target = elemBegin[(elemEnd - elemBegin) - 1];  // src: GUESS (medium)

        float rect[4];  // src: GUESS (medium)
        rect[0] = left;
        rect[1] = top;
        rect[2] = right;
        rect[3] = bottom;

        // Vtable slot 0x40 on the last element: updates its bounds rect.
        (*(void (**)(char*, float*))(*(char**)target + 0x40))(target, rect);

        self->left = left;
        self->top = top;
        self->right = right;
        self->bottom = bottom;
    }
}
