// name: Setting_bSaveOnWait_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bc7a0 is the setting "bSaveOnWait")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" extern const float DAT_1418a6e3c;
extern "C" extern const float DAT_141b5be28;
extern "C" extern bool DAT_1420bc7a8;
extern "C" char desc_1420bc7a0[];
extern "C" void dtor_1417acfd0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c34d0() throw(...) {
    bSaveOnWait = kFloat_1_copy4 == kFloat_1_copy10;
    AddSetting<IniPrefSettings>(desc_1420bc7a0);
    atexit(dtor_1417acfd0);
}
