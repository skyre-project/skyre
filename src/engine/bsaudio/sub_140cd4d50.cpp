// name: BSAudioMessageList_PopHead  // src: GUESS (confidence: medium) (unlinks head node from {head,tail} list via node+0x30/+0x38, returns it or 0)
// sub_140cd4d50: pop the head of an intrusive audio message list {head, tail}; links are node+0x30 (next) and
// node+0x38 (prev). Returns the node (unlinked) or 0 when the list is empty.
#include "types/BSAudioMessageListNode.h"
#include "types/BSAudioMessageList.h"
#include "types/Struct_140ccdc90.h"
extern "C" Struct_140ccdc90* sub_140cd4d50(BSAudioMessageList* list /* src: GUESS (medium) */) {
    BSAudioMessageListNode* node = list->head;  // src: GUESS (medium)
    if (!node && !list->tail)
        return nullptr;
    if ((char*)node == (char*)list->tail) {
        list->tail = 0;
        list->head = 0;
    } else {
        BSAudioMessageListNode* next = node->next;  // src: GUESS (medium)
        list->head = next;
        if (next)
            next->prev = nullptr;
        node->next = 0;
        node->prev = 0;
    }
    return (Struct_140ccdc90*)node;
}
