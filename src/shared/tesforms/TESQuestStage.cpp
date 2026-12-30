// TESQuestStage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuestStage.h
#include "types/TESQuestStage.h"
#include "types/TESFile.h"
#include "types/TESQuest.h"
#include "types/Struct_1403e1f60.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESFile;
namespace {
// Struct_1403e1640_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e1640_out {
    unsigned short dataWord;               // 00  src: GUESS (low)
    char stageFlags;                         // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_1403e1640_out) == 0x8, "Struct_1403e1640_out layout");
}
extern "C" char sub_1403e21a0(TESFile* self, void* out);
namespace {
// Struct_1403e1970_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e1970_owner {
    unsigned char _pad_0[0x8];
    unsigned char logEntries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e1970_owner) == 0x10, "Struct_1403e1970_owner layout");
}
namespace {
// Struct_1403e1970_node_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1403e1970_node::unk00; class not known)
struct Struct_1403e1970_node_unk00 {
    unsigned char _pad_0[0x16];
    unsigned char unk16;  // 16
};
static_assert(sizeof(Struct_1403e1970_node_unk00) == 0x17, "Struct_1403e1970_node_unk00 layout");
}
namespace {
// Struct_1403e1970_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e1970_node {
    Struct_1403e1970_node_unk00* logEntry;  // 00  src: GUESS (medium)
    void* next;                         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e1970_node) == 0x10, "Struct_1403e1970_node layout");
}
struct TESQuest;
namespace {
// Struct_1403e19b0_linkHeader: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403e19b0_linkHeader {
    unsigned char _pad_0[0x2];
    unsigned char stageFlags[0x6];           // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char itemList[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e19b0_linkHeader) == 0x10, "Struct_1403e19b0_linkHeader layout");
}
struct BGSStoryTeller;
namespace {
// Struct_1403e19b0_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e19b0_cursor {
    void* stageItem;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e19b0_cursor) == 0x10, "Struct_1403e19b0_cursor layout");
}
extern "C" long long TESQuest_SetEnabled_d0480(TESQuest* p, bool f);
extern "C" long long BGSStoryTeller_AddWaitingStageForQuest(BGSStoryTeller* g, unsigned int v, unsigned int, unsigned int);
extern "C" void TESQuestStageItem_Resolve(void* p, unsigned char f);
extern "C" BGSStoryTeller* DAT_1421a36e8;

// sub_1403e1640  name: TESQuestStage::Load  // src: LE_MAP (?Load@TESQuestStage@@QAEXPAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1403e1640: validate FourCC 'INDX' on a2, then dispatch on a2+0x298 (<=0x17 reads 2 bytes into a1, else sub_1403e21a0)
void TESQuestStage::Load(TESFile* self /* src: GUESS (high) */) {
    SKD_FN(1403e1640);
    Struct_1403e1640_out* out /* src: GUESS (medium) */ = (Struct_1403e1640_out*)this;
    if (self && self->GetCurrentSubRecordType() == 0x58444E49) {  // 'INDX' FourCC
        if (self->currentform.formVersion <= 0x17u) {
            unsigned short dataWord = 0;  // src: GUESS (low)
            self->ReadData(&dataWord, 2u);
            out->dataWord = (unsigned char)dataWord;
            out->stageFlags = (char)(unsigned char)(dataWord >> 8);
        } else {
            sub_1403e21a0(self, out);
        }
    }
}

// sub_1403e1970  name: TESQuestStage::HasJournalEntry  // src: FO4_PDB (?HasJournalEntry@TESQuestStage@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.6 above the next one)
bool TESQuestStage::HasJournalEntry() {
    SKD_FN(1403e1970);
    Struct_1403e1970_owner* owner /* src: GUESS (medium) */ = (Struct_1403e1970_owner*)this;
    bool anyFlagged = false;  // src: GUESS (medium)
    for (Struct_1403e1970_node* node = (Struct_1403e1970_node*)&owner->logEntries; node; node = (Struct_1403e1970_node*)node->next) {  // src: GUESS (medium) list walk from owner+8
        if (anyFlagged)
            break;
        if (node->logEntry)
            anyFlagged = node->logEntry->unk16 != 0;
    }
    return anyFlagged;  // src: GUESS (low)
}

// sub_1403e19b0  name: TESQuestStage::SetDone  // src: LE_MAP (?SetDone@TESQuestStage@@QAE_NPAVTESQuest@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403e19b0: flag-gated walk of linked list at a1+8, dispatching per-node callbacks; returns whether any node was handled.
unsigned char TESQuestStage::SetDone(TESForm* form /* src: GUESS (medium) */, unsigned char handlerArg /* src: GUESS (low) */) {
    SKD_FN(1403e19b0);
    Struct_1403e19b0_linkHeader* linkHeader /* src: GUESS (low) */ = (Struct_1403e19b0_linkHeader*)this;
    unsigned char headerFlags = *((unsigned char*)linkHeader->stageFlags);  // src: GUESS (medium)
    unsigned char anyHandled = 0;  // src: GUESS (medium)
    if ((headerFlags & 1) == 0 || (form && (*(&((TESQuest*)form)->data.flags) & 8) != 0)) {
        unsigned char newFlags = headerFlags | 1;  // src: GUESS (medium)
        unsigned char logMask = newFlags & 6;  // src: GUESS (low)
        *((unsigned char*)linkHeader->stageFlags) = newFlags;
        if (newFlags & 8)
            TESQuest_SetEnabled_d0480((TESQuest*)form, 1);
        Struct_1403e19b0_cursor* cursor = (Struct_1403e19b0_cursor*)linkHeader->itemList;  // src: GUESS (medium)
        if (cursor) {
            do {
                Struct_1403e1f60* node = (Struct_1403e1f60*)cursor->stageItem;  // src: GUESS (medium)
                cursor = (Struct_1403e19b0_cursor*)cursor->next;
                if (node) {
                    if (logMask)
                        BGSStoryTeller_AddWaitingStageForQuest(BGSStoryTeller_pInstance, form->formID, *(unsigned short*)linkHeader, node->itemIndex);
                    TESQuestStageItem_Resolve(node, handlerArg);
                    anyHandled = 1;
                }
            } while (cursor);
        }
    }
    return anyHandled;  // src: GUESS (low)
}
