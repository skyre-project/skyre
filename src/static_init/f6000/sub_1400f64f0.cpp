// name: Setting_uPersistentUuidData2_Bethesda_net_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d5090 is the setting "uPersistentUuidData2:Bethesda.net")
// sub_1400f64f0: TLS-tagged scope guard around sub_1401b5310()->vfunc[1](&DAT_1420d5090), then atexit(dtor_1417b81a0)
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void Setting_uPersistentUuidData2_Bethesda_net_AtExit(void);  // 1417b81a0
extern "C" char DAT_1420d5090[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f64f0() {
    {
        TagScope g((int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d5090);
    }
    return crt_atexit(Setting_uPersistentUuidData2_Bethesda_net_AtExit);
}
