// name: Setting_fReflectionMarchingRadius_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8708 is the setting "fReflectionMarchingRadius:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8708[];
extern "C" void dtor_1417c4390();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140104f40() throw(...) {
    AddSetting<IniSettings>(fReflectionMarchingRadius_Display_Setting);
    atexit(dtor_1417c4390);
}
