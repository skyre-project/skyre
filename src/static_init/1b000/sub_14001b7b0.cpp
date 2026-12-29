// name: Setting_bPrimitivesOn_Init  // src: EXE (the SettingT<INISettingCollection> at 14207bb80 is the setting "bPrimitivesOn")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207bb80[];
extern "C" void Setting_bPrimitivesOn_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001b7b0() throw(...) {
    AddSetting<IniSettings>(bPrimitivesOn_Setting);
    crt_atexit(Setting_bPrimitivesOn_AtExit);
}
