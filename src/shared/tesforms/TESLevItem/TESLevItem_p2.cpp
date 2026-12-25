// TESLevItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLevItem.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESLevItem.cpp.
#include "types/TESLevItem.h"

// sub_140272070  name: TESLevItem::AreAllEntriesOfType  // src: GUESS (confidence: medium) (recurses into nested leveled lists kind 0x35, otherwise requires each entry's kind byte to equal the)
// sub_140272070 -- recursive predicate over child list (+0x38, stride 0x18, count byte +0x42): children of kind
// 0x35 recurse; any other child must match the kind byte p2 or the result clears; early exit on false.
char TESLevItem::AreAllEntriesOfType(unsigned int kind /* src: GUESS (medium) */) {
    SKD_FN(140272070);
    char* childList = *(char**)&this->entries;  // src: GUESS (medium)
    char result = 1;  // src: GUESS (high)
    if (childList == nullptr) {
        return 1;
    }
    unsigned char i = 0;  // src: GUESS (high)
    if ((char)this->numEntries != 0) {
        do {
            if (result == 0) {
                return 0;
            }
            TESLevItem* child = *(TESLevItem**)(childList + (unsigned long long)i * 0x18);  // src: GUESS (high)
            if (child != nullptr) {
                if (child->formType == 0x35) {
                    result = child->AreAllEntriesOfType(kind);
                } else if (child->formType != kind) {
                    result = 0;
                }
            }
            i = i + 1;
        } while (i < this->numEntries);
    }
    return result;
}
