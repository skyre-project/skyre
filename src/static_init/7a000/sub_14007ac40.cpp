// name: Setting_sReportModCat_Religious_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b02a8 is the setting "sReportModCat_Religious")
#include "types/SettingInit.h"
extern "C" char desc_1420b02a8[];
extern "C" void dtor_141786400();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ac40() throw(...) {
    AddSetting<GameSettings>(desc_1420b02a8);
    atexit(dtor_141786400);
}
