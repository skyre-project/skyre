// name: Setting_bSaveOnTravel_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7b8 is the setting "bSaveOnTravel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" extern const float DAT_1418a6e40;
extern "C" extern const float DAT_141b5be28;
extern "C" extern bool DAT_1420bc7c0;
extern "C" char desc_1420bc7b8[];
extern "C" void dtor_1417acf80();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c3430() throw(...) {
    bSaveOnTravel = kFloat_1_copy5 == kFloat_1_copy10;
    AddSetting<IniPrefSettings>(desc_1420bc7b8);
    atexit(dtor_1417acf80);
}
