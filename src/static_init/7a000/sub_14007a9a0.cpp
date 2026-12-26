// name: Setting_sReportModCat_General_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae958 is the setting "sReportModCat_General")
#include "types/SettingInit.h"
extern "C" char desc_1420ae958[];
extern "C" void dtor_141786220();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a9a0() throw(...) {
    AddSetting<GameSettings>(desc_1420ae958);
    atexit(dtor_141786220);
}
