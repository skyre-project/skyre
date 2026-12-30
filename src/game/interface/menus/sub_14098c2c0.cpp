// name: LinkedNode_SetTailNext  // src: GUESS (confidence: low) (recurses along the node+0x30 pointer chain and stores newNext at the last link)
// sub_14098c2c0: recursive tail-store of a2 into a1->+0x30 chain, returns recursive result

namespace {
// Struct_14098c2c0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098c2c0_child {
    unsigned char _pad_0[0x30];
    long long next;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14098c2c0_child) == 0x38, "Struct_14098c2c0_child layout");
}
extern "C" __int64 sub_14098c2c0(Struct_14098c2c0_child* node /* src: GUESS (low) */, __int64 newNext /* src: GUESS (low) */);

extern "C" __int64 sub_14098c2c0(Struct_14098c2c0_child* node /* src: GUESS (low) */, __int64 newNext /* src: GUESS (low) */) {
    Struct_14098c2c0_child* child;  // src: GUESS (medium) (value loaded from node+0x30)
    __int64 childResult;  // src: GUESS (medium) (recursive call result)
    child = (Struct_14098c2c0_child*)node->next;
    if (child)
        childResult = sub_14098c2c0(child, newNext);  // src: GUESS (low)
    node->next = newNext;
    return childResult;  // src: GUESS (low)
}
