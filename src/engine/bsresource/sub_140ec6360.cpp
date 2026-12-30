// name: BSResourceStreamBase::Shutdown  // src: GUESS (confidence: low) (clears +0x28 member via sub_140ce11f0, then deletes owned 0x58-byte node at +0x48 whose dtor frees b)
// sub_140ec6360 -- tear down: reset member at +0x28 if set, then delete owned 0x58-byte node at +0x48 (its dtor releases two buffers).
struct ScrapHeap;

namespace {
// Struct_140ec6360_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec6360_self {
    unsigned char _pad_0[0x28];
    unsigned char entries[0x8];           // 28  src: GUESS (medium)
    long long unk30;                    // 30
    unsigned char _pad_38[0x8];
    int count;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* ownedNode;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec6360_self) == 0x50, "Struct_140ec6360_self layout");
}
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);  // 140cdfc60: ScrapHeap::Deallocate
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
extern "C" void sub_140ec6360(Struct_140ec6360_self* self) {
    if (self->unk30 != 0) {
        BSScrapArrayAllocator_Deallocate(&self->entries);
        self->count = 0;
    }
    Node* owned = (Node*)self->ownedNode;  // src: GUESS (medium)
    if (owned) {
        self->ownedNode = 0;
        delete owned;  // src: GUESS (low)
    }
}
