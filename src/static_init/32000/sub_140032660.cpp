// name: Setting_iDetectEventLightLevelExterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209efd0 is the setting "iDetectEventLightLevelExterior")
#include "types/SettingInit.h"
extern "C" char desc_14209efd0[];
extern "C" void dtor_141757150();
extern "C" int atexit(void (*)());

extern "C" void sub_140032660() throw(...) {
    AddSetting<GameSettings>(desc_14209efd0);
    atexit(dtor_141757150);
}
