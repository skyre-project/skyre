// name: Setting_sDeleteAllModsConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7f0 is the setting "sDeleteAllModsConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae7f0[];
extern "C" void dtor_14177e160();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f560() throw(...) {
    AddSetting<GameSettings>(sDeleteAllModsConfirm_Setting);
    atexit(dtor_14177e160);
}
