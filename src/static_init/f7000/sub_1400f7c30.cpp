#include "global_names.h"
// name: InitLanguageTable  // src: GUESS (confidence: medium) (fills 19 static BSString/id entries with language names, then registers atexit teardown)
// sub_1400f7c30 -- static initializer for the language table at DAT_1433563a0: 19 entries of
// 24 bytes { BSString name; int id; }. Each entry's BSString is zeroed and then set to the
// language name ("English", "French", ...), and its id is stored (1..19). Registers
// the table's teardown with atexit.

struct BSStr {
    char*    data;
    unsigned lencap;   // length (u16) | capacity (u16) << 16
    unsigned pad;
};
struct LangEntry {
    BSStr name;
    int   id;
    int   pad;
};

extern "C" LangEntry DAT_1433563a0[19];
extern "C" bool BSString_Set_0d710(void*, const char*, unsigned);  // 14010d710: BSString::Set
extern "C" void dtor_1417b84e0();
extern "C" int  atexit(void (*)(void));

extern "C" void sub_1400f7c30()
{
    try {
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[0].name, "English", 0);
        g_BSPlatform_LanguageTable[0].id = 1;
        g_BSPlatform_LanguageTable[1].name.data = 0;
        g_BSPlatform_LanguageTable[1].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[1].name, "French", 0);
        g_BSPlatform_LanguageTable[1].id = 2;
        g_BSPlatform_LanguageTable[2].name.data = 0;
        g_BSPlatform_LanguageTable[2].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[2].name, "Italian", 0);
        g_BSPlatform_LanguageTable[2].id = 3;
        g_BSPlatform_LanguageTable[3].name.data = 0;
        g_BSPlatform_LanguageTable[3].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[3].name, "German", 0);
        g_BSPlatform_LanguageTable[3].id = 4;
        g_BSPlatform_LanguageTable[4].name.data = 0;
        g_BSPlatform_LanguageTable[4].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[4].name, "Spanish", 0);
        g_BSPlatform_LanguageTable[4].id = 5;
        g_BSPlatform_LanguageTable[5].name.data = 0;
        g_BSPlatform_LanguageTable[5].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[5].name, "Latin American Spanish", 0);
        g_BSPlatform_LanguageTable[5].id = 6;
        g_BSPlatform_LanguageTable[6].name.data = 0;
        g_BSPlatform_LanguageTable[6].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[6].name, "Polish", 0);
        g_BSPlatform_LanguageTable[6].id = 7;
        g_BSPlatform_LanguageTable[7].name.data = 0;
        g_BSPlatform_LanguageTable[7].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[7].name, "Japanese", 0);
        g_BSPlatform_LanguageTable[7].id = 8;
        g_BSPlatform_LanguageTable[8].name.data = 0;
        g_BSPlatform_LanguageTable[8].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[8].name, "Dutch", 0);
        g_BSPlatform_LanguageTable[8].id = 9;
        g_BSPlatform_LanguageTable[9].name.data = 0;
        g_BSPlatform_LanguageTable[9].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[9].name, "Portuguese", 0);
        g_BSPlatform_LanguageTable[9].id = 10;
        g_BSPlatform_LanguageTable[10].name.data = 0;
        g_BSPlatform_LanguageTable[10].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[10].name, "Portuguese-Brazil", 0);
        g_BSPlatform_LanguageTable[10].id = 11;
        g_BSPlatform_LanguageTable[11].name.data = 0;
        g_BSPlatform_LanguageTable[11].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[11].name, "Russian", 0);
        g_BSPlatform_LanguageTable[11].id = 12;
        g_BSPlatform_LanguageTable[12].name.data = 0;
        g_BSPlatform_LanguageTable[12].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[12].name, "Korean", 0);
        g_BSPlatform_LanguageTable[12].id = 13;
        g_BSPlatform_LanguageTable[13].name.data = 0;
        g_BSPlatform_LanguageTable[13].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[13].name, "Chinese, Traditional", 0);
        g_BSPlatform_LanguageTable[13].id = 14;
        g_BSPlatform_LanguageTable[14].name.data = 0;
        g_BSPlatform_LanguageTable[14].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[14].name, "Chinese, Simplified", 0);
        g_BSPlatform_LanguageTable[14].id = 15;
        g_BSPlatform_LanguageTable[15].name.data = 0;
        g_BSPlatform_LanguageTable[15].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[15].name, "Finnish", 0);
        g_BSPlatform_LanguageTable[15].id = 16;
        g_BSPlatform_LanguageTable[16].name.data = 0;
        g_BSPlatform_LanguageTable[16].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[16].name, "Swedish", 0);
        g_BSPlatform_LanguageTable[16].id = 17;
        g_BSPlatform_LanguageTable[17].name.data = 0;
        g_BSPlatform_LanguageTable[17].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[17].name, "Danish", 0);
        g_BSPlatform_LanguageTable[17].id = 18;
        g_BSPlatform_LanguageTable[18].name.data = 0;
        g_BSPlatform_LanguageTable[18].name.lencap = 0;
        BSString_Set_0d710(&g_BSPlatform_LanguageTable[18].name, "Norwegian", 0);
        g_BSPlatform_LanguageTable[18].id = 19;
        atexit(dtor_1417b84e0);
    } catch (...) {
        throw;
    }
}
