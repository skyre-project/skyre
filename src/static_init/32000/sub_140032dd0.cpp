// name: Setting_iLightLevelExteriorMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ec58 is the setting "iLightLevelExteriorMod")
#include "types/SettingInit.h"
extern "C" char desc_14209ec58[];
extern "C" void dtor_1417576a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032dd0() throw(...) {
    AddSetting<GameSettings>(desc_14209ec58);
    atexit(dtor_1417576a0);
}
