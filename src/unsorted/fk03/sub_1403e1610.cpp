// name: TESQuestStage::GetStageItem  // src: GUESS (confidence: high) (walks the stage's item list for the item with the given index byte; the log entry code uses the result)
// sub_1403e1610: find list entry at this+8 whose item->byte_15 matches key
#include "types/BGSQuestObjective.h"
#include <stdint.h>

namespace {
// Struct_1403e1610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e1610_self {
    unsigned char _pad_0[0x8];
    unsigned char objectives[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e1610_self) == 0x10, "Struct_1403e1610_self layout");
}

namespace {
struct ListNode {
    char* item;
    ListNode* next;
};
}  // namespace

extern "C" BGSQuestObjective* sub_1403e1610(Struct_1403e1610_self* self, char key) {
    for (ListNode* node = reinterpret_cast<ListNode*>((char*)&self->objectives); node; node = node->next) {
        if (node->item && node->item[0x15] == key)
            return (BGSQuestObjective*)node->item;
    }
    return nullptr;
}
