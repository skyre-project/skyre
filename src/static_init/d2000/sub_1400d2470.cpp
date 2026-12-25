// name: `dynamic initializer for 'hkbPoseMatchingGeneratorInternalStateTypeInfo''  // src: LE_MAP (??__EhkbPoseMatchingGeneratorInternalStateTypeInfo@@YAXXZ, matched by unique string "!hkbPoseMatchingGeneratorInternalState")
// sub_1400d2470 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325d300: class name
// "hkbPoseMatchingGeneratorInternalState", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6ad0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2470_r;
extern "C" void* GetGlobal_e6ad0(void);  // 140ae6ad0
extern "C" void hkbPoseMatchingGeneratorInternalState_dtor_ddaa0(void);  // 140addaa0
extern "C" void sub_140addac0(void);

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
extern "C" TypeInfoRec DAT_14325d300;

extern "C" void sub_1400d2470(void)
{
    Opaque_1400d2470_r* r = (Opaque_1400d2470_r*)(GetGlobal_e6ad0());
    hkbPoseMatchingGeneratorInternalStateTypeInfo.name = "hkbPoseMatchingGeneratorInternalState";
    hkbPoseMatchingGeneratorInternalStateTypeInfo.scopedName = "!hkbPoseMatchingGeneratorInternalState";
    hkbPoseMatchingGeneratorInternalStateTypeInfo.ctor = hkbPoseMatchingGeneratorInternalState_dtor_ddaa0;
    hkbPoseMatchingGeneratorInternalStateTypeInfo.dtor = sub_140addac0;
    hkbPoseMatchingGeneratorInternalStateTypeInfo.result = r;
    hkbPoseMatchingGeneratorInternalStateTypeInfo.size = 0x28;
}
