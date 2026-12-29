// name: Setting_sBack_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abd00 is the setting "sBack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abd00[];
extern "C" void dtor_14177c860();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d260() throw(...) {
    AddSetting<GameSettings>(sBack_Setting);
    atexit(dtor_14177c860);
}
