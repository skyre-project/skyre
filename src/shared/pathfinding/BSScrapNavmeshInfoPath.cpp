// BSScrapNavmeshInfoPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScrapNavmeshInfoPath.h
#include "types/BSScrapNavmeshInfoPath.h"
extern "C" char* BSTArrayBase_ctor(void* p) throw(...);
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned int n, unsigned int a, int b) throw(...);
extern "C" char vtbl_1417efb40[];

extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" void BSScrapArray_dtor(void* array);  // 1404c3790
extern "C" void sub_1411c49c0(void* array);  // the destructor of the first array
extern "C" void sub_1411c4810(void* path);  // the destructor of the two arrays
namespace {
struct ScrapArray {
    void* heap;
    void* data;
    unsigned capacity;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
    ScrapArray() : heap(nullptr), data(nullptr), capacity(0) { BSTArrayBase_ctor(&size); }
    ~ScrapArray() { BSScrapArray_dtor(this); }
};
struct ScrapFunctor {  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
    void* vtbl;
    void* array;
    __forceinline ScrapFunctor(void* owner) : vtbl(vtbl_1417efb40), array(owner) {}
    ~ScrapFunctor() { vtbl = vtbl_1417e1408; }
};
// Room for 32 items of 8 bytes.
__forceinline void Reserve(ScrapArray& array) {
    ScrapFunctor functor(&array);
    BSTArrayBase_SetAllocSize(&array.size, &functor, array.capacity, 32, 8);
}
struct InfoArray : ScrapArray {
    __forceinline InfoArray() {}
    ~InfoArray() { sub_1411c49c0(this); }
};
struct PathArrays {
    InfoArray navmeshInfos;
    ScrapArray portals;
    __forceinline PathArrays() {}
    ~PathArrays() { sub_1411c4810(this); }
};
struct PathConstructor : PathArrays {
    __forceinline PathConstructor() {
        Reserve(navmeshInfos);
        Reserve(portals);
    }
};
static_assert(sizeof(PathConstructor) == 0x40, "BSScrapNavmeshInfoPath layout");
}

// sub_1411b8d60  name: BSScrapNavmeshInfoPath::BSScrapNavmeshInfoPath  // src: LE_MAP (??0BSScrapNavmeshInfoPath@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411b8d60 -- ctor: two (ptr,ptr,int,BSTArray) blocks at +0 and +0x20, each given a scrap-array allocator with 8-byte-aligned 0x20-elem grow
BSScrapNavmeshInfoPath* BSScrapNavmeshInfoPath::Construct_1411b8d60() {
    SKD_FN(1411b8d60);
    ((PathConstructor*)this)->PathConstructor::PathConstructor();
    return this;
}
