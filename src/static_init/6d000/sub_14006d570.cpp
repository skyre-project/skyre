// name: Setting_sButton_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ace40 is the setting "sButton")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ace40[];
extern "C" void dtor_14177ca90();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d570() throw(...) {
    AddSetting<GameSettings>(sButton_Setting);
    atexit(dtor_14177ca90);
}
