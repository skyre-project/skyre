// name: hkpCapsuleTriangleAgent::createCapsuleTriangleAgent  // src: LE_MAP (?createCapsuleTriangleAgent@hkpCapsuleTriangleAgent@@KAPAVhkpCollisionAgent@@ABVhkpCdBody@@0ABUhkpCollisionInput@@PAVhkpContactMgr@@@Z, matched by the vtables it references: hkpCapsuleTriangleAgent)
// Allocates a 0x38-byte object via the TLS heap, initialises its vtable and fields, calls sub_140c93f60 on it, returns it.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCapsuleTriangleAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c859a0_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c859a0_v7 {
    unsigned char _pad_0[0x1C];
    unsigned short unk1C;  // 1C
};
static_assert(sizeof(Struct_140c859a0_v7) == 0x1E, "Struct_140c859a0_v7 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_141a1a5f8[];
extern "C" void hkpCollideTriangleUtil_setupPointTriangleDistanceCache(void*, void*);  // 140c93f60

extern "C" hkpCapsuleTriangleAgent* sub_140c859a0(void* a1, void** a2, long long a3, void* a4) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = tls->heap;
    hkpCapsuleTriangleAgent* v7 = (hkpCapsuleTriangleAgent*)heap->blockAlloc(0x38);
    v7->memSizeAndFlags = 0xFFFF;
    v7->referenceCount = 1;
    *(void**)&v7->contactMgr = a4;
    *(void**)v7 = hkpCapsuleTriangleAgent_vftable;
    ((Struct_140c859a0_v7*)v7)->unk1C = 0xFFFF;
    *(unsigned int*)&v7->contactPointId = 0xFFFFFFFF;
    hkpCollideTriangleUtil_setupPointTriangleDistanceCache((char*)*a2 + 0x30, &v7->triangleCache);
    return v7;
}
