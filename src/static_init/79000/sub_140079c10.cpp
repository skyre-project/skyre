// name: Setting_sRSMNoseHeight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420adfb0 is the setting "sRSMNoseHeight")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMNoseHeight[];
extern "C" void dtor_141785870();
extern "C" int atexit(void (*)());

extern "C" void sub_140079c10() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMNoseHeight);
    atexit(dtor_141785870);
}
