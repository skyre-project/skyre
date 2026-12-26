// name: Setting_sDialogSubtitles_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae2b0 is the setting "sDialogSubtitles")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae2b0[];
extern "C" void dtor_14177e3e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f8e0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae2b0);
    atexit(dtor_14177e3e0);
}
