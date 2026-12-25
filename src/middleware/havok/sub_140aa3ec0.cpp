// name: hkContainerHeapAllocator::Allocator::~Allocator  // src: EXE (RTTI: slot 0 of hkContainerHeapAllocator::Allocator's vtable, the deleting destructor)
// sub_140aa3ec0: calls sub_140aaa700(a1); if ((a2 & 5) == 5) sub_141177a80(a1, 8); returns a1.
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140aa3ec0(void** a1, char a2) {
    hkMemoryAllocator_dtor_aa700(a1);
    if ((a2 & 5) == 5)
        ((void (*)(void**, int))crt_global_delete)(a1, 8);
    return a1;
}
