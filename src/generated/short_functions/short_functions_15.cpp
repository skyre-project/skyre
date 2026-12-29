// 378 short functions of the original that do a little more than one thing, written out mechanically.

#include "types/TESForm.h"

struct tg_s16 { unsigned long long q[2]; };
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
extern "C" char DAT_1417e99f8[];
extern "C" char DAT_1417e9a58[];
extern "C" char DAT_1417e9ad8[];
extern "C" char DAT_1417e9af8[];
extern "C" char DAT_1417e9b18[];
extern "C" char DAT_1417e9b38[];
extern "C" char DAT_1417ed290[];
extern "C" char DAT_1417ed2d0[];
extern "C" char DAT_1417ed310[];
extern "C" char DAT_1417ed330[];
extern "C" char DAT_1417ed350[];
extern "C" char DAT_1417ed370[];
extern "C" char DAT_1417ed390[];
extern "C" char DAT_1417ed3b0[];
extern "C" char DAT_1417ed410[];
extern "C" char DAT_1417f7798[];
extern "C" char DAT_1417f7c50[];
extern "C" char DAT_1417f7d20[];
extern "C" char DAT_1417f7fe0[];
extern "C" char DAT_1417f8018[];
extern "C" char DAT_1417f83b8[];
extern "C" char DAT_1417f8498[];
extern "C" char DAT_1417f84d0[];
extern "C" char DAT_1417f84f8[];
extern "C" char DAT_1417f8fa8[];
extern "C" char DAT_1417f92a8[];
extern "C" char DAT_1417fa3f0[];
extern "C" char DAT_1417faaa8[];
extern "C" char DAT_1417fb6d8[];
extern "C" char DAT_1417fb940[];
extern "C" char DAT_1417fb970[];
extern "C" char DAT_1417fbdf8[];
extern "C" char DAT_1417fbf88[];
extern "C" char DAT_1417fbfb8[];
extern "C" char DAT_141802f70[];
extern "C" char DAT_141809500[];
extern "C" char DAT_141809918[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b58078[];
extern "C" char DAT_141b58208[];
extern "C" char DAT_141b58368[];
extern "C" char DAT_141b58418[];
extern "C" char DAT_141b58df8[];
extern "C" char DAT_141b58e30[];
extern "C" char DAT_141b58e68[];
extern "C" char DAT_141b58f50[];
extern "C" char DAT_141b59900[];
extern "C" char DAT_141b59b28[];
extern "C" char DAT_141b59c18[];
extern "C" char DAT_141b59c50[];
extern "C" char DAT_141b59f38[];
extern "C" char DAT_141b5a0c8[];
extern "C" char DAT_141b5a100[];
extern "C" char DAT_141b5a268[];
extern "C" char DAT_141b5a538[];
extern "C" char DAT_141b5a570[];
extern "C" char DAT_141b5a798[];
extern "C" char DAT_141b5a7d0[];
extern "C" char DAT_141b5af48[];
extern "C" char DAT_141b5af80[];
extern "C" char DAT_141b5afb8[];
extern "C" char DAT_141b5b0a0[];
extern "C" char DAT_141b5b130[];
extern "C" char DAT_141b5b500[];
extern "C" char DAT_141b5b538[];
extern "C" char DAT_141b5b660[];
extern "C" char DAT_141b5b698[];
extern "C" char DAT_141b5b7e0[];
extern "C" char DAT_141b5ba10[];
extern "C" char DAT_142076020[];
extern "C" char DAT_142076028[];
extern "C" char DAT_1420776ac[];
extern "C" char DAT_1420776b0[];
extern "C" char DAT_1420776b4[];
extern "C" char DAT_142077fe8[];
extern "C" char DAT_1420780f8[];
extern "C" char DAT_142078160[];
extern "C" char DAT_142078220[];
extern "C" char DAT_142078250[];
extern "C" char DAT_142079f58[];
extern "C" char DAT_14207a840[];
extern "C" char DAT_14207a998[];
extern "C" char DAT_1420b0e88[];
extern "C" char DAT_14219ded8[];
extern "C" char DAT_14219e55c[];
extern "C" char DAT_14219e5b8[];
extern "C" char DAT_14219e5c8[];
extern "C" char DAT_14219e5e8[];
extern "C" char DAT_14219e5f8[];
extern "C" char DAT_14219e600[];
extern "C" char DAT_1421a05f8[];
extern "C" char DAT_1421a3d40[];
extern "C" char DAT_1421a3d48[];
extern "C" char DAT_1421a3d50[];
extern "C" char DAT_1421a3d58[];
extern "C" char DAT_1421a3d60[];
extern "C" char DAT_1421a3df8[];
extern "C" char DAT_1421a3e70[];
extern "C" char DAT_1421a3e78[];
extern "C" char DAT_1421a3e80[];
extern "C" char DAT_1421a3e84[];
extern "C" char DAT_1421a3e88[];
extern "C" char DAT_1421a3e90[];
extern "C" char DAT_1421a3ea8[];
extern "C" char DAT_1431a431c[];
extern "C" char DAT_143223e18[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_14331d790[];
extern "C" char DAT_14331f570[];
extern "C" void sub_14010bd30();
extern "C" void sub_14010cbc0();
extern "C" void sub_14010d710();
extern "C" void sub_14010ea70();
extern "C" void sub_140117ce0();
extern "C" void sub_14013ac50();
extern "C" void sub_14013c6e0();
extern "C" void sub_1401500b0();
extern "C" void sub_1401501a0();
extern "C" void sub_140164c20();
extern "C" void sub_140190a40();
extern "C" void sub_140191fe0();
extern "C" void sub_14019c3a0();
extern "C" void sub_14019c490();
extern "C" void sub_1401ce0d0();
extern "C" void sub_1401e2bb0();
extern "C" void sub_1401e5ae0();
extern "C" void sub_1401e9ff0();
extern "C" void sub_1401eaaf0();
extern "C" void sub_1401f2bd0();
extern "C" void sub_1401ff7e0();
extern "C" void sub_140204fd0();
extern "C" void sub_140205410();
extern "C" void sub_140206d40();
extern "C" void sub_14020d150();
extern "C" void sub_140216a40();
extern "C" void sub_1402279f0();
extern "C" void sub_140240fe0();
extern "C" void sub_140275b60();
extern "C" void sub_140279750();
extern "C" void sub_1402e8660();
extern "C" void sub_140399c40();
extern "C" void sub_14041d3f0();
extern "C" void sub_1404a2ce0();
extern "C" void sub_1404a2f10();
extern "C" void sub_1404a6940();
extern "C" void sub_1405ece60();
extern "C" void sub_140616e80();
extern "C" void sub_140637e70();
extern "C" void sub_1407d85a0();
extern "C" void sub_140cdf660();
extern "C" void sub_140cdfc60();
extern "C" void sub_140ce26c0();
extern "C" void sub_140eaca30();
extern "C" void sub_140eb1100();
extern "C" void sub_140fc9820();
extern "C" void sub_140fc9870();
extern "C" void sub_140fd6590();
extern "C" void sub_1415a743c();

#pragma optimize("t", on)
extern "C" void sub_14010c060(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_14010bd30)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_14010c3b0(char* a) {
    ((void(*)(char*, char*, unsigned long long))sub_14010d710)(a, DAT_141b58020, (unsigned long long)(0)); return;
}
extern "C" void sub_14010e7d0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_14010cbc0)(b, c); return;
}
extern "C" void sub_1401100b0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(a + 0x8);
    char* t3 = *(char**)(a);
    ((void(*)(char*, char*, char*))sub_14010ea70)(t3, t2, t1); return;
}
extern "C" char* sub_140112690(char* a, char* b) {
    *(char**)(b) = DAT_141b58078;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_1401126b0(char* a, char* b) {
    *(char**)(b) = DAT_141b58078;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" void sub_140112ee0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" void sub_1401177b0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_140117ce0)(b, c); return;
}
extern "C" void sub_140118750(char* a) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    ((void(*)(char*, char*))sub_140117ce0)(t2, t1); return;
}
extern "C" float sub_140118cd0(char* a) {
    float t1 = *(float*)(a + 0x14);
    float t2 = *(float*)(a + 0xc);
    return (t1 - t2);
}
extern "C" float sub_140118ce0(char* a) {
    float t1 = *(float*)(a + 0x18);
    float t2 = *(float*)(a + 0x10);
    return (t1 - t2);
}
#pragma optimize("t", on)
extern "C" char* sub_14011b3d0(char* a, char* b) {
    *(char**)(b) = DAT_141b58208;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14011b410(char* a, char* b) {
    *(char**)(b) = DAT_141b58208;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14011b480(char* a, char* b) {
    *(char**)(b) = DAT_141b58368;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14011b4c0(char* a, char* b) {
    *(char**)(b) = DAT_141b58368;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_14011b530(char* a, char* b) {
    *(char**)(b) = DAT_141b58418;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_14011b550(char* a, char* b) {
    *(char**)(b) = DAT_141b58418;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_14011b660(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" void sub_14011b6b0(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
extern "C" void sub_14011b7e0(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
extern "C" unsigned long long sub_140120dc0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffcull) + 0xcull);
}
extern "C" unsigned char sub_140120e50(char* a) {
    *(unsigned char*)(a + 0x28) = 0x0u;
    return 0;
}
extern "C" unsigned int sub_140120f00(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x20);
    unsigned int t2 = *(unsigned int*)(a + 0x24);
    return (unsigned int)(t1 - t2);
}
extern "C" unsigned char sub_140120fa0(char* a, char* b) {
    *(unsigned int*)(a + 0x20) = (unsigned int)(unsigned long long)(b);
    return 0x1u;
}
extern "C" char* sub_140122740(char* a, char* b) {
    *(char**)(b) = DAT_141b58f50;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140122760(char* a, char* b) {
    *(char**)(b) = DAT_141b58f50;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401227d0(char* a, char* b) {
    *(char**)(b) = DAT_141b58df8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140122820(char* a, char* b) {
    *(char**)(b) = DAT_141b58e68;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140122840(char* a, char* b) {
    *(char**)(b) = DAT_141b58e68;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140122890(char* a, char* b) {
    *(char**)(b) = DAT_141b58e30;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401228d0(char* a, char* b) {
    *(char**)(b) = DAT_141b58e30;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140122a10(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
extern "C" void sub_140122a80(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" void sub_140122b20(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" void sub_140125d80(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" void sub_1401296f0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x30u)); return;
}
extern "C" char* sub_14012d850(char* a, char* b) {
    *(char**)(b) = DAT_141b59900;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_14012d870(char* a, char* b) {
    *(char**)(b) = DAT_141b59900;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_14012d8c0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_14012e2a0(char* a, char* b) {
    *(char**)(b) = DAT_141b59b28;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_14012e2c0(char* a, char* b) {
    *(char**)(b) = DAT_141b59b28;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_14012e310(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140130740(char* a, char* b) {
    *(char**)(b) = DAT_141b59c50;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140130780(char* a, char* b) {
    *(char**)(b) = DAT_141b59c50;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401307f0(char* a, char* b) {
    *(char**)(b) = DAT_141b59c18;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140130830(char* a, char* b) {
    *(char**)(b) = DAT_141b59c18;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140130900(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
extern "C" void sub_140130970(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140132870(char* a, char* b) {
    *(char**)(b) = DAT_141b59f38;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401328b0(char* a, char* b) {
    *(char**)(b) = DAT_141b59f38;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140132940(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
extern "C" char* sub_1401333c0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a0c8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401333e0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a0c8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140133430(char* a, char* b) {
    *(char**)(b) = DAT_141b5a100;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140133470(char* a, char* b) {
    *(char**)(b) = DAT_141b5a100;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140133520(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
extern "C" void sub_140133590(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_140133ce0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a268;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140133d00(char* a, char* b) {
    *(char**)(b) = DAT_141b5a268;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_140133d50(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_140135480(char* a, char* b) {
    *(char**)(b) = DAT_141b5a538;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401354a0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a538;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_1401354f0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_140136a90(char* a, char* b) {
    *(char**)(b) = DAT_141b5a570;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140136ab0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a570;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_140136b00(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_1401375d0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a798;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401375f0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a798;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_140137640(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_1401383b0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a7d0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401383d0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a7d0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_140138420(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" void sub_14013afe0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_14013c6e0)(b, c); return;
}
extern "C" void sub_14013ea00(char* a) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    ((void(*)(char*, char*))sub_14013c6e0)(t2, t1); return;
}
extern "C" void sub_14013efa0(char* a) {
    unsigned int t1 = *(unsigned int*)(a - 0x4);
    ((void(*)(unsigned long long))sub_14013ac50)((unsigned long long)((unsigned long long)(unsigned long long)(a) - (unsigned long long)((int)(t1)))); return;
}
#pragma optimize("t", on)
extern "C" char* sub_14013f2a0(char* a, char* b) {
    *(char**)(b) = DAT_141b5af48;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14013f2e0(char* a, char* b) {
    *(char**)(b) = DAT_141b5af48;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_14013f350(char* a, char* b) {
    *(char**)(b) = DAT_141b5af80;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_14013f370(char* a, char* b) {
    *(char**)(b) = DAT_141b5af80;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_14013f400(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" void sub_14013f450(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
extern "C" char* sub_140140220(char* a, char* b) {
    *(char**)(b) = DAT_141b5afb8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140140240(char* a, char* b) {
    *(char**)(b) = DAT_141b5afb8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140140290(char* a, char* b) {
    *(char**)(b) = DAT_141b5b0a0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401402b0(char* a, char* b) {
    *(char**)(b) = DAT_141b5b0a0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_140140320(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" void sub_140140370(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_140141230(char* a, char* b) {
    *(char**)(b) = DAT_141b5b130;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140141250(char* a, char* b) {
    *(char**)(b) = DAT_141b5b130;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_1401412a0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_1401420b0(char* a, char* b) {
    *(char**)(b) = DAT_141b5b500;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401420d0(char* a, char* b) {
    *(char**)(b) = DAT_141b5b500;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140142120(char* a, char* b) {
    *(char**)(b) = DAT_141b5b538;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140142160(char* a, char* b) {
    *(char**)(b) = DAT_141b5b538;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140142230(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
extern "C" void sub_140142320(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_140143120(char* a, char* b) {
    *(char**)(b) = DAT_141b5b660;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140143140(char* a, char* b) {
    *(char**)(b) = DAT_141b5b660;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_140143190(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_140143ce0(char* a, char* b) {
    *(char**)(b) = DAT_141b5b698;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140143d00(char* a, char* b) {
    *(char**)(b) = DAT_141b5b698;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_140143d50(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_1401441d0(char* a, char* b) {
    *(char**)(b) = DAT_141b5b7e0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401441f0(char* a, char* b) {
    *(char**)(b) = DAT_141b5b7e0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" void sub_140144240(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140144aa0(char* a, char* b) {
    *(char**)(b) = DAT_141b5ba10;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140144ae0(char* a, char* b) {
    *(char**)(b) = DAT_141b5ba10;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x10);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    *(unsigned char*)(b + 0x11) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    *(unsigned char*)(b + 0x12) = (unsigned char)((unsigned int)(t4));
    char* t5 = *(char**)(a + 0x18);
    *(char**)(b + 0x18) = t5;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140144b70(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(d);
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*, unsigned long long))*(void**)(a + 0x8))(t3, (unsigned long long)(t2), c, (unsigned long long)(t1)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140145af0(char* a) {
    *(unsigned int*)(a + 0x138) = 0xffffffffu;
    *(unsigned int*)(a + 0x13c) = 0;
    *(unsigned long long*)(a + 0x140) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x148) = 0;
    *(unsigned long long*)(a + 0x150) = (unsigned long long)(0);
    ((void(*)())sub_1401500b0)(); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1401460a0(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    unsigned char t2 = *(unsigned char*)(b + 0x1a);
    if (t2 != (unsigned char)((unsigned int)(t1))) {
        return;
    }
    unsigned int t3 = *(unsigned int*)(b + 0x138);
    *(unsigned int*)(a + 0x138) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x13c);
    *(unsigned int*)(a + 0x13c) = t4;
    char* t5 = *(char**)(b + 0x140);
    *(char**)(a + 0x140) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x148);
    *(unsigned int*)(a + 0x148) = t6;
    char* t7 = *(char**)(b + 0x150);
    *(char**)(a + 0x150) = t7;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1401466f0(char* a) {
    ((void(*)(char*, unsigned long long))sub_1401e5ae0)(a, (unsigned long long)(0xffffffffu)); return;
}
extern "C" unsigned char sub_1401467e0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    return (unsigned char)((unsigned char)(~(unsigned char)((unsigned int)(t1 >> 9))) & 0x1u);
}
extern "C" unsigned char sub_1401467f0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    return (unsigned char)((unsigned char)(~(unsigned char)((unsigned int)(t1 >> 2))) & 0x1u);
}
extern "C" unsigned int sub_140147890(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" bool sub_1401478a0(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" void sub_1401478b0(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(char**)(b + 0x10) = d;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1401479e0(char* a, char* b) {
    *(unsigned long long*)(b + 0x10) = 0x0ull;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140147b50(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x20);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(b + 0x8);
    ((void(*)(char*))sub_140eaca30)(t2); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_1401489c0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned char t2 = *(unsigned char*)(t1 + 0x68);
    return (unsigned char)((unsigned char)((unsigned int)(t2)) & 0x1u);
}
#pragma optimize("", on)
extern "C" char* sub_140148a10(char* a) {
    char* t1 = *(char**)(a + 0x10);
    return (t1 + 0x28);
}
extern "C" char* sub_14014b490(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc0);
    char* t2 = *(char**)(DAT_142076020 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)(t1))) + ((long long)((unsigned long long)((int)(t1))))*2)))*8);
    return t2;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_14014b7b0(char* a) {
    char* t1 = *(char**)(a + 0xd0);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0xdc);
    if (((unsigned char)((unsigned int)(t2 >> 7)) & 0x1u) == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_14014b810(char* a) {
    char* t1 = *(char**)(a + 0x108);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(t1 + 0x30);
    if (t2 == 0) {
        return 0;
    }
    unsigned int t3 = *(unsigned int*)(t1 + 0x58);
    if (((unsigned char)((unsigned int)(t3 >> 1)) & 0x1u) != 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned char sub_14014b870(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc0);
    unsigned int t2 = *(unsigned int*)(DAT_142076028 + ((long long)(unsigned long long)(((char*)((unsigned long long)(t1)) + ((long long)((unsigned long long)(t1)))*2)))*8);
    return (unsigned char)((unsigned char)((unsigned int)(t2 >> 8)) & 0x1u);
}
extern "C" void sub_14014e040(char* a, char* b) {
    *(unsigned int*)(a + 0x98) = (unsigned int)(unsigned long long)(b);
    ((void(*)())sub_1401501a0)(); return;
}
#pragma optimize("t", on)
extern "C" void sub_14014e280(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    unsigned char t2 = *(unsigned char*)(b + 0x1a);
    if (t2 != (unsigned char)((unsigned int)(t1))) {
        return;
    }
    unsigned int t3 = *(unsigned int*)(b + 0x90);
    *(unsigned int*)(a + 0x90) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x94);
    *(unsigned int*)(a + 0x94) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0xa4);
    *(unsigned int*)(a + 0xa4) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x98);
    *(unsigned int*)(a + 0x98) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x9c);
    *(unsigned int*)(a + 0x9c) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0xa0);
    *(unsigned int*)(a + 0xa0) = t8;
    unsigned int t9 = *(unsigned int*)(b + 0xa8);
    *(unsigned int*)(a + 0xa8) = t9;
    char* t10 = *(char**)(b + 0xb0);
    *(char**)(a + 0xb0) = t10;
    char* t11 = *(char**)(b + 0xb8);
    *(char**)(a + 0xb8) = t11;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14014edb0(char* a) {
    *(unsigned int*)(a + 0x130) = 0xffffffffu;
    *(unsigned int*)(a + 0x134) = 0x0u;
    ((void(*)())sub_1401500b0)(); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14014f870(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    unsigned char t2 = *(unsigned char*)(b + 0x1a);
    if (t2 != (unsigned char)((unsigned int)(t1))) {
        return;
    }
    unsigned int t3 = *(unsigned int*)(b + 0x130);
    *(unsigned int*)(a + 0x130) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x134);
    *(unsigned int*)(a + 0x134) = t4;
    return;
}
#pragma optimize("", on)
extern "C" void sub_140152110(char* a) {
    *(char**)(a) = DAT_1417e2dc8;
    *(char**)(a + 0x38) = DAT_1417e2e68;
    ((void(*)())sub_140fc9870)(); return;
}
extern "C" bool sub_140153210(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x18);
    return (b == (char*)(t1));
}
extern "C" void sub_1401533b0(char* a) {
    *(unsigned int*)(a + 0x8) += 1;
    return;
}
extern "C" void sub_140153410(char* a) {
    *(unsigned int*)(a + 0x8) += 1;
    return;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140153790(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x68);
    if (((unsigned char)((unsigned int)(t2 >> 18)) & 0x1u) == 0) {
        return 0;
    }
    char* t3 = *(char**)(b + 0x10);
    unsigned int t4 = *(unsigned int*)(t3 + 0x68);
    if (((unsigned char)((unsigned int)(t4 >> 18)) & 0x1u) == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
extern "C" void sub_1401553e0(char* a, char* b) {
    *(unsigned int*)(a + 0xd0) = (unsigned int)(unsigned long long)(b);
    ((void(*)())sub_1401501a0)(); return;
}
#pragma optimize("t", on)
extern "C" void sub_1401558c0(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(b + 0x298);
    if ((unsigned short)(t1) >= (unsigned short)(0x22u)) {
        return;
    }
    *(unsigned long long*)(a + 0xe0) = 0x0ull;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1401558e0(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    unsigned char t2 = *(unsigned char*)(b + 0x1a);
    if (t2 != (unsigned char)((unsigned int)(t1))) {
        return;
    }
    unsigned int t3 = *(unsigned int*)(b + 0xc0);
    *(unsigned int*)(a + 0xc0) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc4);
    *(unsigned int*)(a + 0xc4) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0xc8);
    *(unsigned int*)(a + 0xc8) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0xd0);
    *(unsigned int*)(a + 0xd0) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0xcc);
    *(unsigned int*)(a + 0xcc) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0xd4);
    *(unsigned int*)(a + 0xd4) = t8;
    unsigned int t9 = *(unsigned int*)(b + 0xd8);
    *(unsigned int*)(a + 0xd8) = t9;
    unsigned int t10 = *(unsigned int*)(b + 0xdc);
    *(unsigned int*)(a + 0xdc) = t10;
    char* t11 = *(char**)(b + 0xe0);
    *(char**)(a + 0xe0) = t11;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140155d10(char* a) {
    *(unsigned int*)(a + 0x10) = 0x3f800000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140155ed0(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x10) = t3;
    return;
}
extern "C" bool sub_140156280(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_1401562b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_1401562e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140156310(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140156340(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" void sub_14017e410(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x10u)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1401809c0(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed290;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140180e90(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417e99f8;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140181040(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417e9a58;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_1401810d0(char* a, char* b) {
    char* t1 = *(char**)(b + 0x10);
    char* t2 = *(char**)(a + 0x10);
    ((void(*)(char*, char*))sub_140191fe0)(t2, t1); return;
}
extern "C" bool sub_140181100(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
#pragma optimize("t", on)
extern "C" char* sub_140181130(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed2d0;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_1401811c0(char* a, char* b) {
    char* t1 = *(char**)(b + 0x10);
    char* t2 = *(char**)(a + 0x10);
    ((void(*)(char*, char*))sub_140190a40)(t2, t1); return;
}
#pragma optimize("t", on)
extern "C" bool sub_140181220(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x10);
    unsigned char t2 = *(unsigned char*)(b + 0x10);
    return (t2 != (unsigned char)((unsigned int)(t1)));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140181320(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed310;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_1401813c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
#pragma optimize("t", on)
extern "C" char* sub_1401813e0(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417e9ad8;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_140181400(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
#pragma optimize("t", on)
extern "C" char* sub_140181430(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed330;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_140181450(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
#pragma optimize("t", on)
extern "C" char* sub_140181480(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417e9af8;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_1401814a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
#pragma optimize("t", on)
extern "C" char* sub_1401814d0(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417e9b18;
    *(unsigned int*)(a + 0x10) = (unsigned int)(unsigned long long)(b);
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_1401814f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
#pragma optimize("t", on)
extern "C" char* sub_140181510(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417e9b38;
    *(unsigned short*)(a + 0x10) = (unsigned short)(unsigned long long)(b);
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_140181530(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + 0x10);
    unsigned short t2 = *(unsigned short*)(b + 0x10);
    return (t2 != (unsigned short)((unsigned int)(t1)));
}
#pragma optimize("t", on)
extern "C" char* sub_140181560(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed350;
    *(unsigned char*)(a + 0x10) = 0x0u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140181580(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed350;
    *(unsigned char*)(a + 0x10) = (unsigned char)(unsigned long long)(b);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401815c0(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed370;
    *(unsigned char*)(a + 0x10) = (unsigned char)(unsigned long long)(b);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401816f0(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed390;
    *(unsigned char*)(a + 0x10) = (unsigned char)(unsigned long long)(b);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_140181710(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x10);
    unsigned char t2 = *(unsigned char*)(b + 0x10);
    return (t2 != (unsigned char)((unsigned int)(t1)));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_140181780(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x10);
    unsigned char t2 = *(unsigned char*)(b + 0x10);
    return (t2 != (unsigned char)((unsigned int)(t1)));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140181840(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed3b0;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_140181970(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
extern "C" bool sub_1401819a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
#pragma optimize("t", on)
extern "C" char* sub_140181d70(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417ed410;
    *(char**)(a + 0x10) = b;
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_140181e80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140182a00(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    unsigned int t2 = *(unsigned int*)(b + 0x14);
    if (t2 != t1) {
        return 0x1u;
    }
    unsigned char t3 = *(unsigned char*)(a + 0x10);
    unsigned char t4 = *(unsigned char*)(b + 0x10);
    if (t4 != (unsigned char)((unsigned int)(t3))) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("", on)
extern "C" bool sub_140182af0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
extern "C" bool sub_140182b20(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140182b60(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140182b90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140184ae0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
extern "C" unsigned char sub_140184c30(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return 0x1u;
    }
    unsigned int t3 = *(unsigned int*)(a + 0x18);
    unsigned int t4 = *(unsigned int*)(b + 0x18);
    if (t4 != t3) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140184c60(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return 0x1u;
    }
    unsigned short t3 = *(unsigned short*)(a + 0x18);
    unsigned short t4 = *(unsigned short*)(b + 0x18);
    if (t4 != (unsigned short)((unsigned int)(t3))) {
        return 0x1u;
    }
    unsigned char t5 = *(unsigned char*)(a + 0x1a);
    unsigned char t6 = *(unsigned char*)(b + 0x1a);
    if (t6 != (unsigned char)((unsigned int)(t5))) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("", on)
extern "C" bool sub_140184cb0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140184ce0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
extern "C" bool sub_140184d00(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140184d30(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" unsigned char sub_140185fe0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x18);
    unsigned int t2 = *(unsigned int*)(b + 0x18);
    if (t2 != t1) {
        return 0x1u;
    }
    char* t3 = *(char**)(a + 0x10);
    unsigned long long t4 = *(unsigned long long*)(b + 0x10);
    if (t4 != (unsigned long long)(unsigned long long)(t3)) {
        return 0x1u;
    }
    return 0;
}
extern "C" bool sub_140186010(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140186040(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140186300(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
extern "C" bool sub_140186a90(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(a);
    return (t2 == t1);
}
extern "C" void sub_140186f70(char* a, char* b) {
    *(char**)(a + 0x38) = b;
    ((void(*)(char*, char*))sub_1405ece60)(b, a); return;
}
extern "C" bool sub_140189320(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
#pragma optimize("t", on)
extern "C" char* sub_140189930(char* a, char* b) {
    char* t1 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return b;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x28);
    return ((char*(*)(char*, char*, unsigned long long))sub_140399c40)(b, t1, (unsigned long long)(t2));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_14018b130(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x10);
    unsigned char t2 = *(unsigned char*)(b + 0x10);
    if (t2 != (unsigned char)((unsigned int)(t1))) {
        return 0x1u;
    }
    unsigned char t3 = *(unsigned char*)(a + 0x11);
    unsigned char t4 = *(unsigned char*)(b + 0x11);
    if (t4 != (unsigned char)((unsigned int)(t3))) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("", on)
extern "C" bool sub_14018b160(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
extern "C" bool sub_14018b180(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
extern "C" bool sub_14018b1a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    return (t2 != t1);
}
#pragma optimize("t", on)
extern "C" void sub_14018b200(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140637e70)(b, (a + 0x10), (unsigned long long)(0x4u), (unsigned long long)(0x4u)); return;
}
#pragma optimize("", on)
extern "C" void sub_14018c1d0(char* a, char* b) {
    ((void(*)(char*, char*))sub_1401f2bd0)((a + 0x10), (b + 0x10)); return;
}
extern "C" bool sub_14018c370(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" unsigned char sub_1401901d0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x8);
    if (t1 != 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(a);
    if (t2 != 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned int sub_140190bd0(char* a, char* b) {
    *(unsigned short*)(a + 0x12) = (unsigned short)((unsigned int)((unsigned char)(unsigned long long)(b)));
    return (unsigned int)((unsigned char)(unsigned long long)(b));
}
extern "C" unsigned int sub_140190cc0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x10) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x14) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0x18) = t3;
    return t3;
}
#pragma optimize("t", on)
extern "C" char* sub_140191780(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(a) = t1;
    *(unsigned char*)(a + 0x1c) = 0x0u;
    *(unsigned int*)(a + 0x4) = 0x7f7fffceu;
    *(unsigned int*)(a + 0x8) = 0x7f7fffceu;
    *(unsigned int*)(a + 0xc) = 0x7f7fffceu;
    *(unsigned int*)(a + 0x10) = 0x7f7fffceu;
    *(unsigned int*)(a + 0x14) = 0x7f7fffceu;
    *(unsigned int*)(a + 0x18) = 0x7f7fffceu;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140191bc0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x4) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x8) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0xc) = t3;
    return t3;
}
extern "C" unsigned int sub_140191be0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x10) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x14) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x18) = t3;
    return t3;
}
extern "C" unsigned int sub_140191fa0(char* a, char* b) {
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
    unsigned char t8 = *(unsigned char*)(b + 0x1c);
    *(unsigned char*)(a + 0x1c) = (unsigned char)((unsigned int)(t8));
    return (unsigned int)(t8);
}
extern "C" void sub_140192ee0(char* a) {
    *(char**)(a) = DAT_1417e2dc8;
    *(char**)(a + 0x38) = DAT_1417e2e68;
    ((void(*)())sub_140fc9870)(); return;
}
#pragma optimize("t", on)
extern "C" void sub_140194b50(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x20);
    if (t1 != 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(a + 0xc);
    if (t2 != 0x6u) {
        ((void(*)())sub_14019c490)(); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140194b70(char* a) {
    char* t1 = *(char**)(DAT_14219e5c8);
    ((void(*)(char*, char*))sub_1407d85a0)(t1, a); return;
}
extern "C" void sub_140194bf0(char* a) {
    char* t1 = *(char**)(DAT_14219e5e8);
    ((void(*)(char*, char*))sub_14019c3a0)(t1, a); return;
}
extern "C" void sub_140195810(char* a, char* b, char* c) {
    ((void(*)(char*, unsigned long long))sub_140fc9820)(b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
#pragma optimize("t", on)
extern "C" void sub_14019aa10(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x108);
    if (t1 == 0) {
        return;
    }
    *(unsigned long long*)(a + 0x108) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" void sub_14019c610(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x2a0u)); return;
}
extern "C" void sub_14019ef40(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(DAT_1421a05f8);
    ((void(*)(char*, char*, char*))sub_140206d40)(t2, t1, (a + 0x48)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1401a0130(char* a) {
    *(unsigned int*)(a + 0xb0) = 0x7fffffffu;
    *(unsigned int*)(a + 0xb4) = 0x7fffffffu;
    *(unsigned int*)(a + 0xb8) = 0x7fffffffu;
    *(unsigned int*)(a + 0xbc) = 0x7fffffffu;
    *(unsigned int*)(a + 0xe0) = 0x7fffffffu;
    *(unsigned int*)(a + 0xe4) = 0x7fffffffu;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1401a46a0() {
    char* t1 = *(char**)(DAT_14219e5b8);
    ((void(*)(char*))sub_140205410)(t1); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1401a9770() {
    *(unsigned int*)(DAT_1420776ac) = 0x7fffffffu;
    *(unsigned long long*)(DAT_14219e5f8) = (unsigned long long)(0);
    *(unsigned long long*)(DAT_14219e600) = (unsigned long long)(0);
    *(unsigned int*)(DAT_1420776b0) = 0x7fffffffu;
    *(unsigned int*)(DAT_1420776b4) = 0x5u;
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_1401aa2e0(char* a) {
    *(unsigned int*)(a + 0x2a8) -= 1;
    return;
}
extern "C" bool sub_1401c3680(char* a, char* b) {
    return ((unsigned int)((unsigned int)(unsigned long long)(b)) >= (unsigned int)(0xff000000u));
}
#pragma optimize("t", on)
extern "C" void sub_1401c6430(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x108);
    if (t1 == 0) {
        return;
    }
    *(unsigned long long*)(a + 0x108) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_1401c7cd0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x48);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
    return t2;
}
extern "C" unsigned int sub_1401ce4e0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x438);
    *(unsigned int*)(a + 0x438) = (((unsigned char)(unsigned long long)(b) != 0) ? (unsigned int)(t1 | 0x4u) : (unsigned int)(t1 & 0xfffffff3u));
    return (unsigned int)(t1 | 0x4u);
}
extern "C" unsigned int sub_1401ce580(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x438);
    *(unsigned int*)(a + 0x438) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(t1 & 0xfffffff7u) : (unsigned int)(t1 | 0x8u));
    return (unsigned int)(t1 & 0xfffffff7u);
}
extern "C" void sub_1401cfed0(char* a) {
    unsigned char t1 = *(unsigned char*)(DAT_142077fe8);
    if (t1 == 0) {
        *(unsigned int*)(a + 0x268) = 0x10000u;
        return;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x29);
    if (t2 != 0) {
        return;
    }
    *(unsigned int*)(a + 0x268) = 0x10000u;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1401d0c20(char* a, char* b) {
    *(unsigned long long*)(b + 0x10) = 0x0ull;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1401d0e70(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x8);
    if (t1 != 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(a);
    if (t2 != 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" bool sub_1401d0e90(char* a, char* b, char* c) {
    return ((unsigned int)(unsigned long long)(b) == (unsigned int)(unsigned long long)(c));
}
extern "C" unsigned int sub_1401d0f40(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) % (unsigned long long)(t1)));
}
extern "C" void sub_1401d1500(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(b + 0x8) = (unsigned int)(unsigned long long)(c);
    *(char**)(b + 0x10) = d;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_1401d2220(char* a) {
    *(char**)(a) = DAT_1417f7798;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1401d2240(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401d26d0(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417f7c50;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1401d6a40(char* a, char* b) {
    *(unsigned int*)(b + 0xc) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x10u)); return;
}
#pragma optimize("", on)
extern "C" bool sub_1401d6a90(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    unsigned int t2 = *(unsigned int*)(b);
    return (t2 == t1);
}
extern "C" unsigned int sub_1401d6aa0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(t1) % (unsigned long long)(t2)));
}
extern "C" unsigned int sub_1401d71a0(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(b + 0x8) = t1;
    *(unsigned int*)(b + 0xc) = (unsigned int)(unsigned long long)(d);
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_1401d7200(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417f7d20;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401d85e0(char* a) {
    *(char**)(a) = DAT_1417f7fe0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401d8f40(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417f8018;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1401daa80(char* a) {
    *(char**)(a) = DAT_1417f83b8;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned int sub_1401daad0(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" char* sub_1401db0a0(char* a) {
    *(char**)(a) = DAT_1417f8498;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401db6b0(char* a) {
    *(char**)(a) = DAT_1417f84d0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1401db6f0(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401db8b0(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417f84f8;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_1401dc5e0(char* a) {
    *(unsigned int*)(a + 0x10) = 0x1u;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x1c) = (unsigned short)(0);
    *(unsigned int*)(a + 0x14) = 0x640000u;
    unsigned char t1 = *(unsigned char*)(DAT_1420780f8);
    *(unsigned short*)(a + 0x18) = (unsigned short)((unsigned int)(t1));
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x1a) = (unsigned short)(0);
    *(unsigned short*)(a + 0x1e) = (unsigned short)(0);
    *(unsigned int*)(a + 0x38) = 0;
    return;
}
extern "C" unsigned short sub_1401dca70(char* a) {
    unsigned short t1 = *(unsigned short*)(a + 0x1a);
    return (unsigned short)((unsigned short)((unsigned int)(t1)) >> 15);
}
extern "C" unsigned short sub_1401dca80(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + 0x1a);
    *(unsigned short*)(a + 0x1a) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0x7fffu)) : (unsigned short)((unsigned short)((unsigned int)(t1)) | (unsigned short)(0x8000u)));
    return (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0x7fffu));
}
extern "C" unsigned char sub_1401dcb60(char* a) {
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 != 0x2cu) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_1401dcb80(char* a) {
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 != 0x2cu) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1401dd2a0(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = (unsigned int)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)((a - 0x30)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0x30));
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)((a - 0x30), (unsigned long long)(0x2u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1401dd430(char* a, char* b) {
    *(unsigned short*)(a + 0x10) = (unsigned short)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)((a - 0x30)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0x30));
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)((a - 0x30), (unsigned long long)(0x2u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1401dd450(char* a, char* b) {
    *(unsigned short*)(a + 0x12) = (unsigned short)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)((a - 0x30)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0x30));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x50))((a - 0x30), (unsigned long long)(0x2u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1401dd470(char* a, char* b) {
    *(unsigned short*)(a + 0x14) = (unsigned short)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)((a - 0x30)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0x30));
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)((a - 0x30), (unsigned long long)(0x2u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1401dd490(char* a, char* b) {
    *(unsigned short*)(a + 0x18) = (unsigned short)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)((a - 0x30)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0x30));
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)((a - 0x30), (unsigned long long)(0x2u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1401dd4b0(char* a, char* b) {
    *(unsigned short*)(a + 0xc) = (unsigned short)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)((a - 0x30)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0x30));
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)((a - 0x30), (unsigned long long)(0x2u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1401dd4d0(char* a, char* b) {
    *(unsigned short*)(a + 0xe) = (unsigned short)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)((a - 0x30)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0x30));
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)((a - 0x30), (unsigned long long)(0x2u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1401dd4f0(char* a, char* b) {
    *(unsigned short*)(a + 0x1c) = (unsigned short)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)((a - 0x30)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0x30));
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)((a - 0x30), (unsigned long long)(0x2u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1401dd960(char* a, char* b) {
    *(unsigned short*)(a + 0x16) = (unsigned short)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)((a - 0x30)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0x30));
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)((a - 0x30), (unsigned long long)(0x2u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
extern "C" void sub_1401dda00(char* a, char* b) {
    *(unsigned int*)(a + 0x38) &= (unsigned int)(~(unsigned int)(unsigned long long)(b));
    return;
}
extern "C" void sub_1401de560(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x400u)); return;
}
extern "C" void sub_1401de5a0(char* a, char* b) {
    *(unsigned char*)(b + 0x10) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
extern "C" unsigned int sub_1401de5c0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)(t1 >> 31);
}
extern "C" bool sub_1401de600(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_1401de610(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" void sub_1401de740(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned char*)(b + 0x10) = (unsigned char)(unsigned long long)(d);
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1401de8d0(char* a, void* b) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(DAT_142078160);
    if (t1 != 0) {
        return;
    }
    ((void(*)(char*, void*))sub_1404a2ce0)((a + 0x18), b); return;
}
#pragma optimize("", on)
extern "C" void sub_1401de940(char* a, char* b) {
    ((void(*)(char*, char*))sub_1404a2f10)((a + 0x18), (b + 0x18)); return;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_1401de960(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x8);
    return (unsigned char)((unsigned char)((unsigned int)(t1)) & 0x3u);
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
#pragma optimize("", on)
extern "C" unsigned char sub_1401de9a0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned char)((unsigned char)((unsigned int)(t1 >> 18)) & 0x3u);
}
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1401deae0(char* a, char* b, char* c) {
    *(unsigned int*)(a + 0x8) &= 0xffffffe3u;
    *(unsigned int*)(a + 0x8) |= (unsigned int)((unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) & 0x7u) << 2);
    if ((unsigned char)(unsigned long long)(c) == 0) {
        return;
    }
    if ((unsigned long long)(unsigned long long)((a - 0xb0)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0xb0));
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)((a - 0xb0), (unsigned long long)(0x8u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
extern "C" unsigned int sub_1401deb20(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)(t1 >> 5);
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1401deb30(char* a, char* b, char* c) {
    *(unsigned int*)(a + 0x8) &= 0xffffe01fu;
    *(unsigned int*)(a + 0x8) |= (unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) << 5);
    if ((unsigned char)(unsigned long long)(c) == 0) {
        return (unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) << 5);
    }
    if ((unsigned long long)(unsigned long long)((a - 0xb0)) == 0) {
        return (unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) << 5);
    }
    char* t1 = *(char**)((a - 0xb0));
    return ((unsigned int(*)(char*, unsigned long long))*(void**)(t1 + 0x50))((a - 0xb0), (unsigned long long)(0x8u));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1401deb70(char* a, char* b, char* c) {
    if ((unsigned char)((unsigned char)(unsigned long long)(b)) >= (unsigned char)(0x4u)) {
        return;
    }
    *(unsigned int*)(a + 0x8) &= 0xffff9fffu;
    *(unsigned int*)(a + 0x8) |= (unsigned int)((unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) & 0x3u) << 13);
    if ((unsigned char)(unsigned long long)(c) == 0) {
        return;
    }
    if ((unsigned long long)(unsigned long long)((a - 0xb0)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0xb0));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x50))((a - 0xb0), (unsigned long long)(0x8u)); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1401debb0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned char)((unsigned char)((unsigned int)(t1 >> 15)) & 0x7u);
}
#pragma optimize("t", on)
extern "C" void sub_1401debc0(char* a, char* b) {
    if ((unsigned char)((unsigned char)(unsigned long long)(b)) >= (unsigned char)(0x8u)) {
        return;
    }
    *(unsigned int*)(a + 0x8) &= 0xfffc7fffu;
    *(unsigned int*)(a + 0x8) |= (unsigned int)((unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) & 0x7u) << 15);
    if ((unsigned long long)(unsigned long long)((a - 0xb0)) == 0) {
        return;
    }
    char* t1 = *(char**)((a - 0xb0));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x50))((a - 0xb0), (unsigned long long)(0x8u)); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1401dee20(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2 + 0xc);
    return (unsigned int)(t1);
}
extern "C" char* sub_1401df080(char* a) {
    *(char**)(a) = DAT_1417f8fa8;
    *(unsigned short*)(a + 0x8) = (unsigned short)(0);
    return a;
}
extern "C" unsigned int sub_1401df0c0(char* a) {
    *(unsigned short*)(a + 0x8) = (unsigned short)(0);
    return 0;
}
extern "C" unsigned long long sub_1401df590(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    if (t1 != 0x1au) {
        return (unsigned long long)(0);
    }
    return (unsigned long long)(unsigned long long)((a + 0xb0));
}
extern "C" char* sub_1401dffe0(char* a) {
    *(char**)(a) = DAT_1417f92a8;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    *(unsigned char*)(a + 0x14) = (unsigned char)(0);
    return a;
}
extern "C" unsigned char sub_1401e0d00(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0;
    }
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    if (t1 != 0xfu) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1401e36c0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x198))(a, DAT_141b58020); return;
}
#pragma optimize("t", on)
extern "C" void sub_1401e56b0(char* a, char* b) {
    char* t1 = *(char**)(DAT_143223e18);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*, unsigned long long))sub_140616e80)(t1, a, (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
#pragma optimize("", on)
extern "C" void sub_1401e5b10(char* a) {
    ((void(*)(char*, unsigned long long))sub_1401e2bb0)((a + 0x8), (unsigned long long)(0)); return;
}
extern "C" unsigned int sub_1401e6030(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(a + 0x10) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(t1 & 0xffffffefu) : (unsigned int)(t1 | 0x10u));
    return (unsigned int)(t1 & 0xffffffefu);
}
extern "C" unsigned int sub_1401e60b0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(a + 0x10) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(t1 & 0xfffffff7u) : (unsigned int)(t1 | 0x8u));
    return (unsigned int)(t1 & 0xfffffff7u);
}
extern "C" bool sub_1401e6600(char* a) {
    return ((unsigned int)((unsigned int)(unsigned long long)((a - 0x1))) <= (unsigned int)(0x7feu));
}
extern "C" bool sub_1401e6620(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    return ((unsigned int)((unsigned int)(t1 - 1)) <= (unsigned int)(0x7feu));
}
extern "C" void sub_1401e6900(char* a, char* b) {
    ((void(*)(char*, char*))sub_1401ce0d0)(b, a); return;
}
#pragma optimize("t", on)
extern "C" void sub_1401e6b00(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    if ((unsigned long long)(unsigned long long)(c) != 0) {
        return;
    }
    unsigned int t1 = *(unsigned int*)(DAT_142078250);
    *(unsigned int*)(b) = t1;
    *(unsigned int*)(b + 0xc) = (unsigned int)(unsigned long long)(c);
    unsigned char t2 = *(unsigned char*)(a + 0x1a);
    unsigned int t3 = *(unsigned int*)(DAT_142078220 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(t2))) + ((long long)((unsigned long long)((unsigned int)(t2))))*2)))*8);
    *(unsigned int*)(b + 0x8) = t3;
    *(unsigned int*)(b + 0x4) = (unsigned int)(unsigned long long)(c);
    *(char**)(b + 0x10) = c;
    return;
}
#pragma optimize("", on)
extern "C" bool sub_1401e6bb0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    return (((unsigned int)(t1 ^ (unsigned int)(unsigned long long)(b)) & 0xffffffu) == 0);
}
#pragma optimize("t", on)
extern "C" char* sub_1401e8630(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417fa3f0;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1401e87e0(char* a) {
    *(char**)(a) = DAT_1417faaa8;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned int sub_1401e8850(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_1401ecd70(char* a) {
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x30) = 0;
    ((void(*)())sub_1401eaaf0)(); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1401edf60(char* a, char* b) {
    *(unsigned long long*)(b + 0x10) = 0x0ull;
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))sub_140cdfc60)(t1); return;
}
#pragma optimize("", on)
extern "C" bool sub_1401ee090(char* a, char* b, char* c) {
    return ((unsigned int)(unsigned long long)(b) == (unsigned int)(unsigned long long)(c));
}
extern "C" unsigned int sub_1401ee0a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) % (unsigned long long)(t1)));
}
extern "C" void sub_1401ee0b0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140cdf660)(t1, (unsigned long long)(0x18u), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x18u)) - 0x10)))); return;
}
extern "C" void sub_1401ee0d0(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(b + 0x8) = (unsigned int)(unsigned long long)(c);
    *(char**)(b + 0x10) = d;
    return;
}
extern "C" char* sub_1401ee440(char* a) {
    *(char**)(a) = DAT_1417fb6d8;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    return a;
}
extern "C" unsigned int sub_1401ee470(char* a) {
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    return 0;
}
#pragma optimize("t", on)
extern "C" char* sub_1401ef610(char* a) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_1417fb940;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401ef710(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417fb970;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401f0a70(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417fbdf8;
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_1401f30f0(char* a) {
    return ((unsigned int)(unsigned long long)(a) == 0x4e4f4349u);
}
#pragma optimize("t", on)
extern "C" char* sub_1401f3480(char* a) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_1417fbf88;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1401f36a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x40);
    if (((unsigned char)((unsigned int)(t1 >> 1)) & 0x1u) == 0) {
        return (unsigned int)(t1 >> 1);
    }
    return ((unsigned int(*)(char*, char*, unsigned long long, unsigned long long))sub_140637e70)(b, (a + 0x8), (unsigned long long)(0x4u), (unsigned long long)(0x4u));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401f3700(char* a) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_1417fbfb8;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1401f5040(char* a) {
    char* t1 = *(char**)(a);
    unsigned long long t2 = *(unsigned long long*)(DAT_1421a3d40);
    if (t1 == (char*)(t2)) {
        return 0x1u;
    }
    unsigned long long t3 = *(unsigned long long*)(DAT_1421a3d48);
    if (t1 == (char*)(t3)) {
        return 0x1u;
    }
    unsigned long long t4 = *(unsigned long long*)(DAT_1421a3d50);
    if (t1 == (char*)(t4)) {
        return 0x1u;
    }
    unsigned long long t5 = *(unsigned long long*)(DAT_1421a3d58);
    if (t1 == (char*)(t5)) {
        return 0x1u;
    }
    unsigned long long t6 = *(unsigned long long*)(DAT_1421a3d60);
    if (t1 == (char*)(t6)) {
        return 0x1u;
    }
    return 0;
}
extern "C" bool sub_1401fc420(char* a, char* b) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(t1 + 0x14);
    return (t2 == (unsigned int)(unsigned long long)(b));
}
extern "C" void sub_1402030b0() {
    char* t1 = *(char**)(DAT_1421a3df8);
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1401ff7e0)(t1, (unsigned long long)(0), (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140203e90(char* a) {
    *(unsigned int*)(a) = 0xffffffu;
    *(unsigned int*)(a + 0x4) = 0xffffffu;
    *(unsigned int*)(a + 0x8) = 0xffffffu;
    *(unsigned int*)(a + 0xc) = 0xffffffu;
    *(unsigned int*)(a + 0x10) = 0xffffffu;
    *(unsigned long long*)(a + 0x14) = 0xffffffull;
    *(unsigned int*)(a + 0x1c) = 0x3f800000u;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140204320(char* a) {
    char* t1 = *(char**)(DAT_14219e5b8);
    ((void(*)(char*, char*))sub_140204fd0)(t1, a); return;
}
#pragma optimize("t", on)
extern "C" void sub_140204340(char* a, char* b) {
    if ((unsigned int)(unsigned long long)(b) == 0x5u) {
        return;
    }
    char* t1 = *(char**)(DAT_14219e5b8);
    ((void(*)(char*, char*))sub_140204fd0)(t1, a); return;
}
#pragma optimize("", on)
extern "C" void sub_14020b8b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x20u)); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_14020dce0() {
    *(unsigned char*)(DAT_1421a3e70) = 0x0u;
    *(unsigned long long*)(DAT_1421a3e78) = (unsigned long long)(0);
    *(unsigned long long*)(DAT_1421a3e88) = (unsigned long long)(0);
    *(unsigned int*)(DAT_1421a3e80) = 0;
    *(unsigned long long*)(DAT_1421a3e90) = (unsigned long long)(0);
    *(unsigned int*)(DAT_1421a3e84) = 0;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140212fc0(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(DAT_1421a3ea8) = t1;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1402132d0(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(DAT_1421a3ea8) = t1;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1402137b0(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(DAT_1421a3ea8) = t1;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1402163b0(char* a, char* b) {
    *(unsigned long long*)(b + 0x10) = 0x0ull;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
extern "C" void sub_1402163d0(char* a, char* b) {
    *(unsigned char*)(b + 0x10) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
extern "C" bool sub_140216530(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" bool sub_140216540(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_140216550(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" unsigned int sub_140216560(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" void sub_1402169a0(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(char**)(b + 0x10) = d;
    return;
}
extern "C" void sub_1402169b0(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned char*)(b + 0x10) = (unsigned char)(unsigned long long)(d);
    return;
}
extern "C" void sub_140216a20(char* a, char* b, char* c, char* d) {
    *(char**)(a) = c;
    ((void(*)(char*, char*, unsigned long long))sub_140216a40)(a, b, (unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(d)))); return;
}
extern "C" char* sub_140217bd0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_14021ed60(char* a) {
    *(char**)(a) = DAT_141802f70;
    ((void(*)(char*))sub_140eb1100)((a + 0x10)); return;
}
extern "C" char* sub_140223280(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(b);
    *(unsigned short*)(a) = (unsigned short)((unsigned int)(t1));
    unsigned short t2 = *(unsigned short*)(b + 0x2);
    *(unsigned short*)(a + 0x2) = (unsigned short)((unsigned int)(t2));
    return a;
}
extern "C" bool sub_140223650() {
    unsigned int t1 = *(unsigned int*)(DAT_1420b0e88);
    return ((int)(t1) >= (int)(0x5u));
}
#pragma optimize("t", on)
extern "C" void sub_140226c40(char* a) {
    *(unsigned int*)(a + 0xc) = 0xffffd8f0u;
    *(unsigned int*)(a + 0x8) = 0xffffd8f0u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned long long sub_140227120(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    if ((unsigned int)((unsigned int)(unsigned long long)(b)) >= (unsigned int)(t1)) {
        return (unsigned long long)(0);
    }
    if ((unsigned int)((unsigned int)(unsigned long long)(c)) >= (unsigned int)(t1)) {
        return (unsigned long long)(0);
    }
    char* t2 = *(char**)(a + 0x18);
    return (unsigned long long)(unsigned long long)((t2 + ((long long)((unsigned long long)((unsigned int)((unsigned int)((unsigned int)(unsigned long long)(b) * t1) + (unsigned int)(unsigned long long)(c)))))*8));
}
#pragma optimize("", on)
extern "C" char* sub_140227ed0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    return a;
}
extern "C" unsigned int sub_14022b2c0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0;
    }
    if ((unsigned long long)(unsigned long long)((a + 0x70)) != 0) {
        return ((unsigned int(*)(char*))sub_140164c20)((a + 0x70));
    }
    return 0;
}
extern "C" unsigned int sub_1402310d0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_1402e8660)(t1);
    }
    return 0;
}
extern "C" int sub_140239600(char* a, char* b, void* c) {  // the added parameters are handed on in the same registers
    return ((int(*)(char*, char*, void*))sub_140240fe0)(b, a, c);
}
#pragma optimize("t", on)
extern "C" void sub_14023e450(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    char* t2 = *(char**)(a + 0x8);
    *(unsigned int*)(a + 0x14) = t1;
    *(unsigned int*)(a + 0x10) = 0xbf800000u;
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    unsigned char t3 = *(unsigned char*)(t2 + 0x1a);
    if (((t3 == 0x3eu) ? (unsigned long long)(unsigned long long)(t2) : (unsigned long long)(0)) == 0) {
        return;
    }
    *(unsigned int*)((char*)(((t3 == 0x3eu) ? (unsigned long long)(unsigned long long)(t2) : (unsigned long long)(0))) + 0x200) = 0xbf800000u;
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140241170(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    char* t1 = *(char**)(a + 0x18);
    unsigned long long t2 = *(unsigned long long*)(b + 0x10);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140242500(char* a, char* b, char* c, char* d) {
    *(unsigned char*)(d) = 0x1u;
    char* t1 = *(char**)(a);
    ((void(*)())*(void**)(t1 + 0x8))(); return;
}
extern "C" unsigned char sub_140242700(char* a, char* b) {
    char* t1 = *(char**)(b);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0x1u;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0x28);
    if (t2 == 0) {
        return 0x1u;
    }
    return 0;
}
extern "C" unsigned char sub_140242d70(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(DAT_1431a431c);
    unsigned int t3 = *(unsigned int*)(t1 + 0x4);
    if (t3 != t2) {
        return 0;
    }
    return 0x1u;
}
extern "C" float sub_140243ed0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0.0f;
    }
    if ((unsigned int)((unsigned int)(unsigned long long)(c)) > (unsigned int)(0xfu)) {
        return 0.0f;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x4);
    if ((int)((unsigned int)((unsigned int)(unsigned long long)(b) - t2)) < 0) {
        return 0.0f;
    }
    unsigned int t3 = *(unsigned int*)(a);
    if ((int)((unsigned int)((unsigned int)(unsigned long long)(b) - t2)) >= (int)(t3)) {
        return 0.0f;
    }
    char* t4 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)((unsigned int)(unsigned long long)(b) - t2)))))*8);
    float t5 = *(float*)(t4 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(c)))))*4);
    return t5;
}
extern "C" float sub_140248230(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x38) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x3c) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x40) = t3;
    unsigned int t4 = *(unsigned int*)(c);
    *(unsigned int*)(a + 0x44) = t4;
    unsigned int t5 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(a + 0x48) = t5;
    unsigned int t6 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(a + 0x4c) = t6;
    float t7 = *(float*)(DAT_142079f58);
    float t8 = *(float*)(a + 0x40);
    *(float*)(a + 0x40) = (t7 + t8);
    return (t7 + t8);
}
extern "C" float sub_1402492a0(char* a) {
    float t1 = *(float*)(DAT_14331c458);
    *(float*)(a + 0x2c) = t1;
    float t2 = *(float*)(DAT_14331c45c);
    *(float*)(a + 0x30) = t2;
    float t3 = *(float*)(DAT_14331c460);
    *(float*)(a + 0x34) = t3;
    *(unsigned int*)(a + 0x38) = 0x3f000000u;
    return t3;
}
#pragma optimize("t", on)
extern "C" void sub_14024a020(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(DAT_14331d790);
    *(tg_s16*)(b) = t1;
    return;
}
#pragma optimize("", on)
extern "C" float sub_14024a030(char* a, char* b) {
    float t1 = *(float*)(DAT_14331c458);
    *(float*)(b) = t1;
    float t2 = *(float*)(DAT_14331c45c);
    *(float*)(b + 0x4) = t2;
    float t3 = *(float*)(DAT_14331c460);
    *(float*)(b + 0x8) = t3;
    return t3;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_14024ecd0(char* a) {
    *(unsigned long long*)(a + 0x110) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14024fe90(char* a, char* b) {
    *(char**)(a) = DAT_141809500;
    unsigned char t1 = *(unsigned char*)(b + 0x8);
    *(unsigned char*)(a + 0x8) = (unsigned char)((unsigned int)(t1));
    unsigned char t2 = *(unsigned char*)(b + 0xa);
    *(unsigned char*)(a + 0xa) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(b + 0x9);
    *(unsigned char*)(a + 0x9) = (unsigned char)((unsigned int)(t3));
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140250e60(char* a, char* b) {
    *(unsigned char*)(a + 0x10) = (unsigned char)(unsigned long long)(b);
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140251650(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_141809918;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140253ea0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x18);
    if (t1 != 0) {
        return 0x1u;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x10);
    if (t2 != 0) {
        return 0x1u;
    }
    return 0;
}
extern "C" char* sub_1402591e0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    return a;
}
extern "C" char* sub_140259200(char* a, float b, float c) {
    *(float*)(a) = b;
    *(float*)(a + 0x4) = c;
    return a;
}
extern "C" float sub_140259640(char* a, char* b, float c) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0.0f;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0.0f;
    }
    float t1 = *(float*)(b);
    float t2 = *(float*)(b + 0x4);
    float t3 = *(float*)(a);
    float t4 = *(float*)(a + 0x4);
    return (t1 - (((t3 - t1) / (t4 - t2)) * (t2 - c)));
}
#pragma optimize("t", on)
extern "C" char* sub_1402599b0(char* a, char* b) {
    *(unsigned char*)(a + 0x18) = (unsigned char)(unsigned long long)(b);
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x2c) = 0x400ull;
    *(unsigned int*)(a + 0x20) = 0x7f7fffffu;
    *(unsigned int*)(a + 0x1c) = 0x7f7fffffu;
    *(unsigned int*)(a + 0x28) = 0xff7fffffu;
    *(unsigned int*)(a + 0x24) = 0xff7fffffu;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned char sub_14025d200(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x80);
    if (t1 == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(a + 0xc);
    if (t2 != 0x5u) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_14025de70(char* a) {
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    char* t1 = *(char**)((a + 0x20));
    ((void(*)(char*))*(void**)(t1 + 0x8))((a + 0x20)); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140260a30(char* a) {
    *(unsigned int*)(a + 0xe0) = 0x1u;
    *(unsigned long long*)(a + 0x98) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xb0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xb8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xd0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xd8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc0) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140261270(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x144);
    if (((unsigned char)((unsigned int)(t1 >> 5)) & 0x1u) == 0) {
        return ((unsigned int(*)())sub_140275b60)();
    }
    return (unsigned int)(t1 >> 5);
}
#pragma optimize("", on)
extern "C" unsigned sub_140261310(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xe0);
    return ((unsigned(*)(unsigned long long))sub_14041d3f0)((unsigned long long)(t1));
}
extern "C" float sub_140261fc0(char* a) {
    *(unsigned long long*)(a + 0x80) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x88) = (unsigned long long)(0);
    float t1 = *(float*)(DAT_14207a840);
    *(float*)(a + 0x90) = t1;
    *(unsigned int*)(a + 0x94) = 0;
    *(unsigned long long*)(a + 0x98) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xb0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa8) = (unsigned long long)(0);
    return t1;
}
extern "C" void sub_140265db0(char* a) {
    char* t1 = *(char**)((a + 0x108));
    ((void(*)(char*))*(void**)(t1 + 0x10))((a + 0x108)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1402671e0(char* a) {
    *(unsigned long long*)(a + 0xd0) = 0x0ull;
    ((void(*)(void*))sub_140279750)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140267820(char* a) {
    *(unsigned char*)(a) = 0x0u;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x10) = (unsigned char)(0);
    *(unsigned long long*)(a + 0x14) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x38) = 0xffffffffu;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140268110(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x20) = 0;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_140268ac0(char* a) {
    *(unsigned long long*)(a + 0x110) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x118) = (unsigned long long)(0);
    float t1 = *(float*)(DAT_14207a998);
    *(float*)(a + 0xb8) = t1;
    ((void(*)(char*, unsigned long long))sub_14020d150)((a + 0x120), (unsigned long long)(0)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_1402695f0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x118);
    return (unsigned char)((unsigned char)(~(unsigned char)((unsigned char)((unsigned int)(t1)) >> 1)) & 0x1u);
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14026e110(char* a) {
    *(unsigned int*)(a + 0xe4) = 0;
    *(unsigned long long*)(a + 0xe8) = (unsigned long long)(0);
    ((void(*)(void*))sub_140279750)(a); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1402703f0(char* a, char* b) {
    if ((unsigned char)((unsigned char)(unsigned long long)(b)) > (unsigned char)(0x5au)) {
        return 0;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x5a);
    if ((unsigned char)((unsigned char)(unsigned long long)(b)) > (unsigned char)(t1)) {
        return 0;
    }
    *(unsigned char*)(a + 0x59) = (unsigned char)(unsigned long long)(b);
    return 0x1u;
}
extern "C" unsigned char sub_140270410(char* a, char* b) {
    if ((unsigned char)((unsigned char)(unsigned long long)(b)) > (unsigned char)(0x5au)) {
        return 0;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x59);
    if ((unsigned char)((unsigned char)(unsigned long long)(b)) < (unsigned char)(t1)) {
        return 0;
    }
    *(unsigned char*)(a + 0x5a) = (unsigned char)(unsigned long long)(b);
    return 0x1u;
}
extern "C" unsigned char sub_140270920(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x74);
    return (unsigned char)((unsigned char)((unsigned int)((unsigned int)((signed char)(t1)) >> 2)) & 0x1u);
}
extern "C" unsigned char sub_1402709c0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x74);
    return (unsigned char)((unsigned char)((unsigned int)((unsigned int)((signed char)(t1)) >> 1)) & 0x1u);
}
extern "C" bool sub_140271830(char* a, char* b) {
    return ((unsigned char)((unsigned char)((unsigned char)(unsigned long long)(b) - 0x2bu)) <= (unsigned char)(0x1u));
}
