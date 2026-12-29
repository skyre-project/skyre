// name: Setting_iClassCrusader_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9978 is the setting "iClassCrusader")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9978[];
extern "C" void dtor_141775560();
extern "C" int atexit(void (*)());

extern "C" void sub_1400624c0() throw(...) {
    AddSetting<GameSettings>(iClassCrusader_Setting);
    atexit(dtor_141775560);
}
