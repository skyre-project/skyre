// name: Setting_bUpsellOwned_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b5268 is the setting "bUpsellOwned:General")
// sub_140099d10: TLS-tag-guarded registry init thunk; calls vfunc[1] on sub_1401b5310() result, then atexit(sub_141793520).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420b5268[];
extern "C" char DAT_141793520[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bUpsellOwned_General_AtExit(void);  // 141793520

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    __forceinline ~TagScope() { *p = old; }
};
}

extern "C" int sub_140099d10()
{
    {
        unsigned* tag = (unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        TagScope g(tag, 0x66);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420b5268);
    }
    return crt_atexit(Setting_bUpsellOwned_General_AtExit);
}
