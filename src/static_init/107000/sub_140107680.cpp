// name: Setting_fWaterSSRNormalPerturbationScale_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8e98 is the setting "fWaterSSRNormalPerturbationScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e98[];
extern "C" void dtor_1417c5c50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107680() throw(...) {
    AddSetting<IniSettings>(fWaterSSRNormalPerturbationScale_Display_Setting);
    atexit(dtor_1417c5c50);
}
