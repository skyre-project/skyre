// name: Setting_iDebugTextLeftRightOffset_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3098 is the setting "iDebugTextLeftRightOffset:Display")
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d3098[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iDebugTextLeftRightOffset_Display_AtExit(void);  // 1417b5840

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f0420(void) {
    {
        unsigned int* tag = (unsigned int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        TagScope g(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d3098);
    }
    return crt_atexit(Setting_iDebugTextLeftRightOffset_Display_AtExit);
}
