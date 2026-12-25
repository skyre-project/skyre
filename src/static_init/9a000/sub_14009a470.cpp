// name: Setting_bOutputSaveGameScreenshot_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5510 is the setting "bOutputSaveGameScreenshot:SaveGame")
// TLS-tagged virtual call on sub_14019d780() result, then tail-call atexit(sub_1417939b0).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bOutputSaveGameScreenshot_SaveGame_AtExit(void);  // 1417939b0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b5510[];

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009a470(void) {
    unsigned int idx = g_tls_index;
    unsigned int* tag = (unsigned int*)(*(char**)(__readgsqword(0x58) + idx * 8) + 0x768);
    {
        TagScope t(tag, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b5510);
    }
    return crt_atexit(Setting_bOutputSaveGameScreenshot_SaveGame_AtExit);
}
