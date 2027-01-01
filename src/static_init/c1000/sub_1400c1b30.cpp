// name: Setting_fMapTransitionSpeed_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc370 is the setting "fMapTransitionSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc370[];
extern "C" void dtor_1417ac050();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c1b30() throw(...) {
    AddSetting<IniSettings>(desc_1420bc370);
    atexit(dtor_1417ac050);
}
