// name: Setting_sJunk_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad638 is the setting "sJunk")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad638[];
extern "C" void dtor_141780be0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400730e0() throw(...) {
    AddSetting<GameSettings>(sJunk_Setting);
    crt_atexit(dtor_141780be0);
}
