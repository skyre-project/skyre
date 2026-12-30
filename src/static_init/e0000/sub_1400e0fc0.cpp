// name: RegisterTypeInfo_hkpExtendedMeshShapeShapesSubpart  // src: GUESS (confidence: medium) (static-init thunk passing a type-name string and size 0x60 to sub_140ab1660 with no other logic)
// sub_1400e0fc0: static-init thunk; registers the hkpExtendedMeshShapeShapesSubpart type record via sub_140ab1660.
#include "global_names.h"  // global names
extern "C" char DAT_143271740[];
extern "C" char DAT_1432716a0[];
extern "C" char DAT_141a11600[];
extern "C" char DAT_141a112a0[];
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, unsigned size, void* a5, unsigned numInterfaces, void* enums, unsigned a8, void* members, unsigned a10, void* a11, void* a12, unsigned a13, unsigned version);  // 140ab1660

extern "C" long long sub_1400e0fc0(void) {
    return hkClass_ctor(DAT_143271740, str_hkpExtendedMeshShapeShapesSubpart, DAT_1432716a0, 0x60,
                         0, 0, 0, 0, hkpExtendedMeshShape_ShapesSubpart_Members, 3, 0, 0, 0, 1);
}
