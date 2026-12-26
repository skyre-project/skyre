// name: Setting_sReportModCat_Slander_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b02c0 is the setting "sReportModCat_Slander")
#include "types/SettingInit.h"
extern "C" char desc_1420b02c0[];
extern "C" void dtor_141786450();
extern "C" int atexit(void (*)());

extern "C" void sub_14007acb0() throw(...) {
    AddSetting<GameSettings>(desc_1420b02c0);
    atexit(dtor_141786450);
}
