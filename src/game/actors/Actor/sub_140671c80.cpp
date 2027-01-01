// name: Actor_ClearIntrusiveNodeList  // src: GUESS (confidence: low) (walks and frees nodes linked via +0x80 in a list header at obj+0x28; returns 1)
// sub_140671c80: clears intrusive node container at a2+0x28 (node links at +0x80), returns 1
#include "types/Struct_140218000.h"
#include "types/BSTObjectArena.h"

namespace {
// Struct_140671c80_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140671c80_node {
    unsigned char _pad_0[0x80];
    unsigned long long next;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140671c80_node) == 0x88, "Struct_140671c80_node layout");
}

namespace {
// Struct_140671c80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140671c80_obj {
    unsigned char _pad_0[0x28];
    unsigned char queue[0x30];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int queuedCount;                 // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140671c80_obj) == 0x5C, "Struct_140671c80_obj layout");
}

namespace {
// Struct_140671c80_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140671c80_handle {
    void* destList;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140671c80_handle) == 0x8, "Struct_140671c80_handle layout");
}

extern "C" void TransferQueueItems(void* srcListPtr, void* dstListPtr);  // 1406b77a0: Actor_TransferChunkedQueue
extern "C" void Free_e3eb0(BSTObjectArena* unused, Struct_140218000* p);  // 140ce3eb0: Free
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0

extern "C" char sub_140671c80(Struct_140671c80_handle* handle /* src: GUESS (low) */, Struct_140671c80_obj* obj /* src: GUESS (medium) */) {
    if (obj->queuedCount == 0)
        return 1;
    BSTObjectArena* nodeList = (BSTObjectArena*)&obj->queue;  // src: GUESS (medium) intrusive list header
    TransferQueueItems(nodeList, handle->destList);
    Struct_140218000* head;  // src: GUESS (medium) current first node
    unsigned long long nextHead;  // src: GUESS (medium) node after head
    unsigned long long nextLink;  // src: GUESS (medium) link read from node+0x80
    Struct_140671c80_node* node;  // src: GUESS (medium) node being walked
    unsigned long long nextNode;  // src: GUESS (medium) next node in the walk
    unsigned long long link;  // src: GUESS (low) link for the tail walk
    Struct_140218000* freed;  // src: GUESS (low) node taken from list slot 3
    bool stop;  // src: GUESS (low) loop termination flag
    if ((*(uint32_t*)&nodeList->size)) {
        do {
            NiPointer_Release_9adc0((*(Struct_140218000**)&nodeList->currentHeadPos));
            head = (*(Struct_140218000**)&nodeList->head);
            *(unsigned long long*)&(*(Struct_140218000**)&nodeList->currentHeadPos) += 8;
            if ((unsigned long long)(*(Struct_140218000**)&nodeList->currentHeadPos) < (unsigned long long)&head->nextPage) {
                node = (Struct_140671c80_node*)head;
            } else {
                node = (Struct_140671c80_node*)head->nextPage;
                if ((unsigned long long)head == (unsigned long long)(*(void**)&nodeList->current)) {
                    (*(void**)&nodeList->currentAddPos) = 0;
                    nextHead = 0;
                    nodeList->tail = nodeList;
                    (*(void**)&nodeList->current) = 0;
                } else {
                    nextHead = (unsigned long long)head->nextPage;
                }
                *(unsigned long long*)&(*(Struct_140218000**)&nodeList->currentHeadPos) = nextHead;
                Free_e3eb0(nodeList, head);
                *(unsigned long long*)&(*(Struct_140218000**)&nodeList->head) = (unsigned long long)node;
            }
            stop = (*(unsigned int*)&(*(uint32_t*)&nodeList->size))-- == 1;
        } while (!stop);
    } else {
        node = (Struct_140671c80_node*)(*(Struct_140218000**)&nodeList->head);
    }
    if (node) {
        do {
            nextNode = node->next;
            if ((unsigned long long)node == (unsigned long long)(*(void**)&nodeList->current)) {
                (*(void**)&nodeList->currentAddPos) = 0;
                nextLink = 0;
                nodeList->tail = nodeList;
                (*(void**)&nodeList->current) = 0;
            } else {
                nextLink = node->next;
            }
            *(unsigned long long*)&(*(Struct_140218000**)&nodeList->currentHeadPos) = nextLink;
            Free_e3eb0(nodeList, (*(Struct_140218000**)&nodeList->head));
            *(unsigned long long*)&(*(Struct_140218000**)&nodeList->head) = nextNode;
            node = (Struct_140671c80_node*)nextNode;
        } while (nextNode);
    }
    stop = (*(Struct_140218000**)&nodeList->available) == nullptr;
    (*(void**)&nodeList->current) = 0;
    (*(void**)&nodeList->currentAddPos) = 0;
    (*(Struct_140218000**)&nodeList->currentHeadPos) = 0;
    nodeList->tail = nodeList;
    if (!stop) {
        do {
            freed = (*(Struct_140218000**)&nodeList->available);
            link = (unsigned long long)freed->nextPage;
            Free_e3eb0(nodeList, freed);
            *(unsigned long long*)&(*(Struct_140218000**)&nodeList->available) = link;
        } while (link);
    }
    return 1;
}
