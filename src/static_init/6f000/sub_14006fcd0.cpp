// name: Setting_sDownload_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aea00 is the setting "sDownload")
#include "types/SettingInit.h"
extern "C" char DAT_1420aea00[];
extern "C" void dtor_14177e6b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006fcd0() throw(...) {
    AddSetting<GameSettings>(DAT_1420aea00);
    atexit(dtor_14177e6b0);
}
