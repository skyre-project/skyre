// name: Setting_sDefaultPlayerName_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4a8 is the setting "sDefaultPlayerName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae4a8[];
extern "C" void dtor_14177e110();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f4f0() throw(...) {
    AddSetting<GameSettings>(sDefaultPlayerName_Setting);
    atexit(dtor_14177e110);
}
