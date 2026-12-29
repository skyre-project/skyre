// name: Setting_fMeshLODLevel1FadeDist_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d66c8 is the setting "fMeshLODLevel1FadeDist:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d66c8[];
extern "C" void dtor_1417c0db0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff4f0() throw(...) {
    AddSetting<IniPrefSettings>(fMeshLODLevel1FadeDist_Display_Setting);
    atexit(dtor_1417c0db0);
}
