// name: Setting_fMaxFrameCounterDifferenceToConsiderVisible_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6bf0 is the setting "fMaxFrameCounterDifferenceToConsiderVisible:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6bf0[];
extern "C" void dtor_1417990b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a1b50() throw(...) {
    AddSetting<IniSettings>(fMaxFrameCounterDifferenceToConsiderVisible_Animation_Setting);
    atexit(dtor_1417990b0);
}
