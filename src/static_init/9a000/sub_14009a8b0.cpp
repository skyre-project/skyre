// name: Setting_sSaveGameSafeMarkerID_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5570 is the setting "sSaveGameSafeMarkerID:SaveGame")
// TLS-tagged static-init thunk: calls registry getter, vcall(+8) with table, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417942a0(void);
extern "C" int DAT_14369a278;
extern "C" char DAT_1420b5570[];

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope() {
        char** tls = (char**)__readgsqword(0x58);
        p = (int*)(tls[g_tls_index] + 0x768);
        old = *p;
        *p = 0x66;
    }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009a8b0(void) {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b5570);
    }
    return crt_atexit(dtor_1417942a0);
}
