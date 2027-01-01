// name: Setting_fMapWorldTransitionHeight_MapMenu_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc570 is the setting "fMapWorldTransitionHeight:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc570[];
extern "C" void dtor_1417ac920();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2ad0() throw(...) {
    AddSetting<IniSettings>(desc_1420bc570);
    atexit(dtor_1417ac920);
}
