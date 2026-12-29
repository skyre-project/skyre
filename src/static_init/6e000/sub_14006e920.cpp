// name: Setting_sConfirmSave_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae418 is the setting "sConfirmSave")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae418[];
extern "C" void dtor_14177d8a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e920() throw(...) {
    AddSetting<GameSettings>(sConfirmSave_Setting);
    atexit(dtor_14177d8a0);
}
