// name: Setting_sWorldMapOverlayNormalSnowTexture_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc5a0 is the setting "sWorldMapOverlayNormalSnowTexture:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc5a0[];
extern "C" void dtor_1417acb00();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c2dc0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc5a0);
    atexit(dtor_1417acb00);
}
