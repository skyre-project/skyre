// name: Setting_sDisenchant_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0020 is the setting "sDisenchant")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0020[];
extern "C" void dtor_14177e610();
extern "C" int atexit(void (*)());

extern "C" void sub_14006fbf0() throw(...) {
    AddSetting<GameSettings>(sDisenchant_Setting);
    atexit(dtor_14177e610);
}
