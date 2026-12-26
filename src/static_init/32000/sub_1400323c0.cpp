// name: Setting_iCrimeAlarmLowRecDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fd68 is the setting "iCrimeAlarmLowRecDistance")
#include "types/SettingInit.h"
extern "C" char desc_14209fd68[];
extern "C" void dtor_141756f70();
extern "C" int atexit(void (*)());

extern "C" void sub_1400323c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fd68);
    atexit(dtor_141756f70);
}
