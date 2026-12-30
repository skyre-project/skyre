// name: GASTextFormatObject::SetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.824, 9 matched callees agree; declared bool GASTextFormatObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140dc96a0: GFx ActionScript TextFormat::SetMember
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASEnvironment.h"
#include <stdint.h>
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_GASEnvironment_StringContext_pContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GASEnvironment_StringContext_pContext {
    unsigned char _pad_0[0x558];
    unsigned char unk558;  // 558
};
}

namespace {
// Struct_140dc96a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc96a0_obj {
    unsigned char _pad_0[0x20];
    long long objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc96a0_obj) == 0x28, "Struct_140dc96a0_obj layout");
}

namespace {
// Struct_140dc96a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc96a0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char textFormat[0x18];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long url;           // 60  src: GUESS (medium)
    unsigned char _pad_68[0x18];
    unsigned int color;                 // 80  src: GUESS (medium)
    unsigned short letterSpacing;               // 84  src: GUESS (medium)
    unsigned short fontSize;               // 86  src: GUESS (medium)
    unsigned char styleFlags;                // 88  src: GUESS (medium)
    unsigned char _pad_89[0x1];
    unsigned short presentMask;  // 8A  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    unsigned char paragraphFormat[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short blockIndent;               // A0  src: GUESS (medium)
    unsigned short indent;               // A2  src: GUESS (medium)
    unsigned short leading;               // A4  src: GUESS (medium)
    unsigned short leftMargin;               // A6  src: GUESS (medium)
    unsigned short rightMargin;               // A8  src: GUESS (medium)
    unsigned short flags;               // AA  src: GUESS (low)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140dc96a0_a1) == 0xB0, "Struct_140dc96a0_a1 layout");
}

namespace {
// Struct_140dc96a0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc96a0_a4 {
    char T;  // 00  src: GUESS (low) (field of GASValue)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140dc96a0_a4) == 0x8, "Struct_140dc96a0_a4 layout");
}

namespace {
// Struct_140dc96a0_arrObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc96a0_arrObj {
    unsigned char _pad_0[0x70];
    void* elems;                        // 70  src: GUESS (low)
    int count;                          // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140dc96a0_arrObj) == 0x80, "Struct_140dc96a0_arrObj layout");
}

namespace {
// Struct_140dc96a0_strObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc96a0_strObj {
    long long alignStr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int RefCount;  // 10  src: GUESS (low) (field of GASStringNode)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc96a0_strObj) == 0x18, "Struct_140dc96a0_strObj layout");
}

namespace {
struct Obj;
struct Val;

struct GASValue {
    unsigned char type;
    char pad[7];
    union {
        double num;
        long long* str;
        unsigned char b;
    };
    unsigned long long pad2[2];
};
}  // namespace

extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" bool GASValue_ToBool(char* operand, long long environment);  // 140d0dde0
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);  // 140d0dfc0
extern "C" double GASValue_ToNumber(Val* v, GASEnvironment* env);  // 140d0e090
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" char GASObject_SetMember(char* owner, char* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30
extern "C" void GASArrayObject_SetElement(char* self, int a2, unsigned char* src);  // 140d6d860
extern "C" void GFxTextFormat_SetFontSize(char* self, float v);  // 140dc9660
extern "C" int* GFxTextParagraphFormat_AllocTabStops(char* self, int a2);  // 140dfe070
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" void GFxTextFormat_SetEnabled(char* self, unsigned char v);  // 140e00240
extern "C" char* GFxTextFormat_SetFontList_003e0(char* self, const char* names, unsigned long long length);  // 140e003e0
extern "C" void GFxTextFormat_SetItalic(char* self, unsigned char v);  // 140e00740
extern "C" void GFxTextFormat_SetKerning(char* self, unsigned char v);  // 140e007d0
extern "C" void sub_140e00950(char* a, char* b, char* c);
extern "C" void GFxTextFormat_SetUnderline(char* self, unsigned char v);  // 140e00970
extern "C" int GFxTextFormat_SetUrl_009d0(char* self, const char* str, unsigned long long maxLen);  // 140e009d0

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140dc96a0(Struct_140dc96a0_a1* formatObject /* src: GUESS (low) */, GASEnvironment* env /* src: GUESS (medium) */, GASString* propertyName /* src: GUESS (low) */, Struct_140dc96a0_a4* src /* src: GUESS (medium) */, GASPropFlags* propFlags /* src: GUESS (low) */) {
    GASValue stagedValue;
    GASValue elementSlot;
    Struct_140dc96a0_strObj* strObj;

    GASValue_ctor_0b700((char*)&stagedValue, (char*)src);

    const char* propName = *(const char**)propertyName->pNode;

    if (strcmp(propName, "align") == 0) {
        GASValue_ToStringImpl((char*)src, (long long*)&strObj, (long long)env, -1, 0);
        const char* alignStr = (const char*)strObj->alignStr;
        if (strcmp(alignStr, "left") == 0) {
            formatObject->flags &= 0xF9FFu;
            formatObject->flags |= 1u;
        } else if (strcmp(alignStr, "right") == 0) {
            formatObject->flags &= 0xFBFFu;
            formatObject->flags |= 0x201u;
        } else if (strcmp(alignStr, "center") == 0) {
            formatObject->flags |= 0x601u;
        } else {
            uint16_t flags = formatObject->flags;
            if (strcmp(alignStr, "justify") == 0) {
                formatObject->flags = (flags & 0xFDFFu) | 0x401u;
            } else {
                formatObject->flags = flags & 0xF9FEu;
                GASValue_DropRefs(&stagedValue.type);
                stagedValue.type = 1;
            }
        }
        if (--strObj->RefCount == 0) {
            GASStringNode_ReleaseNode((Obj*)strObj);
        }
    } else if (strcmp(propName, "blockIndent") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            int val = GASValue_ToInt32((Val*)src, (char*)env);
            if (stagedValue.type >= 5) {
                GASValue_DropRefs(&stagedValue.type);
            }
            stagedValue.type = 3;
            stagedValue.num = val;
            int clamped = 0;
            if (val >= 0) {
                if (val > 720) val = 720;
                clamped = val;
            }
            formatObject->flags |= 2u;
            formatObject->blockIndent = clamped;
        } else {
            formatObject->blockIndent = 0;
            formatObject->flags &= 0xFFFDu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "bold") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            bool b = GASValue_ToBool((char*)src, (long long)env);
            GASValue_DropRefs(&stagedValue.type);
            stagedValue.type = 2;
            stagedValue.b = b;
            GFxTextFormat_SetEnabled((char*)&formatObject->textFormat, b);
        } else {
            formatObject->styleFlags &= 0xFEu;
            formatObject->presentMask &= 0xFFEFu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "bullet") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            bool b = GASValue_ToBool((char*)src, (long long)env);
            GASValue_DropRefs(&stagedValue.type);
            uint16_t flags = formatObject->flags;
            stagedValue.type = 2;
            stagedValue.b = b;
            uint16_t setFlags = flags | 0x8000u;
            uint16_t clrFlags = flags & 0x7FFFu;
            if (b) clrFlags = setFlags;
            formatObject->flags = clrFlags | 0x80u;
        } else {
            formatObject->flags &= 0x7F7Fu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "color") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            int val = GASValue_ToInt32((Val*)src, (char*)env);
            if (stagedValue.type >= 5) {
                GASValue_DropRefs(&stagedValue.type);
            }
            formatObject->color &= 0xFF000000u;
            stagedValue.type = 3;
            formatObject->color |= (uint32_t)(val & 0xFFFFFF);
            formatObject->presentMask |= 1u;
            stagedValue.num = (double)(uint32_t)val;
        } else {
            formatObject->color = 0xFF000000u;
            formatObject->presentMask &= 0xFFFEu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "font") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            GASValue_ToStringImpl((char*)src, (long long*)&strObj, (long long)env, -1, 0);
            if (stagedValue.type >= 5) {
                GASValue_DropRefs(&stagedValue.type);
            }
            stagedValue.type = 5;
            stagedValue.str = (long long*)strObj;
            ++strObj->RefCount;
            GFxTextFormat_SetFontList_003e0((char*)&formatObject->textFormat, (const char*)strObj->alignStr, ~0ULL);
            if (--strObj->RefCount == 0) {
                GASStringNode_ReleaseNode((Obj*)strObj);
            }
        } else {
            formatObject->presentMask &= 0xEFFBu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "indent") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            int val = GASValue_ToInt32((Val*)src, (char*)env);
            if (stagedValue.type >= 5) {
                GASValue_DropRefs(&stagedValue.type);
            }
            stagedValue.type = 3;
            stagedValue.num = val;
            int clamped = -720;
            if (val >= -720) {
                clamped = val;
                if (val > 720) clamped = 720;
            }
            formatObject->flags |= 4u;
            formatObject->indent = clamped;
        } else {
            formatObject->indent = 0;
            formatObject->flags &= 0xFFFBu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "italic") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            bool b = GASValue_ToBool((char*)src, (long long)env);
            GASValue_DropRefs(&stagedValue.type);
            stagedValue.type = 2;
            stagedValue.b = b;
            GFxTextFormat_SetItalic((char*)&formatObject->textFormat, b);
        } else {
            formatObject->styleFlags &= 0xFDu;
            formatObject->presentMask &= 0xFFDFu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "leading") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            int val = GASValue_ToInt32((Val*)src, (char*)env);
            if (stagedValue.type >= 5) {
                GASValue_DropRefs(&stagedValue.type);
            }
            stagedValue.type = 3;
            stagedValue.num = val;
            int clamped = -720;
            if (val >= -720) {
                clamped = val;
                if (val > 720) clamped = 720;
            }
            formatObject->flags |= 8u;
            formatObject->leading = clamped;
        } else {
            formatObject->leading = 0;
            formatObject->flags &= 0xFFF7u;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "leftMargin") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            int val = GASValue_ToInt32((Val*)src, (char*)env);
            if (stagedValue.type >= 5) {
                GASValue_DropRefs(&stagedValue.type);
            }
            stagedValue.type = 3;
            stagedValue.num = val;
            int clamped = 0;
            if (val >= 0) {
                if (val > 720) val = 720;
                clamped = val;
            }
            formatObject->flags |= 0x10u;
            formatObject->leftMargin = clamped;
        } else {
            formatObject->leftMargin = 0;
            formatObject->flags &= 0xFFEFu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "rightMargin") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            int val = GASValue_ToInt32((Val*)src, (char*)env);
            if (stagedValue.type >= 5) {
                GASValue_DropRefs(&stagedValue.type);
            }
            stagedValue.type = 3;
            stagedValue.num = val;
            int clamped = 0;
            if (val >= 0) {
                if (val > 720) val = 720;
                clamped = val;
            }
            formatObject->flags |= 0x20u;
            formatObject->rightMargin = clamped;
        } else {
            formatObject->rightMargin = 0;
            formatObject->flags &= 0xFFDFu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "size") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            int val = GASValue_ToInt32((Val*)src, (char*)env);
            if (stagedValue.type >= 5) {
                GASValue_DropRefs(&stagedValue.type);
            }
            stagedValue.type = 3;
            stagedValue.num = val;
            if (val >= 0) {
                if (val < 128) {
                    GFxTextFormat_SetFontSize((char*)&formatObject->textFormat, val);
                } else {
                    GFxTextFormat_SetFontSize((char*)&formatObject->textFormat, 127.0f);
                }
            }
        } else {
            formatObject->fontSize = 0;
            formatObject->presentMask &= 0xFFF7u;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "tabStops") == 0) {
        uint8_t t = src->T;
        if (t <= 1 || t == 10) {
            GFxTextParagraphFormat_FreeTabStops((char*)&formatObject->paragraphFormat);
            formatObject->flags &= 0xFFBFu;
            goto clear_v81_to_null;
        } else if (t == 6) {
            Struct_140dc96a0_obj* obj = (Struct_140dc96a0_obj*)GASValue_ToObject((char*)src, (long long*)env);
            if ((*(unsigned int (**)(long long))(obj->objectInterface + 0x10))((long long)&obj->objectInterface) == 7) {
                Struct_140dc96a0_arrObj* arrObj = (Struct_140dc96a0_arrObj*)GASValue_ToObject((char*)src, (long long*)env);
                char* tabStops = (char*)&formatObject->paragraphFormat;
                GFxTextParagraphFormat_AllocTabStops(tabStops, arrObj->count);
                formatObject->flags |= 0x40u;
                int count = arrObj->count;
                int idx = 0;
                for (long long i = 0; i < count; ++i, ++idx) {
                    Val** elems = (Val**)arrObj->elems;
                    elementSlot.type = 3;
                    int d = GASValue_ToNumber(elems[i], env);
                    elementSlot.num = (double)(uint32_t)d;
                    GASArrayObject_SetElement((char*)arrObj, idx, &elementSlot.type);
                    GASValue_dtor((char*)&elementSlot);
                    sub_140e00950(tabStops, (char*)(uintptr_t)(unsigned int)idx, (char*)(uintptr_t)(unsigned int)d);
                }
                unsigned char* tmpVal = GASValue_ctor_0bb00(&elementSlot.type, (char*)arrObj);
                char res = GASObject_SetMember((char*)formatObject, (char*)env, (long long*)propertyName, (char*)tmpVal, (char*)propFlags);
                GASValue_dtor((char*)&elementSlot);
                GASValue_dtor((char*)&stagedValue);
                return (unsigned int)(unsigned char)(res);
            }
        }
    } else if (strcmp(propName, "underline") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            bool b = GASValue_ToBool((char*)src, (long long)env);
            GASValue_DropRefs(&stagedValue.type);
            stagedValue.type = 2;
            stagedValue.b = b;
            GFxTextFormat_SetUnderline((char*)&formatObject->textFormat, b);
        } else {
            formatObject->styleFlags &= 0xFBu;
            formatObject->presentMask &= 0xFFBFu;
            goto clear_v81_to_null;
        }
    } else if (strcmp(propName, "url") == 0) {
        uint8_t t = src->T;
        if (t > 1 && t != 10) {
            GASValue_ToStringImpl((char*)src, (long long*)&strObj, (long long)env, -1, 0);
            if (stagedValue.type >= 5) {
                GASValue_DropRefs(&stagedValue.type);
            }
            stagedValue.type = 5;
            stagedValue.str = (long long*)strObj;
            ++strObj->RefCount;
            GFxTextFormat_SetUrl_009d0((char*)&formatObject->textFormat, (const char*)strObj->alignStr, ~0ULL);
            if (--strObj->RefCount == 0) {
                GASStringNode_ReleaseNode((Obj*)strObj);
            }
        } else {
            GString_Clear(&formatObject->url);
            formatObject->presentMask &= 0xFEFFu;
            goto clear_v81_to_null;
        }
    } else {
        if (env->StringContext_SWFVersion >= 8) {
            if (strcmp(propName, "letterSpacing") == 0) {
                uint8_t t = src->T;
                if (t > 1 && t != 10) {
                    int val = GASValue_ToInt32((Val*)src, (char*)env);
                    if (stagedValue.type >= 5) {
                        GASValue_DropRefs(&stagedValue.type);
                    }
                    stagedValue.type = 3;
                    stagedValue.num = val;
                    int clamped = -720;
                    if (val >= -720) {
                        clamped = val;
                        if (val > 720) clamped = 720;
                    }
                    formatObject->presentMask |= 2u;
                    formatObject->letterSpacing = (uint16_t)(int)((float)clamped * 20.0f);
                } else {
                    formatObject->letterSpacing = 0;
                    formatObject->presentMask &= 0xFFFDu;
                    GASValue_DropRefs(&stagedValue.type);
                    stagedValue.type = 1;
                }
            } else if (strcmp(propName, "kerning") == 0) {
                uint8_t t = src->T;
                if (t > 1 && t != 10) {
                    bool b = GASValue_ToBool((char*)src, (long long)env);
                    GASValue_DropRefs(&stagedValue.type);
                    stagedValue.type = 2;
                    stagedValue.b = b;
                    GFxTextFormat_SetKerning((char*)&formatObject->textFormat, b);
                } else {
                    formatObject->styleFlags &= 0xF7u;
                    formatObject->presentMask &= 0xFF7Fu;
                    GASValue_DropRefs(&stagedValue.type);
                    stagedValue.type = 1;
                }
            }
        }
        if (*(uint8_t*)&((Struct_GASEnvironment_StringContext_pContext*)(*(int64_t*)&env->StringContext_pContext))->unk558 == 1) {
            if (strcmp(*(const char**)propertyName->pNode, "alpha") == 0) {
                uint8_t t = src->T;
                if (t > 1 && t != 10) {
                    int val = GASValue_ToInt32((Val*)src, (char*)env);
                    if (stagedValue.type >= 5) {
                        GASValue_DropRefs(&stagedValue.type);
                    }
                    stagedValue.type = 3;
                    stagedValue.num = val;
                    int clamped = 0;
                    if (val >= 0) {
                        if (val > 100) val = 100;
                        clamped = val;
                    }
                    formatObject->color &= 0xFFFFFFu;
                    uint8_t alphaByte = (uint8_t)(int)((double)clamped * 255.0 / 100.0);
                    formatObject->color |= ((uint32_t)alphaByte << 24);
                    formatObject->presentMask |= 0x400u;
                } else {
                    formatObject->color |= 0xFF000000u;
                    formatObject->presentMask &= 0xFBFFu;
                    goto clear_v81_to_null;
                }
            }
        }
    }
    goto finish;

clear_v81_to_null:
    GASValue_DropRefs(&stagedValue.type);
    stagedValue.type = 1;

finish:
    char res = GASObject_SetMember((char*)formatObject, (char*)env, (long long*)propertyName, (char*)&stagedValue, (char*)propFlags);
    GASValue_dtor((char*)&stagedValue);
    return (unsigned int)(unsigned char)(res);
}
