// name: Setting_fMeshLODLevel2FadeTreeDistance_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6710 is the setting "fMeshLODLevel2FadeTreeDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6710[];
extern "C" void dtor_1417c0ea0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff670() throw(...) {
    AddSetting<IniPrefSettings>(fMeshLODLevel2FadeTreeDistance_Display_Setting);
    atexit(dtor_1417c0ea0);
}
