// name: `dynamic initializer for 'hkbPoseMatchingGeneratorTypeInfo''  // src: LE_MAP (??__EhkbPoseMatchingGeneratorTypeInfo@@YAXXZ, matched by unique string "!hkbPoseMatchingGenerator")
// sub_1400d24d0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325d280: class name
// "hkbPoseMatchingGenerator", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6ab0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d24d0_r;
extern "C" void* hkbPoseMatchingGenerator_getVtable(void);  // 140ae6ab0
extern "C" void hkbPoseMatchingGenerator_hkbPoseMatchingGenerator_IfNotNull(void);  // 140adda70
extern "C" void sub_140adda80(void);

namespace {
struct TypeInfoRec {
    const char* name;
    const char* scopedName;
    void (*ctor)(void);
    void (*dtor)(void);
    void* result;
    unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_14325d280;

extern "C" void sub_1400d24d0(void)
{
    Opaque_1400d24d0_r* r = (Opaque_1400d24d0_r*)(hkbPoseMatchingGenerator_getVtable());
    hkbPoseMatchingGeneratorTypeInfo.name = "hkbPoseMatchingGenerator";
    hkbPoseMatchingGeneratorTypeInfo.scopedName = "!hkbPoseMatchingGenerator";
    hkbPoseMatchingGeneratorTypeInfo.ctor = hkbPoseMatchingGenerator_hkbPoseMatchingGenerator_IfNotNull;
    hkbPoseMatchingGeneratorTypeInfo.dtor = sub_140adda80;
    hkbPoseMatchingGeneratorTypeInfo.result = r;
    hkbPoseMatchingGeneratorTypeInfo.size = 0xf0;
}
