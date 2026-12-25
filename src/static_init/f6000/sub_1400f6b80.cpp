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
        BSString_Set_0d710(&DAT_143356180[0], "Audio", 0);
        DAT_143356180[1].data = 0;
        DAT_143356180[1].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[1], "Audio", 0);
        DAT_143356180[2].data = 0;
        DAT_143356180[2].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[2], "Characters", 0);
        DAT_143356180[3].data = 0;
        DAT_143356180[3].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[3], "Characters", 0);
        DAT_143356180[4].data = 0;
        DAT_143356180[4].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[4], "Cheats", 0);
        DAT_143356180[5].data = 0;
        DAT_143356180[5].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[5], "Cheats", 0);
        DAT_143356180[6].data = 0;
        DAT_143356180[6].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[6], "Creatures", 0);
        DAT_143356180[7].data = 0;
        DAT_143356180[7].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[7], "Creatures", 0);
        DAT_143356180[8].data = 0;
        DAT_143356180[8].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[8], "Environmental", 0);
        DAT_143356180[9].data = 0;
        DAT_143356180[9].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[9], "Environmental", 0);
        DAT_143356180[10].data = 0;
        DAT_143356180[10].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[10], "Gameplay", 0);
        DAT_143356180[11].data = 0;
        DAT_143356180[11].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[11], "Gameplay", 0);
        DAT_143356180[12].data = 0;
        DAT_143356180[12].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[12], "Gear", 0);
        DAT_143356180[13].data = 0;
        DAT_143356180[13].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[13], "Gear", 0);
        DAT_143356180[14].data = 0;
        DAT_143356180[14].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[14], "Homes", 0);
        DAT_143356180[15].data = 0;
        DAT_143356180[15].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[15], "Homes", 0);
        DAT_143356180[16].data = 0;
        DAT_143356180[16].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[16], "Immersion", 0);
        DAT_143356180[17].data = 0;
        DAT_143356180[17].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[17], "Immersion", 0);
        DAT_143356180[18].data = 0;
        DAT_143356180[18].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[18], "Misc", 0);
        DAT_143356180[19].data = 0;
        DAT_143356180[19].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[19], "Misc", 0);
        DAT_143356180[20].data = 0;
        DAT_143356180[20].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[20], "Overhaul", 0);
        DAT_143356180[21].data = 0;
        DAT_143356180[21].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[21], "Overhaul", 0);
        DAT_143356180[22].data = 0;
        DAT_143356180[22].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[22], "Quests", 0);
        DAT_143356180[23].data = 0;
        DAT_143356180[23].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[23], "Quests", 0);
        DAT_143356180[24].data = 0;
        DAT_143356180[24].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[24], "Visuals", 0);
        DAT_143356180[25].data = 0;
        DAT_143356180[25].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[25], "Visuals", 0);
        DAT_143356180[26].data = 0;
        DAT_143356180[26].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[26], "World", 0);
        DAT_143356180[27].data = 0;
        DAT_143356180[27].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[27], "World", 0);
        DAT_143356180[28].data = 0;
        DAT_143356180[28].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[28], "AUI", 0);
        DAT_143356180[29].data = 0;
        DAT_143356180[29].lencap = 0;
        BSString_Set_0d710(&DAT_143356180[29], "UI", 0);
        atexit(dtor_1417b83b0);
    } catch (...) {
        throw;
    }
}
