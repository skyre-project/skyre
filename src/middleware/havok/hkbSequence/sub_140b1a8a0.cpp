// name: hkbSequence::setInternalState  // src: LE_MAP (?setInternalState@hkbSequence@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbSequence)
// sub_140b1a8a0: copies four hkArray<uint32_t> fields (+0xB0..+0xE0) and trailing scalars (+0xF0, +0xF4)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1420bce08;

namespace {

struct HkArrayInt {
    int32_t* m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;

    __forceinline void copyFrom(const HkArrayInt& src) {
        int32_t capFlags = m_capacityAndFlags;
        int32_t cap = capFlags & 0x3FFFFFFF;
        if (cap < src.m_size) {
            if (capFlags >= 0) {
                (*(void(__fastcall**)(void*, void*, int32_t))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
                    &hkContainerHeapAllocator_s_alloc, m_data, cap * 4);
            }
            int32_t reqBytes = src.m_size * 4;
            m_data = (int32_t*)(*(void*(__fastcall**)(void*, int32_t*))((char*)hkContainerHeapAllocator_s_alloc + 0x18))(
                &hkContainerHeapAllocator_s_alloc, &reqBytes);
            m_capacityAndFlags = reqBytes / 4;
        }
        int32_t n = src.m_size;
        int32_t* dst = m_data;
        m_size = n;
        int32_t* s = src.m_data;
        for (int32_t i = 0; i < n; ++i) {
            dst[i] = s[i];
        }
    }
};

struct SrcObj {
    char pad0[0x10];
    HkArrayInt a0;
    HkArrayInt a1;
    HkArrayInt a2;
    HkArrayInt a3;
    int32_t f50;
    uint8_t f54;
};

struct DstObj {
    char pad0[0xB0];
    HkArrayInt a0;
    HkArrayInt a1;
    HkArrayInt a2;
    HkArrayInt a3;
    int32_t fF0;
    uint8_t fF4;
};

}  // namespace

extern "C" void sub_140b1a8a0(DstObj* dest /* src: GUESS (high) */, const SrcObj* internalStateIn /* name src: FO4_PDB */) {
    dest->a0.copyFrom(internalStateIn->a0);
    dest->a1.copyFrom(internalStateIn->a1);
    dest->a2.copyFrom(internalStateIn->a2);
    dest->a3.copyFrom(internalStateIn->a3);
    dest->fF0 = internalStateIn->f50;
    dest->fF4 = internalStateIn->f54;
}
