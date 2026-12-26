// name: Setting_sRSMNoseLength_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adf98 is the setting "sRSMNoseLength")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNoseLength[];
extern "C" void dtor_1417858c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140079c80() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMNoseLength);
    atexit(dtor_1417858c0);
}
