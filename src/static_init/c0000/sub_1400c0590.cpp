// name: Setting_fUIPlayerSceneLightX_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbe40 is the setting "fUIPlayerSceneLightX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbe40[];
extern "C" void dtor_1417ab510();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0590() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLightX_Interface_Setting);
    atexit(dtor_1417ab510);
}
