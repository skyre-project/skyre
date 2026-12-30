// name: BSTArray<EditorNavMeshBoundsVertex * __ptr64,BSScrapArrayAllocator>::SetSize  // src: FO4_PDB (BSTArray<EditorNavMeshBoundsVertex * __ptr64,BSScrapArrayAllocator>::SetSize, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 0.8; callees same 2, other 0)
// Scrap array: set logical count at +0x18, growing capacity via sub_140ce1010/sub_140ce10a0 when needed.

namespace {
// Struct_1411ef800_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ef800_self {
    unsigned char _pad_0[0x10];
    unsigned int capacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ef800_self) == 0x1C, "Struct_1411ef800_self layout");
}
struct ScrapArr;

extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

extern "C" bool sub_1411ef800(ScrapArr* self /* src: GUESS (high) */, unsigned count /* src: GUESS (medium) */) {
    bool ok = true;  // src: GUESS (high)
    if (count) {
        unsigned curCount = ((Struct_1411ef800_self*)self)->count;  // src: GUESS (medium)
        if (count == curCount) {
            ((Struct_1411ef800_self*)self)->count = count;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = ((Struct_1411ef800_self*)self)->capacity;  // src: GUESS (medium)
        if (count > capacity) {
            // grow: reallocate if already allocated, otherwise allocate fresh
            if (capacity)
                ok = BSScrapArrayAllocator_Reallocate(self, count, curCount, 0, 0, 8);  // src: GUESS (low)
            else
                ok = BSScrapArrayAllocator_Allocate(self, count, 8);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    ((Struct_1411ef800_self*)self)->count = count;
    return ok;  // src: GUESS (low)
}
