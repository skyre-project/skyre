// name: Setting_sReportModCat_PrivateInfo_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0260 is the setting "sReportModCat_PrivateInfo")
#include "types/SettingInit.h"
extern "C" char desc_1420b0260[];
extern "C" void dtor_141786310();
extern "C" int atexit(void (*)());

extern "C" void sub_14007aaf0() throw(...) {
    AddSetting<GameSettings>(desc_1420b0260);
    atexit(dtor_141786310);
}
