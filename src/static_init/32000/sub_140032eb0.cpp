// name: Setting_iLightLevelMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ec70 is the setting "iLightLevelMax")
#include "types/SettingInit.h"
extern "C" char desc_14209ec70[];
extern "C" void dtor_141757740();
extern "C" int atexit(void (*)());

extern "C" void sub_140032eb0() throw(...) {
    AddSetting<GameSettings>(desc_14209ec70);
    atexit(dtor_141757740);
}
