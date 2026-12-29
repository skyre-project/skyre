// name: Setting_uiMaxPermanentSetSize_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5d08 is the setting "uiMaxPermanentSetSize:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5d08[];
extern "C" void Setting_uiMaxPermanentSetSize_Animation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400de870() throw(...) {
    AddSetting<IniSettings>(uiMaxPermanentSetSize_Animation_Setting);
    crt_atexit(Setting_uiMaxPermanentSetSize_Animation_AtExit);
}
