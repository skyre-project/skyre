// name: Setting_bShowQuestMarkers_GamePlay_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc758 is the setting "bShowQuestMarkers:GamePlay")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc758[];
extern "C" void dtor_1417ad070();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c3610() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420bc758);
    atexit(dtor_1417ad070);
}
