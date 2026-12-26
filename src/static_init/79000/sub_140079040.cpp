// name: Setting_sRSMEyeTypes_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adea8 is the setting "sRSMEyeTypes")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMEyeTypes[];
extern "C" void dtor_141785000();
extern "C" int atexit(void (*)());

extern "C" void sub_140079040() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMEyeTypes);
    atexit(dtor_141785000);
}
