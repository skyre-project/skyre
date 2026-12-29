#include "global_names.h"
// name: InitSettingCategoryNames  // src: GUESS (confidence: medium) (static init fills 30 BSString slots with category names Audio, Gameplay, UI, then registers atexit t)
// sub_1400f6b80 -- static initializer for a table of 30 BSString slots at DAT_143356180
// (16 bytes each: char* data, u16 length, u16 capacity). Slot 0 is built directly; every
// later slot is zeroed (data = 0, length/capacity = 0) and then filled by the string
// setter with its name. Finishes by registering the table's teardown with atexit.

struct BSStr {
    char*    data;
    unsigned lencap;   // length (u16) | capacity (u16) << 16
    unsigned pad;
};

extern "C" BSStr DAT_143356180[30];
extern "C" bool  BSString_Set_0d710(void*, const char*, unsigned);  // 14010d710: BSString::Set
extern "C" void  dtor_1417b83b0();
extern "C" int   atexit(void (*)(void));

extern "C" void sub_1400f6b80()
{
    try {
        BSString_Set_0d710(&g_DefaultModCategories[0], "Audio", 0);
        g_DefaultModCategories[1].data = 0;
        g_DefaultModCategories[1].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[1], "Audio", 0);
        g_DefaultModCategories[2].data = 0;
        g_DefaultModCategories[2].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[2], "Characters", 0);
        g_DefaultModCategories[3].data = 0;
        g_DefaultModCategories[3].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[3], "Characters", 0);
        g_DefaultModCategories[4].data = 0;
        g_DefaultModCategories[4].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[4], "Cheats", 0);
        g_DefaultModCategories[5].data = 0;
        g_DefaultModCategories[5].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[5], "Cheats", 0);
        g_DefaultModCategories[6].data = 0;
        g_DefaultModCategories[6].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[6], "Creatures", 0);
        g_DefaultModCategories[7].data = 0;
        g_DefaultModCategories[7].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[7], "Creatures", 0);
        g_DefaultModCategories[8].data = 0;
        g_DefaultModCategories[8].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[8], "Environmental", 0);
        g_DefaultModCategories[9].data = 0;
        g_DefaultModCategories[9].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[9], "Environmental", 0);
        g_DefaultModCategories[10].data = 0;
        g_DefaultModCategories[10].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[10], "Gameplay", 0);
        g_DefaultModCategories[11].data = 0;
        g_DefaultModCategories[11].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[11], "Gameplay", 0);
        g_DefaultModCategories[12].data = 0;
        g_DefaultModCategories[12].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[12], "Gear", 0);
        g_DefaultModCategories[13].data = 0;
        g_DefaultModCategories[13].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[13], "Gear", 0);
        g_DefaultModCategories[14].data = 0;
        g_DefaultModCategories[14].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[14], "Homes", 0);
        g_DefaultModCategories[15].data = 0;
        g_DefaultModCategories[15].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[15], "Homes", 0);
        g_DefaultModCategories[16].data = 0;
        g_DefaultModCategories[16].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[16], "Immersion", 0);
        g_DefaultModCategories[17].data = 0;
        g_DefaultModCategories[17].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[17], "Immersion", 0);
        g_DefaultModCategories[18].data = 0;
        g_DefaultModCategories[18].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[18], "Misc", 0);
        g_DefaultModCategories[19].data = 0;
        g_DefaultModCategories[19].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[19], "Misc", 0);
        g_DefaultModCategories[20].data = 0;
        g_DefaultModCategories[20].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[20], "Overhaul", 0);
        g_DefaultModCategories[21].data = 0;
        g_DefaultModCategories[21].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[21], "Overhaul", 0);
        g_DefaultModCategories[22].data = 0;
        g_DefaultModCategories[22].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[22], "Quests", 0);
        g_DefaultModCategories[23].data = 0;
        g_DefaultModCategories[23].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[23], "Quests", 0);
        g_DefaultModCategories[24].data = 0;
        g_DefaultModCategories[24].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[24], "Visuals", 0);
        g_DefaultModCategories[25].data = 0;
        g_DefaultModCategories[25].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[25], "Visuals", 0);
        g_DefaultModCategories[26].data = 0;
        g_DefaultModCategories[26].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[26], "World", 0);
        g_DefaultModCategories[27].data = 0;
        g_DefaultModCategories[27].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[27], "World", 0);
        g_DefaultModCategories[28].data = 0;
        g_DefaultModCategories[28].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[28], "AUI", 0);
        g_DefaultModCategories[29].data = 0;
        g_DefaultModCategories[29].lencap = 0;
        BSString_Set_0d710(&g_DefaultModCategories[29], "UI", 0);
        atexit(dtor_1417b83b0);
    } catch (...) {
        throw;
    }
}
