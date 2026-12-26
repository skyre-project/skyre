// name: Setting_iCrimeRegardBaseValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f438 is the setting "iCrimeRegardBaseValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f438[];
extern "C" void dtor_141757100();
extern "C" int atexit(void (*)());

extern "C" void sub_1400325f0() throw(...) {
    AddSetting<GameSettings>(desc_14209f438);
    atexit(dtor_141757100);
}
