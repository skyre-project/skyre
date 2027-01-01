// name: Setting_sMapWorldDefaultWorldSpace_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc558 is the setting "sMapWorldDefaultWorldSpace:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc558[];
extern "C" void dtor_1417acab0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c2d50() throw(...) {
    AddSetting<IniSettings>(desc_1420bc558);
    atexit(dtor_1417acab0);
}
