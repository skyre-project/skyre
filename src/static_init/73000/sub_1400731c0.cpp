// name: Setting_sKeys_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad740 is the setting "sKeys")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad740[];
extern "C" void dtor_141780c80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400731c0() throw(...) {
    AddSetting<GameSettings>(sKeys_Setting);
    crt_atexit(dtor_141780c80);
}
