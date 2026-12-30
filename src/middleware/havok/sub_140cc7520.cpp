// name: hkxMeshSection::getNumTriangles  // src: HAVOK_SDK (between matched neighbours of the same object 0.731; the same declaration in the 2010.2.0-r1 x86 libraries; declared unsigned int hkxMeshSection::getNumTriangles(void)const)
// sub_140cc7520: sums sub_140cc94a0 over the pointer array at +0x18 (count at +0x20)
#include "types/hkxMeshSection.h"
extern "C" int sub_140cc94a0(void* p);

extern "C" unsigned int sub_140cc7520(hkxMeshSection* section /* src: GUESS (medium) */) {
    unsigned int sum = 0;
    int i = 0;
    if (section->indexBuffers.size > 0) {
        size_t off = 0;
        do {
            sum += (unsigned int)sub_140cc94a0(*(void**)(off + (char*)section->indexBuffers.data));
            off += 8;
            ++i;
        } while (i < section->indexBuffers.size);
    }
    return sum;
}
