// name: Setting_sDeleteSaveGame_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac420 is the setting "sDeleteSaveGame")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac420[];
extern "C" void dtor_14177e250();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f6b0() throw(...) {
    AddSetting<GameSettings>(sDeleteSaveGame_Setting);
    atexit(dtor_14177e250);
}
