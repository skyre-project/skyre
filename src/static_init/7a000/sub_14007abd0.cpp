// name: Setting_sReportModCat_Racial_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0290 is the setting "sReportModCat_Racial")
#include "types/SettingInit.h"
extern "C" char desc_1420b0290[];
extern "C" void dtor_1417863b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007abd0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0290);
    atexit(dtor_1417863b0);
}
