// 400 short functions of the original that do a little more than one thing, written out mechanically.

struct tg_s16 { unsigned long long q[2]; };
extern "C" char DAT_1417c8250[];
extern "C" char DAT_1417c9268[];
extern "C" char DAT_1417c9290[];
extern "C" char DAT_1419f4ef8[];
extern "C" char DAT_1419f5f20[];
extern "C" char DAT_141a23900[];
extern "C" char DAT_141a50a70[];
extern "C" char DAT_141a52960[];
extern "C" char DAT_141a6a260[];
extern "C" char DAT_141a826d0[];
extern "C" char DAT_141a8ab30[];
extern "C" char DAT_141a95728[];
extern "C" char DAT_141a95788[];
extern "C" char DAT_141a95838[];
extern "C" char DAT_141a95890[];
extern "C" char DAT_141a958b0[];
extern "C" char DAT_141a958d0[];
extern "C" char DAT_141a958f0[];
extern "C" char DAT_141a95910[];
extern "C" char DAT_141a95930[];
extern "C" char DAT_141a95990[];
extern "C" char DAT_141a959b0[];
extern "C" char DAT_141a959d0[];
extern "C" char DAT_141a959f0[];
extern "C" char DAT_141a95a10[];
extern "C" char DAT_141a95a30[];
extern "C" char DAT_141a95a50[];
extern "C" char DAT_141a95a70[];
extern "C" char DAT_141a95a90[];
extern "C" char DAT_141a95ab0[];
extern "C" char DAT_141a98618[];
extern "C" char DAT_141a98640[];
extern "C" char DAT_141a98718[];
extern "C" char DAT_141a98cf8[];
extern "C" char DAT_141a98d28[];
extern "C" char DAT_141a98d70[];
extern "C" char DAT_141a98da0[];
extern "C" char DAT_141a98dd0[];
extern "C" char DAT_141a98e00[];
extern "C" char DAT_141a98e60[];
extern "C" char DAT_141a98e90[];
extern "C" char DAT_141a9a998[];
extern "C" char DAT_141a9aa38[];
extern "C" char DAT_141ac4500[];
extern "C" char DAT_141ac4538[];
extern "C" char DAT_141ac4570[];
extern "C" char DAT_141ac4d48[];
extern "C" char DAT_141ac4e48[];
extern "C" char DAT_141acaf68[];
extern "C" char DAT_141acd660[];
extern "C" char DAT_141acd688[];
extern "C" char DAT_1420c7958[];
extern "C" char DAT_1420c7960[];
extern "C" char DAT_1420ceee0[];
extern "C" char DAT_1420d5024[];
extern "C" char DAT_143275ae0[];
extern "C" char DAT_14331f048[];
extern "C" char DAT_14332e2c8[];
extern "C" char DAT_143331f40[];
extern "C" char DAT_143336e28[];
extern "C" char DAT_1433377b8[];
extern "C" char DAT_143338b08[];
extern "C" void sub_140aa77c0();
extern "C" void sub_140ab5ab0();
extern "C" void sub_140b98910();
extern "C" void sub_140c3aac0();
extern "C" void sub_140cf3100();
extern "C" void sub_140d6eb90();
extern "C" void sub_140d81a30();
extern "C" void sub_140e48b10();
extern "C" void sub_140e50300();
extern "C" void sub_140eac790();
extern "C" void sub_140ee5570();
extern "C" void sub_140f08a00();
extern "C" void sub_140f08d00();
extern "C" void sub_140fecc00();
extern "C" void sub_14100e460();
extern "C" void sub_14103a9e0();
extern "C" void sub_14103b290();
extern "C" void sub_1410687d0();
extern "C" void sub_14108cdb0();
extern "C" void sub_1410e4660();
extern "C" void sub_1410e6e20();
extern "C" void sub_1410f0bb0();
extern "C" void sub_1410f0df0();
extern "C" void sub_1411042e0();
extern "C" void sub_141134fa0();
extern "C" void sub_1411351a0();
extern "C" void sub_141135390();
extern "C" void sub_141135590();
extern "C" void sub_14118fb60();
extern "C" void sub_1411d1e20();
extern "C" void sub_1412585b0();
extern "C" void sub_14128c340();
extern "C" void sub_1415a97f8();
extern "C" void sub_1415a99a8();

