// name: `dynamic initializer for 'hkbStateListenerTypeInfo''  // src: LE_MAP (??__EhkbStateListenerTypeInfo@@YAXXZ, matched by unique string "!hkbStateListener")
// sub_1400d3640 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325ffa0: class name
// "hkbStateListener", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6de0) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3640_r;
extern "C" void* GetGlobal_e6de0(void);  // 140ae6de0
extern "C" void hkbStateListener_dtor_df880(void);  // 140adf880
extern "C" void sub_140adf8a0(void);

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
extern "C" TypeInfoRec DAT_14325ffa0;

extern "C" void sub_1400d3640(void)
{
    Opaque_1400d3640_r* r = (Opaque_1400d3640_r*)(GetGlobal_e6de0());
    hkbStateListenerTypeInfo.name = "hkbStateListener";
    hkbStateListenerTypeInfo.scopedName = "!hkbStateListener";
    hkbStateListenerTypeInfo.ctor = hkbStateListener_dtor_df880;
    hkbStateListenerTypeInfo.dtor = sub_140adf8a0;
    hkbStateListenerTypeInfo.result = r;
    hkbStateListenerTypeInfo.size = 0x10;
}
