// name: Setting_sChangeItemSelection_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac858 is the setting "sChangeItemSelection")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac858[];
extern "C" void dtor_14177d1c0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006df80() throw(...) {
    AddSetting<GameSettings>(sChangeItemSelection_Setting);
    atexit(dtor_14177d1c0);
}
