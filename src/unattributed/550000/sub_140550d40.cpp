// name: BSTSmallArray::AppendKeyedEntry  // src: GUESS (confidence: low) (reserves a 24-byte slot via ReserveSlot, then writes key and two pointers; owner class unknown)
// sub_140550d40 -- append a 24-byte entry {u32 key; p1; p2} into a BSTSmallArray-style array (sbo flag in bit31 of count).
extern "C" void* vtbl_1418eaa78[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct Functor {
    unsigned* arr;
    Functor(unsigned* a) : arr(a) {}
    virtual ~Functor() {}
};
struct Ent {
    unsigned key;
    void* p1;
    void* p2;
};
}
extern "C" unsigned long long sub_140550d40(unsigned* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (medium) */, void* object /* src: GUESS (medium) */, void* p2 /* src: GUESS (medium) */) {
    Functor fn(self);  // src: GUESS (medium) -- allocator/comparer functor passed to the array grow call
    *(void**)&fn = vtbl_1418eaa78;
    unsigned idx = BSTArrayBase_AddUninitialized(self + 0x14, &fn, *self & 0x7fffffff, 0x18);  // src: GUESS (medium) -- index of new slot, or -1 on failure
    if (idx != 0xffffffffu) {
        Ent* base = ((int)*self < 0) ? (Ent*)(self + 2) : *(Ent**)(self + 2);  // src: GUESS (medium) -- inline buffer vs heap pointer
        base[idx].key = *key;
        base[idx].p1 = object;
        base[idx].p2 = p2;
    }
    return idx;
}
