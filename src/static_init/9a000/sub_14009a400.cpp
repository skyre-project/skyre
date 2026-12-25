// name: Setting_bDisplayMissingContentDialogue_SaveGame_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b54f8 is the setting "bDisplayMissingContentDialogue:SaveGame")
// TLS tag scope (+0x768 = 0x66) around a virtual call on sub_14019d780(), then atexit(sub_141793960).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b54f8[];

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bDisplayMissingContentDialogue_SaveGame_AtExit();  // 141793960

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009a400() {
    {
        unsigned idx = g_tls_index;
        int* tag = (int*)(*((char**)__readgsqword(0x58) + idx) + 0x768);
        TagScope g(tag);
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->InsertSetting((void*)DAT_1420b54f8);
    }
    return crt_atexit(Setting_bDisplayMissingContentDialogue_SaveGame_AtExit);
}
