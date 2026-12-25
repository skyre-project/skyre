// IConvexOverlapImpl__ShapeBridge: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IConvexOverlapImpl__ShapeBridge.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/IConvexOverlapImpl__ShapeBridge.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141151750_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141151750_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141151750_tls) == 0x60, "Struct_141151750_tls layout");
}
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_141a990a8[];
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_14181aba0[];

// sub_141151750  name: IConvexOverlapImpl::ShapeInterface::`scalar deleting destructor'  // src: FO4_PDB (IConvexOverlapImpl::ShapeInterface::`scalar deleting destructor', Diaphora partial match (Local affinity, ratio 0.720), agrees with candidate rank 1)
// sub_141151750: hkGskShape ctor; sets vtable, conditional TLS-allocator init / sub_141177a80 call; returns this.
IConvexOverlapImpl__ShapeBridge* IConvexOverlapImpl__ShapeBridge::Destruct_141151750(char flags /* src: GUESS (medium) */) {
    SKD_FN(141151750);
    *(char**)this = hkGskShape_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            hkMemoryAllocator* obj = tls->heap;  // src: GUESS (low)
            obj->blockFree(this, 8);
            return this;  // src: GUESS (low)
        }
        // flags bit 2 set: sub_141177a80 handles the free path for this object
        crt_global_delete(this, 0x10);
    }
    return this;  // src: GUESS (low)
}

// sub_141152ec0  name: IConvexOverlapImpl::ShapeBridge::convertVertexIdsToVertices  // src: LE_MAP (?convertVertexIdsToVertices@ShapeBridge@IConvexOverlapImpl@@UBEXPAEHPAVhkVector4@@@Z, matched by vtable slot 0x2 of IConvexOverlapImpl::ShapeBridge)
long long IConvexOverlapImpl__ShapeBridge::InvokeVf1WithConstant(long long unused2 /* src: GUESS (low) */, long long unused3 /* src: GUESS (low) */, long long context /* src: GUESS (low) */) {
    SKD_FN(141152ec0);
    __m128i constant = *(__m128i*)kVec4_1_0_0_0;  // src: GUESS (medium) 16-byte constant copied from DAT
    return ((long long (*)(void*, void*, long long))(*(const IConvexOverlapImpl__ShapeBridge_vtbl**)this)->getSupportingVertex)(this, &constant, context);
}
