// name: hkContainerTempAllocator::Allocator::~Allocator  // src: EXE (RTTI: slot 0 of hkContainerTempAllocator::Allocator's vtable, the deleting destructor)
// sub_140aa3f00: calls sub_140aaa700(a1); if ((a2 & 5) == 5) sub_141177a80(a1, 8); returns a1.
extern "C" void hkMemoryAllocator_dtor_aa700(void** a);  // 140aaa700
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140aa3f00(void* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    hkMemoryAllocator_dtor_aa700((void**)self);
    if ((deleteFlags & 5) == 5)
        ((void (*)(void*, int))crt_global_delete)(self, 8);
    return self;
}
