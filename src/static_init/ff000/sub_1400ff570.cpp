// name: Setting_fMeshLODLevel1FadeTreeDistance_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d66f8 is the setting "fMeshLODLevel1FadeTreeDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d66f8[];
extern "C" void Setting_fMeshLODLevel1FadeTreeDistance_Display_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff570() throw(...) {
    AddSetting<IniPrefSettings>(fMeshLODLevel1FadeTreeDistance_Display_Setting);
    crt_atexit(Setting_fMeshLODLevel1FadeTreeDistance_Display_AtExit);
}
