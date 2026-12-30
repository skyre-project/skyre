// name: InventoryChanges::PurgeEmptyExtraLists  // src: GUESS (confidence: low) (walks outer list, unlinks children with null +8 link, releases each via sub_1401c6f30 and frees it)
// sub_140238070 -- for each outer entry whose object kind (+0x1a) is 0x1a or ')', scan its child list (+8) and
// unlink every child with a null +8 link: relink/unlink in place, release it via sub_1401c6f30 and free it
// (sub_140157470 + sub_1415a743c). Restarts the child scan after each removal.

namespace {
// Struct_140238070_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140238070_child {
    unsigned char _pad_0[0x8];
    void* head;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140238070_child) == 0x10, "Struct_140238070_child layout");
}

namespace {
// Struct_140238070_outerHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140238070_outerHead {
    void* outerNode;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140238070_outerHead) == 0x8, "Struct_140238070_outerHead layout");
}

namespace {
// Struct_140238070_childHead_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140238070_childHead::unk00; class not known)
struct Struct_140238070_childHead_unk00 {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A[0x6];  // 1A  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140238070_childHead_unk00) == 0x20, "Struct_140238070_childHead_unk00 layout");
}

namespace {
// Struct_140238070_childHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140238070_childHead {
    Struct_140238070_childHead_unk00* entry;  // 00  src: GUESS (medium)
    void* next;                              // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140238070_childHead) == 0x10, "Struct_140238070_childHead layout");
}
extern "C" long long* ExtraDataList_dtor_c6f30(void* o, unsigned int x);  // 1401c6f30
extern "C" void ExtraDataList_dtor_57470(void* o);  // 140157470
extern "C" void operator_delete_sized(void* o, unsigned long long sz);  // 1415a743c

extern "C" void sub_140238070(Struct_140238070_outerHead* outerHead /* src: GUESS (medium) */) {
    Struct_140238070_childHead* outerNode = (Struct_140238070_childHead*)outerHead->outerNode;  // src: GUESS (medium) (walks the outer list from its head)
    while (true) {
        if (outerNode == nullptr) {
            return;
        }
        Struct_140238070_childHead* outerEntry = (Struct_140238070_childHead*)outerNode->entry;  // src: GUESS (medium) (entry whose +8 is a child list head)
        if (outerEntry == nullptr) {
            return;
        }
        if (*(char*)&outerEntry->entry->unk1A == 0x1a || *(char*)&outerEntry->entry->unk1A == ')') {
            Struct_140238070_childHead* childNode = (Struct_140238070_childHead*)outerEntry->next;  // src: GUESS (medium) (current child node)
            Struct_140238070_childHead* childHead = childNode;  // src: GUESS (medium) (head of the child list being edited)
            while (childNode != nullptr) {
                Struct_140238070_child* child = (Struct_140238070_child*)childNode->entry;  // src: GUESS (medium) (candidate child object)
                if (child == nullptr || child->head != nullptr) {
                    childNode = (Struct_140238070_childHead*)childNode->next;
                } else {
                    childNode = (Struct_140238070_childHead*)childHead->next;
                    void** matchNode = (void**)childHead;  // src: GUESS (low) (node holding the child to unlink)
                    void** prevNode = (void**)childHead;  // src: GUESS (low) (predecessor during the scan)
                    void** scanNode = (void**)childHead;  // src: GUESS (low) (scan cursor)
                    void** scanNext = (void**)childHead->entry;  // src: GUESS (low) (next link during the scan)
                    if (childNode != nullptr) {
                        goto LAB_scan;
                    }
                    scanNode = (void**)childHead;
                    scanNext = (void**)childHead->entry;
                    while (matchNode = scanNode, scanNext != nullptr) {
                    LAB_scan:
                        if (*matchNode == child) {
                            if (matchNode == (void**)childHead) {
                                if (childNode == nullptr) {
                                    childHead->entry = nullptr;
                                    break;
                                }
                                childHead->next = childNode->next;
                                childHead->entry = childNode->entry;
                                childNode->next = nullptr;
                                matchNode = (void**)childNode;
                            } else {
                                prevNode[1] = matchNode[1];
                                matchNode[1] = nullptr;
                            }
                            ExtraDataList_dtor_c6f30(matchNode, 1);
                            break;
                        }
                        scanNode = (void**)matchNode[1];
                        prevNode = matchNode;
                        scanNext = scanNode;
                    }
                    ExtraDataList_dtor_57470(child);
                    operator_delete_sized(child, 0x20);
                    childNode = (Struct_140238070_childHead*)outerEntry->next;
                    childHead = childNode;
                }
            }
        }
        outerNode = (Struct_140238070_childHead*)outerNode->next;
    }
}
