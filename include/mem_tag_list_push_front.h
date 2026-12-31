// bsa47 shared helpers (file-local per TU via anonymous namespace).
#pragma once
#include "types/MemoryManager.h"
extern "C" {
}
extern "C" __declspec(thread) unsigned tls_memContext;   // module TLS +0x768

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) { old = tls_memContext; tls_memContext = v; }
    __forceinline ~TagScope() { tls_memContext = old; }
};
__forceinline void* mmAlloc(unsigned long long n) {
    return MemoryManager::Instance().Allocate(n, 0, 0);
}
__forceinline void mmFree(void* p) {
    MemoryManager::Instance().Deallocate(p, 0);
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
