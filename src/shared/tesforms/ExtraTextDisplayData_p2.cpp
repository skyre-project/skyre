// ExtraTextDisplayData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraTextDisplayData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraTextDisplayData.cpp.
#include "types/TESFullName.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/ExtraTextDisplayData.h"
#include "mem_tag_aligned_stl_free.h"
#include "types/TESForm.h"
#include "bs_string_helpers.h"
#include <intrin.h>
#include "skd_ints.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_PICK_T: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PICK_T {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
}

namespace {
// Struct_PICK_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PICK_s {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}
extern "C" {
void BSFixedStringCS_Set(void* dstStr, const void* src, int);  // string assign
void* TESForm_GetFormByNumericID(unsigned id);  // lookup form by id
void* RTDynamicCast_a97da(void* p, long delta, void* src, void* dst, int isRef);  // __RTDynamicCast (static CRT)
extern char DAT_1420db9f8[];  // TESForm RTTI type descriptor
extern char DAT_1420de460[];  // BGSMessage RTTI type descriptor
extern char DAT_1420de418[];  // TESQuest RTTI type descriptor
}
extern "C" {
void FreeBlockAndNull(void* s);  // BSString dtor
void ReplaceTagsWithText_BaseNameParserFunc(BSStr* out, void* tmp);  // append item text
void BGSQuestInstanceText_ParseString(BSStr* out, void* quest, unsigned arg);  // append quest part
void BSString_Append_497e0(BSStr* s, const char* add);  // BSString::Append
void FormatString_27190(BSStr* s, const char* fmt, ...);  // BSString::Format
int crt_sprintf_s_18990(char* buf, size_t cap, const char* fmt, ...);  // sprintf_s (static CRT)
extern const float DAT_141b5be28;  // 1.0f
extern const char DAT_1417ed684[];  // " (%s)"
extern const char DAT_1417ed690[];  // "%s (%s)"
// threshold setting, name when type matches, name otherwise (each a pointer to a Setting; value at +8)
extern char* PTR_PTR_1420770b0;
extern char* PTR_PTR_1420770b8;
extern char* PTR_PTR_1420770c0;
extern char* PTR_PTR_1420770c8;
extern char* PTR_PTR_1420770d0;
extern char* PTR_PTR_1420770d8;
extern char* PTR_PTR_1420770e0;
extern char* PTR_PTR_1420770e8;
extern char* PTR_PTR_1420770f0;
extern char* PTR_PTR_1420770f8;
extern char* PTR_PTR_142077100;
extern char* PTR_PTR_142077108;
extern char* PTR_PTR_142077110;
extern char* PTR_PTR_142077118;
extern char* PTR_PTR_142077120;
extern char* PTR_PTR_142077128;
extern char* PTR_PTR_142077130;
extern char* PTR_PTR_142077138;
}
// short-lived BSString used to carry the item text into sub_14018e210
struct TmpStr {
    char* data;
    unsigned lens;
    TmpStr() : data(0), lens(0) {}
    ~TmpStr() { FreeBlockAndNull(this); }
};
#define PICK(T, A, B) \
    if (((Struct_PICK_T*)T)->unk08 <= quality) { \
        char* s = isStaff ? A : B; \
        adj = ((Struct_PICK_s*)s)->unk08; \
    }
extern "C" void* InputEvent_QUserEvent_7eed0(void* self);  // 14017eed0
extern "C" void BSFixedString_assign_b11e0(void* dst, void* arg);  // 140eb11e0

// sub_140189950  name: ExtraTextDisplayData::LoadGame  // src: LE_MAP (?LoadGame@ExtraTextDisplayData@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140189950 -- load a {message, quest, flags/length} record from a save buffer:
//   +0x18 BGSMessage* (form id -> dynamic cast), +0x20 TESQuest*, +0x28 raw dword;
// when neither form resolved and the dword is the -2 sentinel, the record stores a literal text instead:
// read it into a 1008-byte scratch buffer, assign it to the string at +0x10, and set +0x28 = -2,
// +0x2c = 1.0f and +0x30 = strlen(text).
void ExtraTextDisplayData::LoadGame(BGSLoadGameBuffer* saveBuf /* src: GUESS (medium) */) {
    SKD_FN(140189950);
    char scratchBuf[1008];  // src: GUESS (high) -- 1008-byte literal-text buffer
    unsigned formId = 0;  // src: GUESS (high) -- form id read from the buffer
    saveBuf->ReadTag3((int*)&formId);
    FLD<void*>(this, 0x18) = RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, TESForm_TypeDescriptor, BGSMessage_TypeDescriptor, 0);
    formId = 0;
    saveBuf->ReadTag3((int*)&formId);
    FLD<void*>(this, 0x20) = RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, TESForm_TypeDescriptor, TESQuest_TypeDescriptor, 0);
    saveBuf->LoadDataEndian(&this->ownerInstance, 4);
    if (FLD<void*>(this, 0x18) == 0 && FLD<void*>(this, 0x20) == 0 && FLD<int>(this, 0x28) == -2) {
        // no form resolved and sentinel -2: the record carries literal text
        saveBuf->ReadString(scratchBuf);
        BSFixedStringCS_Set(&this->displayName, scratchBuf, 0);
        const char* literalText = FLD<const char*>(this, 0x10);  // src: GUESS (medium) -- text just stored at +0x10
        if (FLD<void*>(this, 0x18) == 0 && FLD<void*>(this, 0x20) == 0) {
            BSFixedStringCS_Set(&this->displayName, literalText, 0);
            s64 textLen = -1;  // src: GUESS (high) -- strlen counter
            do { textLen++; } while (literalText[textLen] != 0);
            FLD<short>(this, 0x30) = textLen;
            FLD<unsigned>(this, 0x28) = 0xfffffffe;
            FLD<unsigned>(this, 0x2c) = 0x3f800000;
        }
    }
}

