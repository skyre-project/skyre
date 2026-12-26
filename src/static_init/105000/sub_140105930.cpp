// name: Setting_fSAOValueDiffFactor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8818 is the setting "fSAOValueDiffFactor:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8818[];
extern "C" void dtor_1417c4a20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140105930() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8818);
    atexit(dtor_1417c4a20);
}
