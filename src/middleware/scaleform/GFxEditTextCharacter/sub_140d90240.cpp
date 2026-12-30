// sub_140d90240: Scaleform GFx text field character insertion with glyph availability and case fallback
// name: GFxEditTextCharacter::CommitCompositionString  // src: SCALEFORM_SDK (slot of a matched vtable 0.573, 2 matched callees agree; declared void GFxEditTextCharacter::CommitCompositionString(wchar_t const *,unsigned __int64))
#include "types/GFxTextCompositionString.h"
#include "types/Struct_140d96270.h"
#include "types/Struct_140d94d30.h"
#include "types/GFxEditTextCharacter.h"
#include "types/Struct_140d8f0a0.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d90240_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90240_unk118 {
    unsigned char _pad_0[0x180];
    void* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90240_unk118) == 0x188, "Struct_140d90240_unk118 layout");
}

namespace {
// Struct_140d90240_container: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90240_container {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d90240_container) == 0x10, "Struct_140d90240_container layout");
}

namespace {
struct GlyphIter {
    Struct_140d90240_container* container;
    int64_t index;
};
}

extern "C" unsigned short DAT_141a273a8[];

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" int G_towlower(unsigned short a1);  // 140cfc3e0
extern "C" int G_towupper(unsigned short ch);  // 140cfc470
extern "C" uint64_t crt_wcslen(const unsigned short* str);  // 140cfc570
extern "C" GlyphIter* GRangeDataArray_GetIteratorAt(void* sortedEntries, GlyphIter* out, int64_t ch);  // 140d92710
extern "C" bool sub_140d94d30(GFxEditTextCharacter* textField);
extern "C" bool GFxEditTextCharacter_IsSelectable(void* textField);  // 140d94d60
extern "C" char* GFxEditTextCharacter_NotifyChanged(GFxEditTextCharacter* self);  // 140d95550
extern "C" char GFxEditTextCharacter_UpdateVariable(GFxEditTextCharacter* self);  // 140d9e690
extern "C" uint64_t StyledText_GetTextLength(void* a1);  // 140e40800
extern "C" uint64_t GetWideStringLength_40870(void* self);  // 140e40870
extern "C" unsigned long long GFxTextEditorKit_GetCursorPos(char* a);  // 140e51d30
extern "C" char GFxTextEditorKit_OnChar(void* task, int a2);  // 140e522a0
extern "C" void sub_140e538a0(char* a, char* b);
extern "C" void Initialize_53920(GFxTextCompositionString* self, unsigned short* a2, unsigned long long a3);  // 140e53920

extern "C" void sub_140d90240(GFxEditTextCharacter* self /* src: GUESS (high) */, const unsigned short* text /* src: GUESS (medium) */, uint64_t textLen /* src: GUESS (medium) */) {
    Struct_140d96270* fieldState = (Struct_140d96270*)self->textDocView;  // src: GUESS (medium)
    uint64_t insertLen = textLen;  // src: GUESS (medium)
    const unsigned short* srcText = text;  // src: GUESS (medium)
    Struct_140d94d30* editor = fieldState->editor;  // src: GUESS (medium)
    if (!editor)
        return;
    GFxTextCompositionString* textObj = (GFxTextCompositionString*)editor->unk28;  // src: GUESS (medium)
    if (!textObj)
        return;

    ++textObj->RefCount;
    if (text) {
        if (textLen == 0xFFFFFFFFFFFFFFFFULL)
            insertLen = crt_wcslen(text);
    } else {
        srcText = (const unsigned short*)textObj->String_Text_pText;
        insertLen = GetWideStringLength_40870(&textObj->String_Text_pText);
    }

    Struct_140d8f0a0* state2 = (Struct_140d8f0a0*)self->textDocView;  // src: GUESS (medium)
    if (state2->unk170 != 0) {
        uint64_t curLen = StyledText_GetTextLength(state2->styledText);  // src: GUESS (medium)
        state2 = (Struct_140d8f0a0*)self->textDocView;
        uint64_t maxLen = state2->unk170;  // src: GUESS (medium)
        if (curLen + insertLen > maxLen) {
            uint64_t curLen2 = StyledText_GetTextLength(state2->styledText);  // src: GUESS (medium)
            state2 = (Struct_140d8f0a0*)self->textDocView;
            insertLen = maxLen - curLen2;
        }
    }

    uint64_t curPos = (uint64_t)textObj->String_StartIndex;  // src: GUESS (medium)
    if (curPos != GFxTextEditorKit_GetCursorPos((char*)state2->editorKit)) {
        char* newPos = (char*)GFxTextEditorKit_GetCursorPos((char*)((Struct_140d90240_unk118*)self->textDocView)->editorKit);  // src: GUESS (medium)
        sub_140e538a0((char*)textObj, newPos);
    }

    Initialize_53920(textObj, str_Empty_15, 0xFFFFFFFFFFFFFFFFULL);

    int inserted = 0;  // src: GUESS (medium)
    uint64_t hasFont = ((uint64_t (*)(GFxEditTextCharacter*))(*(const GFxEditTextCharacter_vtbl**)self)->GetMovieRoot)(self);
    uint32_t i = 0;  // src: GUESS (medium)
    if (insertLen) {
        uint64_t idx = 0;  // src: GUESS (medium)
        do {
            int64_t glyph = srcText[idx];  // src: GUESS (medium)
            if (!hasFont || !((Struct_140d90240_unk118*)self->textDocView)->editorKit ||
                (sub_140d94d30(self) && !GFxEditTextCharacter_IsSelectable(self))) {
                goto insert_char;
            }
            {
                void* fontCheck = self->allowedCharRanges;  // src: GUESS (medium)
                if (!fontCheck)
                    goto insert_char;

                GlyphIter it1;  // src: GUESS (low)
                GlyphIter* r1 = GRangeDataArray_GetIteratorAt(fontCheck, &it1, glyph);  // src: GUESS (low)
                if (r1->index >= 0 && (uint64_t)r1->index < r1->container->unk08)
                    goto insert_char;

                // Glyph missing: retry with the case-swapped variant.
                int upper = G_towupper(glyph);  // src: GUESS (low)
                int lower = G_towlower(glyph);  // src: GUESS (low)
                if ((int)glyph != upper)
                    lower = upper;
                glyph = lower;

                GlyphIter it2;  // src: GUESS (low)
                GlyphIter* r2 = GRangeDataArray_GetIteratorAt(self->allowedCharRanges, &it2, glyph);  // src: GUESS (low)
                if (r2->index >= 0 && (uint64_t)r2->index < r2->container->unk08) {
                insert_char:
                    ++inserted;
                    GFxTextEditorKit_OnChar(((Struct_140d90240_unk118*)self->textDocView)->editorKit, glyph);
                }
            }
            idx = ++i;
        } while (idx < insertLen);
    }

    sub_140e538a0((char*)textObj, (char*)textObj->String_StartIndex + inserted);
    GFxEditTextCharacter_UpdateVariable(self);
    GFxEditTextCharacter_NotifyChanged(self);
    GRefCountNTSImpl_Release(textObj);
}