// sub_140189b40  name: ExtraTextDisplayData::BuildDisplayName  // src: LE_MAP (?BuildDisplayName@ExtraTextDisplayData@@IBEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@PAVTESBoundObject@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140189b40 -- build the display text of a record into `out`.
// A quality adjective is picked first, only when 0 < quality != 1.0: the highest of six game-setting
// thresholds that is <= quality selects an adjective string, from one of two settings depending on whether
// `item` is of type ')' (0x29).
// With a linked name source (this+0x18) the text is: name, the item's own text (sub_14018e210 via a temporary
// BSString), the quest-linked part (sub_140399c40) and " (<adjective>)". Without one it falls back to the
// stored text at this+0x10: "%s (%s)" with the adjective, the item's text, or just the stored text.
void ExtraTextDisplayData::BuildDisplayName(void* out__p, TESForm* item, float quality) {
    SKD_FN(140189b40);
    BSStr* out = (BSStr*)out__p;
    BSString_Set_0d710(out, 0, 0);
    char* adj = 0;
    unsigned char isStaff = 0;
    if (item != 0)
        isStaff = item->formType == ')';
    if (0.0f < quality && quality != kFloat_1_copy10) {
        PICK(PTR_PTR_1420770b0, PTR_PTR_1420770b8, PTR_PTR_1420770c0)
        PICK(PTR_PTR_1420770c8, PTR_PTR_1420770d0, PTR_PTR_1420770d8)
        PICK(PTR_PTR_1420770e0, PTR_PTR_1420770e8, PTR_PTR_1420770f0)
        PICK(PTR_PTR_1420770f8, PTR_PTR_142077100, PTR_PTR_142077108)
        PICK(PTR_PTR_142077110, PTR_PTR_142077118, PTR_PTR_142077120)
        PICK(PTR_PTR_142077128, PTR_PTR_142077130, PTR_PTR_142077138)
    }

    char* src = *(char**)&this->displayNameText;
    if (src != 0) {
        TESFullName* sub = (TESFullName*)(src + 0x20);
        const char* name = sub->GetFullName();
        BSString_Set_0d710(out, name, 0);
        if (item != 0) {
            const char* text = item->GetFullName();
            TmpStr tmp;
            if (text != 0 && *text != 0)
                BSString_Set_0d710((BSStr*)&tmp, text, 0);
            ReplaceTagsWithText_BaseNameParserFunc(out, &tmp);
        }
        if (*(void**)&this->ownerQuest != 0)
            BGSQuestInstanceText_ParseString(out, *(void**)&this->ownerQuest, this->ownerInstance);
        if (adj == 0 || *adj == 0)
            return;
        char buf[0x104];
        crt_sprintf_s_18990(buf, 0x104, str_S, adj);
        BSString_Append_497e0(out, buf);
        return;
    }

    const char* text;
    if (*(void**)&this->ownerQuest == 0 && this->ownerInstance == -2) {
        if (adj != 0) {
            FormatString_27190(out, str_SS, this->displayName.data, adj);
            goto tail;
        }
        text = this->displayName.data;
    } else {
        if (item == 0)
            goto tail;
        text = item->GetFullName();
        if (adj != 0) {
            FormatString_27190(out, str_SS, text, adj);
            goto tail;
        }
    }
    BSString_Set_0d710(out, text, 0);
tail:
    if (*(void**)&this->ownerQuest != 0)
        BGSQuestInstanceText_ParseString(out, *(void**)&this->ownerQuest, this->ownerInstance);
}

// sub_140189840  name: ExtraTextDisplayData::RefreshEditorID  // src: GUESS (confidence: low) (copies a getter's result into BSFixedString at self+0x10; exact purpose unclear)
// sub_140189840 -- sub_140eb11e0(self+0x10, sub_14017eed0(self)) as a tail call (self kept in rbx across the call).
void ExtraTextDisplayData::RefreshEditorID() {
    SKD_FN(140189840);
    BSFixedString_assign_b11e0(&this->displayName, InputEvent_QUserEvent_7eed0(this));
}

// sub_140189870  name: ExtraTextDisplayData::SetCustomName  // src: FO4_PDB (ExtraTextDisplayData::SetCustomName, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.857), agrees with candidate rank 1)
void ExtraTextDisplayData::SetCustomName(char* apName /* name src: FO4_PDB */) {
    SKD_FN(140189870);
    if (!this->displayNameText && !this->ownerQuest) {
        ((void (*)(long long* param_1, char* param_2))BSFixedStringCS_Set)((long long*)&this->displayName, apName);
        u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) strlen counter
        do {
            ++len;
        } while (apName[len]);
        this->customNameLength = len;
        this->ownerInstance = 0xFFFFFFFEu;
        *(unsigned int*)&this->temperFactor = 0x3F800000u;
    }
}
