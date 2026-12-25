// hkpMoppCode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMoppCode.h
#include "types/hkpMoppCode.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_HkMoppObj_tls: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_HkMoppObj_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}
extern "C" char vtbl_141820be0[];
extern "C" char vtbl_141820b98[];
struct HkAlloc {
    void** vt;
};
extern "C" HkAlloc DAT_1420bce08;
namespace {
struct HkArr {
    char* data;
    unsigned size;
    unsigned cap;
    __forceinline ~HkArr() {
        size = 0;
        if ((int)cap >= 0) {
            ((void (*)(void*, void*, int))(*(const hkMemoryAllocator_vtbl**)&hkContainerHeapAllocator_s_alloc)->bufFree)(&hkContainerHeapAllocator_s_alloc, data, cap & 0x3fffffff);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        data = 0;
        cap = 0x80000000u;
    }
};
struct Mopp {
    void* vt;
    char pad[0x18];
    HkArr arr;
};
struct VtG {
    Mopp* s;
    __forceinline ~VtG() { s->vt = vtbl_141820b98; }
};
}
struct Mopp_1402b6460;
extern "C" void hkpMoppCode_dtor_b6050(void* s);
extern "C" void crt_global_delete(__int64 aw1);
extern "C" unsigned int DAT_14325a844;
namespace {
struct HkMoppObj {
    void* vftable;
    uint16_t memSizeAndFlags;
    uint16_t referenceCount;
    char pad[0x40 - 0x0C];

    __forceinline ~HkMoppObj() {
        hkpMoppCode_dtor_b6050(this);
    }

    static void operator delete(void* p, size_t nbytes) noexcept {
        HkMoppObj* obj = static_cast<HkMoppObj*>(p);
        unsigned int size = (obj->memSizeAndFlags == 0xFFFF) ? static_cast<unsigned int>(nbytes) : obj->memSizeAndFlags;
        void** tls = static_cast<void**>(TlsGetValue(hkMemoryRouter_s_memoryRouter));
        void* mem = ((Struct_HkMoppObj_tls*)tls)->unk58;
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)mem)->blockFree)(mem, p, size);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
}

// sub_1402b6050  name: hkpMoppCode::~hkpMoppCode  // src: LE_MAP (??1hkpMoppCode@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 5.8)
// sub_1402b6050 -- hkpMoppCode-style destructor body: set derived vtable, clear size, free the owned hkArray buffer
// through the Havok allocator (vtable slot 4) unless it is a static (negative-flag) buffer, then reset to the base vtable.
void hkpMoppCode::Destruct_1402b6050() {
    SKD_FN(1402b6050);
    Mopp* s = (Mopp*)this;
    VtG g;
    g.s = s;
    s->vt = vtbl_141820be0;
    s->arr.~HkArr();
}

// sub_1402b6460  name: hkpMoppCode::~hkpMoppCode  // src: COMMONLIB (vtable slot 0x0: ~hkpMoppCode() override)
// sub_1402b6460: scalar deleting destructor for 0x40-byte Havok MOPP object
void* hkpMoppCode::Destruct_1402b6460(unsigned int flags) {
    SKD_FN(1402b6460);
    HkMoppObj* self = (HkMoppObj*)this;
    self->HkMoppObj::~HkMoppObj();
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete(reinterpret_cast<__int64>(self));
        } else {
            HkMoppObj::operator delete(self, sizeof(HkMoppObj));
        }
    }
    return self;
}
