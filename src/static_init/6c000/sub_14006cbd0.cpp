// name: Setting_sAreaText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac918 is the setting "sAreaText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac918[];
extern "C" void dtor_14177c3b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006cbd0() throw(...) {
    AddSetting<GameSettings>(sAreaText_Setting);
    atexit(dtor_14177c3b0);
}
