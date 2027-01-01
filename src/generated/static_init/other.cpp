// one-off static-initializer thunks (the four that do not fit the registry template).
#include <stdlib.h>

// --- 0x14000a0e0 / 0x14000a120: ConcreteObjectFormFactory<T,id,..> global: the base class's constructor registers
//     (id, this), then the factory's vtable goes in; atexit(dtor). ---
extern "C" void sub_1401e2de0(unsigned char formType, const void* factory) throw(...);
extern "C" void sub_140146410(void* factory);  // ~IFormFactory

namespace {
struct FormFactory {
    const void* vtbl;
    __forceinline ~FormFactory() { sub_140146410(this); }
};
struct RegisteredFormFactory : FormFactory {
    __forceinline RegisteredFormFactory(unsigned char formType) { sub_1401e2de0(formType, this); }
};
struct ConcreteFormFactory : RegisteredFormFactory {
    __forceinline ConcreteFormFactory(unsigned char formType, const void* vtable) : RegisteredFormFactory(formType) { vtbl = vtable; }
};
}

extern "C" ConcreteFormFactory DAT_142076d90; extern "C" const char DAT_1417e5130[]; extern "C" void sub_14173dba0();
extern "C" void sub_14000a0e0() throw(...) {  // ScrollItem factory (type 0x17)
    DAT_142076d90.ConcreteFormFactory::ConcreteFormFactory(0x17, DAT_1417e5130);
    atexit(sub_14173dba0);
}

extern "C" ConcreteFormFactory DAT_142076da0; extern "C" const char DAT_1417e5860[]; extern "C" void sub_14173dbe0();
extern "C" void sub_14000a120() throw(...) {  // SpellItem factory (type 0x16)
    DAT_142076da0.ConcreteFormFactory::ConcreteFormFactory(0x16, DAT_1417e5860);
    atexit(sub_14173dbe0);
}

// --- 0x14000b680: an array made empty, then atexit(its destructor) ---
extern "C" void sub_140ce0cb0(void*) throw(...); extern "C" void sub_140ce0970(void*) throw(...); extern "C" void sub_14173eb40();
extern "C" void sub_140ce0f30(void*);  // ~BSTArrayHeapAllocator
namespace {
struct HeapAllocator {
    unsigned char unk00[0x10];
    __forceinline HeapAllocator() { sub_140ce0cb0(this); }
    __forceinline ~HeapAllocator() { sub_140ce0f30(this); }
};
struct Array : HeapAllocator {
    unsigned char size[0x8];
    __forceinline Array() { sub_140ce0970(size); }
};
}
extern "C" Array DAT_14219e7e8;
extern "C" void sub_14000b680() throw(...) {
    DAT_14219e7e8.Array::Array();
    atexit(sub_14173eb40);
}
