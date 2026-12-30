// name: GASStyleSheet_CssStyleSetter  // src: GUESS (confidence: low) (takes one CSS property and value over into the text and paragraph format; vtable slot 3 of 141a3f9f8)
// sub_140e56780: parses a CSS style property/value pair into a GFx text/paragraph format descriptor
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdlib.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e56780_fmt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e56780_fmt {
    unsigned char _pad_0[0xA0];
    unsigned int color;                 // A0  src: GUESS (medium)
    unsigned short letterSpacing;               // A4  src: GUESS (medium)
    unsigned short fontSize;               // A6  src: GUESS (medium)
    unsigned char _pad_A8[0x2];
    unsigned short presentFlags;  // AA  src: GUESS (medium)
    unsigned char _pad_AC[0x16];
    unsigned short indent;  // C2  src: GUESS (medium)
    unsigned char _pad_C4[0x2];
    unsigned short leftMargin;               // C6  src: GUESS (medium)
    unsigned short rightMargin;               // C8  src: GUESS (medium)
    unsigned short paragraphFlags;               // CA  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e56780_fmt) == 0xCC, "Struct_140e56780_fmt layout");
}

namespace {
// Struct_140e56780_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e56780_a1::unk10; class not known)
struct Struct_140e56780_a1_unk10 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e56780_a1_unk10) == 0x70, "Struct_140e56780_a1_unk10 layout");
}

namespace {
// Struct_140e56780_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e56780_a1 {
    unsigned char _pad_0[0x8];
    long long environment;                    // 08  src: GUESS (medium)
    Struct_140e56780_a1_unk10* fmt;   // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e56780_a1) == 0x18, "Struct_140e56780_a1 layout");
}

namespace {
struct Obj {
    const char* str;
    uint64_t pad08;
    int32_t refCount;
    int32_t pad14;
    uint32_t len;
};
}

extern "C" double G_strtod(char* String, char** EndPtr);  // 140cfc330
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void GFxTextFormat_SetEnabled(char* self, unsigned char v);  // 140e00240
extern "C" char* GFxTextFormat_SetFontList_003e0(char* self, const char* names, unsigned long long length);  // 140e003e0
extern "C" void GFxTextFormat_SetItalic(char* self, unsigned char v);  // 140e00740
extern "C" void GFxTextFormat_SetKerning(char* self, unsigned char v);  // 140e007d0
extern "C" void GFxTextFormat_SetUnderline(char* self, unsigned char v);  // 140e00970

