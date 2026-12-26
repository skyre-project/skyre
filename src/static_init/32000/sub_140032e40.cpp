// name: Setting_iLightLevelInteriorMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ec40 is the setting "iLightLevelInteriorMod")
#include "types/SettingInit.h"
extern "C" char desc_14209ec40[];
extern "C" void dtor_1417576f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032e40() throw(...) {
    AddSetting<GameSettings>(desc_14209ec40);
    atexit(dtor_1417576f0);
}
