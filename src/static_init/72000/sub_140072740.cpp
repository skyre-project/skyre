// name: Setting_sHeavyArmorSink_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af5a0 is the setting "sHeavyArmorSink")
#include "types/SettingInit.h"
extern "C" char DAT_1420af5a0[];
extern "C" void dtor_141780500();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140072740() throw(...) {
    AddSetting<GameSettings>(DAT_1420af5a0);
    crt_atexit(dtor_141780500);
}
