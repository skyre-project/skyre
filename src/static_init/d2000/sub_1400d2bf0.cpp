// name: `dynamic initializer for 'hkbReferencePoseGeneratorTypeInfo''  // src: LE_MAP (??__EhkbReferencePoseGeneratorTypeInfo@@YAXXZ, matched by unique string "!hkbReferencePoseGenerator")
// sub_1400d2bf0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325d380: class name
// "hkbReferencePoseGenerator", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6c30) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2bf0_r;
extern "C" void* hkbReferencePoseGenerator_getVtable(void);  // 140ae6c30
extern "C" void hkbReferencePoseGenerator_finishLoadedObject(void);  // 140addae0
extern "C" void sub_140addb30(void);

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
extern "C" TypeInfoRec DAT_14325d380;

extern "C" void sub_1400d2bf0(void)
{
    Opaque_1400d2bf0_r* r = (Opaque_1400d2bf0_r*)(hkbReferencePoseGenerator_getVtable());
    hkbReferencePoseGeneratorTypeInfo.name = "hkbReferencePoseGenerator";
    hkbReferencePoseGeneratorTypeInfo.scopedName = "!hkbReferencePoseGenerator";
    hkbReferencePoseGeneratorTypeInfo.ctor = hkbReferencePoseGenerator_finishLoadedObject;
    hkbReferencePoseGeneratorTypeInfo.dtor = sub_140addb30;
    hkbReferencePoseGeneratorTypeInfo.result = r;
    hkbReferencePoseGeneratorTypeInfo.size = 0x50;
}
