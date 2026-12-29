// name: Setting_bUseAlternateSmoothingForPrime_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4288 is the setting "bUseAlternateSmoothingForPrime:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4288[];
extern "C" void dtor_1417b6750();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f2540() throw(...) {
    AddSetting<IniSettings>(bUseAlternateSmoothingForPrime_Pathfinding_Setting);
    crt_atexit(dtor_1417b6750);
}
