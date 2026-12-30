// name: hkGeometryProcessing::weldVertices  // src: HAVOK_SDK (between matched neighbours of the same object 0.745; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkGeometryProcessing::weldVertices(hkGeometry &))
// sub_141123ab0: build 0x128-byte temp, init from a1 with sentinel -1, zero a1+0x18 and a1+0x8, finalize, destroy temp.
#include "types/hkGeometry.h"
#include "global_names.h"  // global names
extern "C" void hkgpMesh_ctor(void* obj);  // 14113fef0
extern "C" void hkgpMesh_appendFromGeometry_Transform(void* obj, void* geometry, void* transform, int material, bool unk5, bool unk6);  // 1411442a0
extern "C" void hkgpMesh_appendToGeometry(void* obj, hkGeometry* geom, int flip);  // 1411440d0
extern "C" long long hkgpMesh_dtor_3ffc0(void* obj);  // 14113ffc0
extern "C" char DAT_14325a850[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_141123ab0(hkGeometry* geometry /* name src: FO4_PDB */) {
    char partMesh[296];
    hkgpMesh_ctor(partMesh);
    hkgpMesh_appendFromGeometry_Transform(partMesh, geometry, hkTransformIdentity, -1, false, false);
    geometry->triangles.size = 0;
    geometry->vertices.size = 0;
    hkgpMesh_appendToGeometry(partMesh, geometry, 0);
    return hkgpMesh_dtor_3ffc0(partMesh);
}
