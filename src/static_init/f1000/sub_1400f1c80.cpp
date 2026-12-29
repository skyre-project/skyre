// name: Setting_bBackgroundPathing_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4018 is the setting "bBackgroundPathing:Pathfinding")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d4018[];
extern "C" void dtor_1417b6230();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400f1c80() throw(...) {
    AddSetting<IniSettings>(bBackgroundPathing_Pathfinding_Setting);
    crt_atexit(dtor_1417b6230);
}
