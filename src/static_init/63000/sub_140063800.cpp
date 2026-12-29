// name: Setting_iPersuasionAngleMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8370 is the setting "iPersuasionAngleMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8370[];
extern "C" void dtor_141776320();
extern "C" int atexit(void (*)());

extern "C" void sub_140063800() throw(...) {
    AddSetting<GameSettings>(iPersuasionAngleMax_Setting);
    atexit(dtor_141776320);
}
