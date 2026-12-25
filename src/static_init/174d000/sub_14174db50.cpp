// name: Setting_iSimType_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e2d0 is the setting "iSimType:HAVOK")
// sub_14174db50: init global Setting object (vtable store, virtual init call, dtor at exit)
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14209e2d0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14174db50(void) {
    SettingGuard g = { (Setting*)&DAT_14209e2d0 };
    DAT_14209e2d0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14209e2d0);
}
