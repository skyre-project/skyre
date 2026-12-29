// name: StaticInit_RegisterWithINIPrefSettingCollection  // src: GUESS (confidence: medium) (calls INIPrefSettingCollection::GetSingleton then Registerglobal, sets TLS tag, atexit dtor)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3110[];
extern "C" void dtor_14178d790();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087ec0() throw(...) {
    AddSetting<IniPrefSettings>(fEdgeLowAlpha_NavMesh_Setting);
    atexit(dtor_14178d790);
}
