// name: hkpMoppAgent::createBvBvAgent  // src: LE_MAP (?createBvBvAgent@hkpMoppAgent@@SAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: ?$hkpSymmetricAgent@VhkpMoppAgent@@)
// sub_140c808c0: pick hkpSymmetricAgent<hkpMoppAgent> alloc path by agent priority compare, construct 0x50-byte agent
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c808c0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c808c0_a1 {
    unsigned char _pad_0[0x28];
    char* shape;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140c808c0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c808c0_a2 {
    unsigned char _pad_0[0x28];
    char* shape;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140c808c0_tv: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c808c0_tv {
    unsigned char _pad_0[0x58];
    char* heapAllocator;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c808c0_tv) == 0x60, "Struct_140c808c0_tv layout");
}

namespace {
// Struct_140c808c0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c808c0_v {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c808c0_v) == 0xA, "Struct_140c808c0_v layout");
}

namespace {
// Struct_140c808c0_r8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c808c0_r8 {
    unsigned char _pad_0[0x28];
    int shapeSize;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140c808c0_r8) == 0x2C, "Struct_140c808c0_r8 layout");
}

namespace {
// Struct_140c808c0_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c808c0_rc {
    unsigned char _pad_0[0x28];
    unsigned int shapeSize;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140c808c0_rc) == 0x2C, "Struct_140c808c0_rc layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_141a1a1f0[];
extern "C" void* hkpMoppAgent_ctor(void* a, void* b);  // 140c80970

struct Opaque_140c808c0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c808c0(void* bodyA /* src: GUESS (medium) */, void* bodyB /* src: GUESS (medium) */, void* a3, Opaque_140c808c0_a4* contactMgr /* src: GUESS (medium) */) {
    Struct_140c808c0_r8* r8 = (Struct_140c808c0_r8*)((Struct_140c808c0_a1*)(*(char**)bodyA))->shape;
    Struct_140c808c0_rc* rc = (Struct_140c808c0_rc*)((Struct_140c808c0_a2*)(*(char**)bodyB))->shape;
    unsigned int eax = rc->shapeSize;
    unsigned long ecx = hkMemoryRouter_s_memoryRouter;
    if (r8->shapeSize >= (int)eax) {
        Struct_140c808c0_tv* tv = (Struct_140c808c0_tv*)TlsGetValue(ecx);
        char* obj = tv->heapAllocator;
        Struct_140c808c0_v* v = (Struct_140c808c0_v*)(*(void* (**)(void*, unsigned int))(*(char**)obj + 8))(obj, 0x50);
        v->memSizeAndFlags = 0x50;
        void* r = hkpMoppAgent_ctor(v, contactMgr);
        *(void**)v = hkpSymmetricAgent_hkpMoppAgent_vftable;
        return v;
    } else {
        Struct_140c808c0_tv* tv = (Struct_140c808c0_tv*)TlsGetValue(ecx);
        char* obj = tv->heapAllocator;
        Struct_140c808c0_v* v = (Struct_140c808c0_v*)(*(void* (**)(void*, unsigned int))(*(char**)obj + 8))(obj, 0x50);
        v->memSizeAndFlags = 0x50;
        return hkpMoppAgent_ctor(v, contactMgr);
    }
}
