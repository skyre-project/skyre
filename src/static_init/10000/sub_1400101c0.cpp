// name: Setting_fDecalLOD0_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 142079310 is the setting "fDecalLOD0:Display")
#include "types/SettingInit.h"
extern "C" char g_142079310[];
extern "C" void dtor_141741bc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400101c0() throw(...) {
    AddSetting<IniSettings>(g_142079310);
    atexit(dtor_141741bc0);
}
