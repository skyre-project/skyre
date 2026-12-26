// name: Setting_iRightStickRepeatRate_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc9a8 is the setting "iRightStickRepeatRate:MapMenu")
#include "types/SettingInit.h"
extern "C" char desc_1420bc9a8[];
extern "C" void dtor_1417ad660();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c3fc0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc9a8);
    atexit(dtor_1417ad660);
}
