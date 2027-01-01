// name: Setting_fMapWorldTargetTransitionTime_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc540 is the setting "fMapWorldTargetTransitionTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char desc_1420bc540[];
extern "C" void dtor_1417ac610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c2520() throw(...) {
    AddSetting<IniSettings>(desc_1420bc540);
    atexit(dtor_1417ac610);
}
