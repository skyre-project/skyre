// name: Setting_fIBLFHaloWidthPow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d85b0 is the setting "fIBLFHaloWidthPow:Display")
// sub_1417c3f80: init global INISettingCollection vptr, vcall on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420d85b0;
extern "C" char vtbl_1417ee3f8[];
namespace {
struct Guard {
    void** p;
    ~Guard() { ((Setting*)p)->Destroy(); }
};
}
extern "C" void sub_1417c3f80(void) {
    DAT_1420d85b0 = (void*)vtbl_1417ee3f8;
    Guard g = { (void**)&DAT_1420d85b0 };
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d85b0);
}
