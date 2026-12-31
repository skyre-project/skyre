// name: GFxEditTextCharacter::OnButtonEvent  // src: SCALEFORM_SDK (slot of a matched vtable 0.557, 5 matched callees agree; declared bool GFxEditTextCharacter::OnButtonEvent(GFxEventId const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d956a0: GFx asfunction: hyperlink event handler
#include "types/GString__DataDesc.h"
#include "types/GFxEventId.h"
#include "types/GFxTextDocView__DocumentText.h"
#include "types/GFxTextDocView.h"
#include "types/GFxSprite.h"
#include "types/GMemoryHeap.h"
#include "types/GFxEditTextCharacter.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d956a0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d956a0_unk118 {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d956a0_unk118) == 0x18, "Struct_140d956a0_unk118 layout");
}

namespace {
// Struct_140d956a0_v20: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxTextFormat, field names from there)
struct Struct_140d956a0_v20 {
    unsigned char _pad_0[0x18];
    unsigned long long Url_pData;  // 18
};
static_assert(sizeof(Struct_140d956a0_v20) == 0x20, "Struct_140d956a0_v20 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" int StrNICmp(const char* str1, const char* str2, long long maxLen);  // 140cfe300
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" unsigned char GFxMovieRoot_InvokeFunction(char* root, char* sprite, void* name, char* result, char* arguments, unsigned argumentCount);  // 140d4adb0
extern "C" bool GFxTextFormat_IsUrlSet(char* t);  // 140d94ef0
extern "C" __int64 GFxEditTextCharacter_IsUrlUnderMouseCursor(GFxEditTextCharacter* self, unsigned a2, float* out, __int64 range);  // 140d94f20
extern "C" bool GFxStyledText_GetTextAndParagraphFormat(unsigned long long* table, unsigned long long* outValue, unsigned long long* outPtr, unsigned long long key);  // 140e41ca0
extern "C" unsigned long long Scaleform_Render_Text_DocView_GetCharIndexAtPoint(void* self, float x, float y);  // 140e4cb30

namespace {
struct GFxVal {
    void* pObj;
    unsigned int type;
    unsigned int pad;
    const char* val;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d956a0(GFxEditTextCharacter* self, const GFxEventId* eventId) {
    if ((const unsigned int)eventId->Id != 0x800)
        return 0;

    if (((*(unsigned char*)&self->textFieldFlags >> 1) & 1) != 0) {
        GFxTextDocView* v_118 = (GFxTextDocView*)self->textDocView;
        GFxTextDocView__DocumentText* v_10 = v_118->pDocument;
        if ((v_10->RTFlags & 1) != 0) {
            float pt[2];
            if ((unsigned char)GFxEditTextCharacter_IsUrlUnderMouseCursor(self, (unsigned int)(int)((const char*)eventId)[0xB], pt, 0)) {
                unsigned long long idx = Scaleform_Render_Text_DocView_GetCharIndexAtPoint(self->textDocView, pt[0], pt[1]);
                if (idx != ~0ULL) {
                    unsigned long long* pDoc = (unsigned long long*)((Struct_140d956a0_unk118*)self->textDocView)->styledText;
                    Struct_140d956a0_v20* textFormat;
                    if (GFxStyledText_GetTextAndParagraphFormat(pDoc, (unsigned long long*)&textFormat, nullptr, idx)) {
                        if (GFxTextFormat_IsUrlSet((char*)textFormat)) {
                            unsigned long long urlText = textFormat->Url_pData & ~3ULL;
                            char* root = ((char* (*)(char*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)((char*)self);
                            if (root) {
                                if (StrNICmp((const char*)(urlText + 0xC), "asfunction:", 0xB) == 0) {
                                    const char* str = (const char*)(urlText + 0x17);
                                    const char* comma = strchr(str, ',');
                                    unsigned long long tempString;
                                    GString_ctor_fc9d0(&tempString);

                                    GFxVal arg;
                                    arg.pObj = nullptr;
                                    unsigned int functionName = 0;
                                    arg.type = 0;

                                    if (comma) {
                                        GString_AppendString_fdd30(&tempString, str, comma - str);
                                        functionName = 1;
                                        if (((arg.type >> 6) & 1) != 0) {
                                            GFxValue_ObjectInterface_ObjectRelease(arg.pObj, (char*)&arg, (int*)arg.val);
                                            arg.pObj = nullptr;
                                        }
                                        arg.type = 4;
                                        arg.val = comma + 1;
                                    } else {
                                        BSFixedString_Set(&tempString, str);
                                    }

                                    GFxSprite* parent = (GFxSprite*)self->pParent;
                                    GFxVal res;
                                    res.pObj = nullptr;
                                    res.type = 0;

                                    if (parent) {
                                        ++*(unsigned int*)&parent->RefCount;
                                        void** sprite = GASObjectInterface_ToSprite_14810(&parent->unk98);
                                        if (sprite) {
                                            GFxMovieRoot_InvokeFunction(root, (char*)sprite, (void*)&((GString__DataDesc*)(tempString & ~3ULL))->Data[0], (char*)&res, (char*)&arg, functionName);
                                        } else {
                                            (*(void (**)(char*, void*, GFxVal*, GFxVal*, unsigned int))(*(char**)root + 0xB8))(
                                                root, (void*)&((GString__DataDesc*)(tempString & ~3ULL))->Data[0], &res, &arg, functionName);
                                        }
                                    } else {
                                        (*(void (**)(char*, void*, GFxVal*, GFxVal*, unsigned int))(*(char**)root + 0xB8))(
                                            root, (void*)&((GString__DataDesc*)(tempString & ~3ULL))->Data[0], &res, &arg, functionName);
                                    }

                                    if (parent)
                                        GRefCountNTSImpl_Release(parent);

                                    if (((res.type >> 6) & 1) != 0) {
                                        GFxValue_ObjectInterface_ObjectRelease(res.pObj, (char*)&res, (int*)res.val);
                                        res.pObj = nullptr;
                                    }
                                    if (((arg.type >> 6) & 1) != 0) {
                                        GFxValue_ObjectInterface_ObjectRelease(arg.pObj, (char*)&arg, (int*)arg.val);
                                        arg.pObj = nullptr;
                                    }

                                    GString__DataDesc* strNode = (GString__DataDesc*)(tempString & ~3ULL);
                                    if (_InterlockedExchangeAdd((volatile long*)(int*)&strNode->RefCount, -1) == 1) {
                                        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, strNode);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 1;
}
