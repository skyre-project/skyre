// name: Setting_fMapLocalMarkerSelectionDist_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc338 is the setting "fMapLocalMarkerSelectionDist:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc338[];
extern "C" void dtor_1417abee0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c18d0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc338);
    atexit(dtor_1417abee0);
}
