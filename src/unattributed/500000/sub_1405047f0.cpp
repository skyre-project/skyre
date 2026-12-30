// name: KeyedRefPairRecord::operator=(KeyedRefPairRecord&&)  // src: GUESS (confidence: medium) (copies three numbers and takes over the counted pointers at +0x10 and +0x18)
// sub_1405047f0: copy-assign a 0x20-byte record from a2 to a1, releasing displaced pointers at +0x10/+0x18; returns a1
#include "types/NiRefObject.h"

namespace {
// Struct_1405047f0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405047f0_src {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* primaryRef;                        // 10  src: GUESS (low)
    void* secondaryRef;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405047f0_src) == 0x20, "Struct_1405047f0_src layout");
}
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20

extern "C" char* sub_1405047f0(Struct_1405047f0_src* dst /* src: GUESS (medium) */, Struct_1405047f0_src* src /* src: GUESS (medium) */) {
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk0C = src->unk0C;
    // Move the +0x10 pointer across and release the old one, unless both already match.
    char* srcPtr10 = (char*)src->primaryRef;  // src: GUESS (medium)
    NiRefObject* dstPtr10 = (NiRefObject*)dst->primaryRef;  // src: GUESS (medium)
    if (srcPtr10 != (char*)dstPtr10) {
        src->primaryRef = 0;
        dst->primaryRef = srcPtr10;
        ReleasePooledNodeRef(dstPtr10);
    }
    // Same move-and-release for the +0x18 pointer.
    char* srcPtr18 = (char*)src->secondaryRef;  // src: GUESS (medium)
    NiRefObject* dstPtr18 = (NiRefObject*)dst->secondaryRef;  // src: GUESS (medium)
    if (srcPtr18 != (char*)dstPtr18) {
        src->secondaryRef = 0;
        dst->secondaryRef = srcPtr18;
        ReleasePooledNodeRef(dstPtr18);
    }
    return (char*)dst;  // src: GUESS (low)
}
