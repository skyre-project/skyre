// name: Setting_bUseSPUGenerate_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6c08 is the setting "bUseSPUGenerate:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b6c08[];
extern "C" void dtor_141798330();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a0f60() throw(...) {
    AddSetting<IniSettings>(desc_1420b6c08);
    atexit(dtor_141798330);
}
