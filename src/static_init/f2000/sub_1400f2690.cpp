// name: Setting_bUseRayCasts_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4270 is the setting "bUseRayCasts:Pathfinding")
// TLS-tagged virtual call (tag 0x66 held over the call), then tail-call atexit(dtor_1417b6840).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6840(void);
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d4270[];
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *p = 0x66; }
    ~TagScope() { *p = old; }
};
}
extern "C" int sub_1400f2690() {
    {
        TagScope g((int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d4270);
    }
    return crt_atexit(dtor_1417b6840);
}
