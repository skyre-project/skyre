// name: Setting_sClearSelections_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b00f8 is the setting "sClearSelections")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b00f8[];
extern "C" void dtor_14177d440();
extern "C" int atexit(void (*)());

extern "C" void sub_14006e300() throw(...) {
    AddSetting<GameSettings>(sClearSelections_Setting);
    atexit(dtor_14177d440);
}
