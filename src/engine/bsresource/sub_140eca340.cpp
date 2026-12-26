// name: BSResource_ReplaceOwnedEntry  // src: GUESS (confidence: low) (replaces *self with n, deletes old node, which frees two ScrapHeap buffers)
// sub_140eca340 -- owned-pointer assign: replace *self with `n`; destroy the old 0x58-byte node (two buffers) and free it.
struct ScrapHeap;
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*) throw(...);  // 140cdfc60
extern "C" void operator_delete_sized(void*, unsigned long long) noexcept;  // 1415a743c
namespace {
struct Node {
    char pad[0x28];
    long long a5, a6, a7;
    char pad2[0x58 - 0x40];
    ~Node() {
        if (a7) ScrapHeap_Deallocate((ScrapHeap*)a6, (void*)a7);
        ScrapHeap_Deallocate((ScrapHeap*)a6, (void*)a5);
    }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}
extern "C" Node** sub_140eca340(Node** self /* src: GUESS (high) */, Node* newNode /* src: GUESS (medium) */) {
    Node* old = *self;  // src: GUESS (medium) (previous owned node)
    if (newNode != old) {
        *self = newNode;
        if (old) delete old;
    }
    return self;
}
