// name: Setting_bCrosshairEnabled_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc8c0 is the setting "bCrosshairEnabled")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc8c0[];
extern "C" void dtor_1417ace90();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c3280() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420bc8c0);
    atexit(dtor_1417ace90);
}
