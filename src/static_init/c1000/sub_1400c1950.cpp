// name: Setting_fMapLocalMinFrustumWidth_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc350 is the setting "fMapLocalMinFrustumWidth:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc350[];
extern "C" void dtor_1417abf30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1950() throw(...) {
    AddSetting<IniSettings>(desc_1420bc350);
    atexit(dtor_1417abf30);
}
