// name: Setting_fMaxMarkerSelectionDist_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc4b0 is the setting "fMaxMarkerSelectionDist:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc4b0[];
extern "C" void dtor_1417ac660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c25a0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc4b0);
    atexit(dtor_1417ac660);
}
