// name: Setting_ssCreationsEnableMissingCreationCheck_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac690 is the setting "ssCreationsEnableMissingCreationCheck")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac690[];
extern "C" void dtor_14177de40();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f100() throw(...) {
    AddSetting<GameSettings>(ssCreationsEnableMissingCreationCheck_Setting);
    atexit(dtor_14177de40);
}
