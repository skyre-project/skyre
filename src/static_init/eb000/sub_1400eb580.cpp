// name: Setting_bGrabIK_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c18 is the setting "bGrabIK:RagdollAnim")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bGrabIK_RagdollAnim_AtExit();  // 1417b4060
extern "C" char DAT_1420d1c18[];
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    __forceinline TagScope(unsigned* q) : p(q) { old = *q; *q = 0x66; }
    __forceinline ~TagScope() { *p = old; }
};
}

// Registry static-init thunk: tag-scoped registration then atexit(dtor).
extern "C" int sub_1400eb580() {
    {
        TagScope g((unsigned*)((((char**)__readgsqword(0x58))[(unsigned)g_tls_index]) + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d1c18);
    }
    return crt_atexit(Setting_bGrabIK_RagdollAnim_AtExit);
}
