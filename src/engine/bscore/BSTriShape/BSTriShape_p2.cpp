// BSTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTriShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTriShape.cpp.
#include "types/IRendererResourceManager.h"
#include "types/BSShaderResourceManager.h"
#include "types/BSGeometry.h"
#include "types/BSGeometryRendererData.h"
#include "types/BSTriShape.h"
#include "types/NiCloningProcess.h"
#include "mem_alloc_tag_sized_delete_nif.h"
#include "global_names.h"  // global names
struct NiCloningProcess;
extern "C" void* BSGeometry_CopyMembers(void* self, void* dst, NiCloningProcess* ctx);  // 140efc040
extern "C" void* DAT_14331d7c0;
struct BSGeometry;
extern "C" char vtbl_141a48890[];
extern "C" BSGeometry* BSGeometry_ctor_fc4b0(BSGeometry*);
// 140efc4b0
namespace {
struct BSTriShapeObj {
    void* vptr;
    char body[0x148];
    unsigned char geomType;  // +0x150
    char pad[7];
    unsigned counts;  // +0x158
    unsigned pad2;
    static void* operator new(size_t) { return MMAlloc(0x160); }
    static void operator delete(void*) noexcept {}
    BSTriShapeObj() {
        BSGeometry_ctor_fc4b0((BSGeometry*)this);
        vptr = vtbl_141a48890;
        counts = 0;
        geomType = 3;
    }
};
}

// sub_140ef1ba0  name: BSTriShape::CopyMembers  // src: FO4_PDB (BSTriShape::CopyMembers, name bridge: our GUESS name, sim 0.88, call graph consistent)
// sub_140ef1ba0: copy ptr@0x138 and words@0x158/0x15a from a1 to a2, releasing old/new ptr via global vtable.
// The renderer vfuncs +0x28 (release) / +0x20 (addref) take the buffer in rdx (retail loads it before each call).
long long BSTriShape::CopyMembers(BSTriShape* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140ef1ba0);
    BSGeometry_CopyMembers(this, pkDest, kCloning);
    BSGeometryRendererData* oldBuffer = pkDest->rendererData;  // src: GUESS (medium)
    if (oldBuffer) {
        BSShaderResourceManager* renderer = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium) [retyped renderer -> BSShaderResourceManager: GUESS (confidence: medium), read off the code]
        ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)renderer)->DecRefTriShape)(renderer, oldBuffer);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    BSGeometryRendererData* rendererData = this->rendererData;
    if (rendererData) {
        BSShaderResourceManager* renderer = (BSShaderResourceManager*)IRendererResourceManager_pInstance;  // src: GUESS (medium)
        ((void (*)(void*, void*))(*(const IRendererResourceManager_vtbl**)renderer)->IncRefTriShape)(renderer, rendererData);
        rendererData = this->rendererData;
    }
    pkDest->rendererData = rendererData;
    pkDest->triangleCount = this->triangleCount;
    uint16_t vertexCount = this->vertexCount;
    pkDest->vertexCount = vertexCount;
    return vertexCount;
}

// sub_140ef2130  name: BSTriShape::CreateObject  // src: FO4_PDB (order: between 140ef1e50 and 140ef22f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 191, here 187)
// sub_140ef2130 -- NiStream create function for "BSTriShape": under alloc tag 0x3d allocate 0x160 bytes, run the BSGeometry
//   ctor (sub_140efc4b0), set the BSTriShape vptr, numTriangles/numVertices dword (+0x158) = 0, geometry type byte (+0x150) = 3.
// static
void* BSTriShape::CreateObject() {
    SKD_FN(140ef2130);
    AutoMemContext tag(MC_GB_SYSTEM);
    return new BSTriShapeObj();
}
