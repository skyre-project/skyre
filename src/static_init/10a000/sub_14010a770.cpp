// name: InitServerNameTable  // src: GUESS (confidence: medium) (fills 75 static StrEntry slots with "data.server.*" strings and sequential ids, then calls atexit fo)
// sub_14010a770 -- static initializer for a table of 75 server-name entries at DAT_1420d9890
#include <intrin.h>

namespace {

struct StrEntry {
    char               buf[16];
    unsigned long long size;
    unsigned long long cap;
    int                id;
    int                pad;
};

__forceinline void ctorOdd(StrEntry* e)
{
    e->size = 0;
    _ReadWriteBarrier();
    e->cap = 15;
    _ReadWriteBarrier();
    e->buf[0] = 0;
}

__forceinline void ctorEven(StrEntry* e)
{
    e->size = 0;
    e->cap = 15;
    e->buf[0] = 0;
}

} // namespace

extern "C" StrEntry DAT_1420d9890[75];
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417c74c0();

extern "C" int sub_14010a770()
{
    try {
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[0], "data.server.unbound", 19);
        DAT_1420d9890[0].id = 1;
        ctorOdd(&DAT_1420d9890[1]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[1], "data.server.bleakfalls", 22);
        DAT_1420d9890[1].id = 2;
        ctorEven(&DAT_1420d9890[2]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[2], "data.server.voice", 17);
        DAT_1420d9890[2].id = 3;
        ctorOdd(&DAT_1420d9890[3]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[3], "data.server.immunity", 20);
        DAT_1420d9890[3].id = 4;
        ctorEven(&DAT_1420d9890[4]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[4], "data.server.wall", 16);
        DAT_1420d9890[4].id = 5;
        ctorOdd(&DAT_1420d9890[5]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[5], "data.server.knowledge", 21);
        DAT_1420d9890[5].id = 6;
        ctorEven(&DAT_1420d9890[6]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[6], "data.server.fallen", 18);
        DAT_1420d9890[6].id = 7;
        ctorOdd(&DAT_1420d9890[7]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[7], "data.server.dragonslayer", 24);
        DAT_1420d9890[7].id = 8;
        ctorEven(&DAT_1420d9890[8]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[8], "data.server.takeup", 18);
        DAT_1420d9890[8].id = 9;
        ctorOdd(&DAT_1420d9890[9]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[9], "data.server.circle", 18);
        DAT_1420d9890[9].id = 10;
        ctorEven(&DAT_1420d9890[10]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[10], "data.server.dead", 16);
        DAT_1420d9890[10].id = 11;
        ctorOdd(&DAT_1420d9890[11]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[11], "data.server.winterhold", 22);
        DAT_1420d9890[11].id = 12;
        ctorEven(&DAT_1420d9890[12]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[12], "data.server.revealingthe", 24);
        DAT_1420d9890[12].id = 13;
        ctorOdd(&DAT_1420d9890[13]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[13], "data.server.magnus", 18);
        DAT_1420d9890[13].id = 14;
        ctorEven(&DAT_1420d9890[14]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[14], "data.server.guild", 17);
        DAT_1420d9890[14].id = 15;
        ctorOdd(&DAT_1420d9890[15]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[15], "data.server.returns", 19);
        DAT_1420d9890[15].id = 16;
        ctorEven(&DAT_1420d9890[16]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[16], "data.server.glory", 17);
        DAT_1420d9890[16].id = 17;
        ctorOdd(&DAT_1420d9890[17]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[17], "data.server.brotherhood", 23);
        DAT_1420d9890[17].id = 18;
        ctorEven(&DAT_1420d9890[18]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[18], "data.server.bounduntil", 22);
        DAT_1420d9890[18].id = 19;
        ctorOdd(&DAT_1420d9890[19]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[19], "data.server.sithis", 18);
        DAT_1420d9890[19].id = 20;
        ctorEven(&DAT_1420d9890[20]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[20], "data.server.army", 16);
        DAT_1420d9890[20].id = 21;
        ctorOdd(&DAT_1420d9890[21]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[21], "data.server.greenwall", 21);
        DAT_1420d9890[21].id = 22;
        ctorEven(&DAT_1420d9890[22]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[22], "data.server.heroof", 18);
        DAT_1420d9890[22].id = 23;
        ctorOdd(&DAT_1420d9890[23]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[23], "data.server.quests", 18);
        DAT_1420d9890[23].id = 24;
        ctorEven(&DAT_1420d9890[24]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[24], "data.server.objectives", 22);
        DAT_1420d9890[24].id = 25;
        ctorOdd(&DAT_1420d9890[25]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[25], "data.server.food", 16);
        DAT_1420d9890[25].id = 26;
        ctorEven(&DAT_1420d9890[26]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[26], "data.server.pockets", 19);
        DAT_1420d9890[26].id = 27;
        ctorOdd(&DAT_1420d9890[27]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[27], "data.server.intimidate", 22);
        DAT_1420d9890[27].id = 28;
        ctorEven(&DAT_1420d9890[28]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[28], "data.server.blessing", 20);
        DAT_1420d9890[28].id = 29;
        ctorOdd(&DAT_1420d9890[29]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[29], "data.server.stones", 18);
        DAT_1420d9890[29].id = 30;
        ctorEven(&DAT_1420d9890[30]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[30], "data.server.house", 17);
        DAT_1420d9890[30].id = 31;
        ctorOdd(&DAT_1420d9890[31]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[31], "data.server.jail", 16);
        DAT_1420d9890[31].id = 32;
        ctorEven(&DAT_1420d9890[32]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[32], "data.server.married", 19);
        DAT_1420d9890[32].id = 33;
        ctorOdd(&DAT_1420d9890[33]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[33], "data.server.potion", 18);
        DAT_1420d9890[33].id = 34;
        ctorEven(&DAT_1420d9890[34]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[34], "data.server.holds", 17);
        DAT_1420d9890[34].id = 35;
        ctorOdd(&DAT_1420d9890[35]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[35], "data.server.gold", 16);
        DAT_1420d9890[35].id = 36;
        ctorEven(&DAT_1420d9890[36]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[36], "data.server.dungeons", 20);
        DAT_1420d9890[36].id = 37;
        ctorOdd(&DAT_1420d9890[37]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[37], "data.server.to100", 17);
        DAT_1420d9890[37].id = 38;
        ctorEven(&DAT_1420d9890[38]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[38], "data.server.locations", 21);
        DAT_1420d9890[38].id = 39;
        ctorOdd(&DAT_1420d9890[39]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[39], "data.server.books", 17);
        DAT_1420d9890[39].id = 40;
        ctorEven(&DAT_1420d9890[40]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[40], "data.server.artifact", 20);
        DAT_1420d9890[40].id = 41;
        ctorOdd(&DAT_1420d9890[41]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[41], "data.server.artifacts", 21);
        DAT_1420d9890[41].id = 42;
        ctorEven(&DAT_1420d9890[42]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[42], "data.server.soul", 16);
        DAT_1420d9890[42].id = 43;
        ctorOdd(&DAT_1420d9890[43]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[43], "data.server.souls", 17);
        DAT_1420d9890[43].id = 44;
        ctorEven(&DAT_1420d9890[44]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[44], "data.server.shout", 17);
        DAT_1420d9890[44].id = 45;
        ctorOdd(&DAT_1420d9890[45]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[45], "data.server.shouts", 18);
        DAT_1420d9890[45].id = 46;
        ctorEven(&DAT_1420d9890[46]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[46], "data.server.level5", 18);
        DAT_1420d9890[46].id = 47;
        ctorOdd(&DAT_1420d9890[47]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[47], "data.server.level10", 19);
        DAT_1420d9890[47].id = 48;
        ctorEven(&DAT_1420d9890[48]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[48], "data.server.level25", 19);
        DAT_1420d9890[48].id = 49;
        ctorOdd(&DAT_1420d9890[49]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[49], "data.server.level50", 19);
        DAT_1420d9890[49].id = 50;
        ctorEven(&DAT_1420d9890[50]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[50], "data.server.awakening", 21);
        DAT_1420d9890[50].id = 51;
        ctorOdd(&DAT_1420d9890[51]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[51], "data.server.death", 17);
        DAT_1420d9890[51].id = 52;
        ctorEven(&DAT_1420d9890[52]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[52], "data.server.judgement", 21);
        DAT_1420d9890[52].id = 53;
        ctorOdd(&DAT_1420d9890[53]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[53], "data.server.ages", 16);
        DAT_1420d9890[53].id = 54;
        ctorEven(&DAT_1420d9890[54]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[54], "data.server.tear", 16);
        DAT_1420d9890[54].id = 55;
        ctorOdd(&DAT_1420d9890[55]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[55], "data.server.bow", 15);
        DAT_1420d9890[55].id = 56;
        ctorEven(&DAT_1420d9890[56]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[56], "data.server.werewolf", 20);
        DAT_1420d9890[56].id = 57;
        ctorOdd(&DAT_1420d9890[57]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[57], "data.server.vampire", 19);
        DAT_1420d9890[57].id = 58;
        ctorEven(&DAT_1420d9890[58]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[58], "data.server.anew", 16);
        DAT_1420d9890[58].id = 59;
        ctorOdd(&DAT_1420d9890[59]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[59], "data.server.dragon", 18);
        DAT_1420d9890[59].id = 60;
        ctorEven(&DAT_1420d9890[60]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[60], "data.server.child", 17);
        DAT_1420d9890[60].id = 61;
        ctorOdd(&DAT_1420d9890[61]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[61], "data.server.plot", 16);
        DAT_1420d9890[61].id = 62;
        ctorEven(&DAT_1420d9890[62]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[62], "data.server.winghouse", 21);
        DAT_1420d9890[62].id = 63;
        ctorOdd(&DAT_1420d9890[63]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[63], "data.server.threeplots", 22);
        DAT_1420d9890[63].id = 64;
        ctorEven(&DAT_1420d9890[64]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[64], "data.server.houses", 18);
        DAT_1420d9890[64].id = 65;
        ctorOdd(&DAT_1420d9890[65]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[65], "data.server.solstheim", 21);
        DAT_1420d9890[65].id = 66;
        ctorEven(&DAT_1420d9890[66]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[66], "data.server.miraak", 18);
        DAT_1420d9890[66].id = 67;
        ctorOdd(&DAT_1420d9890[67]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[67], "data.server.thinker", 19);
        DAT_1420d9890[67].id = 68;
        ctorEven(&DAT_1420d9890[68]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[68], "data.server.apocrypha", 21);
        DAT_1420d9890[68].id = 69;
        ctorOdd(&DAT_1420d9890[69]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[69], "data.server.aspect", 18);
        DAT_1420d9890[69].id = 70;
        ctorEven(&DAT_1420d9890[70]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[70], "data.server.5books", 18);
        DAT_1420d9890[70].id = 71;
        ctorOdd(&DAT_1420d9890[71]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[71], "data.server.stalhrim", 20);
        DAT_1420d9890[71].id = 72;
        ctorEven(&DAT_1420d9890[72]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[72], "data.server.dragons", 19);
        DAT_1420d9890[72].id = 73;
        ctorOdd(&DAT_1420d9890[73]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[73], "data.server.ravenrock", 21);
        DAT_1420d9890[73].id = 74;
        ctorEven(&DAT_1420d9890[74]);
        std_string_assign_0d1b0((long long*)&DAT_1420d9890[74], "data.server.discoverer", 22);
        DAT_1420d9890[74].id = 75;
        return crt_atexit(sub_1417c74c0);
    } catch (...) {
        throw;
    }
}
