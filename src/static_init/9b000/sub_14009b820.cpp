// name: Setting_bCompensateUnstableFrameTime_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5828 is the setting "bCompensateUnstableFrameTime:Display")
// sub_14009b820: TLS tag scope (save/set 0x66/restore) around vtable call, then atexit(sub_141794de0)
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bCompensateUnstableFrameTime_Display_AtExit();  // 141794de0
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b5828[];

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    explicit TagScope(unsigned int* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b820() {
    unsigned int* p = (unsigned int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
    {
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420b5828);
    }
    return crt_atexit(Setting_bCompensateUnstableFrameTime_Display_AtExit);
}
