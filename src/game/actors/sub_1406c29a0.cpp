// name: NodeList_PopFront  // src: GUESS (confidence: low) (takes the head node, relinks the list, then frees the node or moves it to listHead[3])
// sub_1406c29a0: list-head unlink/relink helper (a2 selects sub_140ce3eb0 path)
#include "types/Struct_140218000.h"
#include "types/Struct_1406c29a0.h"
extern "C" void Free_e3eb0(void* unused, void* p);  // 140ce3eb0

extern "C" long long sub_1406c29a0(Struct_1406c29a0* listHead /* src: GUESS (medium) */, char removeNode /* src: GUESS (low) */) {
    Struct_140218000* node = (Struct_140218000*)listHead->unk00;  // src: GUESS (medium)
    long long nextNode = (long long)node->unk80;  // src: GUESS (medium)
    long long savedNext;  // src: GUESS (medium)
    if ((long long)node == (long long)listHead->unk10) {
        // node was the last entry: reset the list to empty
        savedNext = 0;
        listHead->unk08 = (long long)listHead;
        listHead->unk20 = 0;
        listHead->unk10 = 0;
    } else {
        savedNext = nextNode;
    }
    listHead->unk28 = savedNext;
    long long returnValue;  // src: GUESS (low)
    if (removeNode) {
        // caller wants the node destroyed
        Free_e3eb0(listHead, node);
    } else {
        // keep the node: push it onto the spare list at listHead[3]
        *(long long*)&node->unk80 = listHead->unk18;
        returnValue = listHead->unk00;
        listHead->unk18 = listHead->unk00;
    }
    listHead->unk00 = nextNode;
    return returnValue;  // src: GUESS (low)
}
