// name: StaticInit_RegisterGlobalWithINIPrefs  // src: GUESS (confidence: low) (TLS tag set and restored, global registered via GetSingleton vfunc, then atexit dtor)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b30e0[];
extern "C" void dtor_14178d970();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400881c0() throw(...) {
    AddSetting<IniPrefSettings>(fTriangleHighAlpha_NavMesh_Setting);
    atexit(dtor_14178d970);
}
