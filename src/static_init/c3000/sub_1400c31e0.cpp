// name: Setting_bInvertMovementThumbstick_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc710 is the setting "bInvertMovementThumbstick:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc710[];
extern "C" void dtor_1417ace30();
extern "C" int atexit(void (*)());

extern "C" void sub_1400c31e0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc710);
    atexit(dtor_1417ace30);
}
