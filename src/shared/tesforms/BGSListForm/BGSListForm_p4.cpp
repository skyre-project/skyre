// BGSListForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSListForm.h
#include "types/TESPackage.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "types/BGSListForm.h"
struct TESFile;
struct TESForm;

namespace {
// Struct_1401daec0_entryId: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401daec0_entryId {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401daec0_entryId) == 0x18, "Struct_1401daec0_entryId layout");
}
extern "C" TESFile* TESForm_GetFile(TESForm*, int);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm*, TESFile*);  // 1401e6d00

// sub_1401daec0  name: BGSOverridePackCollection::ValidPackListForQuestFilter  // src: FO4_PDB (?ValidPackListForQuestFilter@BGSOverridePackCollection@@SA_NPEAVTESForm@@_J@Z, matched within its source file (tools: small pool), confidence: medium: score 15.8, gap 14.3)
// sub_1401daec0 (SkyrimSE.exe 1.7.104.0): if (!p1) true; if (p1->+0x1a != '[') false; for each entry e of p1's array (count +0x30, base +0x20): require type 'O'; if e->+0x70 nonnull, match its id against p2->+0x14 (form-id path via e5ae0/e6d00 or direct); return true if all pass
bool BGSListForm::AllEntriesMatchForm(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(1401daec0);
    if (this == 0) return true;
    if (this->formType != '[') return false;
    unsigned int count = this->forms.size;  // src: GUESS (medium)
    void** cursor = count == 0 ? 0 : (void**)this->forms.data;  // src: GUESS (medium)
    for (;;) {
        void** end = (count == 0) ? 0 : (void**)(&((unsigned long long*)this->forms.data)[(unsigned long long)count]);  // src: GUESS (medium)
        if (cursor == end) return true;
        TESForm* entry = (TESForm*)*cursor;  // src: GUESS (medium)
        if (entry == 0 || (char)entry->formType != 'O') return false;
        Struct_1401daec0_entryId* entryId = (Struct_1401daec0_entryId*)*(char**)&((TESPackage*)entry)->ownerQuest;  // src: GUESS (low)
        if (entryId != 0) {
            // flag bit 3 selects the raw form-id path; otherwise resolve through the compile index
            if (((entry->formFlags) >> 3 & 1) == 0) {
                int idValue = (int)(long long)entryId;  // src: GUESS (low)
                TESFile* resolvedId = TESForm_GetFile(entry, 0xffffffffu);  // src: GUESS (low)
                TESForm_AddCompileIndex((TESForm*)&idValue, resolvedId);
                if (idValue != form->formID) return false;
            } else {
                if (entryId->formID != form->formID) return false;
            }
        }
        cursor++;
    }
}
