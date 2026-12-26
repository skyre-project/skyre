// name: Setting_iFavorAllyValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f3a8 is the setting "iFavorAllyValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f3a8[];
extern "C" void dtor_141757380();
extern "C" int atexit(void (*)());

extern "C" void sub_140032970() throw(...) {
    AddSetting<GameSettings>(desc_14209f3a8);
    atexit(dtor_141757380);
}
