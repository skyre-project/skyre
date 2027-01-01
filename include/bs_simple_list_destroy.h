// bs_simple_list_destroy.h -- the end of a BSSimpleList: the first item is part of the list itself, every node behind it is
// freed. The original has one copy for every item type.
// src: EXE (BSSimpleList); COMMONLIB (the layout); the code is ours.
//
// Not together with bs_simple_list_clear.h: there the same operator delete is declared as one that doesn't throw, as the
// original's code needs.
#pragma once
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

namespace simple_list {
typedef void Destroy(void* list) throw(...);

struct Link {
    void* item;  // 00
    Link* next;  // 08
};

// A node destroys the nodes behind it, by the function of its type.
template <Destroy* kDestroy> struct OwningLink : Link {
    __forceinline ~OwningLink() { kDestroy(this); }
    static __forceinline void operator delete(void* block) { operator_delete_sized(block, sizeof(Link)); }
};

template <Destroy* kDestroy> __forceinline void DestroyNodes(void* list) {
    Link* const first = (Link*)list;
    while (Link* node = first->next) {
        Link* const behind = node->next;
        node->next = nullptr;
        delete (OwningLink<kDestroy>*)first->next;
        first->next = behind;
    }
    first->item = nullptr;
}
}  // namespace simple_list
