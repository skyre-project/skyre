// name: Setting_uMaxCustomItemNameLength_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420baab0 is the setting "uMaxCustomItemNameLength:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420baab0[];
extern "C" void dtor_1417a5ec0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b6950() throw(...) {
    AddSetting<IniSettings>(desc_1420baab0);
    atexit(dtor_1417a5ec0);
}
