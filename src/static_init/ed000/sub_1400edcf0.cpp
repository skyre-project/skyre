// name: InitHkpCompressedMeshShapeTypeInfo  // src: GUESS (confidence: medium) (fills a static type-info record name, fn ptrs, size 0x130 after calling a type-getter)
// sub_1400edcf0: init hkpCompressedMeshShape type-info record (name, !name, fn ptrs, result, size 0x130)
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_1400edcf0_r;

extern "C" void* hkpCompressedMeshShape_getVtable();  // 1410d0b00
extern "C" void hkpCompressedMeshShape_hkpCompressedMeshShape_IfNotNull(char* a);  // 1410d08d0
extern "C" void sub_1410d08e0(char* a);
extern "C" char str_141a93ee0[];
extern "C" char str_141a93ef8[];
extern "C" uintptr_t DAT_143338d30[];

extern "C" void* sub_1400edcf0() {
    Opaque_1400edcf0_r* r = (Opaque_1400edcf0_r*)(hkpCompressedMeshShape_getVtable());
    hkpCompressedMeshShapeTypeInfo[4] = (uintptr_t)r;
    hkpCompressedMeshShapeTypeInfo[0] = (uintptr_t)str_hkpCompressedMeshShape;
    hkpCompressedMeshShapeTypeInfo[1] = (uintptr_t)str_hkpCompressedMeshShape_2;
    hkpCompressedMeshShapeTypeInfo[2] = (uintptr_t)hkpCompressedMeshShape_hkpCompressedMeshShape_IfNotNull;
    hkpCompressedMeshShapeTypeInfo[3] = (uintptr_t)sub_1410d08e0;
    hkpCompressedMeshShapeTypeInfo[5] = 0x130;
    return r;
}
