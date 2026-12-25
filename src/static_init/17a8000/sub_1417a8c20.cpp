// name: Setting_fUILogoModel_MouseToRotateSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb518 is the setting "fUILogoModel_MouseToRotateSpeed:Interface")
// Stores SettingT<INISettingCollection> vtable into global, calls factory, virtual-dispatches +0x10, then tears down the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb518;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420bb518)->Destroy(); }
};
}

extern "C" void sub_1417a8c20(void) {
    SettingGuard g;
    DAT_1420bb518 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420bb518);
}
