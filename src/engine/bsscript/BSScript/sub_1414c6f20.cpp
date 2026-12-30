// name: BSScript::Internal::Stack::Clear  // src: GUESS (confidence: low) (frees head and linked-list nodes, zeroes counters, then tail-calls a base teardown)
// sub_1414c6f20: tear down container at a1 (slot callbacks, free head/list nodes, reset counters), then tail-call sub_140ce3f60(a1).
#include "types/Struct_1414c2860.h"
#include "types/Struct_141499650.h"
#include "types/Struct_141498fc0.h"
#include <windows.h>

extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void DestroyNodeTree(void* a, void* b, void* c, bool d);  // 1414c2860

extern "C" void sub_1414c6f20(Struct_141498fc0* self /* src: GUESS (medium) */) {
    char scratch;  // src: GUESS (low) passed by address as an out-slot
    Struct_141499650* head = self->root;  // src: GUESS (medium) head object at +0x10
    if (head) {
        int slotCount = head->keyCount;  // src: GUESS (medium) number of slots
        if (slotCount) {
            char** slot = (char**)&head->children;  // src: GUESS (medium) slot array at +0x20
            do {
                // sub_1414c2860 is DestroyNodeTree per slot
                DestroyNodeTree(self, slot++, &scratch, true);
                --slotCount;
            } while (slotCount);
            DestroyNodeTree(self, slot, &scratch, true);
        }
        DeallocateFromScrapHeap(self, head);
        *(int*)&self->allocatedSize -= 8;  // src: GUESS (low) byte count shrinks by one slot
    }
    self->root = nullptr;
    Struct_1414c2860* node = (Struct_1414c2860*)*(char**)&self->freeNodes;  // src: GUESS (medium) linked list head at +0x18
    while (node) {
        Struct_1414c2860* current = node;  // src: GUESS (medium) node being freed
        node = node->unk20;  // next pointer at +0x20
        DeallocateFromScrapHeap(self, current);
    }
    self->count = 0;  // src: GUESS (low) reset counter
    ScrapHeapAllocator_Dtor(self);
}
