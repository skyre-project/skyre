// name: Setting_fTweenerAnimDurationOffset_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4740 is the setting "fTweenerAnimDurationOffset:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4740[];
extern "C" void dtor_1417b7260();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400f3e70() throw(...) {
    AddSetting<IniSettings>(fTweenerAnimDurationOffset_Pathfinding_Setting);
    atexit(dtor_1417b7260);
}
