// name: Setting_sDownloadsAvailable_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1b8 is the setting "sDownloadsAvailable")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad1b8[];
extern "C" void dtor_14177e700();
extern "C" int atexit(void (*)());

extern "C" void sub_14006fd40() throw(...) {
    AddSetting<GameSettings>(sDownloadsAvailable_Setting);
    atexit(dtor_14177e700);
}
