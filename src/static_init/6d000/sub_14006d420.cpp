// name: Setting_sBountyStatString_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af4c8 is the setting "sBountyStatString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af4c8[];
extern "C" void dtor_14177c9a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006d420() throw(...) {
    AddSetting<GameSettings>(sBountyStatString_Setting);
    atexit(dtor_14177c9a0);
}
