// name: BSPlatform::DestroyNodeList  // src: GUESS (confidence: medium) (walks linked list via node[8], tears down sub-objects, frees each 0x48-byte node, nulls head)
// Walks the node list at *a1, tearing down each node (sub_140585690, sub_140585880, sub_14010d6a0, free thunk), then nulls *a1.
extern "C" void BSTArray_dtor_85690(void* p);  // 140585690
extern "C" void DestroyElementsAndFreeArray(void* p);  // 140585880
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140584770(void*** list_head /* src: GUESS (medium) */) {
    void** node = *list_head;  // src: GUESS (medium)
    void** next;  // src: GUESS (medium)
    if (node) {
        do {
            next = (void**)node[8];
            BSTArray_dtor_85690(node + 5);
            DestroyElementsAndFreeArray(node + 2);
            FreeBlockAndNull(node);
            operator_delete_sized(node, 0x48);
            node = next;
        } while (next);
        *list_head = nullptr;
    } else {
        *list_head = nullptr;
    }
}
