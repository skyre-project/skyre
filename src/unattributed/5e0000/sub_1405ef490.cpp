// name: MenuTopicManager::SortDialogueByPriority  // src: GUESS (confidence: medium) (comparator for dialogue list sort)
// sub_1405ef490 -- MenuTopicManager: sort predicate for the dialogue list (sub_1405f28e0 in sub_1405eee10): orders two
// Dialogue entries by their topic's priority byte (entry +0x50 -> +0x37): -1 if a's is greater, 1 if smaller, else 0.

namespace {
// Struct_1405ef490_dialogueA_unk50: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1405ef490_dialogueA::unk50; class not known)
struct Struct_1405ef490_dialogueA_unk50 {
    unsigned char _pad_0[0x37];
    unsigned char unk37;  // 37
};
static_assert(sizeof(Struct_1405ef490_dialogueA_unk50) == 0x38, "Struct_1405ef490_dialogueA_unk50 layout");
}

namespace {
// Struct_1405ef490_dialogueA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ef490_dialogueA {
    unsigned char _pad_0[0x50];
    Struct_1405ef490_dialogueA_unk50* priorityOwner;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1405ef490_dialogueA) == 0x58, "Struct_1405ef490_dialogueA layout");
}

extern "C" int sub_1405ef490(Struct_1405ef490_dialogueA* dialogueA /* src: GUESS (high) */, Struct_1405ef490_dialogueA* dialogueB /* src: GUESS (high) */) {
    unsigned char priorityA = dialogueA->priorityOwner->unk37;  // src: GUESS (medium)
    unsigned char priorityB = dialogueB->priorityOwner->unk37;  // src: GUESS (medium)
    if (priorityA > priorityB)
        return -1;
    return priorityA < priorityB;
}
