// name: Setting_bSaveOnPause_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7d0 is the setting "bSaveOnPause")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" extern const float DAT_1418a6e44;
extern "C" extern const float DAT_141b5be28;
extern "C" extern bool DAT_1420bc7d8;
extern "C" char desc_1420bc7d0[];
extern "C" void dtor_1417acee0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c32f0() throw(...) {
    bSaveOnPause = kFloat_2 == kFloat_1_copy10;
    AddSetting<IniPrefSettings>(desc_1420bc7d0);
    atexit(dtor_1417acee0);
}
