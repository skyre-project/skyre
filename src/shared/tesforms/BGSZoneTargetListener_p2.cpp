// BGSZoneTargetListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSZoneTargetListener.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSZoneTargetListener.cpp.
#include "polymorphic_object.h"
#include "types/ZoneTargetListEntry.h"
#include "types/BGSZoneTargetListener.h"

namespace {
// Struct_1403f70e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f70e0_cur {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1403f70e0_cur) == 0x18, "Struct_1403f70e0_cur layout");
}
namespace {
// Struct_1403f70e0_match: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f70e0_match {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int handle;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1403f70e0_match) == 0x28, "Struct_1403f70e0_match layout");
}
namespace {
// Struct_1403f70e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f70e0_node {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* targetList;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f70e0_node) == 0x30, "Struct_1403f70e0_node layout");
}

// sub_1403f70e0  name: BGSZoneTargetListener::RemoveTarget  // src: LE_MAP (?RemoveTarget@BGSZoneTargetListener@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSZoneTargetListener::RemoveTarget(unsigned* key /* src: GUESS (medium) */) {
    SKD_FN(1403f70e0);
    Struct_1403f70e0_node* node;  // src: GUESS (medium) current entry in this->unk08 list
    Struct_1403f70e0_node* next;  // src: GUESS (medium) saved next entry
    char* head;  // src: GUESS (medium) head of node's sub-list at +0x28
    Struct_1403f70e0_match* match;  // src: GUESS (medium) sub-entry whose key (+0x20) equals *key
    Struct_1403f70e0_match* prev;  // src: GUESS (medium) iterator used to unlink match
    Struct_1403f70e0_match* after;  // src: GUESS (medium) entry after prev during unlink
    char* newHead;  // src: GUESS (medium) replacement head of the outer list
    ZoneTargetListEntry* scan;  // src: GUESS (medium) iterator used to unlink node
    ZoneTargetListEntry* cur;  // src: GUESS (medium) entry after scan during unlink
    if (*key) {
        node = (Struct_1403f70e0_node*)this->zones;
        if (node) {
            do {
                next = (Struct_1403f70e0_node*)node->next;
                if (*key) {
                    head = (char*)node->targetList;
                    if (head) {
                        // find the sub-entry with the matching key
                        match = (Struct_1403f70e0_match*)node->targetList;
                        while (match->handle != *key) {
                            match = (Struct_1403f70e0_match*)match->next;
                            if (!match) goto L17;
                        }
                        // unlink match from the sub-list, then free it
                        if ((char*)match == head) {
                            head = (char*)match->next;
                        } else {
                            prev = (Struct_1403f70e0_match*)node->targetList;
                            while (1) {
                                after = (Struct_1403f70e0_match*)prev->next;
                                if (match == after) break;
                                prev = (Struct_1403f70e0_match*)prev->next;
                                if (!after) goto L16;
                            }
                            prev->next = after->next;
                        }
                    L16:
                        node->targetList = head;
                        ((PolymorphicObject*)match)->DeletingDtor(1);
                    }
                L17:
                    // sub-list is empty: unlink node from the outer list, then free it
                    if (!node->targetList) {
                        newHead = (char*)this->zones;
                        if ((char*)node == newHead) {
                            newHead = (char*)node->next;
                        } else {
                            scan = this->zones;
                            if (newHead) {
                                while (1) {
                                    cur = scan->next;
                                    if ((char*)node == (char*)cur) break;
                                    scan = scan->next;
                                    if (!cur) goto L25;
                                }
                                scan->next = cur->next;
                            }
                        }
                    L25:
                        *(char**)&this->zones = newHead;
                        ((PolymorphicObject*)node)->DeletingDtor(1);
                    }
                }
                node = next;
            } while (next);
        }
    }
}
