// name: Setting_fUIMistMenu_CameraX_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb5d8 is the setting "fUIMistMenu_CameraX_G:Interface")
// sub_1417a8f40: static-init thunk; installs SettingT<INISettingCollection> vtable into global, registers via vcall +0x10, dtor at exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bb5d8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct G1417a8f40 {
    ~G1417a8f40() { ((Setting*)&DAT_1420bb5d8)->Destroy(); }
};
}

extern "C" void sub_1417a8f40(void) {
    G1417a8f40 g;
    DAT_1420bb5d8 = (void*)vtbl_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bb5d8);
}
