// name: hkObjectCopier::hkObjectCopier  // src: FO4_PDB (hkObjectCopier::hkObjectCopier, Diaphora partial match (Same low complexity and names, ratio 0.931), agrees with candidate rank 1)
// sub_140b2fc50: hkObjectCopier constructor
#include <stdint.h>

extern "C" char vtbl_1419e6380[];

namespace {
struct hkStructureLayout {
    uint8_t m_bytesInPointer;
    uint8_t m_littleEndian;
    uint8_t m_reusePaddingOptimization;
    uint8_t m_emptyBaseClassOptimization;
};

struct hkObjectCopier {
    void* vftable;
    uint32_t m_memSizeAndFlags;
    uint32_t pad0C;
    hkStructureLayout m_layoutIn;
    hkStructureLayout m_layoutOut;
    uint32_t m_flags;
    uint8_t m_byteSwap;
};
}  // namespace

extern "C" hkObjectCopier* sub_140b2fc50(
    hkObjectCopier* self,
    const hkStructureLayout* layoutIn,
    const hkStructureLayout* layoutOut,
    uint32_t flags) {
    self->m_memSizeAndFlags = 0x1FFFF;
    self->vftable = vtbl_1419e6380;
    *(uint32_t*)&self->m_layoutIn = *(const uint32_t*)layoutIn;
    *(uint32_t*)&self->m_layoutOut = *(const uint32_t*)layoutOut;
    self->m_flags = flags;
    self->m_byteSwap = self->m_layoutIn.m_littleEndian != self->m_layoutOut.m_littleEndian;
    return self;
}
