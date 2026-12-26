// name: Setting_bActorSelfShadowing_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6848 is the setting "bActorSelfShadowing:Display")
#include "types/SettingInit.h"
extern "C" char desc_1420b6848[];
extern "C" void dtor_141798290();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a0e80() throw(...) {
    AddSetting<IniSettings>(desc_1420b6848);
    atexit(dtor_141798290);
}
