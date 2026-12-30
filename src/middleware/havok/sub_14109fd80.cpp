// name: hkHingeConstraintCinfo::CreateData  // src: LE_MAP (?CreateData@hkHingeConstraintCinfo@@UAEIXZ, matched by vtable slot 0x4 of hkHingeConstraintCinfo)
// sub_14109fd80: lazy-allocate 0xE0-byte object at +0x8
#include "types/hkMemoryAllocator.h"
#include "types/HavokConstraintCinfoRecord.h"
#include <windows.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_HkObjE0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HkObjE0_p {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkpHingeConstraintData_ctor(char* self);  // 140b62cf0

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

struct HkObjE0 {
    char pad[0xE0];
    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)tls[0xB];
        void* p = alloc->blockAlloc(sz);
        *(uint16_t*)&((Struct_HkObjE0_p*)p)->unk08 = sz;
        return p;
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HkObjE0() {
        hkpHingeConstraintData_ctor((char*)this);
    }
};
}

extern "C" long long sub_14109fd80(HavokConstraintCinfoRecord* cinfo /* src: GUESS (low) */) {
    TagScope scope(0x32);
    if (!cinfo->constraintData) {
        cinfo->constraintData = new HkObjE0();
    }
    return 0xE0;
}
