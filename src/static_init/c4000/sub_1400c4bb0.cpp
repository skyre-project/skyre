// name: Setting_bLoadDebugInformation_Papyrus_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bcae0 is the setting "bLoadDebugInformation:Papyrus")
#include "types/SettingInit.h"
extern "C" char desc_1420bcae0[];
extern "C" void dtor_1417adc70();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c4bb0() throw(...) {
    AddSetting<IniSettings>(desc_1420bcae0);
    atexit(dtor_1417adc70);
}
