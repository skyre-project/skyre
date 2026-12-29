// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: low) (static initializer; registers global at DAT_1420b30b0 with INIPrefSettingCollection singleton, then )
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b30b0[];
extern "C" void dtor_14178d830();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087fc0() throw(...) {
    AddSetting<IniPrefSettings>(fLedgeBoxHalfHeight_NavMesh_Setting);
    atexit(dtor_14178d830);
}
