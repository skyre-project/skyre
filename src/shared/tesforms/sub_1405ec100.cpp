// name: BGSListForm::Save  // src: GUESS (confidence: low) (walks a linked node list, writes a backpatched count, then a u16 index of a match via SaveDataEndian)
// sub_1405ec100: list walk; calls per-node helper, then finds matching index and emits it as u16.
#include "types/BGSSaveGameBuffer.h"

namespace {
struct Struct_1405ec100_matchNode;
struct Struct_1405ec100_nextNode;
}

namespace {
// Struct_1405ec100_matchNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ec100_matchNode {
    void* item;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ec100_matchNode) == 0x8, "Struct_1405ec100_matchNode layout");
}

namespace {
// Struct_1405ec100_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ec100_nextNode {
    void* unk00;                        // 00
    Struct_1405ec100_nextNode* unk08;   // 08
    Struct_1405ec100_matchNode* unk10;  // 10
};
static_assert(sizeof(Struct_1405ec100_nextNode) == 0x18, "Struct_1405ec100_nextNode layout");
}

namespace {
// Struct_1405ec100_formList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ec100_formList {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    void* matchNode;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ec100_formList) == 0x18, "Struct_1405ec100_formList layout");
}
extern "C" void DialogueItem_SaveGame(void* a, BGSSaveGameBuffer* b);  // 1405eca60

extern "C" void sub_1405ec100(Struct_1405ec100_formList* formList /* src: GUESS (medium) */, BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */) {
    unsigned savedCount = 0;  // src: GUESS (medium)
    unsigned countOffset = saveBuf->StartVariableSizedValue();  // src: GUESS (medium) (offset returned by marker write, used to backpatch count)
    for (Struct_1405ec100_formList* node /* src: GUESS (medium) */ = formList; node; node = (Struct_1405ec100_formList*)node->next) {
        if (node->item) {
            DialogueItem_SaveGame(node->item, saveBuf);
            ++savedCount;
        }
    }
    saveBuf->WriteVariableSizedInt(savedCount, countOffset);
    Struct_1405ec100_matchNode* matchNode = (Struct_1405ec100_matchNode*)formList->matchNode;  // src: GUESS (medium)
    unsigned short formIndex;  // src: GUESS (medium)
    if (matchNode) {
        Struct_1405ec100_nextNode* nextNode;  // src: GUESS (medium)
        formIndex = 0;
        do {
            nextNode = (Struct_1405ec100_nextNode*)formList->next;
            if (!nextNode && !formList->item)
                break;
            if (matchNode->item == formList->item)
                goto LABEL_13;
            ++formIndex;
            formList = (Struct_1405ec100_formList*)formList->next;
        } while (nextNode);
        formIndex = 0;
    } else {
        formIndex = 0xFFFF;
    }
LABEL_13:
    unsigned short formIndex16 = formIndex;  // src: GUESS (medium)
    saveBuf->SaveDataEndian(&formIndex16, 2);
}
