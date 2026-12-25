// bsa47 shared helpers (file-local per TU via anonymous namespace).
#pragma once
extern "C" {
struct MemoryManager; extern MemoryManager DAT_14369a810;   // MemoryManager singleton
extern int DAT_14369ac98;      // its lazy-init once flag
void MemoryManager_OneTimeInit(void*, int*);
void* MemoryManager_Allocate_size_align_aligned(void*, unsigned long long, int, int);
void MemoryManager_Deallocate_de6a0(void*, void*, int);
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) { old = core1_tlsAllocTag; core1_tlsAllocTag = v; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
__forceinline void* mmAlloc(unsigned long long n) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    return MemoryManager_Allocate_size_align_aligned(&DAT_14369a810, n, 0, 0);
}
__forceinline void mmFree(void* p) {
    if (DAT_14369ac98 != 2) MemoryManager_OneTimeInit(&DAT_14369a810, &DAT_14369ac98);
    MemoryManager_Deallocate_de6a0(&DAT_14369a810, p, 0);
}
// BSSimpleList node {item, next}; class-scope new through the MemoryManager.
struct Node {
    void* item;
    Node* next;
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    Node() : item(nullptr), next(nullptr) {}
    explicit Node(void* i) : item(i), next(nullptr) {}
};
__forceinline void pushFront(Node* list, void* obj) {
    if (list->item) {
        Node* n = new Node(list->item);
        n->next = list->next;
        list->next = n;
    }
    list->item = obj;
}
}
