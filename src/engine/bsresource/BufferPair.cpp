// BufferPair: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BufferPair.h
#include "types/BufferPair.h"
extern "C" void ScrapHeap_Deallocate(void* alloc, void* p);
// 140cdfc60: ScrapHeap::Deallocate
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
};
}

// sub_140ec9540  name: BufferPair::~BufferPair  // src: GUESS (confidence: medium) (destructor frees two buffers via ScrapHeap::Deallocate)
// sub_140ec9540 -- destructor of the 0x58-byte buffer-pair object: free the optional buffer at +0x38 and
// the buffer at +0x28 through the allocator stored at +0x30.
void BufferPair::Destruct_140ec9540() {
    SKD_FN(140ec9540);
    Obj* o = (Obj*)this;
    o->Obj::~Obj();
}
