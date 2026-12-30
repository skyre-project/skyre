// name: TESForm::ReleaseChildArrays  // src: GUESS (confidence: low) (tears down owned child array and linked list, zeroes fields, then tail-calls a base cleanup routine)
// sub_14061ae10: teardown of self's child array (+0x10 owner, +0x18 list), then tail-jump to sub_140ce3f60.
#include "types/Struct_14061a820.h"

namespace {
// Struct_14061ae10_childArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061ae10_childArray {
    unsigned char _pad_0[0x40];
    unsigned char children[0x28];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14061ae10_childArray) == 0x6C, "Struct_14061ae10_childArray layout");
}

namespace {
// Struct_14061ae10_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061ae10_node {
    unsigned char _pad_0[0x40];
    char* next;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14061ae10_node) == 0x48, "Struct_14061ae10_node layout");
}
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" long long ReleaseTreeNodeRecursive(void* a, void* b, long long c, unsigned char d);

extern "C" void* sub_14061ae10(Struct_14061a820* self /* src: GUESS (medium) */) {
    char scratch;  // src: GUESS (low) address-only out param for sub_14061a820
    Struct_14061ae10_childArray* childArray = (Struct_14061ae10_childArray*)*(char**)&self->unk10;  // src: GUESS (medium)
    if (childArray) {
        int count = childArray->count;  // src: GUESS (medium)
        if (count) {
            char** entry = (char**)&childArray->children;  // src: GUESS (medium)
            // sub_14061a820 is ReleaseTreeNodeRecursive: release each entry, then the last one.
            do {
                ReleaseTreeNodeRecursive(self, entry, (long long)&scratch, true);
                entry++;
                --count;
            } while (count);
            ReleaseTreeNodeRecursive(self, entry, (long long)&scratch, true);
        }
        DeallocateFromScrapHeap(self, childArray);
        *(int*)&self->unk0C -= 4;
    }
    self->unk10 = 0;
    Struct_14061ae10_node* node = (Struct_14061ae10_node*)*(char**)&self->freeHead;  // src: GUESS (medium)
    while (node) {
        char* next = node->next;  // src: GUESS (medium) link to following node
        DeallocateFromScrapHeap(self, node);
        node = (Struct_14061ae10_node*)next;
    }
    self->unk08 = 0;
    return ((char* (*)(char*))ScrapHeapAllocator_Dtor)((char*)self);
}
