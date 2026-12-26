// name: Setting_sMagicTelekinesisNoRecast_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab3d0 is the setting "sMagicTelekinesisNoRecast")
#include "types/SettingInit.h"
extern "C" char desc_1420ab3d0[];
extern "C" void dtor_14177a470();
extern "C" int atexit(void (*)());

extern "C" void sub_140069d00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab3d0);
    atexit(dtor_14177a470);
}
