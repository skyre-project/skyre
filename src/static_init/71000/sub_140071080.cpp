// name: Setting_sFavorites_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad758 is the setting "sFavorites")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad758[];
extern "C" void dtor_14177f4c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071080() throw(...) {
    AddSetting<GameSettings>(sFavorites_Setting);
    atexit(dtor_14177f4c0);
}
