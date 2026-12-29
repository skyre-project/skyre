// name: Setting_iPersuasionBribeCrime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a90d8 is the setting "iPersuasionBribeCrime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a90d8[];
extern "C" void dtor_1417763c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400638e0() throw(...) {
    AddSetting<GameSettings>(iPersuasionBribeCrime_Setting);
    crt_atexit(dtor_1417763c0);
}
