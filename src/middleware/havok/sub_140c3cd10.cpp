// name: hkNativePackfileUtils::getImportsExports  // src: HAVOK_SDK (similar code, object vote 0.762, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkNativePackfileUtils::getImportsExports(void const *,hkArray<hkResource::Export,hkContainerHeapAllocator> &,hkArray<hkResource::Import,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c3cd10: for each 0x30-byte entry in a1[0x18..] (count a1[0x20]), call sub_140ca15f0 then sub_140ca16d0 with entry, a1+entry->off14, and a2/a3.
#include "types/hkPackfileSectionHeader.h"

namespace {
// Struct_140c3cd10_loadedBuffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3cd10_loadedBuffer {
    unsigned char _pad_0[0x18];
    long long sectionHeaders;                    // 18  src: GUESS (medium)
    int sectionCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c3cd10_loadedBuffer) == 0x28, "Struct_140c3cd10_loadedBuffer layout");
}
extern "C" void* hkPackfileSectionHeader_getExports(hkPackfileSectionHeader*, void*, void*);  // 140ca15f0
extern "C" void* hkPackfileSectionHeader_getImports(hkPackfileSectionHeader*, void*, void*);  // 140ca16d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140c3cd10(Struct_140c3cd10_loadedBuffer* loadedBuffer /* name src: FO4_PDB */, __int64 expOut /* name src: FO4_PDB */, __int64 impOut /* name src: FO4_PDB */) {
    int index = 0;
    __int64 result;
    if (loadedBuffer->sectionCount > 0) {
        __int64 offset = 0;
        do {
            hkPackfileSectionHeader* section = (hkPackfileSectionHeader*)(offset + loadedBuffer->sectionHeaders);
            char* sectionBegin = (char*)loadedBuffer + section->absoluteDataStart;
            hkPackfileSectionHeader_getExports(section, sectionBegin, (void*)expOut);
            result = (__int64)hkPackfileSectionHeader_getImports(section, sectionBegin, (void*)impOut);
            ++index;
            offset += 0x30;
        } while (index < loadedBuffer->sectionCount);
    }
    return result;
}
