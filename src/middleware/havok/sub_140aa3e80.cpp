// name: hkContainerDebugAllocator::Allocator::~Allocator  // src: EXE (RTTI: slot 0 of hkContainerDebugAllocator::Allocator's vtable, the deleting destructor)
// sub_140aa3e80: calls sub_140aaa700(this); if ((flags & 5) == 5) sub_141177a80(this, 8); returns this.
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void crt_global_delete();  // 141177a80

extern "C" __int64 sub_140aa3e80(__int64 a1, char a2) {
    hkMemoryAllocator_dtor_aa700((void**)a1);
    if ((a2 & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)((void*)a1, 8);
    return a1;
}
