// name: CleanupStaticFreeList  // src: GUESS (confidence: low) (drains global list at DAT_143244290, frees each node with size 16, then clears the list head)
// Drains the global free list at DAT_143244290: frees each node via sub_1415a743c(node,16) and clears DAT_143244288.
#include "global_names.h"  // global names

namespace {
// Struct_14179a630_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14179a630_i {
    unsigned char _pad_0[0x8];
    char* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14179a630_i) == 0x10, "Struct_14179a630_i layout");
}
extern "C" void LinkedList_ClearNodes(char* self);  // 14017b860
extern "C" void* operator_delete_sized(void* p, int size);  // 1415a743c
extern "C" void* DAT_143244290;
extern "C" void* DAT_143244288;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14179a630() {
    Struct_14179a630_i* i = (Struct_14179a630_i*)g_QueueObjectForDeferredProcessing_ptr_2;
    char* result;
    while (i) {
        result = (char*)&i->next;
        i = (Struct_14179a630_i*)i->next;
        *(void**)result = 0;
        char* queueNode = (char*)g_QueueObjectForDeferredProcessing_ptr_2;
        if (queueNode) {
            LinkedList_ClearNodes(queueNode);
            result = (char*)operator_delete_sized(queueNode, 0x10);
        }
        g_QueueObjectForDeferredProcessing_ptr_2 = i;
    }
    g_QueueObjectForDeferredProcessing_ptr = 0;
    return result;
}
