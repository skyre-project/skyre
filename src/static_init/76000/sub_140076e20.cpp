// name: Setting_sOldDownloadsAvailable_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad1d0 is the setting "sOldDownloadsAvailable")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad1d0[];
extern "C" void dtor_1417837a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076e20() throw(...) {
    AddSetting<GameSettings>(sOldDownloadsAvailable_Setting);
    crt_atexit(dtor_1417837a0);
}
