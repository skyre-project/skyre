// name: hkPrismaticConstraintCinfo::CreateData  // src: LE_MAP (?CreateData@hkPrismaticConstraintCinfo@@UAEIXZ, matched by vtable slot 0x4 of hkPrismaticConstraintCinfo)
// sub_141092b80: ensure 0xF0 object at a1+8 is allocated and constructed
#include "types/hkPrismaticConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_HkAllocObj_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HkAllocObj_p {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpPrismaticConstraintData_ctor_4f760(void* p);  // 140b4f760

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct HkAllocObj {
    char pad[0xF0];
    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)tls[11];
        void* p = ((void* (*)(hkMemoryAllocator*, size_t))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, sz);
        *(uint16_t*)&((Struct_HkAllocObj_p*)p)->unk08 = sz;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HkAllocObj() {
        hkpPrismaticConstraintData_ctor_4f760(this);
    }
};
}

extern "C" __int64 sub_141092b80(hkPrismaticConstraintCinfo* cinfo /* src: GUESS (medium) */) {
    TagScope scope(0x32);
    if (!(void*)cinfo->constraintData) {
        *(void**)&cinfo->constraintData = new HkAllocObj();
    }
    return 0xF0;
}
