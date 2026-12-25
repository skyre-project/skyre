// name: Setting_uGeometryMemory_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420799a0 is the setting "uGeometryMemory:BudgetCaps")
// sub_141742de0: store SettingT vtable into global, virtual-call singleton with &global, then dtor global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420799a0;

namespace {
struct GlobalGuard {
    void** p;
    ~GlobalGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141742de0() {
    GlobalGuard g = { &DAT_1420799a0 };
    DAT_1420799a0 = (void*)vtbl_1417ee3f8;
    INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    obj->RemoveSetting(&DAT_1420799a0);
}
