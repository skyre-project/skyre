// name: Setting_sDeleteLibraryModConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae838 is the setting "sDeleteLibraryModConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae838[];
extern "C" void dtor_14177e1b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f5d0() throw(...) {
    AddSetting<GameSettings>(sDeleteLibraryModConfirm_Setting);
    atexit(dtor_14177e1b0);
}
