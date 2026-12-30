// name: CssProperty::Apply  // src: GUESS (confidence: medium) (dispatches on CSS property name "color", "font-size", "display" and writes into target text-format f)
// sub_140e37020: Scaleform GFx CSS style property parser and applier
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e37020_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e37020_node {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e37020_node) == 0xC, "Struct_140e37020_node layout");
}

namespace {
// Struct_140e37020_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e37020_target {
    unsigned char _pad_0[0x38];
    unsigned int color;                 // 38  src: GUESS (medium)
    unsigned short letterSpacing;               // 3C  src: GUESS (medium)
    unsigned short fontSize;               // 3E  src: GUESS (medium)
    unsigned char _pad_40[0x2];
    unsigned short presentMask;  // 42  src: GUESS (medium)
    unsigned char _pad_44[0x16];
    unsigned short indent;  // 5A  src: GUESS (medium)
    unsigned char _pad_5C[0x2];
    unsigned short leftMargin;               // 5E  src: GUESS (medium)
    unsigned short rightMargin;               // 60  src: GUESS (medium)
    unsigned short paragraphMask;               // 62  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e37020_target) == 0x64, "Struct_140e37020_target layout");
}

// Opaque_140e364b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e364b0_unused;

namespace {
// Struct_140e37020_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e37020_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long text;           // 08  src: GUESS (medium)
    unsigned long long length;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e37020_a2) == 0x18, "Struct_140e37020_a2 layout");
}

namespace {
struct TargetArray {
    char** data;
    uint64_t size;
};

struct CssToken {
    int type;
    int pad;
    void* ptr;
    uint64_t len;
};

struct CssTokenArray {
    CssToken* data;
    uint64_t size;
};

using ElemArray = TargetArray;
using CssArgs = CssTokenArray;
}

extern "C" unsigned int G_towlower(uint16_t c);  // 140cfc3e0
extern "C" void** GString_ctor_fc9d0(void** self);  // 140cfc9d0
extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void sub_140cfd1d0(char* a);
extern "C" void* GStringBuffer_AppendChar(unsigned long long* self, unsigned int ch);  // 140cfdcb0
extern "C" void GString_AppendString_fde30(unsigned long long* tagged, void* src, unsigned long long srcLen);  // 140cfde30
extern "C" void GStringBuffer_AppendString(unsigned long long* self, void* src, unsigned long long count);  // 140cfdfa0
extern "C" char* GFxTextFormat_SetFontList_003e0(char* self, const char* names, unsigned long long length);  // 140e003e0
extern "C" void CssDisplayProperty_Apply(void* a1, TargetArray* targets, CssTokenArray* tokens);  // 140e355a0
extern "C" void ApplyCssFontStyle(void* a1, TargetArray* targets, CssTokenArray* tokens);  // 140e35a20
extern "C" void ProcessCssFontWeight(void* a1, TargetArray* targets, CssTokenArray* tokens);  // 140e35bf0
extern "C" __int64 sub_140e35dc0(__int64 a1, unsigned long long* items, unsigned long long* args);
extern "C" __int16 SetTextFieldAlignment(void* unusedArg, long long* objList, unsigned long long* args);  // 140e36170
extern "C" void ScaleformCSS_ApplyTextDecoration(void* unused, ElemArray* elems, CssArgs* args);  // 140e364b0
extern "C" char BSScaleform_ParseFloat(float* outValue, unsigned short* str, long long length);  // 140e36e10
extern "C" int crt_strcmp(const char* lhs, const char* rhs);  // 1415a990c
extern "C" int __cdecl isxdigit_a9b22(int C);  // 1415a9b22

