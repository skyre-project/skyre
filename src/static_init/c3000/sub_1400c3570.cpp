// name: Setting_bShowFloatingQuestMarkers_GamePlay_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc770 is the setting "bShowFloatingQuestMarkers:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" extern const float DAT_1418a6e34;
extern "C" extern const float DAT_141b5be28;
extern "C" extern bool DAT_1420bc778;
extern "C" char desc_1420bc770[];
extern "C" void dtor_1417ad020();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c3570() throw(...) {
    bShowFloatingQuestMarkers_GamePlay = kFloat_1_copy2 == kFloat_1_copy10;
    AddSetting<IniPrefSettings>(desc_1420bc770);
    atexit(dtor_1417ad020);
}
