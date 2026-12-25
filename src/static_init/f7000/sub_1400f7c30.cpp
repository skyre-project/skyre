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
        BSString_Set_0d710(&DAT_1433563a0[0].name, "English", 0);
        DAT_1433563a0[0].id = 1;
        DAT_1433563a0[1].name.data = 0;
        DAT_1433563a0[1].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[1].name, "French", 0);
        DAT_1433563a0[1].id = 2;
        DAT_1433563a0[2].name.data = 0;
        DAT_1433563a0[2].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[2].name, "Italian", 0);
        DAT_1433563a0[2].id = 3;
        DAT_1433563a0[3].name.data = 0;
        DAT_1433563a0[3].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[3].name, "German", 0);
        DAT_1433563a0[3].id = 4;
        DAT_1433563a0[4].name.data = 0;
        DAT_1433563a0[4].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[4].name, "Spanish", 0);
        DAT_1433563a0[4].id = 5;
        DAT_1433563a0[5].name.data = 0;
        DAT_1433563a0[5].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[5].name, "Latin American Spanish", 0);
        DAT_1433563a0[5].id = 6;
        DAT_1433563a0[6].name.data = 0;
        DAT_1433563a0[6].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[6].name, "Polish", 0);
        DAT_1433563a0[6].id = 7;
        DAT_1433563a0[7].name.data = 0;
        DAT_1433563a0[7].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[7].name, "Japanese", 0);
        DAT_1433563a0[7].id = 8;
        DAT_1433563a0[8].name.data = 0;
        DAT_1433563a0[8].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[8].name, "Dutch", 0);
        DAT_1433563a0[8].id = 9;
        DAT_1433563a0[9].name.data = 0;
        DAT_1433563a0[9].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[9].name, "Portuguese", 0);
        DAT_1433563a0[9].id = 10;
        DAT_1433563a0[10].name.data = 0;
        DAT_1433563a0[10].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[10].name, "Portuguese-Brazil", 0);
        DAT_1433563a0[10].id = 11;
        DAT_1433563a0[11].name.data = 0;
        DAT_1433563a0[11].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[11].name, "Russian", 0);
        DAT_1433563a0[11].id = 12;
        DAT_1433563a0[12].name.data = 0;
        DAT_1433563a0[12].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[12].name, "Korean", 0);
        DAT_1433563a0[12].id = 13;
        DAT_1433563a0[13].name.data = 0;
        DAT_1433563a0[13].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[13].name, "Chinese, Traditional", 0);
        DAT_1433563a0[13].id = 14;
        DAT_1433563a0[14].name.data = 0;
        DAT_1433563a0[14].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[14].name, "Chinese, Simplified", 0);
        DAT_1433563a0[14].id = 15;
        DAT_1433563a0[15].name.data = 0;
        DAT_1433563a0[15].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[15].name, "Finnish", 0);
        DAT_1433563a0[15].id = 16;
        DAT_1433563a0[16].name.data = 0;
        DAT_1433563a0[16].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[16].name, "Swedish", 0);
        DAT_1433563a0[16].id = 17;
        DAT_1433563a0[17].name.data = 0;
        DAT_1433563a0[17].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[17].name, "Danish", 0);
        DAT_1433563a0[17].id = 18;
        DAT_1433563a0[18].name.data = 0;
        DAT_1433563a0[18].name.lencap = 0;
        BSString_Set_0d710(&DAT_1433563a0[18].name, "Norwegian", 0);
        DAT_1433563a0[18].id = 19;
        atexit(dtor_1417b84e0);
    } catch (...) {
        throw;
    }
}
