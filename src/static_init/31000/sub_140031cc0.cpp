// name: Setting_iAIMaxSocialDistanceToTriggerEvent_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f918 is the setting "iAIMaxSocialDistanceToTriggerEvent")
#include "types/SettingInit.h"
extern "C" char desc_14209f918[];
extern "C" void dtor_141756a70();
extern "C" int atexit(void (*)());

extern "C" void sub_140031cc0() throw(...) {
    AddSetting<GameSettings>(desc_14209f918);
    atexit(dtor_141756a70);
}
