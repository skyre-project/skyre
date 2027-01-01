// name: Setting_bSaveOnRest_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc788 is the setting "bSaveOnRest")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" extern const float DAT_1418a6e38;
extern "C" extern const float DAT_141b5be28;
extern "C" extern bool DAT_1420bc790;
extern "C" char desc_1420bc788[];
extern "C" void dtor_1417acf30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c3390() throw(...) {
    bSaveOnRest = kFloat_1_copy3 == kFloat_1_copy10;
    AddSetting<IniPrefSettings>(desc_1420bc788);
    atexit(dtor_1417acf30);
}
