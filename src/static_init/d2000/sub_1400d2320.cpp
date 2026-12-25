// name: `dynamic initializer for 'hkbNodeTypeInfo''  // src: LE_MAP (??__EhkbNodeTypeInfo@@YAXXZ, matched by unique string "!hkbNode")
// sub_1400d2320 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325f8c0: class name
// "hkbNode", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6a40) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2320_r;
extern "C" void* hkbNode_getVtable(void);  // 140ae6a40
extern "C" void hkbNode_finishLoadedObject(void);  // 140adf520
extern "C" void sub_140adf570(void);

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
extern "C" TypeInfoRec DAT_14325f8c0;

extern "C" void sub_1400d2320(void)
{
    Opaque_1400d2320_r* r = (Opaque_1400d2320_r*)(hkbNode_getVtable());
    hkbNodeTypeInfo.name = "hkbNode";
    hkbNodeTypeInfo.scopedName = "!hkbNode";
    hkbNodeTypeInfo.ctor = hkbNode_finishLoadedObject;
    hkbNodeTypeInfo.dtor = sub_140adf570;
    hkbNodeTypeInfo.result = r;
    hkbNodeTypeInfo.size = 0x48;
}
