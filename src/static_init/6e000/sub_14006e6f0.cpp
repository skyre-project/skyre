// name: Setting_sConfirmDisenchant_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0008 is the setting "sConfirmDisenchant")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0008[];
extern "C" void dtor_14177d710();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e6f0() throw(...) {
    AddSetting<GameSettings>(sConfirmDisenchant_Setting);
    atexit(dtor_14177d710);
}
