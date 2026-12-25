// name: Setting_uPersistentUuidData0_Bethesda_net_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5060 is the setting "uPersistentUuidData0:Bethesda.net")
// sub_1400f6410: TLS tag scope (set 0x66 at TLS+0x768, virtual call, restore) then atexit(sub_1417b8100).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d5060[];
extern "C" void Setting_uPersistentUuidData0_Bethesda_net_AtExit(void);  // 1417b8100
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* s) : p(s), old(*s) { *s = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f6410() {
    unsigned int idx = g_tls_index;
    int* slot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned __int64)idx * 8) + 0x768);
    {
        TagScope g(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d5060);
    }
    return crt_atexit(Setting_uPersistentUuidData0_Bethesda_net_AtExit);
}
