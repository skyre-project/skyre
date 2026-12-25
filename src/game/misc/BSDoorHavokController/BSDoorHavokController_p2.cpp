// BSDoorHavokController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDoorHavokController.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSDoorHavokController.cpp.
#include "types/BSDoorHavokController.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" char DAT_143244310[];
extern "C" void LinkedList_ClearNodes(void*);
extern "C" void MemoryManager_FreeBlock_0ba70(void*, int);
// 14010ba70: free(p, size)
namespace {
struct N {
    long long key;
    N* next;
};
}

// sub_140737dd0  name: BSDoorHavokController::ReleaseDoor  // src: FO4_PDB (BSDoorHavokController::ReleaseDoor, obj order: same position between paired neighbours, sim 1.00)
// sub_140737dd0 -- remove `key` from the global singly-linked registry whose FIRST node lives inline in the exe
// (DAT_143244310 = {key, next}); every later node is heap allocated (0x10 bytes). Removing the inline head
// pulls the next node's key into it and frees that node; an empty-after-removal head just clears its key.
// static
void BSDoorHavokController::ReleaseDoor(TESObjectREFR* apDoor /* name src: FO4_PDB */) {
    SKD_FN(140737dd0);
    if (apDoor == nullptr) return;
    N* head = (N*)DoorsToReenable;  // src: GUESS (medium) inline registry head
    N* first = head->next;  // src: GUESS (medium) second node, moved into head on removal
    if (first == 0 && head->key == 0) return;
    N* prev = head;  // src: GUESS (medium) node before cur
    N* cur = head;  // src: GUESS (medium) search cursor
    for (;;) {
        if (cur->key == (long long)apDoor) break;
        prev = cur;
        cur = cur->next;
        if (cur == 0) return;
    }
    if (cur == head) {
        if (first == 0) {
            head->key = 0;
            return;
        }
        head->next = first->next;
        head->key = first->key;
        first->next = 0;
        LinkedList_ClearNodes(first);
        MemoryManager_FreeBlock_0ba70(first, 0x10);
    } else {
        prev->next = cur->next;
        cur->next = 0;
        LinkedList_ClearNodes(cur);
        MemoryManager_FreeBlock_0ba70(cur, 0x10);
    }
}
