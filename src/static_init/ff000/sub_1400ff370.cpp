// name: Setting_fMeshLODFadeBoundDefault_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6728 is the setting "fMeshLODFadeBoundDefault:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6728[];
extern "C" void dtor_1417c0cc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff370() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d6728);
    atexit(dtor_1417c0cc0);
}
