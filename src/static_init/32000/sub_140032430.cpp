// name: Setting_iCrimeAlarmRecDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fd50 is the setting "iCrimeAlarmRecDistance")
#include "types/SettingInit.h"
extern "C" char desc_14209fd50[];
extern "C" void dtor_141756fc0();
extern "C" int atexit(void (*)());

extern "C" void sub_140032430() throw(...) {
    AddSetting<GameSettings>(desc_14209fd50);
    atexit(dtor_141756fc0);
}
