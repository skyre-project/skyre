// name: Setting_bDefaultCOCPlacement_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ba98 is the setting "bDefaultCOCPlacement:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba98[];
extern "C" void Setting_bDefaultCOCPlacement_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a990() throw(...) {
    AddSetting<IniSettings>(bDefaultCOCPlacement_General_Setting);
    crt_atexit(Setting_bDefaultCOCPlacement_General_AtExit);
}
