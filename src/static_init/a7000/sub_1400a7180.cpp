// name: Setting_bVATSMultipleCombatants_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7838 is the setting "bVATSMultipleCombatants:VATS")
#include "types/SettingInit.h"
extern "C" char desc_1420b7838[];
extern "C" void dtor_14179cff0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a7180() throw(...) {
    AddSetting<IniSettings>(desc_1420b7838);
    atexit(dtor_14179cff0);
}