extern "C" void sub_140deb070(char* a) {
    ((void(*)(char*))*(void**)(DAT_1417c8250))((a + 0x70)); return;
}
extern "C" char* sub_140ded1f0(char* a) {
    *(unsigned char*)(a + 0xd) = 0x0u;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_140ded5b0(char* a) {
    *(unsigned long long*)(a + 0x640) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x648) = 0;
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1415a97f8)(a, (unsigned long long)(0), (unsigned long long)(0x640u)); return;
}
#pragma optimize("", on)
extern "C" void sub_140df3c30(char* a) {
    *(char**)(a + 0x18) = DAT_141a9aa38;
    *(char**)(a) = DAT_141a9a998;
    ((void(*)(void*))sub_140cf3100)(a); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140df5710(char* a, char* b) {
    *(unsigned int*)(b) = 0x0u;
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_140df6fb0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140df9600(char* a) {
    char* t1 = *(char**)(a + 0x30);
    char* t2 = *(char**)(a + 0x38);
    ((void(*)(char*, char*, char*))sub_140d81a30)(t2, a, t1); return;
}
extern "C" char* sub_140df9610(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x48);
    *(unsigned int*)(b) = t1;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140f02910(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140f089e0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    char* t2 = *(char**)(a);
    ((void(*)(char*, unsigned long long, unsigned long long, char*))*(void**)(DAT_1417c9268))(t2, (unsigned long long)(t1), (unsigned long long)(0x2u), (char*)sub_140f08a00); return;
}
extern "C" void sub_140f08c80(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    char* t2 = *(char**)(a);
    ((void(*)(char*, unsigned long long, unsigned long long, char*))*(void**)(DAT_1417c9268))(t2, (unsigned long long)(t1), (unsigned long long)(0x8u), (char*)sub_140f08d00); return;
}
extern "C" char* sub_140f0dfb0(char* a) {
    *(unsigned short*)(a) = (unsigned short)(0);
    *(unsigned int*)(a + 0x4) = 0;
    return a;
}
extern "C" unsigned int sub_140f10c70(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x18) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x1c) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x20) = t3;
    return t3;
}
#pragma optimize("t", on)
extern "C" char* sub_140f131c0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140f17900(char* a, char* b, char* c) {
    *(unsigned short*)(a + 0x68) = (unsigned short)(unsigned long long)(b);
    *(unsigned int*)(a + 0x70) = (unsigned int)(unsigned long long)((b + ((long long)(unsigned long long)(b))*2));
    *(char**)(a + 0x78) = c;
    return;
}
extern "C" unsigned int sub_140f1a380(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x18) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x1c) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x20) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0x24) = t4;
    return t4;
}
extern "C" unsigned int sub_140f1a3a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x18) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x1c) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x20) = t3;
    return t3;
}
extern "C" char* sub_140f1c2d0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x20);
    *(unsigned int*)(b) = t1;
    char* t2 = *(char**)(a + 0x28);
    return t2;
}
extern "C" void sub_140f1c2e0(char* a) {
    *(unsigned int*)(a + 0x10) += 1;
    return;
}
extern "C" void sub_140f1d370(char* a, char* b) {
    ((void(*)(unsigned long long))sub_140eac790)((unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
extern "C" char* sub_140f1e080(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(a + 0x138);
    *(unsigned int*)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4) = (unsigned int)(unsigned long long)(c);
    char* t2 = *(char**)(a + 0x138);
    *(unsigned int*)(t2 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0x4) = (unsigned int)(unsigned long long)(d);
    char* t3 = *(char**)(a + 0x138);
    *(unsigned int*)(t3 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0xc) = (unsigned int)(unsigned long long)(d);
    *(unsigned char*)(a + 0x148) = 0x1u;
    return t3;
}
#pragma optimize("t", on)
extern "C" char* sub_140f1e0c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x138);
    *(unsigned char*)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0x8) = 0x0u;
    char* t2 = *(char**)(a + 0x138);
    *(unsigned int*)(t2 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0x4) = 0;
    char* t3 = *(char**)(a + 0x138);
    *(unsigned int*)(t3 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0xc) = 0;
    char* t4 = *(char**)(a + 0x138);
    *(unsigned int*)(t4 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4) = 0;
    *(unsigned char*)(a + 0x148) = 0x1u;
    return t4;
}
#pragma optimize("", on)
extern "C" void sub_140f1e1c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x138);
    *(unsigned char*)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0x8) = 0x0u;
    *(unsigned char*)(a + 0x148) = 0x1u;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_140f1fff0(char* a) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141a50a70;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140f22dc0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140f22dd0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140f22f20(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140f52fa0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140f5af70(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140f5af80(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    unsigned char t1 = *(unsigned char*)(DAT_141a52960);
    *(unsigned char*)(a + 0x18) = (unsigned char)((unsigned int)(t1));
    *(unsigned char*)(a + 0x19) = 0xffu;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f6f3e0(char* a, char* b, char* c, char* d) {
    tg_s16 t1 = *(tg_s16*)(DAT_1420ceee0);
    *(tg_s16*)(d) = t1;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_140f81910(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140f879f0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140f88f40(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140f8ac80(char* a, char* b, char* c) {
    *(char**)(a + 0x10) = b;
    *(unsigned short*)(a + 0x18) = (unsigned short)(unsigned long long)(c);
    return;
}
extern "C" unsigned int sub_140f8de50(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t4;
    return t4;
}
#pragma optimize("t", on)
extern "C" char* sub_140f8e2e0(char* a) {
    *(unsigned int*)(a + 0x4) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140f8f240(char* a) {
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x14) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x1c) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x24) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x2c) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x34) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x3c) = 0;
    return a;
}
extern "C" unsigned int sub_140f90070(char* a, char* b, char* c, char* d) {
    unsigned char t1 = *(unsigned char*)(DAT_14331f048);
    *(unsigned char*)(d) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
extern "C" unsigned int sub_140f90080(char* a, char* b, char* c, char* d) {
    unsigned char t1 = *(unsigned char*)(DAT_14331f048);
    *(unsigned char*)(d) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
extern "C" unsigned int sub_140f90090(char* a, char* b, char* c, char* d) {
    unsigned char t1 = *(unsigned char*)(DAT_14331f048);
    *(unsigned char*)(d) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
#pragma optimize("t", on)
extern "C" void sub_140f90340(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x4);
    *(tg_s16*)(a + 0x4) = t2;
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140f909c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    return t2;
}
extern "C" unsigned int sub_140f90fb0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t4;
    return t4;
}
#pragma optimize("t", on)
extern "C" char* sub_140f913a0(char* a) {
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned int*)(a + 0xc) = 0;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f91710(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x4);
    *(tg_s16*)(a + 0x4) = t2;
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140f91de0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned char t2 = *(unsigned char*)(b + 0x4);
    *(unsigned char*)(a + 0x4) = (unsigned char)((unsigned int)(t2));
    return (unsigned int)(t2);
}
#pragma optimize("t", on)
extern "C" void sub_140f92450(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x4);
    *(tg_s16*)(a + 0x4) = t2;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140f92770(char* a) {
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140f92ae0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    return t2;
}
#pragma optimize("t", on)
extern "C" char* sub_140f92e10(char* a) {
    *(unsigned int*)(a + 0x4) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140f93180(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t4;
    return t4;
}
#pragma optimize("t", on)
extern "C" char* sub_140f93560(char* a) {
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned int*)(a + 0xc) = 0;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f938d0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x4);
    *(tg_s16*)(a + 0x4) = t2;
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140f94240(char* a, char* b) {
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
    return t7;
}
#pragma optimize("t", on)
extern "C" char* sub_140f94820(char* a) {
    *(unsigned int*)(a + 0x4) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140f95ad0(char* a) {
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned int*)(a + 0xc) = 0;
    *(unsigned long long*)(a + 0x1c) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x24) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x2c) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x34) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x3c) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x44) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140fb46e0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140fc3cb0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140fc3cc0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140fc3cd0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140fc3fb0(char* a) {
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140fc45a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140fc45d0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140fc7280(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140fc7290(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140fc72a0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140fc7370(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140fdaf70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140fdb1a0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140fe41b0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t4;
    return a;
}
extern "C" char* sub_140fe9fb0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x118);
    *(char**)(b + 0x118) = t1;
    char* t2 = *(char**)(a + 0x120);
    *(char**)(b + 0x120) = t2;
    return t2;
}
extern "C" void sub_140fec190() {
    ((void(*)(char*, char*))sub_140ee5570)(DAT_141a6a260, (char*)sub_140fecc00); return;
}
extern "C" unsigned int sub_140fee600(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x301d0);
    unsigned int t2 = *(unsigned int*)(a + 0x30198);
    *(unsigned int*)(a + ((long long)((unsigned long long)(t1)))*4 + 0x301a8) = t2;
    *(unsigned int*)(a + 0x301d0) += 1;
    *(unsigned int*)(a + 0x30198) = (unsigned int)(unsigned long long)(b);
    return t2;
}
extern "C" unsigned int sub_140fee630(char* a) {
    *(unsigned int*)(a + 0x301d0) -= 1;
    unsigned int t1 = *(unsigned int*)(a + 0x301d0);
    unsigned int t2 = *(unsigned int*)(a + ((long long)((unsigned long long)(t1)))*4 + 0x301a8);
    *(unsigned int*)(a + 0x30198) = t2;
    return t2;
}
extern "C" void sub_140feeb10(char* a) {
    char* t1 = *(char**)(DAT_14332e2c8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t2 + 0xb0))(t1, a, (unsigned long long)(0xffffffffu)); return;
}
extern "C" char* sub_140feecd0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140feece0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140feee00(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140ff0800(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140ff0810(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140ff08c0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" void sub_140ff0c00(char* a, char* b) {
    *(unsigned int*)(a + 0x10) |= (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" char* sub_140ffc370(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140ffc380(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140ffdfe0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140ffdff0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140ffe2e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140ffe310(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" unsigned long long sub_141005540(char* a, char* b, char* c, char* d, unsigned long long e, unsigned long long f, unsigned long long g, unsigned long long h) {
    *(unsigned long long*)(a + 0x8) = e;
    *(unsigned long long*)(a + 0x10) = f;
    *(unsigned long long*)(a + 0x18) = g;
    *(unsigned long long*)(a + 0x20) = h;
    *(unsigned short*)(a + 0x28) = (unsigned short)(unsigned long long)(b);
    *(unsigned short*)(a + 0x2a) = (unsigned short)(unsigned long long)(c);
    *(char**)(a) = d;
    return h;
}
#pragma optimize("t", on)
extern "C" unsigned short sub_141006880(char* a) {
    return (unsigned short)((unsigned short)((unsigned short)((unsigned short)(0x1u) << (unsigned short)((unsigned char)(unsigned long long)(a))) + 1) << 2);
}
#pragma optimize("", on)
extern "C" char* sub_141006eb0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_141006ec0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141006ed0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_141006f40(char* a) {
    *(unsigned long long*)(a) += 0xcull;
    return a;
}
extern "C" char* sub_141006f50(char* a) {
    *(unsigned long long*)(a) += 0xcull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141013c70(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1410147a0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1410153d0(char* a) {
    *(unsigned int*)(a + 0xd7c) = 0;
    *(unsigned long long*)(a + 0xd80) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14101ed30(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14101ed40(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14101edf0(char* a) {
    *(unsigned long long*)(a) += 0x290ull;
    return a;
}
extern "C" void sub_141043dd0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_14103a9e0)(b, (unsigned long long)(0), a); return;
}
extern "C" void sub_141043e30(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_14103b290)(a, (unsigned long long)(0), b); return;
}
extern "C" void sub_14104d9d0(char* a) {
    *(unsigned short*)(a + 0x18) |= 0x40u;
    return;
}
extern "C" char* sub_141050b70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_141050b80(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141050b90(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_141050ba0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141051140(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141051460(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_141055e00(char* a) {
    unsigned int t1 = *(unsigned int*)(a);
    *(unsigned int*)(a + 0x30) = t1;
    char* t2 = *(char**)(a + 0x8);
    *(char**)(a + 0x38) = t2;
    return t2;
}
extern "C" char* sub_141055e20(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x30);
    *(unsigned int*)(a) = t1;
    char* t2 = *(char**)(a + 0x38);
    *(char**)(a + 0x8) = t2;
    *(unsigned char*)(a + 0x10) = 0x1u;
    return t2;
}
extern "C" char* sub_14105c4f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14105c500(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14105c510(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14105c520(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14105c910(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14105c940(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14105dae0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14105daf0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14105db00(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14105db40(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_14105db50(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    return a;
}
extern "C" char* sub_14105dbd0(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_141061400(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_141061850(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141068be0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_14106b860(char* a) {
    *(unsigned short*)(a + 0x18) = (unsigned short)(0xc1u);
    return 0xc1u;
}
#pragma optimize("t", on)
extern "C" char* sub_14106be40(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_141074850(char* a) {
    char* t1 = *(char**)(a + 0x58);
    char* t2 = *(char**)(t1);
    return t2;
}
extern "C" void sub_14107f960(char* a) {
    *(char**)(a) = DAT_141a826d0;
    *(unsigned int*)(DAT_1433377b8) -= 1;
    ((void(*)(void*))sub_14108cdb0)(a); return;
}
extern "C" char* sub_141081f20(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141081f30(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141081f40(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141081f60(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_141081f70(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_141084b30(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1410870b0(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_14108d830(char* a) {
    *(unsigned int*)(a + 0x2c) = 0x3f800000u;
    *(unsigned int*)(a + 0x28) = 0;
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x40) = 0;
    *(unsigned short*)(a + 0x18) &= (unsigned short)(0xfeffu);
    *(unsigned int*)(a + 0x30) = 0x8u;
    return 0xfeffu;
}
#pragma optimize("t", on)
extern "C" char* sub_14108f070(char* a) {
    *(unsigned char*)(a + 0x20) = 0x0u;
    *(unsigned int*)(a + 0x24) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_14109aa00(char* a) {
    char* t1 = *(char**)(a + 0x350);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_140b98910)(t1);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_1410a07d0(char* a) {
    *(char**)(a) = DAT_141a8ab30;
    *(unsigned long long*)(DAT_143336e28) = 0x0ull;
    ((void(*)(void*))sub_1410687d0)(a); return;
}
#pragma optimize("", on)
extern "C" void sub_1410a5d20(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x2);
    if (t1 != 0) {
        return;
    }
    *(unsigned char*)(a + 0x3) = 0x0u;
    return;
}
extern "C" void sub_1410b5a50(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a);
    *(char**)(a) = t1;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(char**)(b) = t2;
    unsigned int t4 = *(unsigned int*)(a + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    unsigned int t5 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(b + 0x8) = t4;
    unsigned int t6 = *(unsigned int*)(a + 0xc);
    *(unsigned int*)(a + 0xc) = t5;
    *(unsigned int*)(b + 0xc) = t6;
    return;
}
extern "C" void sub_1410b5a80(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a);
    *(char**)(a) = t1;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(char**)(b) = t2;
    unsigned int t4 = *(unsigned int*)(a + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    unsigned int t5 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(b + 0x8) = t4;
    unsigned int t6 = *(unsigned int*)(a + 0xc);
    *(unsigned int*)(a + 0xc) = t5;
    *(unsigned int*)(b + 0xc) = t6;
    return;
}
extern "C" char* sub_1410bf040(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1410bf050(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1410bf060(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1410bf070(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1410bf220(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1410bf230(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1410bf260(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_1410bf270(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_1410bf280(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    return a;
}
extern "C" char* sub_1410bf290(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    return a;
}
extern "C" char* sub_1410bf400(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_1410c35e0(char* a) {
    *(unsigned long long*)(DAT_143338b08) = 0x0ull;
    *(char**)(a) = DAT_1419f5f20;
    return DAT_1419f5f20;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1410d08d0(char* a, int b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, int))sub_1410e6e20)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_1410d08e0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1410d0920(char* a, int b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, int))sub_140c3aac0)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_1410d0930(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0b50(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95728;
    return;
}
extern "C" void sub_1410d0b70(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0b90(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95788;
    return;
}
extern "C" void sub_1410d0bb0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1410d0bd0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95838;
    ((void(*)(char*))sub_140aa77c0)((a + 0x18)); return;
}
#pragma optimize("", on)
extern "C" void sub_1410d0bf0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1410d0d40(char* a, unsigned int b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, unsigned int))sub_1411042e0)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_1410d0d50(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0d60(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95890;
    return;
}
extern "C" void sub_1410d0d80(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0d90(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a958b0;
    return;
}
extern "C" void sub_1410d0db0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0dc0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a958d0;
    return;
}
extern "C" void sub_1410d0de0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0df0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a958f0;
    return;
}
extern "C" void sub_1410d0e10(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0e20(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95910;
    return;
}
extern "C" void sub_1410d0e40(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0e50(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95930;
    return;
}
extern "C" void sub_1410d0e70(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0ed0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0f30(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0f40(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95990;
    return;
}
extern "C" void sub_1410d0f60(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0f70(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a959b0;
    return;
}
extern "C" void sub_1410d0f90(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d0fa0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a959d0;
    return;
}
extern "C" void sub_1410d0fc0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d1040(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a959f0;
    return;
}
extern "C" void sub_1410d1060(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d1070(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95a10;
    return;
}
extern "C" void sub_1410d1090(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1410d10a0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95a30;
    ((void(*)(char*))sub_140aa77c0)((a + 0x18)); return;
}
#pragma optimize("", on)
extern "C" void sub_1410d10c0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d10d0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95a50;
    return;
}
extern "C" void sub_1410d10f0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d1100(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95a70;
    return;
}
extern "C" void sub_1410d1120(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1410d1130(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95a90;
    ((void(*)(char*))sub_140aa77c0)((a + 0x18)); return;
}
#pragma optimize("", on)
extern "C" void sub_1410d1150(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_1410d1160(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a95ab0;
    return;
}
extern "C" void sub_1410d1180(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" char* sub_1410d9780(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c + 0x13c);
    unsigned int t2 = *(unsigned int*)(b + 0x13c);
    *(unsigned char*)(a) = (unsigned char)(((unsigned int)(t2) < (unsigned int)(t1)));
    return a;
}
extern "C" char* sub_1410dd030(char* a, char* b, char* c) {
    char* t1 = *(char**)(b + 0x60);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(c + 0x60);
    char* t4 = *(char**)(t3);
    unsigned int t5 = *(unsigned int*)(t4 + 0x13c);
    unsigned int t6 = *(unsigned int*)(t2 + 0x13c);
    *(unsigned char*)(a) = (unsigned char)(((unsigned int)(t6) < (unsigned int)(t5)));
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1410dd220(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1410dde10(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1410dde20(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1410dde30(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1410dde40(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1410dde90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1410ddee0(char* a) {
    *(unsigned long long*)(a) += 0x50ull;
    return a;
}
extern "C" char* sub_1410ddef0(char* a) {
    *(unsigned long long*)(a) += 0x50ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1410e1850(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1410e2880(char* a) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(t1);
    *(char**)(a + 0x10) = t2;
    *(unsigned short*)(a + 0x1a) += (unsigned short)(0xffffu);
    return t1;
}
extern "C" char* sub_1410e28a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    *(char**)(b) = t1;
    *(unsigned short*)(a + 0x1a) += 1;
    *(char**)(a + 0x10) = b;
    return t1;
}
extern "C" unsigned long long sub_1410e4310(char* a) {
    return (unsigned long long)((unsigned long long)(unsigned long long)((a + 0xf)) >> 4);
}
extern "C" unsigned long long sub_1410e4320(char* a) {
    return (unsigned long long)((unsigned long long)(unsigned long long)((a - 0x1)) >> 10);
}
extern "C" void sub_1410e4640(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x78);
    unsigned long long t2 = *(unsigned long long*)(a + 0x78);
    ((void(*)(char*, char*, unsigned long long))sub_1410e4660)(a, b, (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(b) - t1) & 0xffffffffffe00000ull) + t2)); return;
}
extern "C" char* sub_1410f0b80() {
    *(char**)(DAT_1420c7958) = (char*)sub_1410f0bb0;
    *(char**)(DAT_1420c7960) = (char*)sub_1410f0df0;
    return (char*)sub_1410f0df0;
}
extern "C" unsigned int sub_1410f0f70(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x1c0);
    return t2;
}
extern "C" char* sub_1410f0f90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    *(unsigned int*)(t1 + 0x1c0) = (unsigned int)(unsigned long long)(b);
    return t1;
}
extern "C" void sub_1411048c0(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))sub_140ab5ab0)((a + 0x48), b, (unsigned long long)((unsigned long long)(unsigned long long)(c) | 0xffffffffffffffffull)); return;
}
extern "C" void sub_141104980(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))sub_140ab5ab0)((a + 0x60), b, (unsigned long long)((unsigned long long)(unsigned long long)(c) | 0xffffffffffffffffull)); return;
}
extern "C" void sub_141117660(char* a, char* b) {
    *(unsigned char*)(a + 0x24) = (unsigned char)(unsigned long long)(b);
    *(unsigned char*)(a + 0x64) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" char* sub_141118480(char* a) {
    *(unsigned short*)(a + 0x6) = (unsigned short)(0);
    return a;
}
extern "C" char* sub_141127400(char* a) {
    *(char**)(a + 0x18) = DAT_141a98640;
    *(char**)(a + 0x10) = DAT_141a98718;
    *(char**)(a + 0x8) = DAT_141a98618;
    *(char**)(a) = DAT_1419f4ef8;
    return DAT_1419f4ef8;
}
extern "C" char* sub_141130f20(char* a) {
    *(unsigned short*)(a + 0x18) = (unsigned short)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141130f30(char* a) {
    *(unsigned int*)(a + 0x18) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_141130f40(char* a) {
    *(unsigned short*)(a + 0x28) = (unsigned short)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141130f50(char* a) {
    *(unsigned int*)(a + 0x28) = 0x0u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141130f60(char* a) {
    *(unsigned int*)(a + 0xc) = 0x80000000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned int*)(a + 0x1c) = 0x80000000u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141130f90(char* a) {
    *(unsigned int*)(a + 0xc) = 0x80000000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned int*)(a + 0x1c) = 0x80000000u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141130fc0(char* a) {
    *(unsigned int*)(a + 0xc) = 0x80000000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned int*)(a + 0x1c) = 0x80000000u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141130ff0(char* a) {
    *(unsigned int*)(a + 0xc) = 0x80000000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned int*)(a + 0x1c) = 0x80000000u;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_141134f60(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long, char*))sub_141134fa0)(a, b, (unsigned long long)(0), c); return;
}
extern "C" void sub_141134f70(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long, char*))sub_1411351a0)(a, b, (unsigned long long)(0), c); return;
}
extern "C" void sub_141134f80(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long, char*))sub_141135390)(a, b, (unsigned long long)(0), c); return;
}
extern "C" void sub_141134f90(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long, char*))sub_141135590)(a, b, (unsigned long long)(0), c); return;
}
extern "C" unsigned int sub_1411360f0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x18);
    return (unsigned int)(t1 & 0x80000000u);
}
extern "C" unsigned int sub_141136110(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x28);
    return (unsigned int)(t1 & 0x80000000u);
}
extern "C" unsigned int sub_141138200(char* a, char* b) {
    *(char**)(a + 0x10) = b;
    *(unsigned short*)(a + 0x18) |= (unsigned short)(0x8000u);
    return 0x8000u;
}
#pragma optimize("t", on)
extern "C" void sub_141138210(char* a, char* b) {
    *(unsigned int*)(a + 0x18) |= 0x80000000u;
    *(char**)(a + 0x10) = b;
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_141138220(char* a, char* b) {
    *(char**)(a + 0x20) = b;
    *(unsigned short*)(a + 0x28) |= (unsigned short)(0x8000u);
    return 0x8000u;
}
#pragma optimize("t", on)
extern "C" void sub_141138230(char* a, char* b) {
    *(unsigned int*)(a + 0x28) |= 0x80000000u;
    *(char**)(a + 0x20) = b;
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_141138240(char* a, char* b) {
    *(unsigned short*)(a + 0x18) &= (unsigned short)(0x8000u);
    *(unsigned short*)(a + 0x18) |= (unsigned short)(unsigned long long)(b);
    return 0x8000u;
}
extern "C" void sub_141138250(char* a, char* b) {
    *(unsigned int*)(a + 0x18) &= 0x80000000u;
    *(unsigned int*)(a + 0x18) |= (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" unsigned int sub_141138260(char* a, char* b) {
    *(unsigned short*)(a + 0x28) &= (unsigned short)(0x8000u);
    *(unsigned short*)(a + 0x28) |= (unsigned short)(unsigned long long)(b);
    return 0x8000u;
}
extern "C" void sub_141138270(char* a, char* b) {
    *(unsigned int*)(a + 0x28) &= 0x80000000u;
    *(unsigned int*)(a + 0x28) |= (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" char* sub_1411389d0(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a98d28;
    return a;
}
extern "C" char* sub_1411389f0(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a98e90;
    return a;
}
extern "C" char* sub_141138a10(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a98da0;
    return a;
}
extern "C" char* sub_141138a30(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a98e00;
    return a;
}
extern "C" char* sub_141138b10(char* a, char* b, char* c) {
    *(unsigned short*)(a) = (unsigned short)(unsigned long long)(b);
    *(unsigned short*)(a + 0x2) = (unsigned short)(unsigned long long)(c);
    return a;
}
extern "C" char* sub_141138b30(char* a, char* b, char* c) {
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x4) = (unsigned int)(unsigned long long)(c);
    return a;
}
extern "C" char* sub_141138b50(char* a, char* b, char* c) {
    *(unsigned short*)(a) = (unsigned short)(unsigned long long)(b);
    *(unsigned short*)(a + 0x2) = (unsigned short)(unsigned long long)(c);
    return a;
}
extern "C" char* sub_141138b70(char* a, char* b, char* c) {
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x4) = (unsigned int)(unsigned long long)(c);
    return a;
}
extern "C" char* sub_141138b90(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_141138bb0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_141138bd0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_141138bf0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_141138c50(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a98cf8;
    return a;
}
extern "C" char* sub_141138c70(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a98e60;
    return a;
}
extern "C" char* sub_141138c90(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a98d70;
    return a;
}
extern "C" char* sub_141138cb0(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a98dd0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141166ac0(char* a) {
    *(unsigned int*)(a + 0x10) = 0x3f800000u;
    *(unsigned long long*)(a + 0x14) = 0xffffffffffffffffull;
    *(unsigned int*)(a + 0x40) = 0x0u;
    *(unsigned int*)(a + 0x20) = 0xffffffffu;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14116b900(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14116c190(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116c1a0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116c1b0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116c1c0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116c1d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14116c1f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116c200(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116c210(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116c220(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116c230(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14116c9c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14116c9d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14116c9e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14116c9f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14116ca90(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14116caa0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14116cab0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14116cac0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14116cad0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14116cae0(char* a) {
    *(unsigned long long*)(a) += 0xfffffffffffffff8ull;
    return a;
}
extern "C" char* sub_14116caf0(char* a) {
    *(unsigned long long*)(a) += 0xfffffffffffffff8ull;
    return a;
}
extern "C" char* sub_14116e720(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116e730(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14116e780(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_141173660(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    return a;
}
extern "C" void sub_14117c040(char* a) {
    *(char**)(a) = DAT_141a23900;
    ((void(*)(char*))sub_140d6eb90)((a + 0x98)); return;
}
extern "C" char* sub_141181030(char* a) {
    char* t1 = *(char**)(a + 0x18);
    *(unsigned char*)(t1 + 0x370) &= 0xfeu;
    return t1;
}
extern "C" unsigned int sub_141181c30(char* a) {
    char* t1 = *(char**)(a + 0x18);
    unsigned char t2 = *(unsigned char*)(t1 + 0x1c6);
    return (unsigned int)((unsigned int)((unsigned int)(t2) >> 6) & 0x1u);
}
extern "C" char* sub_141181ce0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x7c);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" char* sub_141181cf0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x78);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" char* sub_141181d30(char* a) {
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1 + 0x18);
    return t2;
}
extern "C" char* sub_141181d40(char* a) {
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1 + 0x20);
    return t2;
}
extern "C" char* sub_141182700(char* a) {
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1 + 0x10);
    return t2;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_141182ee0(char* a) {
    char* t1 = *(char**)(a + 0x18);
    unsigned char t2 = *(unsigned char*)(t1 + 0x1c6);
    return (unsigned char)((unsigned char)((unsigned char)((unsigned int)(t2)) >> 2) & 0x1u);
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_141182f00(char* a) {
    char* t1 = *(char**)(a + 0x18);
    unsigned char t2 = *(unsigned char*)(t1 + 0x1c6);
    return (unsigned char)((unsigned char)((unsigned char)((unsigned int)(t2)) >> 3) & 0x1u);
}
#pragma optimize("", on)
extern "C" unsigned int sub_141183620(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x7c) = t1;
    return t1;
}
extern "C" unsigned int sub_141183660(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x78) = t1;
    return t1;
}
#pragma optimize("t", on)
extern "C" void sub_141183810(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a + 0x40) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x10);
    *(tg_s16*)(a + 0x50) = t2;
    return;
}
#pragma optimize("", on)
extern "C" void sub_141184db0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned char)(unsigned long long)(b) != 0) {
        ((void(*)(char*))sub_140e50300)(t1); return;
    }
    ((void(*)(char*))sub_140e48b10)(t1); return;
}
#pragma optimize("t", on)
extern "C" char* sub_141186a50(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141186a60(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141186a70(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141186a80(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141186a90(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141186aa0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_14118baf0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_14118fb60)((a + 0x7d8), b, (a + 0x534)); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_14118bb50(char* a) {
    *(unsigned int*)(a + 0x7d8) = 0;
    *(unsigned long long*)(a + 0x808) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_14118d5b0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0xc0);
    return (unsigned int)((unsigned int)((t1 != (unsigned long long)(0))) + 1);
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_14118d600(char* a) {
    *(unsigned int*)(a + 0x858) = 0;
    *(unsigned long long*)(a + 0x888) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned char sub_14118f940(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xc0);
    if (t1 == 0) {
        return 0x1u;
    }
    *(unsigned char*)(a + 0xc0) = 0x0u;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_14118fc40(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a + 0x534) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x10);
    *(tg_s16*)(a + 0x544) = t2;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14118fe00(char* a, char* b, char* c) {
    *(char**)(a + 0x740) = b;
    if ((unsigned char)(unsigned long long)(c) == 0) {
        return;
    }
    char* t1 = *(char**)(a + 0x498);
    char* t2 = *(char**)(b + 0x58);
    char* t3 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*, char*))*(void**)(t3 + 0x108))(t1, (unsigned long long)(0x1u), (b + 0x50), t2); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_14118fec0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x51c) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x520) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x524) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0x528) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x52c) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x530) = t6;
    return t6;
}
#pragma optimize("t", on)
extern "C" void sub_14118ff00(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a + 0x78) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x10);
    *(tg_s16*)(a + 0x88) = t2;
    tg_s16 t3 = *(tg_s16*)(b + 0x20);
    *(tg_s16*)(a + 0x98) = t3;
    tg_s16 t4 = *(tg_s16*)(b + 0x30);
    *(tg_s16*)(a + 0xa8) = t4;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14118ff30(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a + 0x598) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x10);
    *(tg_s16*)(a + 0x5a8) = t2;
    tg_s16 t3 = *(tg_s16*)(b + 0x20);
    *(tg_s16*)(a + 0x5b8) = t3;
    tg_s16 t4 = *(tg_s16*)(b + 0x30);
    *(unsigned char*)(a + 0x554) = 0x1u;
    *(tg_s16*)(a + 0x5c8) = t4;
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_141190020(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x4b8) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4bc) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x4c0) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0x4c4) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x4c8) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x4cc) = t6;
    return t6;
}
#pragma optimize("t", on)
extern "C" void sub_141190150(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a + 0x38) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x10);
    *(tg_s16*)(a + 0x48) = t2;
    tg_s16 t3 = *(tg_s16*)(b + 0x20);
    *(tg_s16*)(a + 0x58) = t3;
    tg_s16 t4 = *(tg_s16*)(b + 0x30);
    *(tg_s16*)(a + 0x68) = t4;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141190170(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a + 0x558) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x10);
    *(tg_s16*)(a + 0x568) = t2;
    tg_s16 t3 = *(tg_s16*)(b + 0x20);
    *(tg_s16*)(a + 0x578) = t3;
    tg_s16 t4 = *(tg_s16*)(b + 0x30);
    *(unsigned char*)(a + 0x554) = 0x1u;
    *(tg_s16*)(a + 0x588) = t4;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1411904c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411923d0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1415a97f8)((a + 0x8), (unsigned long long)(0), (unsigned long long)(0x200u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411923f0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1415a97f8)((a + 0x8), (unsigned long long)(0), (unsigned long long)(0x200u)); return;
}
#pragma optimize("", on)
extern "C" char* sub_1411932e0(char* a) {
    *(char**)(a) = a;
    *(char**)(a + 0x8) = a;
    return a;
}
extern "C" void sub_141196450(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t1 + 0x70))(a, b, (unsigned long long)(0x1u)); return;
}
extern "C" void sub_141196490(char* a, char* b, char* c) {
    char* t1 = *(char**)(DAT_143275ae0);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))*(void**)(t2 + 0x70))(t1, a, (unsigned long long)((unsigned int)((unsigned int)(unsigned long long)(c) * (unsigned int)(unsigned long long)(b))), (unsigned long long)(0)); return;
}
extern "C" void sub_1411964b0() {
    char* t1 = *(char**)(DAT_143275ae0);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x60))(t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_1411a1750(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    char* t1 = *(char**)(a + 0x128);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_1415a99a8)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" char* sub_1411a3ce0(char* a, char* b, char* c, char* d, unsigned int e, unsigned long long f) {
    char* t1 = *(char**)(c + 0x8);
    *(char**)(a + 0x8) = t1;
    *(char**)(a) = c;
    char* t2 = *(char**)(c + 0x8);
    *(char**)(t2) = a;
    *(char**)(c + 0x8) = a;
    *(unsigned int*)(a + 0x20) = e;
    *(unsigned long long*)(a + 0x10) = f;
    *(char**)(a + 0x18) = d;
    return a;
}
extern "C" void sub_1411b33e0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    char* t2 = *(char**)(a + 0x38);
    char* t3 = *(char**)(t2 + ((long long)((unsigned long long)((unsigned int)(t1 - 1))))*8);
    ((void(*)(char*, char*))sub_14100e460)(DAT_143331f40, t3); return;
}
extern "C" void sub_1411b39b0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(DAT_1417c9290))(t1, (unsigned long long)(0x1u)); return;
}
extern "C" void sub_1411b39d0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(DAT_1417c9290))(t1, (unsigned long long)(0)); return;
}
extern "C" char* sub_1411b8a00(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1411b8a40(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" unsigned char sub_1411c13c0(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(c) == 0) {
        return 0x1u;
    }
    unsigned int t1 = *(unsigned int*)(c);
    if (t1 == 0) {
        return 0x1u;
    }
    return 0;
}
extern "C" char* sub_1411c47f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1411c4800(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1411c4e30(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1411c4e40(char* a) {
    *(unsigned long long*)(a) += 0x48ull;
    return a;
}
extern "C" bool sub_1411c6fd0(char* a, char* b, char* c, char* d) {
    unsigned short t1 = *(unsigned short*)(d + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(c)))))*2 + 0x6);
    return (t1 == (unsigned short)(0xffffu));
}
extern "C" char* sub_1411c9130(char* a) {
    *(char**)(a + 0x8) = a;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x30) = 0;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_1411d0510(char* a) {
    *(unsigned int*)(a + 0x118) = 0xcu;
    *(unsigned long long*)(a + 0x148) = 0x0ull;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411d05f0(char* a) {
    *(unsigned int*)(a + 0x118) = 0xeu;
    *(unsigned long long*)(a + 0x148) = 0x0ull;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411d0610(char* a) {
    *(unsigned int*)(a + 0x118) = 0xfu;
    *(unsigned long long*)(a + 0x148) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1411d1f50(char* a, char* b) {
    char* t1 = *(char**)(a + 0x128);
    unsigned int t2 = *(unsigned int*)(t1 + 0xa0);
    ((void(*)(char*, char*, unsigned long long))sub_1411d1e20)(a, b, (unsigned long long)((unsigned int)(t2 - 1))); return;
}
extern "C" char* sub_1411dc610(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1411dc8d0(char* a) {
    *(unsigned long long*)(a) += 0x38ull;
    return a;
}
extern "C" unsigned int sub_1411ec2f0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(c);
    *(unsigned int*)(a + 0xc) = t4;
    unsigned int t5 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(a + 0x10) = t5;
    unsigned int t6 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(a + 0x14) = t6;
    return t6;
}
extern "C" char* sub_1411ef630(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1411ef6f0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1411f03e0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    return (t2 + 0x10);
}
extern "C" char* sub_1411f1e00(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1411f1e10(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1411f1f90(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1411f7400(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1411f7410(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1411f78b0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" void sub_141201cb0(char* a, char* b, char* c) {
    *(unsigned char*)(a + 0x8) = 0x0u;
    *(char**)(a + 0x28) = b;
    *(unsigned int*)(a + 0x30) = (unsigned int)(unsigned long long)(c);
    return;
}
extern "C" char* sub_14120b900(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_141211d60(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_141211d70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_141211f90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141211fc0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141217310(char* a) {
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(char**)(a) = DAT_141ac4500;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141217440(char* a) {
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(char**)(a) = DAT_141ac4538;
    *(char**)(a + 0x18) = DAT_141ac4570;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14121ad20(char* a) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141ac4d48;
    *(unsigned int*)(a + 0x10) = 0x1u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14121aff0(char* a) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141ac4e48;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14121f860(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14121f910(char* a) {
    *(unsigned long long*)(a) += 0x40ull;
    return a;
}
extern "C" char* sub_14122e8b0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14122eb70(char* a) {
    *(unsigned long long*)(a) += 0xa8ull;
    return a;
}
extern "C" char* sub_14123d940(char* a) {
    *(char**)(a + 0x8) = a;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x30) = 0;
    return a;
}
extern "C" char* sub_14123da50(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14123da60(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14123df50(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_141241920(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141acaf68;
    return a;
}
extern "C" unsigned int sub_141247bc0(char* a, char* b) {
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
    return t7;
}
extern "C" char* sub_14124a360(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14124a480(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141258460(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1412584e0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1412585b0;
    return a;
}
extern "C" void sub_141258680() {
    unsigned int t1 = *(unsigned int*)(DAT_1420d5024);
    ((void(*)(unsigned long long))sub_14128c340)((unsigned long long)(t1)); return;
}
extern "C" char* sub_1412589e0(char* a, char* b) {
    *(char**)(a) = DAT_141acd660;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    *(char**)(a) = DAT_141acd688;
    return a;
}
extern "C" char* sub_141258a00(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141258a10(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141258a20(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1412632d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141263970(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141263980(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_141263990(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_1412639a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_1412639b0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_1412639c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_1412639d0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
