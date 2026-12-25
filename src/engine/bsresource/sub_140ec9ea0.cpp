// name: ReleaseResourceEntry  // src: GUESS (confidence: low) (deletes a 0x58-byte object from *holder, frees two buffers via ScrapHeap::Deallocate, then sized-del)
// sub_140ec9ea0 -- delete the 0x58-byte object owned by *holder: free its two buffers (+0x28 and the
// optional +0x38) through the allocator at +0x30, then sized-delete the object itself.
extern "C" void ScrapHeap_Deallocate(void* alloc, void* p);  // 140cdfc60: ScrapHeap::Deallocate
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
struct Obj {
    char pad0[0x28];
    void* buf28;
    void* alloc;
    void* buf38;
    char pad1[0x58 - 0x40];
    ~Obj() {
        if (buf38) ScrapHeap_Deallocate(alloc, buf38);
        ScrapHeap_Deallocate(alloc, buf28);
    }
    static void operator delete(void* p) { operator_delete_sized(p, 0x58); }
};
}
extern "C" void sub_140ec9ea0(Obj** holder /* src: GUESS (medium) */) {
    Obj* o = *holder;  // src: GUESS (low)
    if (o) delete o;
}
