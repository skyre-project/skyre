// name: Setting_fWorkbenchCameraTranslateZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba2f8 is the setting "fWorkbenchCameraTranslateZ:Camera")
// sub_1417a3770: set global vtable ptr, virtual-call via getter result, then release global through guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420ba2f8;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct ReleaseGuard {
    __forceinline ~ReleaseGuard() { ((Setting*)&DAT_1420ba2f8)->Destroy(); }
};
}

extern "C" void sub_1417a3770(void) {
    ReleaseGuard g;
    DAT_1420ba2f8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420ba2f8);
}
