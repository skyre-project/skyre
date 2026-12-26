// _A0x3b91968a__BSScaleformAllocatorPaged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/_A0x3b91968a__BSScaleformAllocatorPaged.h
#include "types/_A0x3b91968a__BSScaleformAllocatorPaged.h"
#include "types/GSysAllocPaged.h"

// sub_1411726d0  name: _A0x3b91968a__BSScaleformAllocatorPaged::Alloc  // src: COMMONLIB (vtable slot 0x4)
void* _A0x3b91968a__BSScaleformAllocatorPaged::Alloc_1411726d0(uint64_t size, uint64_t align) {
    SKD_FN(1411726d0);
    void*** o = (void***)this->allocator;
    return ((void* (*)(void*, uint64_t, uint64_t))(*(const GSysAllocPaged_vtbl**)o)->Alloc)(o, size, align);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_1411726f0  name: _A0x3b91968a__BSScaleformAllocatorPaged::Free  // src: COMMONLIB (vtable slot 0x5)
bool _A0x3b91968a__BSScaleformAllocatorPaged::Free_1411726f0(void* ptr, uint64_t size, uint64_t align) {
    SKD_FN(1411726f0);
    void*** o = (void***)this->allocator;
    return ((bool (*)(void*, void*, uint64_t, uint64_t))(*(const GSysAllocPaged_vtbl**)o)->Free)(o, ptr, size, align);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141172730  name: _A0x3b91968a__BSScaleformAllocatorPaged::GetFootprint  // src: COMMONLIB (vtable slot 0xb)
void _A0x3b91968a__BSScaleformAllocatorPaged::GetFootprint_141172730() {
    SKD_FN(141172730);
    void*** o = (void***)this->allocator;
    ((void (*)(void*))(*o)[11])(o);
}

// sub_141172750  name: _A0x3b91968a__BSScaleformAllocatorPaged::GetInfo  // src: COMMONLIB (vtable slot 0x3)
void _A0x3b91968a__BSScaleformAllocatorPaged::GetInfo_141172750(void* info) {
    SKD_FN(141172750);
    void*** o = (void***)this->allocator;
    ((void (*)(void*, void*))(*o)[3])(o, info);
}

// sub_141172a10  name: _A0x3b91968a__BSScaleformAllocatorPaged::GetUsedSpace  // src: COMMONLIB (vtable slot 0xc)
void _A0x3b91968a__BSScaleformAllocatorPaged::GetUsedSpace_141172a10() {
    SKD_FN(141172a10);
    void*** o = (void***)this->allocator;
    ((void (*)(void*))(*o)[12])(o);
}
