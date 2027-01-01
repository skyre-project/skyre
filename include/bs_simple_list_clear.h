// bs_simple_list_clear.h -- BSSimpleList::Clear: the first item is part of the list itself, the further ones are in nodes of
// their own. Every node but the first is taken off; what it holds goes to `removed`, or, without one, the node is freed.
// The original has one copy for every item type.
// src: EXE (BSSimpleList); COMMONLIB (the layout); the code is ours.
#pragma once
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace simple_list {
typedef void Removed(void* node, void* argument);
typedef void Clear(void* list, Removed* removed, void* argument) throw(...);

struct Node {
    void* item;  // 00
    Node* next;  // 08
};

// A node deletes the nodes behind it, by the Clear of its type.
template <Clear* kClear> struct OwningNode : Node {
    __forceinline ~OwningNode() { kClear(this, nullptr, nullptr); }
    static __forceinline void operator delete(void* block) noexcept { operator_delete_sized(block, sizeof(Node)); }
};

template <Clear* kClear> __forceinline void ClearNodes(void* list, Removed* removed, void* argument) {
    Node* const first = (Node*)list;
    Node* node = first->next;
    while (node) {
        Node* const behind = node->next;
        node->next = nullptr;
        if (removed)
            removed(first->next, argument);
        else
            delete (OwningNode<kClear>*)first->next;
        first->next = behind;
        node = behind;
    }
    first->item = nullptr;
}
}  // namespace simple_list
