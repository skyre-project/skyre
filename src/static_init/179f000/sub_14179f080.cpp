// name: Setting_fLookGraphY1_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b87b8 is the setting "fLookGraphY1:Controls")
// sub_14179f080: init global INISettingCollection setting (vtbl store, virtual register call, release via guard dtor)
#include "types/SettingInit.h"
#include "global_names.h"
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420b87b8[];

extern "C" void sub_14179f080() {
    DestroySetting<IniSettings>(fLookGraphY1_Controls_Setting);
}
