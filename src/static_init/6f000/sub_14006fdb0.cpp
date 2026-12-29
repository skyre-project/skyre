// name: Setting_sDownloadsNotAvail_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1e8 is the setting "sDownloadsNotAvail")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad1e8[];
extern "C" void dtor_14177e750();
extern "C" int atexit(void (*)());

extern "C" void sub_14006fdb0() throw(...) {
    AddSetting<GameSettings>(sDownloadsNotAvail_Setting);
    atexit(dtor_14177e750);
}
