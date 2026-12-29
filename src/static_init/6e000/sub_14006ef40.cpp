// name: Setting_sCreate_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afa98 is the setting "sCreate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afa98[];
extern "C" void dtor_14177dd00();
extern "C" int atexit(void (*)());

extern "C" void sub_14006ef40() throw(...) {
    AddSetting<GameSettings>(sCreate_Setting);
    atexit(dtor_14177dd00);
}
