// name: `dynamic initializer for 'hkbModifierListTypeInfo''  // src: LE_MAP (??__EhkbModifierListTypeInfo@@YAXXZ, matched by unique string "!hkbModifierList")
// sub_1400d1b70 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325eb50: class name
// "hkbModifierList", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6870) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d1b70_r;
extern "C" void* hkbModifierList_getVtable(void);  // 140ae6870
extern "C" void hkbModifierList_finishLoadedObject(void);  // 140adeb70
extern "C" void sub_140adebd0(void);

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
extern "C" TypeInfoRec DAT_14325eb50;

extern "C" void sub_1400d1b70(void)
{
    Opaque_1400d1b70_r* r = (Opaque_1400d1b70_r*)(hkbModifierList_getVtable());
    hkbModifierListTypeInfo.name = "hkbModifierList";
    hkbModifierListTypeInfo.scopedName = "!hkbModifierList";
    hkbModifierListTypeInfo.ctor = hkbModifierList_finishLoadedObject;
    hkbModifierListTypeInfo.dtor = sub_140adebd0;
    hkbModifierListTypeInfo.result = r;
    hkbModifierListTypeInfo.size = 0x60;
}
