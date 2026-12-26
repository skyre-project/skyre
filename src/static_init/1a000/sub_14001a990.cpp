// name: Setting_bDefaultCOCPlacement_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ba98 is the setting "bDefaultCOCPlacement:General")
#include "types/SettingInit.h"
extern "C" char DAT_14207ba98[];
extern "C" void Setting_bDefaultCOCPlacement_General_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a990() throw(...) {
    AddSetting<IniSettings>(DAT_14207ba98);
    crt_atexit(Setting_bDefaultCOCPlacement_General_AtExit);
}
