// name: SortLinkedListByKey  // src: GUESS (confidence: medium) (bottom-up merge sort over next-pointer list, comparing keys from n[4] object vfunc; no engine name v)
// sub_140429b70: cloned from sub_1405068c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140429b70: bottom-up merge sort of a linked list (next +0x18, key obj +0x20, vfunc +0x18), head in *a2

namespace {
struct Struct_140429b70_node;
}

namespace {
// Struct_140429b70_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140429b70_node {
    unsigned char _pad_0[0x18];
    Struct_140429b70_node* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140429b70_node) == 0x20, "Struct_140429b70_node layout");
}
extern "C" void** sub_140429b70(void* a1, void*** a2);

namespace {
__forceinline unsigned long long keyOf(void** n) {
    void* o = n[4];
    if (!o) return 0;
    return (*(unsigned long long (**)(void*))(*(void***)o + 3))(o);
}
}

extern "C" void** sub_140429b70(void* a1, void*** listHead /* src: GUESS (low) */) {
    (void)a1;
    void** left = *listHead;  // src: GUESS (high) head of the unsorted list
    if (!left) return nullptr;
    int width = 1;  // src: GUESS (high) run length, doubles each pass
    int merges;  // src: GUESS (medium) number of merges in this pass
    int leftLen;  // src: GUESS (medium) nodes taken from the left run
    int leftRemaining;  // src: GUESS (medium) budget left in the left run
    int stepsLeft;  // src: GUESS (medium) countdown while splitting off the right run
    Struct_140429b70_node* right;  // src: GUESS (medium) head of the right run
    void** nextSlot;  // src: GUESS (low) link slot of the node being taken from the right
    void** node;  // src: GUESS (low) node being moved into the output
    void** nextSlot2;  // src: GUESS (low) link slot of the node being taken from the left
    void** node2;  // src: GUESS (low) node being moved into the output
    void** result;  // src: GUESS (medium) head of the merged list
    void*** tail;  // src: GUESS (medium) write cursor into the output link chain
    for (;;) {
        merges = 0;
        result = nullptr;
        tail = &result;
        if (!left) goto LABEL_22;
        do {
            leftLen = 0;
            right = (Struct_140429b70_node*)left;
            ++merges;
            leftRemaining = width;
            stepsLeft = width;
            do {
                right = right->next;
                ++leftLen;
                --stepsLeft;
            } while (stepsLeft && right);
            while (leftLen) {
                if (leftRemaining && right && keyOf(left) >= keyOf((void**)right)) {
                LABEL_10:
                    nextSlot = (void**)&right->next;
                    node = (void**)right;
                    right = right->next;
                    --leftRemaining;
                    *tail = node;
                    tail = (void***)nextSlot;
                } else {
                    nextSlot2 = left + 3;
                    node2 = left;
                    left = (void**)left[3];
                    --leftLen;
                    *tail = node2;
                    tail = (void***)nextSlot2;
                }
            }
            if (leftRemaining && right)
                goto LABEL_10;
            left = (void**)right;
        } while (right);
    LABEL_22:
        width *= 2;
        *tail = nullptr;
        if (merges != 1) {
            left = result;
            continue;
        }
        break;
    }
    *listHead = result;
    return result;
}
