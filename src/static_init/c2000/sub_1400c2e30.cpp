// name: Setting_sWorldMapOverlayNormalTexture_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc588 is the setting "sWorldMapOverlayNormalTexture:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc588[];
extern "C" void dtor_1417acb50();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c2e30() throw(...) {
    AddSetting<IniSettings>(desc_1420bc588);
    atexit(dtor_1417acb50);
}
