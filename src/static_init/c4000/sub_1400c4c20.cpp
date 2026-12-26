// name: Setting_fExtraTaskletBudgetMS_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bca68 is the setting "fExtraTaskletBudgetMS:Papyrus")
#include "types/SettingInit.h"
extern "C" char desc_1420bca68[];
extern "C" void dtor_1417adcf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c4c20() throw(...) {
    AddSetting<IniSettings>(desc_1420bca68);
    atexit(dtor_1417adcf0);
}
