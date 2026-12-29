// name: Setting_bShowMissingLipWarnings_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b68a8 is the setting "bShowMissingLipWarnings:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b68a8[];
extern "C" void dtor_1417986a0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1430() throw(...) {
    AddSetting<IniSettings>(bShowMissingLipWarnings_MESSAGES_Setting);
    atexit(dtor_1417986a0);
}
