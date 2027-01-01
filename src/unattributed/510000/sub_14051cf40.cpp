// name: BGSTerrainVisibilityData::~BGSTerrainVisibilityData  // src: GUESS (confidence: medium) (Deletes the bit array behind the only pointer; callers then free 8 bytes, one is exterior cell's lodVisData)
// sub_14051cf40 -- destroy the heap object (0x18 bytes) behind *pp: when its element count (+0x10) exceeds one, free the
// out-of-line buffer through the MemoryManager and clear +8; then sized-delete the object.
#include "mem_alloc_free_tag_sized_delete.h"
namespace {
struct Buf24 {
    void* data;  // src: GUESS (low) out-of-line buffer pointer
    void* aux;  // src: GUESS (low) cleared after the buffer is freed
    unsigned cnt;  // src: GUESS (medium) element count, compared against 1
    ~Buf24() {
        if (cnt > 1) {
            void* buffer = data;  // src: GUESS (medium) buffer to release
            MMFree21(buffer);
            aux = 0;
        }
    }
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
}
extern "C" void sub_14051cf40(Buf24** pp) noexcept {
    Buf24* p = *pp;  // src: GUESS (medium) object to destroy
    if (p != 0) delete p;
}
