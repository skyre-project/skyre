// name: Setting_sDeleteAllModsConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7f0 is the setting "sDeleteAllModsConfirm")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae7f0[];
extern "C" void dtor_14177e160();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f560() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae7f0);
    atexit(dtor_14177e160);
}