extern "C" char* DAT_143275ae0;
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e37020(Opaque_140e364b0_unused* cssState /* src: GUESS (low) */, Struct_140e37020_a2* cssProperty /* src: GUESS (low) */, CssTokenArray* tokenList /* src: GUESS (low) */, TargetArray* targets /* src: GUESS (low) */) {
    void* propName;
    GString_ctor_fc9d0(&propName);
    GString_AppendString_fde30((unsigned long long*)&propName, (void*)cssProperty->text, cssProperty->length);

    uint64_t count = tokenList->size;
    if (count >= 1) {
        const char* name = (const char*)(((uintptr_t)propName & ~3ULL) + 12);
        size_t i = 0;

        if (strcmp(name, "color") == 0) {
            CssToken* tokens = tokenList->data;
            int firstTokenType = tokens[0].type;
            if (firstTokenType != 2 || count >= 2) {
                size_t idx = (firstTokenType == 2) ? 1 : 0;
                if (tokens[idx].type == 4 && tokens[idx].len == 7) {
                    uint32_t colorVal = 0;
                    uint16_t* p = (uint16_t*)tokens[idx].ptr + 1;
                    uint32_t acc = 0;
                    size_t k = 0;
                    while (isxdigit_a9b22(*p)) {
                        acc <<= 4;
                        uint16_t ch = G_towlower(*p);
                        if ((uint16_t)(ch - 0x30) <= 9) {
                            acc |= (ch & 0xF);
                        } else if ((uint16_t)(ch - 0x61) <= 5) {
                            acc |= (((ch - 1) & 0xF) + 10);
                        }
                        ++k;
                        ++p;
                        if (k >= 6) {
                            colorVal = acc;
                            break;
                        }
                    }
                    if (targets->size > 0) {
                        colorVal &= 0xFFFFFF;
                        do {
                            Struct_140e37020_target* target = (Struct_140e37020_target*)targets->data[i++];
                            target->color &= 0xFF000000;
                            target->color |= colorVal;
                            target->presentMask |= 1;
                        } while (i < targets->size);
                    }
                }
            }
        } else if (strcmp(name, "display") == 0) {
            CssDisplayProperty_Apply(cssState, targets, tokenList);
        } else if (strcmp((const char*)(((uintptr_t)propName & ~3ULL) + 12), "font-family") == 0) {
            union {
                unsigned long long buf[5];
                char buf_room[0x30];
            };  // stackobj: retail rsp0-0x78 next 0x70 room 0x70; sub_140cfcaa0 touches 0x30 through it
            uint64_t idx = 0;
            GStringBuffer_ctor_fcaa0((char*)buf, GMemory_pGlobalHeap);
            if (count != 0) {
                do {
                    if (buf[1] > 0) {
                        GStringBuffer_AppendChar(buf, 0x2C);
                    }
                    CssToken* tokens = tokenList->data;
                    if (tokens[idx].type == 2) {
                        ++idx;
                        if (count < idx + 1)
                            goto font_family_cleanup;
                    }
                    int t = tokens[idx].type;
                    if (t != 0) {
                        if (t != 1 || tokens[idx].len <= 2)
                            goto font_family_cleanup;
                    }
                    size_t len = tokens[idx].len;
                    char* strPtr = (char*)tokens[idx].ptr;
                    uint64_t adjLen = len - 2;
                    char* adjPtr = strPtr + 2;
                    if (t != 1) {
                        adjLen = len;
                        adjPtr = strPtr;
                    }
                    GStringBuffer_AppendString(buf, adjPtr, adjLen);
                    do {
                        if (idx >= count)
                            goto font_family_apply;
                        ++idx;
                    } while (tokenList->data[idx - 1].type != 5);
                } while (idx < count);
            }
        font_family_apply:
            if (targets->size > 0) {
                do {
                    const char* s = str_Empty_19;
                    if (buf[0])
                        s = (const char*)buf[0];
                    GFxTextFormat_SetFontList_003e0(targets->data[i++], s, -1);
                } while (i < targets->size);
            }
        font_family_cleanup:
            sub_140cfd1d0((char*)buf);
        } else if (crt_strcmp(name, "font-size") == 0) {
            CssToken* tokens = tokenList->data;
            int firstTokenType = tokens[0].type;
            if (firstTokenType != 2 || count >= 2) {
                uint64_t idx = (firstTokenType == 2) ? 1 : 0;
                if (tokens[idx].type == 3) {
                    float val = 0.0f;
                    BSScaleform_ParseFloat(&val, (unsigned short*)tokens[idx].ptr, tokens[idx].len);
                    if (val != 0.0f && targets->size > 0) {
                        do {
                            Struct_140e37020_target* target = (Struct_140e37020_target*)targets->data[i++];
                            uint16_t encoded;
                            if ((double)val >= 3276.8) {
                                encoded = 0xFFFF;
                            } else {
                                encoded = (uint16_t)(int)(val * 20.0f);
                            }
                            target->presentMask |= 8;
                            target->fontSize = encoded;
                        } while (i < targets->size);
                    }
                }
            }
        } else if (crt_strcmp(name, "font-style") == 0) {
            ApplyCssFontStyle(cssState, targets, tokenList);
        } else if (crt_strcmp(name, "font-weight") == 0) {
            ProcessCssFontWeight(cssState, targets, tokenList);
        } else if (strcmp(name, "kerning") == 0) {
            sub_140e35dc0((__int64)cssState, (unsigned long long*)targets, (unsigned long long*)tokenList);
        } else if (crt_strcmp(name, "letter-spacing") == 0) {
            CssToken* tokens = tokenList->data;
            int firstTokenType = tokens[0].type;
            if (firstTokenType != 2 || count >= 2) {
                uint64_t idx = (firstTokenType == 2) ? 1 : 0;
                if (tokens[idx].type == 3) {
                    float val = 0.0f;
                    BSScaleform_ParseFloat(&val, (unsigned short*)tokens[idx].ptr, tokens[idx].len);
                    if (val != 0.0f && targets->size > 0) {
                        uint16_t encoded = (uint16_t)(int)(val * 20.0f);
                        do {
                            Struct_140e37020_target* target = (Struct_140e37020_target*)targets->data[i++];
                            target->presentMask |= 2;
                            target->letterSpacing = encoded;
                        } while (i < targets->size);
                    }
                }
            }
        } else if (crt_strcmp(name, "margin-left") == 0) {
            CssToken* tokens = tokenList->data;
            int firstTokenType = tokens[0].type;
            if (firstTokenType != 2 || count >= 2) {
                uint64_t idx = (firstTokenType == 2) ? 1 : 0;
                if (tokens[idx].type == 3) {
                    float val = 0.0f;
                    BSScaleform_ParseFloat(&val, (unsigned short*)tokens[idx].ptr, tokens[idx].len);
                    if (val != 0.0f && targets->size > 0) {
                        uint16_t encoded = (uint16_t)(int64_t)val;
                        do {
                            Struct_140e37020_target* target = (Struct_140e37020_target*)targets->data[i++];
                            target->paragraphMask |= 0x10;
                            target->leftMargin = encoded;
                        } while (i < targets->size);
                    }
                }
            }
        } else if (crt_strcmp(name, "margin-right") == 0) {
            CssToken* tokens = tokenList->data;
            int firstTokenType = tokens[0].type;
            if (firstTokenType != 2 || count >= 2) {
                uint64_t idx = (firstTokenType == 2) ? 1 : 0;
                if (tokens[idx].type == 3) {
                    float val = 0.0f;
                    BSScaleform_ParseFloat(&val, (unsigned short*)tokens[idx].ptr, tokens[idx].len);
                    if (val != 0.0f && targets->size > 0) {
                        uint16_t encoded = (uint16_t)(int64_t)val;
                        do {
                            Struct_140e37020_target* target = (Struct_140e37020_target*)targets->data[i++];
                            target->paragraphMask |= 0x20;
                            target->rightMargin = encoded;
                        } while (i < targets->size);
                    }
                }
            }
        } else if (crt_strcmp(name, "text-align") == 0) {
            SetTextFieldAlignment(cssState, (long long*)targets, (unsigned long long*)tokenList);
        } else if (crt_strcmp(name, "text-decoration") == 0) {
            ScaleformCSS_ApplyTextDecoration(cssState, targets, tokenList);
        } else if (crt_strcmp(name, "text-indent") == 0) {
            CssToken* tokens = tokenList->data;
            int firstTokenType = tokens[0].type;
            if (firstTokenType != 2 || count >= 2) {
                uint64_t idx = (firstTokenType == 2) ? 1 : 0;
                if (tokens[idx].type == 3) {
                    float val = 0.0f;
                    BSScaleform_ParseFloat(&val, (unsigned short*)tokens[idx].ptr, tokens[idx].len);
                    if (val != 0.0f && targets->size > 0) {
                        uint16_t encoded = (uint16_t)(int)val;
                        do {
                            Struct_140e37020_target* target = (Struct_140e37020_target*)targets->data[i++];
                            target->paragraphMask |= 4;
                            target->indent = encoded;
                        } while (i < targets->size);
                    }
                }
            }
        }
    }

    Struct_140e37020_node* node = (Struct_140e37020_node*)((uintptr_t)propName & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)&node->refCount, -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, node);
    }
}
