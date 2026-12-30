// name: bhkConstraintManager::GetInfo  // src: GUESS (confidence: medium) (makes the construction info of a constraint for its type)
// sub_1410cf960: constraint-cinfo factory: allocate a 0x28-byte cinfo object (under alloc tag 0x32) for constraint type a1 and set its vtable.
#include <stddef.h>

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a7db48[];
extern "C" char vtbl_141941550[];
extern "C" char vtbl_141a82c08[];
extern "C" char vtbl_141a93200[];
extern "C" char vtbl_141865138[];
extern "C" char vtbl_141a8a4f8[];
extern "C" char vtbl_141a7d958[];
extern "C" char vtbl_141a8fc88[];
extern "C" char vtbl_141a7db78[];
extern "C" char vtbl_141a900f8[];
extern "C" char vtbl_141a85b00[];

namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};

template <char* VT>
struct Cinfo {
    void* vt;
    unsigned long long x8;
    int x10;
    unsigned long long x18;
    unsigned long long x20;

    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*) noexcept {}

    __forceinline Cinfo() {
        x8 = 0;
        x10 = 1;
        x18 = 0;
        x20 = 0;
        vt = VT;
    }
};
}

extern "C" void* sub_1410cf960(int cinfoType /* src: GUESS (medium) */) {
    TagScope tag(0x32);
    switch (cinfoType) {
    case 0: return new Cinfo<vtbl_141a7db48>();
    case 1: return new Cinfo<vtbl_141941550>();
    case 2: return new Cinfo<vtbl_141a82c08>();
    case 3: return new Cinfo<vtbl_141a93200>();
    case 6: return new Cinfo<vtbl_141865138>();
    case 7: return new Cinfo<vtbl_141a8a4f8>();
    case 8: return new Cinfo<vtbl_141a7d958>();
    case 9: return new Cinfo<vtbl_141a8fc88>();
    case 10: return new Cinfo<vtbl_141a7db78>();
    case 12: return new Cinfo<vtbl_141a900f8>();
    case 13: return new Cinfo<vtbl_141a85b00>();
    default: return 0;
    }
}
