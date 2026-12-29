// name: Setting_sRangeText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac930 is the setting "sRangeText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac930[];
extern "C" void dtor_141785cd0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a230() throw(...) {
    AddSetting<GameSettings>(sRangeText_Setting);
    atexit(dtor_141785cd0);
}
