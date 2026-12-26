// name: Setting_iAISocialDistanceToTriggerEvent_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f900 is the setting "iAISocialDistanceToTriggerEvent")
#include "types/SettingInit.h"
extern "C" char desc_14209f900[];
extern "C" void dtor_141756bb0();
extern "C" int atexit(void (*)());

extern "C" void sub_140031e80() throw(...) {
    AddSetting<GameSettings>(desc_14209f900);
    atexit(dtor_141756bb0);
}
