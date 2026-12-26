// name: Setting_uLockedObjectMapLOD_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3478 is the setting "uLockedObjectMapLOD:MapMenu")
#include "types/SettingInit.h"
extern "C" char desc_1420b3478[];
extern "C" void dtor_14178eb20();
extern "C" int atexit(void (*)());

extern "C" void sub_14008bb50() throw(...) {
    AddSetting<IniSettings>(desc_1420b3478);
    atexit(dtor_14178eb20);
}
