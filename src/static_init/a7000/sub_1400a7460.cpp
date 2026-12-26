// name: Setting_fMagnetismObjLookingMult_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7940 is the setting "fMagnetismObjLookingMult:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b7940[];
extern "C" void dtor_14179d1d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a7460() throw(...) {
    AddSetting<IniSettings>(desc_1420b7940);
    atexit(dtor_14179d1d0);
}
