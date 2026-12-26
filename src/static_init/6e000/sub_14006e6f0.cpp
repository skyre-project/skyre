// name: Setting_sConfirmDisenchant_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0008 is the setting "sConfirmDisenchant")
#include "types/SettingInit.h"
extern "C" char DAT_1420b0008[];
extern "C" void dtor_14177d710();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e6f0() throw(...) {
    AddSetting<GameSettings>(DAT_1420b0008);
    atexit(dtor_14177d710);
}
