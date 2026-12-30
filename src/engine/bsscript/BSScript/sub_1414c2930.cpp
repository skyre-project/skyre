// name: BSTBTree::FreeSubtree  // src: GUESS (confidence: medium) (recurses over the child pointers releasing the held object of each entry, then frees or recycles the node)
#include "types/Struct_1414c6ff0.h"
#include "types/Struct_1414c2930.h"
#include <windows.h>
#include "skd_ints.h"

// Opaque_1414c2930_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c2930_a3;

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" void DeallocateFromScrapHeap(void* a, void* block);  // 140ce3f90

extern "C" long long sub_1414c2930(Struct_1414c6ff0* self, u64* nodeSlot /* src: GUESS (medium) */, Opaque_1414c2930_a3* a3, bool isDestroying /* src: GUESS (low) */) {
    Struct_1414c2930* node = (Struct_1414c2930*)(*nodeSlot);  // src: GUESS (medium)
    if (node) {
        int childCount = node->unk68;  // src: GUESS (medium)
        if (childCount) {
            unsigned long long child = (unsigned long long)&node->next;  // src: GUESS (medium)
            do {
                sub_1414c2930(self, (u64*)child, a3, isDestroying);
                BSScript_Object_ReleaseHeld((void**)(child - 0x30));  // BSScript::Object::ReleaseHeld
                child += 8;
                --childCount;
            } while (childCount);
            sub_1414c2930(self, (u64*)child, a3, isDestroying);
        }
        if (isDestroying) {
            DeallocateFromScrapHeap(self, node);  // retail rdx = the node (free it)
            self->unk0C -= 6;
        } else {
            // push the node onto the list head at self+0x18
            node->next = self->freeHead;
            node->unk68 = 0;
            self->freeHead = node;
        }
        *nodeSlot = 0;
        return 0;
    } else {
        *nodeSlot = 0;
        return 0;
    }
}