extern "C" void sub_140e56780(Struct_140e56780_a1* formatCtx /* src: GUESS (medium) */, const char*** keyRef /* src: GUESS (medium) */, char* scriptValue /* src: GUESS (medium) */) {
    Obj* strObj;
    GASValue_ToStringImpl(scriptValue, (long long*)&strObj, formatCtx->environment, -1, 0);

    const char* key = **keyRef;
    char* val = (char*)strObj->str;
    char* endPtr = nullptr;
    unsigned int min6 = 6;
    size_t len = strObj->len;

    if (strcmp(key, "color") == 0) {
        long c = strtol(val + 1, &endPtr, 16);
        Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
        fmt->color = (fmt->color & 0xFF000000u) | ((uint32_t)c & 0xFFFFFFu);
        fmt->presentFlags |= 1u;
    } else if (strcmp(key, "display") == 0) {
        // recognized, no-op
    } else if (strcmp(key, "fontFamily") == 0) {
        GFxTextFormat_SetFontList_003e0((char*)&formatCtx->fmt->unk68, val, len);
    } else if (strcmp(key, "fontSize") == 0) {
        float v = G_strtod(val, &endPtr);
        Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
        if (3276.8 > (double)v) {
            fmt->presentFlags |= 8u;
            fmt->fontSize = (uint16_t)(int)(v * 20.0f);
        } else {
            fmt->presentFlags |= 8u;
            fmt->fontSize = 0xFFFFu;
        }
    } else if (strcmp(key, "fontStyle") == 0) {
        size_t n1 = 4;
        if ((unsigned int)len < 4)
            n1 = (unsigned int)len;
        if (strncmp("normal", val, n1) == 0) {
            GFxTextFormat_SetItalic((char*)&formatCtx->fmt->unk68, 0);
        } else {
            size_t n2 = 9;
            if ((unsigned int)len < 9)
                n2 = (unsigned int)len;
            if (strncmp("italic", val, n2) == 0)
                GFxTextFormat_SetItalic((char*)&formatCtx->fmt->unk68, 1);
        }
    } else if (strcmp(key, "fontWeight") == 0) {
        if ((unsigned int)len < min6)
            min6 = len;
        if (strncmp("normal", val, min6) == 0) {
            GFxTextFormat_SetEnabled((char*)&formatCtx->fmt->unk68, 0);
        } else {
            size_t n2 = 4;
            if ((unsigned int)len < 4)
                n2 = (unsigned int)len;
            if (strncmp("bold", val, n2) == 0)
                GFxTextFormat_SetEnabled((char*)&formatCtx->fmt->unk68, 1);
        }
    } else if (strcmp(key, "kerning") == 0) {
        size_t n1 = 4;
        if ((unsigned int)len < 4)
            n1 = (unsigned int)len;
        if (strncmp("true", val, n1) == 0) {
            GFxTextFormat_SetKerning((char*)&formatCtx->fmt->unk68, 0);
        } else {
            size_t n2 = 5;
            if ((unsigned int)len < 5)
                n2 = (unsigned int)len;
            if (strncmp("false", val, n2) == 0)
                GFxTextFormat_SetKerning((char*)&formatCtx->fmt->unk68, 1);
        }
    } else if (strcmp(key, "letterSpacing") == 0) {
        float v = G_strtod(val, &endPtr);
        Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
        fmt->presentFlags |= 2u;
        fmt->letterSpacing = (uint16_t)(int)(v * 20.0f);
    } else if (strcmp(key, "marginLeft") == 0) {
        float v = G_strtod(val, &endPtr);
        Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
        fmt->paragraphFlags |= 0x10u;
        fmt->leftMargin = (uint16_t)(int64_t)v;
    } else if (strcmp(key, "marginRight") == 0) {
        float v = G_strtod(val, &endPtr);
        Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
        fmt->paragraphFlags |= 0x20u;
        fmt->rightMargin = (uint16_t)(int64_t)v;
    } else if (strcmp(key, "textAlign") == 0) {
        size_t n1 = 4;
        if ((unsigned int)len < 4)
            n1 = (unsigned int)len;
        if (strncmp("left", val, n1) == 0) {
            Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
            fmt->paragraphFlags = (fmt->paragraphFlags & 0xF9FFu) | 0x0001u;
        } else {
            if ((unsigned int)len < min6)
                min6 = len;
            if (strncmp("center", val, min6) == 0) {
                Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
                fmt->paragraphFlags |= 0x0601u;
            } else {
                size_t n3 = 5;
                if ((unsigned int)len < 5)
                    n3 = (unsigned int)len;
                if (strncmp("right", val, n3) == 0) {
                    Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
                    fmt->paragraphFlags = (fmt->paragraphFlags & 0xFBFFu) | 0x0201u;
                } else {
                    size_t n4 = 7;
                    if ((unsigned int)len < 7)
                        n4 = (unsigned int)len;
                    if (strncmp("justify", val, n4) == 0) {
                        Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
                        fmt->paragraphFlags = (fmt->paragraphFlags & 0xFDFFu) | 0x0401u;
                    }
                }
            }
        }
    } else if (strcmp(key, "textDecoration") == 0) {
        size_t n1 = 4;
        if ((unsigned int)len < 4)
            n1 = (unsigned int)len;
        if (strncmp("none", val, n1) == 0) {
            GFxTextFormat_SetUnderline((char*)&formatCtx->fmt->unk68, 0);
        } else {
            size_t n2 = 9;
            if ((unsigned int)len < 9)
                n2 = (unsigned int)len;
            if (strncmp("underline", val, n2) == 0)
                GFxTextFormat_SetUnderline((char*)&formatCtx->fmt->unk68, 1);
        }
    } else if (strcmp(key, "textIndent") == 0) {
        float v = G_strtod(val, &endPtr);
        Struct_140e56780_fmt* fmt = (Struct_140e56780_fmt*)formatCtx->fmt;
        fmt->paragraphFlags |= 4u;
        fmt->indent = (uint16_t)(int)v;
    }

    if (--strObj->refCount == 0)
        GASStringNode_ReleaseNode(strObj);
}
