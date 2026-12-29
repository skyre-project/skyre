// name: Setting_sCantHotkeyItem_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aecb8 is the setting "sCantHotkeyItem")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aecb8[];
extern "C" void dtor_14177ce50();
extern "C" int atexit(void (*)());

extern "C" void sub_14006dab0() throw(...) {
    AddSetting<GameSettings>(sCantHotkeyItem_Setting);
    atexit(dtor_14177ce50);
}
