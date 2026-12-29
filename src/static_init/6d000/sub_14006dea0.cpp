// name: Setting_sCantSaveNow_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac468 is the setting "sCantSaveNow")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac468[];
extern "C" void dtor_14177d120();
extern "C" int atexit(void (*)());

extern "C" void sub_14006dea0() throw(...) {
    AddSetting<GameSettings>(sCantSaveNow_Setting);
    atexit(dtor_14177d120);
}
