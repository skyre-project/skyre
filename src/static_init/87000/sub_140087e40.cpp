// name: _StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (calls INIPrefSettingCollection::GetSingleton, registers global via vfunc[1], atexit-registers its de)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3128[];
extern "C" void dtor_14178d740();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087e40() throw(...) {
    AddSetting<IniPrefSettings>(fEdgeHighAlpha_NavMesh_Setting);
    atexit(dtor_14178d740);
}
