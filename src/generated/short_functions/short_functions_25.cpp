// 189 short functions of the original that do a little more than one thing, written out mechanically.

#include "types/BSShaderAccumulator.h"
#include "polymorphic_object.h"

extern "C" char DAT_1417c8178[];
extern "C" char DAT_1417c84e0[];
extern "C" char DAT_1417c8c18[];
extern "C" char DAT_1417c8d60[];
extern "C" char DAT_1417c9010[];
extern "C" char DAT_1417c9268[];
extern "C" char DAT_1417c93b8[];
extern "C" char DAT_1417f3e58[];
extern "C" char DAT_141823fe8[];
extern "C" char DAT_1418664b0[];
extern "C" char DAT_14190de78[];
extern "C" char DAT_14190f900[];
extern "C" char DAT_14190f918[];
extern "C" char DAT_14190fc68[];
extern "C" char DAT_14190fc80[];
extern "C" char DAT_141914918[];
extern "C" char DAT_14192b648[];
extern "C" char DAT_141a2da50[];
extern "C" char DAT_141a2da58[];
extern "C" char DAT_141a2da5c[];
extern "C" char DAT_141a2da60[];
extern "C" char DAT_141a8aba0[];
extern "C" char DAT_141b32de0[];
extern "C" char DAT_141b331b8[];
extern "C" char DAT_141b34c10[];
extern "C" char DAT_141b36ab8[];
extern "C" char DAT_141b37070[];
extern "C" char DAT_141b372fc[];
extern "C" char DAT_141b37598[];
extern "C" char DAT_141b37748[];
extern "C" char DAT_141b378d0[];
extern "C" char DAT_141b37a28[];
extern "C" char DAT_141b37b88[];
extern "C" char DAT_141b37cd0[];
extern "C" char DAT_141b37e38[];
extern "C" char DAT_141b37f88[];
extern "C" char DAT_141b380f0[];
extern "C" char DAT_141b38520[];
extern "C" char DAT_141b3b138[];
extern "C" char DAT_141b417b8[];
extern "C" char DAT_141b518e8[];
extern "C" char DAT_141b52458[];
extern "C" char DAT_141b52f50[];
extern "C" char DAT_141b52fc0[];
extern "C" char DAT_141b543f0[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b5bdb0[];
extern "C" char DAT_14209e320[];
extern "C" char DAT_14209e328[];
extern "C" char DAT_1420b6310[];
extern "C" char DAT_1420b6318[];
extern "C" char DAT_1420b6320[];
extern "C" char DAT_1420b6328[];
extern "C" char DAT_1420b6330[];
extern "C" char DAT_1420b6340[];
extern "C" char DAT_1420b6348[];
extern "C" char DAT_1420b6350[];
extern "C" char DAT_1420b6358[];
extern "C" char DAT_1420b6360[];
extern "C" char DAT_1420b6428[];
extern "C" char DAT_1420b8040[];
extern "C" char DAT_1420b9438[];
extern "C" char DAT_1420cfc00[];
extern "C" char DAT_1420cfca8[];
extern "C" char DAT_1420cfcb0[];
extern "C" char DAT_1420d2500[];
extern "C" char DAT_1420d663c[];
extern "C" char DAT_1420d663d[];
extern "C" char DAT_1420d6640[];
extern "C" char DAT_1420d666c[];
extern "C" char DAT_1420d6670[];
extern "C" char DAT_1420d6674[];
extern "C" char DAT_1420d6678[];
extern "C" char DAT_1420d667c[];
extern "C" char DAT_1420d6680[];
extern "C" char DAT_1420d6684[];
extern "C" char DAT_1420d6688[];
extern "C" char DAT_1420d668c[];
extern "C" char DAT_1420d6690[];
extern "C" char DAT_1420d6810[];
extern "C" char DAT_1420d68b0[];
extern "C" char DAT_1420d9008[];
extern "C" char DAT_1420d9118[];
extern "C" char DAT_1420d9240[];
extern "C" char DAT_1420d9310[];
extern "C" char DAT_1420d9360[];
extern "C" char DAT_1420d93b0[];
extern "C" char DAT_1420d9400[];
extern "C" char DAT_1420daa60[];
extern "C" char DAT_1420daa64[];
extern "C" char DAT_1431e0b60[];
extern "C" char DAT_1431e0dc8[];
extern "C" char DAT_1431fd0a0[];
extern "C" char DAT_1432441a0[];
extern "C" char DAT_14324ea28[];
extern "C" char DAT_143252940[];
extern "C" char DAT_143252948[];
extern "C" char DAT_143252950[];
extern "C" char DAT_143258050[];
extern "C" char DAT_143258058[];
extern "C" char DAT_143258060[];
extern "C" char DAT_1433363f4[];
extern "C" char DAT_1433d3978[];
extern "C" char DAT_1433d397c[];
extern "C" char DAT_1433d3c14[];
extern "C" char DAT_1433d3c28[];
extern "C" char DAT_1433d3c58[];
extern "C" char DAT_1433d3d30[];
extern "C" char DAT_1433d3e90[];
extern "C" char DAT_1433d40a0[];
extern "C" char DAT_1433d4a00[];
extern "C" char DAT_1433d4a04[];
extern "C" char DAT_1433d4a08[];
extern "C" char DAT_1433d4a0c[];
extern "C" char DAT_143436220[];
extern "C" char DAT_1434362c0[];
extern "C" char DAT_1434362c4[];
extern "C" char DAT_1434362c8[];
extern "C" char DAT_143436400[];
extern "C" char DAT_1434866f0[];
extern "C" char DAT_1434866f4[];
extern "C" char DAT_1434869c0[];
extern "C" char DAT_1436939d0[];
extern "C" char DAT_1436939d4[];
extern "C" char DAT_1436939d8[];
extern "C" char DAT_1436939e0[];
extern "C" char DAT_143693a00[];
extern "C" char DAT_143698c20[];
extern "C" char DAT_143698c90[];
extern "C" char DAT_143698c94[];
extern "C" char DAT_143698ca8[];
extern "C" char DAT_143698cac[];
extern "C" char DAT_143698cc0[];
extern "C" char DAT_143698cc4[];
extern "C" char DAT_143698cc8[];
extern "C" char DAT_143698ccc[];
extern "C" char DAT_143698cd0[];
extern "C" char DAT_143698cd4[];
extern "C" char DAT_143698cd8[];
extern "C" char DAT_143698cdc[];
extern "C" char DAT_143698ce0[];
extern "C" char DAT_143698ce4[];
extern "C" char DAT_143699ee0[];
extern "C" char DAT_143699fe4[];
extern "C" char DAT_14369a280[];
extern "C" char DAT_14369a800[];
extern "C" char DAT_14369aca8[];
extern "C" char DAT_14369ad50[];
extern "C" char DAT_14369ad90[];
extern "C" char DAT_14369ae28[];
extern "C" char DAT_14369ae38[];
extern "C" char DAT_14369ae70[];
extern "C" char DAT_14369ae98[];
extern "C" void sub_14010bd30();
extern "C" void sub_14019ebc0();
extern "C" void sub_14020c650();
extern "C" void sub_140246fe0();
extern "C" void sub_14024dc20();
extern "C" void sub_140aaa700();
extern "C" void sub_140cde9e0();
extern "C" void sub_140eb1100();
extern "C" void sub_1410194e0();
extern "C" void sub_141019c00();
extern "C" void sub_1415120a0();
extern "C" void sub_14154af80();
extern "C" void sub_14154afb0();
extern "C" void sub_1415550d0();
extern "C" void sub_141555130();
extern "C" void sub_141555540();
extern "C" void sub_14155c990();
extern "C" void sub_14155dd70();
extern "C" void sub_14155dec0();
extern "C" void sub_14155ec70();
extern "C" void sub_141560820();
extern "C" void sub_141561650();
extern "C" void sub_141561b60();
extern "C" void sub_14158ed40();
extern "C" void sub_141599770();
extern "C" void sub_1415a743c();
extern "C" void sub_1415a8cc0();
extern "C" void sub_1415a97f8();
extern "C" void sub_1415df5d0();
extern "C" void sub_1415f1da0();
extern "C" void sub_1415f6d60();

#pragma optimize("t", on)
extern "C" char* sub_14150af80(char* a, char* b) {
    *(char**)(b) = DAT_141b32de0;
    *(char**)(b + 0x8) = DAT_141a2da58;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150afb0(char* a, char* b) {
    *(char**)(b) = DAT_141b32de0;
    *(char**)(b + 0x8) = DAT_141a2da60;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150afe0(char* a, char* b) {
    *(char**)(b) = DAT_141b32de0;
    *(char**)(b + 0x8) = DAT_141b331b8;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b010(char* a, char* b) {
    *(char**)(b) = DAT_141b37070;
    *(char**)(b + 0x8) = DAT_141a2da50;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b040(char* a, char* b) {
    *(char**)(b) = DAT_141b37070;
    *(char**)(b + 0x8) = DAT_141b372fc;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b070(char* a, char* b) {
    *(char**)(b) = DAT_141b37070;
    *(char**)(b + 0x8) = DAT_141a2da5c;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b1a0(char* a, char* b) {
    *(char**)(b) = DAT_141b3b138;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b1d0(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b1e0(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b1f0(char* a, char* b) {
    *(char**)(b) = DAT_141b34c10;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b220(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b230(char* a, char* b) {
    *(char**)(b) = DAT_141b37e38;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b260(char* a, char* b) {
    *(char**)(b) = DAT_141b37598;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b290(char* a, char* b) {
    *(char**)(b) = DAT_141b380f0;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b2c0(char* a, char* b) {
    *(char**)(b) = DAT_141b37a28;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b2f0(char* a, char* b) {
    *(char**)(b) = DAT_141b37748;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b320(char* a, char* b) {
    *(char**)(b) = DAT_141b378d0;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b350(char* a, char* b) {
    *(char**)(b) = DAT_141b38520;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b380(char* a, char* b) {
    *(char**)(b) = DAT_141b37cd0;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b3b0(char* a, char* b) {
    *(char**)(b) = DAT_141b37f88;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b3e0(char* a, char* b) {
    *(char**)(b) = DAT_141b37b88;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14150b410(char* a, char* b) {
    *(char**)(b) = DAT_141b36ab8;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14150b4b0() {
    unsigned int t1 = *(unsigned int*)(DAT_1420cfcb0);
    if (t1 == 0x1u) {
        return;
    }
    *(unsigned int*)(DAT_1420cfc00) |= 0x80u;
    *(unsigned int*)(DAT_1420cfcb0) = 0x1u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14150b4d0() {
    unsigned int t1 = *(unsigned int*)(DAT_1420cfcb0);
    if (t1 == 0x1u) {
        return;
    }
    *(unsigned int*)(DAT_1420cfc00) |= 0x80u;
    *(unsigned int*)(DAT_1420cfcb0) = 0x1u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14150b4f0() {
    unsigned int t1 = *(unsigned int*)(DAT_1420cfcb0);
    if (t1 == 0x1u) {
        return;
    }
    *(unsigned int*)(DAT_1420cfc00) |= 0x80u;
    *(unsigned int*)(DAT_1420cfcb0) = 0x1u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_14150b530(char* a) {
    char* t1 = *(char**)(a + 0xd8);
    char* t2 = *(char**)(t1 + 0x8);
    ((void(*)(char*, unsigned long long))sub_141555130)(t2, (unsigned long long)(0x3u)); return;
}
#pragma optimize("t", on)
extern "C" void sub_14150b550() {
    unsigned int t1 = *(unsigned int*)(DAT_1420cfcb0);
    if (t1 == 0x2u) {
        return;
    }
    *(unsigned int*)(DAT_1420cfc00) |= 0x80u;
    *(unsigned int*)(DAT_1420cfcb0) = 0x2u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14150b570() {
    unsigned int t1 = *(unsigned int*)(DAT_1420cfcb0);
    if (t1 == 0x2u) {
        return;
    }
    *(unsigned int*)(DAT_1420cfc00) |= 0x80u;
    *(unsigned int*)(DAT_1420cfcb0) = 0x2u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14150b590() {
    unsigned int t1 = *(unsigned int*)(DAT_1420cfcb0);
    if (t1 == 0x2u) {
        return;
    }
    *(unsigned int*)(DAT_1420cfc00) |= 0x80u;
    *(unsigned int*)(DAT_1420cfcb0) = 0x2u;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_14150fee0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x230);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
    return t2;
}
#pragma optimize("t", on)
extern "C" void sub_141510070(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) != 0) {
        ((void(*)())sub_1415120a0)(); return;
    }
    return;
}
#pragma optimize("", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_141515360(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    ((void(*)(char*, unsigned long long))((const BSShaderAccumulator_vtbl*)t1)->FinishAccumulatingPostResolveDepth)(b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" char* sub_14151d520(char* a) {
    char* t1 = *(char**)(a + 0x78);
    char* t2 = *(char**)(t1 + 0x48);
    return t2;
}
extern "C" float sub_14151d550(char* a) {
    char* t1 = *(char**)(a + 0x78);
    float t2 = *(float*)(t1 + 0x80);
    return t2;
}
extern "C" char* sub_14151d560(char* a, float b) {
    char* t1 = *(char**)(a + 0x78);
    *(float*)(t1 + 0x80) = b;
    return t1;
}
extern "C" bool sub_14151d6d0(char* a, char* b) {
    return (a == b);
}
extern "C" void sub_14151dca0(float a, float b, float c, float d) {
    *(float*)(DAT_1433d4a00) = a;
    *(float*)(DAT_1433d4a08) = c;
    *(float*)(DAT_1433d4a04) = (b - a);
    *(float*)(DAT_1433d4a0c) = (d - c);
    return;
}
extern "C" unsigned int sub_1415209f0(char* a) {
    char* t1 = *(char**)(a + 0x130);
    char* t2 = *(char**)(t1 + 0x98);
    unsigned short t3 = *(unsigned short*)(t2 + 0x24);
    return (unsigned int)(t3);
}
extern "C" void sub_141520c90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x130);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8 + 0x70);
    ((void(*)(char*))sub_14155dec0)(t2); return;
}
extern "C" void sub_141520d50(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x51);
    char* t2 = *(char**)(a + 0x10);
    char* t3 = *(char**)(a + 0x130);
    ((void(*)(char*, char*, char*, unsigned long long))sub_141561650)(t3, b, t2, (unsigned long long)((unsigned int)(t1))); return;
}
extern "C" void sub_141521150(char* a) {
    char* t1 = *(char**)(a + 0x130);
    ((void(*)(char*, unsigned long long))sub_14155ec70)(t1, (unsigned long long)(0)); return;
}
extern "C" bool sub_141521170(char* a) {
    return ((unsigned int)((unsigned int)(unsigned long long)((a - 0x5c000058))) <= (unsigned int)(0x3u));
}
extern "C" void sub_1415213e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(a + 0x130);
    ((void(*)(char*, char*, unsigned long long))sub_141560820)(t2, t1, (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
#pragma optimize("t", on)
extern "C" void sub_141521e00(char* a, char* b) {
    *(unsigned int*)(b + 0x10) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
extern "C" bool sub_141521e30(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_141521e40(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" void sub_141521e90(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned int*)(b + 0x10) = (unsigned int)(unsigned long long)(d);
    return;
}
extern "C" char* sub_141522230(char* a) {
    *(unsigned int*)(a + 0x1c) = 0x3f800000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x14) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14152ada0(char* a) {
    char* t1 = *(char**)(a + 0x78);
    char* t2 = *(char**)(t1 + 0x58);
    return t2;
}
extern "C" float sub_14152ade0(char* a) {
    char* t1 = *(char**)(a + 0x78);
    float t2 = *(float*)(t1 + 0x54);
    return t2;
}
extern "C" bool sub_14152b1e0(char* a) {
    unsigned char t1 = *(unsigned char*)(DAT_1433d3d30);
    *(unsigned char*)(a + 0xc) = (unsigned char)((t1 != 0));
    return (t1 != 0);
}
extern "C" char* sub_14152b720(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141530870(char* a, char* b) {
    *(char**)(b) = DAT_141b417b8;
    *(char**)(b + 0x8) = DAT_141b58020;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_141530940(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x10) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x14) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0x18) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0x1c);
    *(unsigned int*)(a + 0x1c) = t8;
    unsigned int t9 = *(unsigned int*)(b + 0x20);
    *(unsigned int*)(a + 0x20) = t9;
    unsigned int t10 = *(unsigned int*)(b + 0x24);
    *(unsigned int*)(a + 0x24) = t10;
    unsigned int t11 = *(unsigned int*)(b + 0x28);
    *(unsigned int*)(a + 0x28) = t11;
    unsigned int t12 = *(unsigned int*)(b + 0x2c);
    *(unsigned int*)(a + 0x2c) = t12;
    return a;
}
extern "C" float sub_141530dd0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(DAT_1420d68b0);
    float t2 = *(float*)(a + 0x8);
    char* t3 = *(char**)(t1 + 0x210);
    char* t4 = *(char**)(t3 + 0x48);
    float t5 = *(float*)(t4 + 0x11c);
    float t6 = *(float*)(a + 0x4);
    *(float*)(b) = (((t2 - t5) * t6) + t5);
    float t7 = *(float*)(t4 + 0x120);
    float t8 = *(float*)(a + 0xc);
    float t9 = *(float*)(a + 0x4);
    *(float*)(c) = (((t8 - t7) * t9) + t7);
    float t10 = *(float*)(t4 + 0x124);
    float t11 = *(float*)(a + 0x10);
    float t12 = *(float*)(a + 0x4);
    *(float*)(d) = (((t11 - t10) * t12) + t10);
    return t10;
}
extern "C" unsigned char sub_141532ca0(char* a, char* b) {
    *(char**)(a + 0x168) = b;
    return 0x1u;
}
extern "C" char* sub_141535980(char* a, char* b) {
    char* t1 = *(char**)(a + 0xee0);
    char* t2 = *(char**)((char*)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) << 5)) + ((long long)(unsigned long long)(t1)));
    return t2;
}
extern "C" char* sub_141535f90(char* a, char* b) {
    char* t1 = *(char**)(a + 0xee8);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
    return t2;
}
extern "C" unsigned int sub_141536f50(char* a) {
    *(unsigned int*)(a + 0x9c) = 0;
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x58) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x60) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x68) = 0;
    *(unsigned int*)(a + 0x84) = 0;
    *(unsigned int*)(a + 0x94) = 0;
    return 0;
}
extern "C" float sub_141537420() {
    float t1 = *(float*)(DAT_1434362c0);
    char* t2 = *(char**)(DAT_143436220);
    *(float*)(t2 + 0xa0) = t1;
    float t3 = *(float*)(DAT_1434362c4);
    *(float*)(t2 + 0xa4) = t3;
    float t4 = *(float*)(DAT_1434362c8);
    *(float*)(t2 + 0xa8) = t4;
    return t4;
}
extern "C" unsigned char sub_14153b0c0() {
    unsigned char t1 = *(unsigned char*)(DAT_1420d6810);
    if (t1 == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(DAT_1433d3e90);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" char* sub_14153b3c0(char* a, char* b) {
    char* t1 = *(char**)(a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8 + 0x10);
    return t1;
}
extern "C" unsigned int sub_14153c900() {
    char* t1 = *(char**)(DAT_1433d40a0);
    char* t2 = *(char**)(t1 + 0x1c0);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0x4u;
    }
    unsigned char t3 = *(unsigned char*)(t2 + 0x10);
    if (t3 == 0) {
        return 0x4u;
    }
    unsigned int t4 = *(unsigned int*)(DAT_1433363f4);
    return (unsigned int)((unsigned int)((unsigned int)(~t4) & 0x1u) | 0x4u);
}
extern "C" unsigned int sub_14153c940() {
    unsigned int t1 = *(unsigned int*)(DAT_1433363f4);
    return (unsigned int)((unsigned int)(t1 & 0x1u) | 0x4u);
}
extern "C" char* sub_14153dd30(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned char*)(a + 0x8) = 0x1u;
    return a;
}
extern "C" void sub_14153df10(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
extern "C" void sub_14153e3f0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
extern "C" char* sub_14153e420(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned char*)(a + 0x8) = 0x1u;
    return a;
}
extern "C" void sub_14153e470(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
extern "C" char* sub_141540ac0(char* a, char* b, char* c, char* d) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    *(char**)(a + 0x10) = d;
    *(unsigned char*)(a + 0x18) = 0x1u;
    return a;
}
extern "C" char* sub_141540d80(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_141540ec0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
extern "C" void sub_141540ef0(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(a + 0x30) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x34) = (unsigned int)(unsigned long long)(c);
    *(char**)(a + 0x20) = d;
    *(unsigned int*)(a + 0x60) = 0x2u;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_141540f30(char* a, char* b, char* c, char* d) {
    *(char**)(a + 0x10) = b;
    *(char**)(a + 0x18) = c;
    *(char**)(a + 0x20) = d;
    *(unsigned int*)(a + 0x60) = 0x0u;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_141540fa0(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned char*)(a + 0x8) = 0x0u;
    return a;
}
extern "C" void sub_1415410b0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1415410e0(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned char*)(a + 0x8) = 0x1u;
    *(unsigned long long*)(a + 0xc) = 0xffffffffffffffffull;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_1415411e0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_141541210(char* a, char* b, char* c, char* d) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    *(char**)(a + 0x10) = d;
    *(unsigned int*)(a + 0x18) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_141541630(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    *(unsigned char*)(a + 0x10) = 0x1u;
    return a;
}
extern "C" void sub_141544d00(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
extern "C" char* sub_141546490(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned char*)(a + 0x8) = 0x1u;
    return a;
}
extern "C" void sub_1415464c0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
extern "C" char* sub_1415466c0(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned char*)(a + 0x8) = 0x1u;
    *(unsigned int*)(a + 0xc) = 0x1u;
    return a;
}
extern "C" void sub_141546c40(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_141546e60(char* a, char* b) {
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    *(char**)(a) = b;
    *(unsigned char*)(a + 0x8) = 0x1u;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_1415471e0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x48))(t1, (unsigned long long)(0)); return;
}
extern "C" void sub_14154af70(char* a) {
    *(unsigned int*)(a + 0xc8) += 1;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_141552d00(char* a, char* b) {
    char* t1 = *(char**)(b + 0x8);
    unsigned int t2 = *(unsigned int*)(t1 + 0xc0);
    if (t2 == 0) {
        unsigned int t3 = *(unsigned int*)(DAT_1420cfca8);
        if (t3 == 0x1u) {
            return t1;
        }
        *(unsigned int*)(DAT_1420cfc00) |= 0x80u;
        *(unsigned int*)(DAT_1420cfca8) = 0x1u;
        return t1;
    }
    if (t2 != 0x6u) {
        return t1;
    }
    unsigned int t4 = *(unsigned int*)(DAT_1420cfca8);
    if (t4 == 0x1u) {
        return t1;
    }
    *(unsigned int*)(DAT_1420cfc00) |= 0x80u;
    *(unsigned int*)(DAT_1420cfca8) = 0x1u;
    return t1;
}
#pragma optimize("", on)
extern "C" char* sub_141555400(char* a) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(t1 + 0x120);
    return t2;
}
extern "C" void sub_141558820(float a, float b) {
    *(float*)(DAT_1434866f0) = a;
    *(float*)(DAT_1434866f4) = b;
    return;
}
extern "C" unsigned int sub_14155c650() {
    unsigned int t1 = *(unsigned int*)(DAT_1420d9008);
    *(unsigned int*)(DAT_1434869c0) = t1;
    return t1;
}
extern "C" unsigned int sub_1415606b0() {
    *(unsigned long long*)(DAT_1436939d8) = (unsigned long long)(0);
    *(unsigned int*)(DAT_1436939d4) = 0;
    *(unsigned long long*)(DAT_1436939e0) = (unsigned long long)(0);
    return 0;
}
extern "C" void sub_1415606f0() {
    unsigned int t1 = *(unsigned int*)(DAT_1436939d0);
    ((void(*)(char*, unsigned long long, unsigned long long, char*))*(void**)(DAT_1417c9268))(DAT_143693a00, (unsigned long long)(t1), (unsigned long long)(0x28u), (char*)sub_141561b60); return;
}
extern "C" void sub_141561630(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(c) != 0) {
        ((void(*)(char*, char*, unsigned long long))sub_14155dd70)(c, b, (unsigned long long)(0)); return;
    }
    char* t1 = *(char**)(a + 0xf0);
    ((void(*)(char*, char*, unsigned long long))sub_14155dd70)(t1, b, (unsigned long long)(0)); return;
}
extern "C" void sub_1415617d0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0xf0);
    ((void(*)(char*, char*, char*, unsigned long long))sub_141555540)((t1 + 0x8), b, c, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1415651e0(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
extern "C" unsigned char sub_141565f60() {
    char* t1 = *(char**)(DAT_1433d40a0);
    float t2 = *(float*)(t1 + 0x130);
    if (0.0f >= t2) {
        return 0;
    }
    unsigned char t3 = *(unsigned char*)(DAT_1420d9118);
    if (t3 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_14156a650(char* a) {
    char* t1 = *(char**)(a + 0x48);
    char* t2 = *(char**)(t1 + 0x10);
    ((void(*)(char*))sub_1415550d0)(t2); return;
}
extern "C" unsigned int sub_14156aa40(char* a, char* b) {
    char* t1 = *(char**)(a + 0x20);
    *(char**)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x2c);
    *(unsigned int*)(b + 0x8) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x2c);
    *(unsigned int*)(b + 0xc) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0x2c);
    *(unsigned int*)(b + 0x10) = t4;
    unsigned int t5 = *(unsigned int*)(a + 0x28);
    *(unsigned int*)(b + 0x14) = t5;
    unsigned int t6 = *(unsigned int*)(a + 0x28);
    *(unsigned int*)(b + 0x18) = t6;
    return t6;
}
extern "C" void sub_14156aa70(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x28);
    if ((int)((unsigned int)(t1 + (unsigned int)(unsigned long long)(b))) < 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x30);
    if ((unsigned int)((unsigned int)(t1 + (unsigned int)(unsigned long long)(b))) >= (unsigned int)(t2)) {
        return;
    }
    *(unsigned int*)(a + 0x28) = (unsigned int)(t1 + (unsigned int)(unsigned long long)(b));
    *(unsigned int*)(a + 0x8) = (unsigned int)(t1 + (unsigned int)(unsigned long long)(b));
    return;
}
extern "C" void sub_141573120(char* a, char* b, char* c) {
    ((void(*)(char*, unsigned long long, char*, char*))sub_14158ed40)(a, (unsigned long long)(0x3u), b, c); return;
}
extern "C" void sub_1415754b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x1b0);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x60) = b;
    return;
}
extern "C" unsigned int sub_14157af20(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    unsigned int t2 = *(unsigned int*)(DAT_143698c20 + ((long long)((unsigned long long)(t1)))*4);
    char* t3 = *(char**)(a + 0x38);
    char* t4 = *(char**)(t3 + 0x78);
    unsigned int t5 = *(unsigned int*)(t4 + ((long long)((unsigned long long)(t2)))*4);
    *(unsigned int*)(b) = t5;
    return t5;
}
extern "C" char* sub_14157b070(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    char* t2 = *(char**)(DAT_1420d9240 + ((long long)((unsigned long long)(t1)))*8);
    return t2;
}
extern "C" void sub_14157b3d0() {
    *(unsigned int*)(DAT_143698c90) >>= 1;
    *(unsigned int*)(DAT_143698c94) = 0x7fffffffu;
    return;
}
extern "C" char* sub_14157b590(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    char* t2 = *(char**)(DAT_1420d9310 + ((long long)((unsigned long long)(t1)))*8);
    return t2;
}
#pragma optimize("t", on)
extern "C" void sub_14157b9c0() {
    *(unsigned int*)(DAT_143698ca8) = 0x38u;
    *(unsigned int*)(DAT_143698cac) = 0xffffffffu;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_14157bb80(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    char* t2 = *(char**)(DAT_1420d9360 + ((long long)((unsigned long long)(t1)))*8);
    return t2;
}
extern "C" void sub_14157c030() {
    *(unsigned int*)(DAT_143698cc0) = 0x1bu;
    *(unsigned int*)(DAT_143698cc4) = 0xeu;
    *(unsigned int*)(DAT_143698cc8) = 0xfu;
    *(unsigned int*)(DAT_143698ccc) = 0x10u;
    *(unsigned int*)(DAT_143698cd0) = 0x11u;
    *(unsigned int*)(DAT_143698cd4) = 0x3fffffffu;
    *(unsigned int*)(DAT_143698cd8) = 0x3u;
    *(unsigned int*)(DAT_143698cdc) = 0x7u;
    *(unsigned int*)(DAT_143698ce0) = 0x4u;
    *(unsigned int*)(DAT_143698ce4) = 0x8u;
    return;
}
extern "C" unsigned int sub_14157c0f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    unsigned int t2 = *(unsigned int*)(DAT_143698cc0 + ((long long)((unsigned long long)(t1)))*4);
    char* t3 = *(char**)(a + 0x38);
    char* t4 = *(char**)(t3 + 0x78);
    unsigned int t5 = *(unsigned int*)(t4 + ((long long)((unsigned long long)(t2)))*4);
    *(unsigned int*)(b) = t5;
    return t5;
}
extern "C" char* sub_14157c240(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    char* t2 = *(char**)(DAT_1420d93b0 + ((long long)((unsigned long long)(t1)))*8);
    return t2;
}
extern "C" char* sub_14157c850(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    char* t2 = *(char**)(DAT_1420d9400 + ((long long)((unsigned long long)(t1)))*8);
    return t2;
}
extern "C" void sub_141582290(char* a, char* b, char* c) {
    ((void(*)(char*, unsigned long long))sub_1410194e0)(b, (unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(c)))); return;
}
extern "C" void sub_141582890(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_141019c00)(b, c, d, e); return;
}
extern "C" unsigned int sub_1415828d0(char* a, char* b) {
    *(char**)(b) = DAT_1420d6640;
    *(char**)(b + 0x8) = DAT_1433d3c28;
    *(char**)(b + 0x10) = DAT_1433d3c58;
    float t1 = *(float*)(DAT_1420d6688);
    *(float*)(b + 0x18) = t1;
    float t2 = *(float*)(DAT_1420d6684);
    *(float*)(b + 0x1c) = t2;
    float t3 = *(float*)(DAT_1420d667c);
    *(float*)(b + 0x20) = t3;
    float t4 = *(float*)(DAT_1420d6678);
    *(float*)(b + 0x24) = t4;
    float t5 = *(float*)(DAT_1420d6674);
    *(float*)(b + 0x28) = t5;
    float t6 = *(float*)(DAT_1420d668c);
    *(float*)(b + 0x2c) = t6;
    float t7 = *(float*)(DAT_1433d3c14);
    *(float*)(b + 0x30) = t7;
    float t8 = *(float*)(DAT_1420d666c);
    *(float*)(b + 0x34) = t8;
    float t9 = *(float*)(DAT_1420d6670);
    *(float*)(b + 0x38) = t9;
    float t10 = *(float*)(DAT_1420d6680);
    *(float*)(b + 0x3c) = t10;
    unsigned int t11 = *(unsigned int*)(DAT_1420d6690);
    *(unsigned int*)(b + 0x40) = t11;
    unsigned char t12 = *(unsigned char*)(DAT_1420d663c);
    *(unsigned int*)(b + 0x44) = (unsigned int)(t12);
    unsigned char t13 = *(unsigned char*)(DAT_1420d663d);
    *(unsigned int*)(b + 0x48) = (unsigned int)(t13);
    return (unsigned int)(t13);
}
extern "C" void sub_1415829a0() {
    char* t1 = *(char**)(DAT_143436400);
    ((void(*)(char*))sub_14154af80)(t1); return;
}
extern "C" void sub_1415829c0() {
    char* t1 = *(char**)(DAT_143436400);
    ((void(*)(char*))sub_14154afb0)(t1); return;
}
extern "C" void sub_1415851e0(char* a) {
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x30))(t2); return;
}
#pragma optimize("t", on)
extern "C" void sub_141588d50(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x140);
    if (t1 != 0x2u) {
        ((void(*)(void*))sub_14155c990)(a); return;
    }
    char* t2 = *(char**)(a + 0x148);
    *(unsigned int*)(t2 + 0x144) = 0xffffffffu;
    ((void(*)(void*))sub_14155c990)(a); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1415896d0(char* a) {
    return (unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)(unsigned long long)(a) >> 1) & 0x2u) | 0xfffffe05u) & (unsigned int)(unsigned long long)(a)) | 0x1u);
}
extern "C" unsigned int sub_1415896f0(char* a) {
    return (unsigned int)((unsigned int)(unsigned long long)(a) & 0xffff9e07u);
}
extern "C" unsigned int sub_14158dab0(char* a) {
    return (unsigned int)((unsigned int)(unsigned long long)(a) & 0xffc7ffffu);
}
extern "C" unsigned int sub_14158e0a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x178);
    unsigned int t2 = *(unsigned int*)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4);
    return t2;
}
extern "C" char* sub_141597930(char* a) {
    *(unsigned int*)(a + 0x4) = 0xcu;
    *(unsigned int*)(a + 0x8) = 0x2u;
    *(unsigned int*)(a) = 0x1u;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_141599090(char* a, char* b) {
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    unsigned int t1 = *(unsigned int*)(a + 0x28);
    unsigned long long t2 = *(unsigned long long*)(a + 0x18);
    ((void(*)(unsigned long long, char*, unsigned long long))*(void**)(a + 0x20))((unsigned long long)((unsigned long long)((int)(t1)) + t2), b, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1415990b0(char* a, char* b, char* c, char* d) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x10);
    if (d != (char*)(t1)) {
        return a;
    }
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    unsigned int t2 = *(unsigned int*)(a + 0x28);
    unsigned long long t3 = *(unsigned long long*)(a + 0x18);
    return ((char*(*)(unsigned long long))*(void**)(a + 0x20))((unsigned long long)((unsigned long long)((int)(t2)) + t3));
}
#pragma optimize("", on)
extern "C" void sub_1415990f0(char* a) {
    *(char**)(a) = DAT_141b518e8;
    ((void(*)(char*))sub_141599770)((a + 0x8)); return;
}
extern "C" void sub_14159ad60(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_14019ebc0)((a + 0x8), b, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_14159af80(char* a, char* b) {
    *(unsigned long long*)(b) = 0x0ull;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14159b000(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(unsigned long long*)(b) = 0x0ull;
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14159b040(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(unsigned long long*)(b) = 0x0ull;
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14159b080(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(unsigned long long*)(b) = 0x0ull;
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14159b3b0(char* a, char* b, char* c, char* d) {
    *(char**)(a) = d;
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(unsigned short*)(a + 0xc) = (unsigned short)(unsigned long long)(b);
    *(unsigned short*)(a + 0xe) = (unsigned short)(unsigned long long)(c);
    *(unsigned char*)(a + 0x10) = 0x0u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14159b4c0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))((const PolymorphicObject_vtbl*)t2)->DeletingDtor)(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14159b510(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(unsigned long long*)(a) = 0x0ull;
    *(char**)(b) = t1;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_14159e080(char* a) {
    char* t1 = *(char**)(a);
    *(unsigned int*)(a + 0x8) = 0x14u;
    ((void(*)())*(void**)(t1 + 0x10))(); return;
}
extern "C" char* sub_14159e290(char* a) {
    *(unsigned int*)(a + 0x8) = 0x14u;
    *(char**)(a) = DAT_141b52458;
    return a;
}
extern "C" unsigned int sub_14159e7e0(char* a, char* b, char* c) {
    *(char**)(b) = DAT_143699ee0;
    unsigned int t1 = *(unsigned int*)(DAT_143699fe4);
    *(unsigned long long*)(c) = (unsigned long long)(t1);
    return t1;
}
#pragma optimize("t", on)
extern "C" void sub_14159e930(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x1e8);
    if (t1 == 0) {
        return;
    }
    ((void(*)())*(void**)(DAT_1417c93b8))(); return;
}
#pragma optimize("", on)
extern "C" void sub_14159ed10(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x20);
    unsigned long long t2 = *(unsigned long long*)(a + 0x10);
    ((void(*)(unsigned long long))*(void**)(a + 0x18))((unsigned long long)((unsigned long long)((int)(t1)) + t2)); return;
}
extern "C" void sub_14159ed20(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x20);
    unsigned long long t2 = *(unsigned long long*)(a + 0x10);
    ((void(*)(unsigned long long))*(void**)(a + 0x18))((unsigned long long)((unsigned long long)((int)(t1)) + t2)); return;
}
extern "C" void sub_14159ed30(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x20);
    unsigned long long t2 = *(unsigned long long*)(a + 0x10);
    ((void(*)(unsigned long long))*(void**)(a + 0x18))((unsigned long long)((unsigned long long)((int)(t1)) + t2)); return;
}
extern "C" char* sub_14159f420(char* a) {
    *(char**)(a) = DAT_141b52f50;
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned char*)(a + 0xc) = (unsigned char)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14159f6c0(char* a) {
    *(unsigned char*)(a + 0x88) = 0x0u;
    *(char**)(a) = DAT_141b52fc0;
    *(unsigned int*)(a + 0x8c) = 0xffffffffu;
    *(unsigned char*)(a + 0x90) = 0x0u;
    *(unsigned long long*)(a + 0x98) = 0x0ull;
    *(unsigned char*)(a + 0xa0) = 0x0u;
    *(unsigned char*)(a + 0x8) = 0x0u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1415a09d0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c9010))(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_1415a8224() {
    ((void(*)(char*))*(void**)(DAT_1417c84e0))(DAT_14369a280); return;
}
extern "C" void sub_1415a8abc() {
    *(unsigned int*)(DAT_14369a800) &= 0x0u;
    return;
}
extern "C" void sub_1415a8cac() {
    ((void(*)(char*))*(void**)(DAT_1417c8178))((char*)sub_1415a8cc0); return;
}
extern "C" void sub_1415b6200(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1415a97f8)(a, (unsigned long long)(0), (unsigned long long)(0x4020u)); return;
}
extern "C" void sub_1415b8430() {
    ((void(*)(unsigned long long))*(void**)(DAT_1417c8d60))((unsigned long long)(0x40030u)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1415b85a0(char* a, char* b) {
    *(unsigned long long*)(a + 0x40008) = 0x0ull;
    *(unsigned int*)(a + 0x4002c) = (unsigned int)(unsigned long long)(b);
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1415b89e0(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0xc) = (unsigned int)(unsigned long long)((b + 0x24234428));
    *(unsigned int*)(a + 0x10) = (unsigned int)(unsigned long long)((b - 0x7a143589));
    *(unsigned int*)(a + 0x18) = (unsigned int)(unsigned long long)((b + 0x61c8864f));
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x2c) = 0;
    *(unsigned int*)(a + 0x14) = (unsigned int)(unsigned long long)(b);
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1415b9330(char* a) {
    return (unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)(unsigned long long)(a) >> 14) + (unsigned int)(unsigned long long)(a)) + (unsigned int)((unsigned int)(unsigned long long)(a) >> 25)) + (unsigned int)((unsigned int)((unsigned int)(unsigned long long)(a) >> 12) + 0xdu));
}
#pragma optimize("t", on)
extern "C" char* sub_1415b98c0(char* a) {
    *(unsigned long long*)(a + 0x8) = 0xffffffffffffffffull;
    *(char**)(a) = DAT_141b543f0;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_1415b9a10(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, unsigned long long))*(void**)(DAT_1417c8c18))(t1, (unsigned long long)(0x2u)); return;
}
extern "C" void sub_1415ba590(float a, float b) {
    *(float*)(DAT_1420daa60) = a;
    *(float*)(DAT_1420daa64) = b;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1415c1ca0() {
    char* t1 = *(char**)(DAT_14369ae98);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)())(t1))(); return;
}
#pragma optimize("", on)
extern "C" bool sub_1415c1d80() {
    unsigned int t1 = *(unsigned int*)(DAT_14369aca8);
    return (t1 == 0x2u);
}
#pragma optimize("t", on)
extern "C" void sub_1415dee50(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x14);
    if (t1 == 0x3u) {
        ((void(*)())sub_1415df5d0)(); return;
    }
    if (t1 != 0x1u) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    if (t2 != 0x3u) {
        return;
    }
    char* t3 = *(char**)(b);
    ((void(*)(char*))sub_1415f1da0)(t3); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1415e7950(char* a) {
    *(unsigned int*)(a + 0x50) = 0x10u;
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x28) = 0;
    *(unsigned long long*)(a + 0xc) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x14) = 0x3f800000u;
    *(unsigned int*)(a + 0x18) = 0x3f800000u;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1415f5f80(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1415f64c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x14);
    if (t1 == 0x3u) {
        ((void(*)())sub_1415f6d60)(); return;
    }
    if (t1 != 0x1u) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    if (t2 != 0x3u) {
        return;
    }
    char* t3 = *(char**)(b);
    ((void(*)(char*))sub_1415f1da0)(t3); return;
}
#pragma optimize("", on)
extern "C" void sub_1415f92e0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    float t2 = *(float*)(b + 0xc);
    float t3 = *(float*)(b + 0x8);
    float t4 = *(float*)(b + 0x4);
    *(unsigned int*)(a + 0xc) = t1;
    char* t5 = *(char**)(a);
    *(float*)(a + 0x10) = t4;
    *(float*)(a + 0x14) = t3;
    *(float*)(a + 0x18) = t2;
    ((void(*)(float, float, float))*(void**)(t5 + 0xb0))(t4, t3, t2); return;
}
extern "C" unsigned int sub_141600700(char* a, char* b) {
    char* t1 = *(char**)(a + 0xa0);
    *(unsigned long long*)(t1 + 0xb0) += (unsigned long long)((unsigned int)(unsigned long long)(b));
    return (unsigned int)(unsigned long long)(b);
}
extern "C" char* sub_141600750(char* a, char* b) {
    char* t1 = *(char**)(a + 0xa0);
    *(unsigned char*)(t1 + 0xe1) = (unsigned char)(unsigned long long)(b);
    return t1;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_141600780(char* a) {
    char* t1 = *(char**)(a + 0xa0);
    unsigned char t2 = *(unsigned char*)(t1 + 0xe5);
    if (t2 != 0) {
        return 0;
    }
    unsigned char t3 = *(unsigned char*)(t1 + 0xe6);
    if (t3 != 0) {
        return 0;
    }
    unsigned char t4 = *(unsigned char*)(t1 + 0xdc);
    if (t4 != 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141603f10(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x14);
    if (t1 != 0x1u) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    if (t2 != 0) {
        return;
    }
    char* t3 = *(char**)(b);
    ((void(*)(char*))sub_1415f1da0)(t3); return;
}
#pragma optimize("", on)
extern "C" void sub_14160edf0(char* a, char* b) {
    float t1 = *(float*)(b + 0x8);
    unsigned int t2 = *(unsigned int*)(b);
    float t3 = *(float*)(b + 0xc);
    float t4 = *(float*)(b + 0x4);
    *(unsigned int*)(a + 0xc) = t2;
    char* t5 = *(char**)(a);
    *(float*)(a + 0x14) = t1;
    float t6 = *(float*)(DAT_141b5bdb0);
    *(float*)(a + 0x10) = t4;
    *(float*)(a + 0x18) = t3;
    ((void(*)(float, float, float))*(void**)(t5 + 0x18))(t4, t6, t3); return;
}
#pragma optimize("t", on)
extern "C" void sub_141616ce0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x14);
    if (t1 != 0x1u) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    if (t2 != 0) {
        return;
    }
    char* t3 = *(char**)(b);
    ((void(*)(char*))sub_1415f1da0)(t3); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14173baa0() {
    char* t1 = *(char**)(DAT_14369ad50);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_14010bd30)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14173bc40() {
    char* t1 = *(char**)(DAT_14369ad90);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_14010bd30)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14173bf20() {
    char* t1 = *(char**)(DAT_14369ae38);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_14010bd30)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14173bf40() {
    char* t1 = *(char**)(DAT_14369ae28);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_14010bd30)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14173c010() {
    char* t1 = *(char**)(DAT_14369ae70);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_14010bd30)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14174dc40() {
    *(unsigned long long*)(DAT_1431e0b60) = 0x0ull;
    *(char**)(DAT_14209e328) = DAT_141823fe8;
    *(char**)(DAT_14209e320) = DAT_1418664b0;
    return DAT_1418664b0;
}
#pragma optimize("", on)
extern "C" void sub_14174ee40() {
    char* t1 = *(char**)(DAT_1431e0dc8);
    ((void(*)(char*))sub_14020c650)(t1); return;
}
extern "C" void sub_14178e2b0() {
    char* t1 = *(char**)(DAT_1431fd0a0);
    ((void(*)(char*))sub_14024dc20)(t1); return;
}
extern "C" char* sub_141796310() {
    *(char**)(DAT_1420b6330) = DAT_14190f918;
    *(char**)(DAT_1420b6328) = DAT_14190f900;
    *(char**)(DAT_1420b6320) = DAT_14190fc80;
    *(char**)(DAT_1420b6318) = DAT_14190fc68;
    *(char**)(DAT_1420b6310) = DAT_1417f3e58;
    return DAT_1417f3e58;
}
extern "C" char* sub_141796e80() {
    *(char**)(DAT_1420b6360) = DAT_1417f3e58;
    *(char**)(DAT_1420b6358) = DAT_14190f918;
    *(char**)(DAT_1420b6350) = DAT_14190f900;
    *(char**)(DAT_1420b6348) = DAT_14190fc80;
    *(char**)(DAT_1420b6340) = DAT_14190fc68;
    return DAT_14190fc68;
}
extern "C" void sub_141797a80() {
    *(char**)(DAT_1420b6428) = DAT_141914918;
    ((void(*)(char*))sub_140cde9e0)(DAT_1420b6428); return;
}
extern "C" void sub_14179a620() {
    char* t1 = *(char**)(DAT_1432441a0);
    ((void(*)(char*))sub_140246fe0)(t1); return;
}
#pragma optimize("t", on)
extern "C" char* sub_14179d870() {
    *(unsigned long long*)(DAT_14324ea28) = 0x0ull;
    *(char**)(DAT_1420b8040) = DAT_14192b648;
    return DAT_14192b648;
}
#pragma optimize("", on)
extern "C" char* sub_1417a0750() {
    unsigned char t1 = *(unsigned char*)(DAT_143252940);
    *(unsigned long long*)(DAT_143252948) = (unsigned long long)(0);
    if (t1 != (unsigned char)(0)) {
        *(char**)(DAT_1420b9438) = DAT_14190de78;
        return DAT_14190de78;
    }
    *(unsigned long long*)(DAT_143252950) = (unsigned long long)(0);
    *(unsigned char*)(DAT_143252940) = 0x1u;
    *(char**)(DAT_1420b9438) = DAT_14190de78;
    return DAT_14190de78;
}
extern "C" void sub_1417a7620() {
    char* t1 = *(char**)(DAT_143258058);
    ((void(*)(char*))sub_14020c650)(t1); return;
}
extern "C" void sub_1417a7630() {
    char* t1 = *(char**)(DAT_143258060);
    ((void(*)(char*))sub_14020c650)(t1); return;
}
extern "C" void sub_1417a7640() {
    char* t1 = *(char**)(DAT_143258050);
    ((void(*)(char*))sub_14020c650)(t1); return;
}
extern "C" void sub_1417b50a0() {
    *(char**)(DAT_1420d2500) = DAT_141a8aba0;
    ((void(*)(char*))sub_140aaa700)(DAT_1420d2500); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1417c0700() {
    unsigned int t1 = *(unsigned int*)(DAT_1433d3978);
    if ((unsigned int)((unsigned int)(t1 - 1)) > (unsigned int)(0x1u)) {
        return (unsigned int)(t1 - 1);
    }
    return ((unsigned int(*)(char*))sub_140eb1100)(DAT_1433d397c);
}
#pragma optimize("", on)
