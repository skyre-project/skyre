// name: GASSharedObject::Flush::DataWriter::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.903, 1 matched callees agree; a local class of GASSharedObject::Flush)
// Opaque_140dccf50_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dccf50_a1;
// sub_140dccf50: run base teardown on object; if flags&1, free it via sub_1415a743c(p, 0x20); return p.
extern "C" void GASSharedObject_Flush_DataWriter_dtor(void*);  // 140dccbc0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140dccf50(Opaque_140dccf50_a1* a1, unsigned char a2) {
    GASSharedObject_Flush_DataWriter_dtor(a1);
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x20);
    return a1;
}
