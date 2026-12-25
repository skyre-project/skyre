// 303 short functions of the original that do a little more than one thing, written out mechanically.

#include "types/ActorPackageData.h"
#include "types/ActorValueOwner.h"

extern "C" char DAT_141914f70[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_14209eed0[];
extern "C" char DAT_14209fff8[];
extern "C" char DAT_1420a52a0[];
extern "C" char DAT_1420b6bb0[];
extern "C" char DAT_1420bc7c0[];
extern "C" char DAT_14219e55c[];
extern "C" char DAT_14219e570[];
extern "C" char DAT_14219e5c0[];
extern "C" char DAT_1421a36d8[];
extern "C" char DAT_1431df300[];
extern "C" char DAT_1431e7950[];
extern "C" char DAT_1432113e8[];
extern "C" char DAT_143230740[];
extern "C" char DAT_143230778[];
extern "C" char DAT_143230a30[];
extern "C" char DAT_143230a40[];
extern "C" char DAT_143242328[];
extern "C" char DAT_143242330[];
extern "C" char DAT_143242338[];
extern "C" char DAT_143242340[];
extern "C" char DAT_143242348[];
extern "C" char DAT_143242350[];
extern "C" char DAT_143242358[];
extern "C" char DAT_143242368[];
extern "C" char DAT_143242370[];
extern "C" char DAT_143242378[];
extern "C" char DAT_143242380[];
extern "C" char DAT_143242388[];
extern "C" char DAT_143242390[];
extern "C" char DAT_143242398[];
extern "C" char DAT_1432423a0[];
extern "C" char DAT_1432423a8[];
extern "C" char DAT_1432423b0[];
extern "C" char DAT_1432423b8[];
extern "C" char DAT_1432423c0[];
extern "C" char DAT_143242644[];
extern "C" char DAT_143242650[];
extern "C" char DAT_14324430c[];
extern "C" char DAT_143244390[];
extern "C" char DAT_143244620[];
extern "C" char DAT_143244a84[];
extern "C" char DAT_143244c90[];
extern "C" char DAT_143244c94[];
extern "C" char DAT_143244c98[];
extern "C" char DAT_143275608[];
extern "C" char DAT_1434362a0[];
extern "C" void sub_1401b4d80();
extern "C" void sub_1401db3d0();
extern "C" void sub_1401dd3b0();
extern "C" void sub_1401f20e0();
extern "C" void sub_14020c650();
extern "C" void sub_1402b6540();
extern "C" void sub_1402e6a90();
extern "C" void sub_1404e0340();
extern "C" void sub_1404f5350();
extern "C" void sub_1405d2080();
extern "C" void sub_140637e70();
extern "C" void sub_140639b00();
extern "C" void sub_1406605e0();
extern "C" void sub_140660ef0();
extern "C" void sub_140661010();
extern "C" void sub_140666ed0();
extern "C" void sub_1406693d0();
extern "C" void sub_140669480();
extern "C" void sub_140692800();
extern "C" void sub_140693a00();
extern "C" void sub_1406a0ee0();
extern "C" void sub_1406c5c40();
extern "C" void sub_1406c93b0();
extern "C" void sub_1406d3d30();
extern "C" void sub_1406e3120();
extern "C" void sub_1406e3860();
extern "C" void sub_1406e4a90();
extern "C" void sub_1406e8370();
extern "C" void sub_1406e9a80();
extern "C" void sub_1406ea000();
extern "C" void sub_1406ea020();
extern "C" void sub_1406eb260();
extern "C" void sub_1406ecc80();
extern "C" void sub_1406f31a0();
extern "C" void sub_1406f5120();
extern "C" void sub_1406f6470();
extern "C" void sub_1406f6720();
extern "C" void sub_1406f6fc0();
extern "C" void sub_1406f7190();
extern "C" void sub_1406fe050();
extern "C" void sub_1406fe0b0();
extern "C" void sub_140700020();
extern "C" void sub_140700060();
extern "C" void sub_140700080();
extern "C" void sub_140700100();
extern "C" void sub_140700120();
extern "C" void sub_140700c60();
extern "C" void sub_140700eb0();
extern "C" void sub_140703070();
extern "C" void sub_14071cc20();
extern "C" void sub_14071dcf0();
extern "C" void sub_14071e100();
extern "C" void sub_14071ea00();
extern "C" void sub_14071f9c0();
extern "C" void sub_14071fa50();
extern "C" void sub_14071fec0();
extern "C" void sub_140720580();
extern "C" void sub_140721350();
extern "C" void sub_1407217e0();
extern "C" void sub_140722110();
extern "C" void sub_140722210();
extern "C" void sub_140722310();
extern "C" void sub_140723330();
extern "C" void sub_1407233d0();
extern "C" void sub_140723560();
extern "C" void sub_140726ee0();
extern "C" void sub_1407270a0();
extern "C" void sub_1407270d0();
extern "C" void sub_140727df0();
extern "C" void sub_140727f40();
extern "C" void sub_140727f60();
extern "C" void sub_1407280c0();
extern "C" void sub_140728120();
extern "C" void sub_1407282d0();
extern "C" void sub_140728410();
extern "C" void sub_140728490();
extern "C" void sub_1407284e0();
extern "C" void sub_1407285a0();
extern "C" void sub_140728620();
extern "C" void sub_140728690();
extern "C" void sub_14072d690();
extern "C" void sub_140736230();
extern "C" void sub_140736a30();
extern "C" void sub_140736c00();
extern "C" void sub_140754110();
extern "C" void sub_1407812e0();
extern "C" void sub_14078e0a0();
extern "C" void sub_1407c6af0();
extern "C" void sub_1407c6ce0();
extern "C" void sub_1407c6ef0();
extern "C" void sub_140a66fd0();
extern "C" void sub_140ce26c0();
extern "C" void sub_140eb1120();
extern "C" void sub_140ec1d30();
extern "C" void sub_1415a743c();

extern "C" unsigned int sub_1404db6b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_1404e0340)(t1);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_1404f5a30(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x128);
    *(unsigned int*)(b + 0x128) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x12c);
    *(unsigned int*)(b + 0x12c) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x130);
    *(unsigned int*)(b + 0x130) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0x134);
    *(unsigned int*)(b + 0x134) = t4;
    unsigned int t5 = *(unsigned int*)(a + 0x138);
    *(unsigned int*)(b + 0x138) = t5;
    char* t6 = *(char**)(a + 0x140);
    *(char**)(b + 0x140) = t6;
    char* t7 = *(char**)(a + 0x148);
    *(char**)(b + 0x148) = t7;
    char* t8 = *(char**)(a + 0x150);
    *(char**)(b + 0x150) = t8;
    unsigned char t9 = *(unsigned char*)(a + 0x158);
    *(unsigned char*)(b + 0x158) = (unsigned char)((unsigned int)(t9));
    unsigned int t10 = *(unsigned int*)(a + 0x15c);
    *(unsigned int*)(b + 0x15c) = t10;
    ((void(*)(void*, void*))sub_1404f5350)(a, b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404f6e30(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x12c);
    *(unsigned int*)(b + 0x12c) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x130);
    *(unsigned int*)(b + 0x130) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x134);
    *(unsigned int*)(b + 0x134) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0x138);
    *(unsigned int*)(b + 0x138) = t4;
    unsigned int t5 = *(unsigned int*)(a + 0x13c);
    *(unsigned int*)(b + 0x13c) = t5;
    unsigned char t6 = *(unsigned char*)(a + 0x140);
    *(unsigned char*)(b + 0x140) = (unsigned char)((unsigned int)(t6));
    ((void(*)(void*, void*))sub_1404f5350)(a, b); return;
}
#pragma optimize("", on)
extern "C" void sub_1404f74a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x128);
    *(unsigned int*)(b + 0x128) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x12c);
    *(unsigned int*)(b + 0x12c) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x130);
    *(unsigned int*)(b + 0x130) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0x134);
    *(unsigned int*)(b + 0x134) = t4;
    unsigned int t5 = *(unsigned int*)(a + 0x138);
    *(unsigned int*)(b + 0x138) = t5;
    ((void(*)(void*, void*))sub_1404f5350)(a, b); return;
}
extern "C" char* sub_14065c480() {
    char* t1 = *(char**)(DAT_143230740);
    char* t2 = *(char**)(t1 + 0x128);
    return t2;
}
extern "C" char* sub_14065c8d0() {
    char* t1 = *(char**)(DAT_1434362a0);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(t2 + 0x30190);
    char* t4 = *(char**)(t3 + 0x30);
    return t4;
}
extern "C" char* sub_14065c8f0() {
    char* t1 = *(char**)(DAT_1434362a0);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(t2 + 0x30190);
    return t3;
}
#pragma optimize("t", on)
extern "C" void sub_140660890(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242390) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406608a0(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242388) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406608b0(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242350) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406608c0(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242348) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406608d0(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242358) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406608e0(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242378) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406608f0(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_1432423a0) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660900(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242368) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660910(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242398) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660920(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242338) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660930(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242340) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660940(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242380) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660950(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242328) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660960(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242370) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660970(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_143242330) = 0x0ull;
    ((void(*)(void*))sub_140660ef0)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660e10(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_1432423c0) = 0x0ull;
    ((void(*)(void*))sub_140661010)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660e20(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_1432423b8) = 0x0ull;
    ((void(*)(void*))sub_140661010)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660e30(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_1432423b0) = 0x0ull;
    ((void(*)(void*))sub_140661010)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660e40(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_1432423a8) = 0x0ull;
    ((void(*)(void*))sub_140661010)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140661190(void* a) {  // the added parameters are handed on in the same registers
    *(unsigned long long*)(DAT_1421a36d8) = 0x0ull;
    ((void(*)(void*))sub_1406605e0)(a); return;
}
#pragma optimize("", on)
extern "C" char* sub_1406629e0() {
    char* t1 = *(char**)(DAT_143230740);
    char* t2 = *(char**)(t1 + 0x128);
    return t2;
}
extern "C" unsigned int sub_140662c80(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    if (t1 != 0x2u) {
        return 0;
    }
    *(unsigned char*)(a + 0x8) = 0x1u;
    return 0;
}
extern "C" unsigned int sub_1406656c0(char* a, char* b) {
    *(unsigned char*)(a + 0x148) = 0x1u;
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x140) = t1;
    return t1;
}
extern "C" void sub_1406656f0(char* a, float b) {
    *(float*)(a + 0x144) = b;
    *(unsigned char*)(a + 0x149) = 0x1u;
    return;
}
extern "C" bool sub_140665fc0() {
    unsigned int t1 = *(unsigned int*)(DAT_143242644);
    return (t1 != 0);
}
extern "C" char* sub_140666320(char* a) {
    *(char**)(a) = DAT_141914f70;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140666850(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140637e70)(b, (a + 0x8), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x4u)) + 0x1c))), (unsigned long long)(0x4u)); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140666bf0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x7c);
    if (((unsigned char)((unsigned int)(t1 >> 18)) & 0x1u) == 0) {
        return ((unsigned int(*)())sub_140666ed0)();
    }
    return (unsigned int)(t1 >> 18);
}
#pragma optimize("", on)
extern "C" char* sub_14066f6e0(char* a) {
    *(char**)(DAT_143230a40) = a;
    return a;
}
extern "C" char* sub_140671c70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140673ac0(char* a) {
    char* t1 = *(char**)(a + 0x1f8);
    unsigned int t2 = *(unsigned int*)(t1 + 0x108);
    if (((unsigned char)((unsigned int)(t2 >> 8)) & 0x1u) != 0) {
        return 0;
    }
    if (((unsigned char)((unsigned int)(t2 >> 6)) & 0x1u) == 0) {
        return 0;
    }
    if (((unsigned char)((unsigned int)(t2 >> 7)) & 0x1u) != 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140673b20(char* a) {
    char* t1 = *(char**)(a + 0x1f8);
    unsigned int t2 = *(unsigned int*)(t1 + 0x108);
    return (unsigned char)((unsigned char)((unsigned int)(t2 >> 8)) & 0x1u);
}
extern "C" unsigned int sub_140673b90(char* a) {
    char* t1 = *(char**)(a + 0x1f8);
    unsigned int t2 = *(unsigned int*)(t1 + 0x108);
    return (unsigned int)(t2 >> 31);
}
extern "C" unsigned int sub_140674b70(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xe8);
    if (((unsigned char)((unsigned int)(t1 >> 3)) & 0x1u) != 0) {
        return ((unsigned int(*)(void*))sub_1402e6a90)(a);
    }
    return 0;
}
extern "C" unsigned int sub_140675310(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_140722110)(t1);
    }
    return 0;
}
extern "C" unsigned char sub_140675330(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned char(*)(char*, void*))sub_140722210)(t1, b);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_140675490(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_1406e8370)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406754e0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(DAT_1431df300);
    if (a == (char*)(t1)) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x10);
    if (((unsigned char)((unsigned int)(t2 >> 11)) & 0x1u) != 0) {
        return;
    }
    char* t3 = *(char**)(DAT_143242650);
    ((void(*)(char*, char*))sub_1406693d0)(t3, a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140675540(char* a, char b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, char))sub_1406ea020)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140675bf0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    if (((unsigned char)((unsigned int)(t1 >> 11)) & 0x1u) != 0) {
        return;
    }
    char* t2 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    unsigned char t3 = *(unsigned char*)(t2 + 0x137);
    if (t3 != 0x3u) {
        return;
    }
    char* t4 = *(char**)(DAT_14219e570);
    ((void(*)(char*, char*))sub_1407812e0)(t4, a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406761f0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x137);
    if (t2 == 0) {
        ((void(*)())sub_1406a0ee0)(); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_1406767c0(char* a) {
    char* t1 = *(char**)(a + 0x138);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    return ((t2 == 0x47u) ? (unsigned long long)(unsigned long long)(t1) : (unsigned long long)(0));
}
#pragma optimize("t", on)
extern "C" void sub_140677c70(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_140727f40)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140679650(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*))sub_140722310)(t1, a); return;
}
#pragma optimize("", on)
extern "C" void sub_1406797a0(char* a) {
    char* t1 = *(char**)(a + 0x40);
    ((void(*)(char*))sub_1401dd3b0)((t1 + 0x30)); return;
}
extern "C" void sub_14067e0a0(char* a) {
    float t1 = *(float*)(DAT_14209fff8);
    char* t2 = *(char**)(a + 0xf8);
    ((void(*)(char*, float))sub_1406f6fc0)(t2, t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_14067e340(char* a, char* b) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*, unsigned long long))sub_1406eb260)(t1, b, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
extern "C" char* sub_14067f580(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(b) = t1;
    char* t2 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return b;
    }
    unsigned int t3 = *(unsigned int*)(t2 + 0x30);
    *(unsigned int*)(b) = t3;
    return b;
}
extern "C" unsigned char sub_140681d60(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    char* t2 = *(char**)(t1 + 0x20);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    unsigned char t3 = *(unsigned char*)(t2 + 0x24);
    if (t3 != 0x15u) {
        return 0;
    }
    return 0x1u;
}
extern "C" float sub_1406874a0(char* a) {
    char* t1 = *(char**)(a + 0x1f8);
    float t2 = *(float*)(t1 + 0x14c);
    return t2;
}
extern "C" bool sub_140687a20(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc8);
    return ((t1 & 0xe000000u) != 0);
}
extern "C" unsigned char sub_140687f30(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned char(*)(char*))sub_1406f5120)(t1);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_14068cbc0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_1406f6470)(t1);
    }
    return 0xffffffffu;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140691a10(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*, unsigned long long))sub_1406fe050)(t1, a, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140692320(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_140721350)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140692650(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140692800)(a, (unsigned long long)(0x1u), (unsigned long long)(0x1u)); return;
}
extern "C" void sub_1406926f0(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140692800)(a, (unsigned long long)(0), (unsigned long long)(0)); return;
}
extern "C" char* sub_140692dc0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x128);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x12c);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x130);
    *(unsigned int*)(b + 0x8) = t3;
    return b;
}
extern "C" void sub_1406939e0(char* a, char* b) {
    *(unsigned int*)(a + 0xf0) = (unsigned int)(unsigned long long)(b);
    ((void(*)(void*))sub_140693a00)(a); return;
}
extern "C" void sub_14069f8c0(char* a) {
    char* t1 = *(char**)(a + 0x40);
    ((void(*)(char*))sub_1401db3d0)((t1 + 0x138)); return;
}
#pragma optimize("t", on)
extern "C" void sub_14069f920(char* a, char* b) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*, char*))sub_1407280c0)(t1, a, b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14069f950(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_140728120)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14069f970(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_1407282d0)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14069f9c0(char* a, unsigned char b, void* c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, unsigned char, void*))sub_140728410)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14069f9e0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*))sub_140728490)(t1, a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14069fa00(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_1407284e0)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1406a15c0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_1406e9a80)(t1);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_1406a68f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*, char*))sub_140703070)(t1, a, b); return;
}
#pragma optimize("", on)
extern "C" float sub_1406af0d0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((float(*)(char*))sub_140723330)(t1);
    }
    return 0.0f;
}
extern "C" float sub_1406af1b0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((float(*)(char*))sub_1407233d0)(t1);
    }
    return 0.0f;
}
extern "C" unsigned char sub_1406af230(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned char(*)(char*))sub_140723560)(t1);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_1406af5f0(char* a) {
    char* t1 = *(char**)(a + 0x150);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x30))(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_1406af610(char* a, char* b) {
    *(unsigned char*)(a + 0x27b) &= 0xfbu;
    *(unsigned char*)(a + 0x27b) |= (unsigned char)((unsigned char)(unsigned long long)(b) << 2);
    return;
}
extern "C" unsigned char sub_1406b1680(char* a, void* b, float c, void* d) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(DAT_1420b6bb0);
    if (t2 != 0) {
        return ((unsigned char(*)(char*, void*, float, void*))sub_140700eb0)(t1, b, c, d);
    }
    return 0;
}
extern "C" unsigned int sub_1406b57d0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a - 0x6c);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a - 0x68);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a - 0x64);
    *(unsigned int*)(b + 0x8) = t3;
    return t3;
}
extern "C" float sub_1406b5860(char* a) {
    char* t1 = *(char**)(a + 0x38);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((float(*)(char*))sub_140723330)(t1);
    }
    return 0.0f;
}
extern "C" unsigned char sub_1406b60b0(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xc0);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned char(*)(char*, void*))sub_1407217e0)(t1, b);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_1406b62e0(char* a) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*))sub_1406f31a0)(t1, (a - 0xe0)); return;
}
#pragma optimize("", on)
extern "C" void sub_1406bb490(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb4b0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb4d0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb4f0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb510(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb530(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb550(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb570(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb590(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb5b0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb5d0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb5f0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb610(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bb630(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(unsigned long long, char*))*(void**)(a + 0x8))((unsigned long long)((unsigned long long)((int)(t1)) + (unsigned long long)(unsigned long long)(b)), c); return;
}
extern "C" void sub_1406bd510(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0xf0u)); return;
}
extern "C" char* sub_1406c1170(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" unsigned char sub_1406c1180(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xe8);
    return (unsigned char)((unsigned char)(~(unsigned char)((unsigned int)(t1 >> 5))) & 0x1u);
}
extern "C" void sub_1406c2a40(char* a) {
    char* t1 = *(char**)(a + 0x28);
    ((void(*)(char*, char*))sub_1407c6ef0)((a + 0x20), t1); return;
}
extern "C" void sub_1406c2a90(char* a) {
    char* t1 = *(char**)(a + 0x28);
    ((void(*)(char*, char*))sub_1407c6af0)((a + 0x20), t1); return;
}
extern "C" void sub_1406c2ac0(char* a) {
    char* t1 = *(char**)(a + 0x28);
    ((void(*)(char*, char*))sub_1407c6ce0)((a + 0x20), t1); return;
}
extern "C" void sub_1406c2c10(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + 0x18);
    *(unsigned short*)(a + 0x18) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0xfffbu)) : (unsigned short)((unsigned short)((unsigned int)(t1)) | 0x4u));
    if ((unsigned char)(unsigned long long)(b) == 0) {
        return;
    }
    *(unsigned short*)(a + 0x18) = (unsigned short)((((unsigned char)(unsigned long long)(b) == 0) ? (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0xfffbu)) : (unsigned short)((unsigned short)((unsigned int)(t1)) | 0x4u)) | 0x8u);
    return;
}
extern "C" unsigned char sub_1406c2cc0(char* a, char* b) {
    *(unsigned int*)(a + 0x8) &= 0xfffc3fffu;
    *(unsigned int*)(a + 0x8) |= (unsigned int)((unsigned int)((unsigned int)(unsigned long long)(b) & 0xfu) << 14);
    return 0x1u;
}
extern "C" unsigned int sub_1406c2ce0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0xe8);
    *(unsigned int*)(a + 0xe8) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(t1 & 0xffffffdfu) : (unsigned int)(t1 | 0x20u));
    return (unsigned int)(t1 & 0xffffffdfu);
}
#pragma optimize("t", on)
extern "C" void sub_1406c5680(char* a, char* b) {
    if ((unsigned int)((unsigned int)(unsigned long long)((b - 0x18))) <= (unsigned int)(0x2u)) {
        return;
    }
    if ((unsigned int)(unsigned long long)(b) == 0x25u) {
        return;
    }
    ((void(*)(char*, char))sub_1406e3860)((a + 0x208), (char)(b)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406c5840(char* a) {
    unsigned long long t1 = *(unsigned long long*)(DAT_1431df300);
    if (a != (char*)(t1)) {
        ((void(*)())sub_1406c5c40)(); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" bool sub_1406c8a40(char* a, char* b) {
    return ((unsigned long long)(unsigned long long)(b) == 0);
}
extern "C" void sub_1406c9090(char* a, char* b) {
    char* t1 = *(char**)(a + 0x160);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1) = b;
    return;
}
extern "C" void sub_1406c9110(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1 + 0x50);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    *(unsigned int*)(t2 + 0x2c) &= 0xfffffff7u;
    return;
}
extern "C" unsigned char sub_1406c9850(char* a) {
    char* t1 = *(char**)(a + 0x160);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x43);
    if (t2 != 0) {
        return 0;
    }
    return 0x1u;
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" float sub_1406c9f00(char* a) {
    char* t1 = *(char**)((a + 0xb8));
    return ((float(*)(char*, unsigned long long))((const ActorValueOwner_vtbl*)t1)->GetActorValue)((a + 0xb8), (unsigned long long)(0x27u));  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" char* sub_1406ca270(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((char*(*)(char*))sub_140700c60)(t1);
    }
    return DAT_1431e7950;
}
extern "C" bool sub_1406cb9d0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc8);
    return ((unsigned int)((unsigned int)((unsigned int)(t1 >> 28) - 1)) <= (unsigned int)(0x4u));
}
extern "C" bool sub_1406cb9f0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc8);
    return ((unsigned int)((unsigned int)((unsigned int)(t1 >> 28) - 0x8u)) <= (unsigned int)(0x6u));
}
extern "C" bool sub_1406cba10(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc8);
    return ((unsigned int)(t1 & 0xf0000000u) == 0x60000000u);
}
#pragma optimize("t", on)
extern "C" void sub_1406cc910(char* a, unsigned char b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, unsigned char))sub_1407285a0)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406cc950(char* a, char* b) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*, char*))sub_140728620)(t1, b, a); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1406cc970(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned char(*)(char*))sub_140728690)(t1);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_1406cf3c0(char* a, float b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float))sub_140727df0)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406d25b0(char* a) {
    *(unsigned int*)(a + 0x18) = 0x0u;
    *(unsigned char*)(a + 0x8) = 0x0u;
    return;
}
#pragma optimize("", on)
extern "C" float sub_1406d45e0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((float(*)(char*))sub_1407270a0)(t1);
    }
    float t2 = *(float*)(DAT_141b5be28);
    return t2;
}
#pragma optimize("t", on)
extern "C" void sub_1406d4600(char* a, float b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float))sub_1407270d0)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_1406d7070(char* a) {
    char* t1 = *(char**)(a + 0x1e8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 == 0x77u) {
        return (unsigned long long)(unsigned long long)(t1);
    }
    return (unsigned long long)(0);
}
extern "C" unsigned long long sub_1406d7090(char* a) {
    char* t1 = *(char**)(a + 0x1e8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 == 0x16u) {
        return (unsigned long long)(unsigned long long)(t1);
    }
    return (unsigned long long)(0);
}
extern "C" void sub_1406d7750(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x40);
    ((void(*)(char*, void*))sub_1401f20e0)((t1 + 0xa0), b); return;
}
#pragma optimize("t", on)
extern "C" void sub_1406d84f0(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_140727f60)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406d8dd0(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x58);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_140726ee0)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1406d9250(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_140700020)(t1);
    }
    return 0;
}
extern "C" unsigned int sub_1406d9270(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_140700060)(t1);
    }
    return 0;
}
extern "C" float sub_1406d92b0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((float(*)(char*))sub_140700100)(t1);
    }
    return 0.0f;
}
#pragma optimize("t", on)
extern "C" void sub_1406d92d0(char* a, float b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float))sub_140700120)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1406d92f0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_140700080)(t1);
    }
    return 0xffffffffu;
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
#pragma optimize("", on)
extern "C" char* sub_1406e13b0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" unsigned char sub_1406e14d0(char* a, char* b) {
    *(unsigned int*)(a + 0x8) &= (unsigned int)((unsigned int)(~(unsigned int)((unsigned short)(unsigned long long)(b))) | 0xffffc000u);
    return 0x1u;
}
extern "C" bool sub_1406e1530(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return ((unsigned int)((unsigned int)(t1 & (unsigned int)((unsigned short)(unsigned long long)(b))) & 0x3fffu) == (unsigned int)((unsigned short)(unsigned long long)(b)));
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1406e1ab0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(unsigned int*)(a + 0xc) = (unsigned int)((unsigned int)(t1 & 0xffff9008u) | 0x1008u);
    return (unsigned int)((unsigned int)(t1 & 0xffff9008u) | 0x1008u);
}
#pragma optimize("", on)
extern "C" char* sub_1406e1c80(char* a) {
    *(char**)(DAT_143230a30) = a;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1406e2990(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" float sub_1406e29f0(char* a) {
    float t1 = *(float*)(a + 0x4);
    float t2 = *(float*)(a);
    float t3 = *(float*)(a + 0x8);
    return ((t1 + t2) + t3);
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1406e2b50(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_1406e4c00(char* a) {
    unsigned char t1 = *(unsigned char*)(a);
    ((void(*)(unsigned long long))sub_1406e4a90)((unsigned long long)((unsigned int)(t1))); return;
}
extern "C" void sub_1406e4c10() {
    ((void(*)(unsigned long long))sub_140ec1d30)((unsigned long long)(0)); return;
}
extern "C" unsigned int sub_1406e8420(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x4c);
    return (unsigned int)(t1 & 0x1ffu);
}
extern "C" unsigned int sub_1406e8430(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x4c);
    return (unsigned int)((unsigned int)(t1 >> 9) & 0xfu);
}
extern "C" unsigned int sub_1406e8440(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x4c);
    return (unsigned int)((unsigned int)(t1 >> 13) & 0x3fffu);
}
extern "C" float sub_1406e9670(char* a) {
    float t1 = *(float*)(a + 0x90);
    float t2 = *(float*)(DAT_143275608);
    *(float*)(a + 0x90) = (t1 - t2);
    return (t1 - t2);
}
extern "C" char* sub_1406e9700(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x114);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" unsigned int sub_1406e9790(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x110) = t1;
    return t1;
}
extern "C" unsigned int sub_1406e97b0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x8);
    if (t1 != 0) {
        return ((unsigned int(*)(void*))sub_140720580)(a);
    }
    unsigned int t2 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(a + 0x114) = t2;
    return t2;
}
extern "C" bool sub_1406e98c0(char* a) {
    float t1 = *(float*)(DAT_14324430c);
    float t2 = *(float*)(a + 0x108);
    float t3 = *(float*)(a + 0x10c);
    return ((t1 - t2) > t3);
}
extern "C" void sub_1406e9a10(char* a, char* b) {
    *(unsigned int*)(a + 0x34) += (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406e9d00(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x8);
    if (t1 != 0) {
        ((void(*)())sub_14072d690)(); return;
    }
    ((void(*)())sub_1406ecc80)(); return;
}
extern "C" char* sub_1406ea950(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x118);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" char* sub_1406ea9c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x11c);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" void sub_1406eaf00(char* a, char* b, float c) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned long long t1 = *(unsigned long long*)(DAT_1431df300);
    if (b != (char*)(t1)) {
        return;
    }
    float t2 = *(float*)(a + 0x98);
    *(float*)(a + 0x98) = (c + t2);
    return;
}
extern "C" void sub_1406ece00(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, char*))sub_1406c93b0)(b, c, d); return;
}
extern "C" void sub_1406f1360(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x10);
    if (t1 == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    char* t3 = *(char**)(a + 0x8);
    *(unsigned int*)(t3 + 0xe0) = t2;
    unsigned int t4 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(t3 + 0xe4) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(t3 + 0xe8) = t5;
    return;
}
extern "C" void sub_1406f1bd0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x465) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406f22b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x457) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406f22d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x46c) = (unsigned char)(unsigned long long)(b);
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1406f26a0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1 + 0x3d8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    *(unsigned long long*)(t1 + 0x3d8) = 0x0ull;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(t2, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406f2730(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x2c0) = 0x0u;
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1406f2b00(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(t1 + 0x230);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1406f35d0(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    float t2 = *(float*)(t1 + 0x340);
    *(float*)(t1 + 0x340) = (b + t2);
    return;
}
extern "C" void sub_1406f35f0(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x340) = b;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1406f4050(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, void*))sub_140eb1120)((t1 + 0x218), b); return;
}
#pragma optimize("", on)
extern "C" void sub_1406f4540(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x160) = b;
    return;
}
extern "C" void sub_1406f4580(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0xdc) = b;
    return;
}
extern "C" void sub_1406f4800(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x46b) = 0x0u;
    return;
}
extern "C" unsigned char sub_1406f4bc0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0x250);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_1406f50f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x459) = (unsigned char)(unsigned long long)(b);
    if ((unsigned char)(unsigned long long)(b) != 0) {
        return;
    }
    char* t2 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    *(unsigned long long*)(t2 + 0x358) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1406f5160(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x358) = b;
    return;
}
extern "C" unsigned char sub_1406f5180(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x458);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1406f51a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x458) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406f51e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x368) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406f5200(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x324) = b;
    return;
}
extern "C" unsigned char sub_1406f5250(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x454);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1406f5270(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x454) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406f5e20(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2a4) = b;
    return;
}
extern "C" unsigned char sub_1406f6380(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x460);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1406f63c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x472) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406f64b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned short*)(t1 + 0x2d8) = (unsigned short)(unsigned long long)(b);
    char* t2 = *(char**)(a + 0x10);
    *(char**)(t2 + 0x2d0) = c;
    return;
}
extern "C" void sub_1406f6670(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned short*)(t1 + 0x448) += (unsigned short)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406f6b80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1 + 0x2f4) = t2;
    return;
}
extern "C" void sub_1406f7000(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x330) = b;
    return;
}
extern "C" void sub_1406f7040(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x318) = b;
    return;
}
extern "C" void sub_1406f7080(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x32c) = b;
    return;
}
extern "C" void sub_1406f71b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x45a) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406f7220(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x3b0) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" void sub_1406fd980(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x3ac) = b;
    return;
}
extern "C" void sub_1406fd9e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x390) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_1406fdd80(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x462);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_1406fe600(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0x130);
    if (((unsigned int)(t2 - 1) & 0xfffffffdu) != 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x134) = 0x3f800000u;
    char* t3 = *(char**)(a + 0x10);
    *(unsigned int*)(t3 + 0x130) = 0x0u;
    char* t4 = *(char**)(b);
    ((void(*)(char*, char*, char*))*(void**)(t4 + 0x700))(b, b, t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe650(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x134) = 0x3f800000u;
    char* t2 = *(char**)(a + 0x10);
    *(unsigned int*)(t2 + 0x130) = 0x0u;
    char* t3 = *(char**)(b);
    ((void(*)(char*))*(void**)(t3 + 0x700))(b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe690(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long, char*))sub_14071fa50)(t1, (unsigned long long)(0), b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe6b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long, char*))sub_14071f9c0)(t1, (unsigned long long)(0x1u), b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe6d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long, char*))sub_14071fa50)(t1, (unsigned long long)(0x2u), b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe6f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long, char*))sub_14071fa50)(t1, (unsigned long long)(0x3u), b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe710(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long, char*))sub_14071fa50)(t1, (unsigned long long)(0x4u), b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe730(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long, char*))sub_14071fa50)(t1, (unsigned long long)(0x5u), b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe770(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(t1 + 0x140) = t2;
    *(unsigned char*)(t1 + 0x158) = 0x0u;
    ((void(*)(char*))sub_14071ea00)(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe7a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long, unsigned long long))sub_14071dcf0)(t1, (unsigned long long)(0x1u), (unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(b)))); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406fe820(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(t1 + 0x14c) = t2;
    *(unsigned char*)(t1 + 0x15b) = 0x0u;
    ((void(*)(char*))sub_14071ea00)(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_1406fe910(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x174) = b;
    return;
}
extern "C" unsigned char sub_1406ff190(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x46a);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_1406ff270(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1 + 0x27c) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(t1 + 0x280) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(t1 + 0x284) = t4;
    char* t5 = *(char**)(a + 0x10);
    ((void(*)(char*, char*, char*))sub_1402b6540)((t5 + 0x27c), b, t1); return;
}
#pragma optimize("", on)
extern "C" void sub_1406ff400(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x348) = b;
    return;
}
extern "C" void sub_1406ff490(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x3a8) = b;
    return;
}
extern "C" void sub_1406ff500(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    unsigned int t3 = *(unsigned int*)(t1 + 0x17c);
    if (t3 != t2) {
        return;
    }
    unsigned int t4 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(t1 + 0x17c) = t4;
    return;
}
extern "C" unsigned int sub_1406ff530(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*, void*))sub_14071e100)(t1, b);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_1406fff20(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(t1);
    if (t2 != 0) {
        return 0;
    }
    if ((unsigned int)((unsigned int)(unsigned long long)(c)) > (unsigned int)(0x2u)) {
        return 0;
    }
    *(char**)(t1 + 0x8) = b;
    char* t3 = *(char**)(a + 0x10);
    *(unsigned int*)(t3 + 0x10) = (unsigned int)(unsigned long long)(c);
    char* t4 = *(char**)(a + 0x10);
    *(unsigned int*)(t4 + 0x14) = 0x0u;
    char* t5 = *(char**)(a + 0x10);
    *(unsigned int*)(t5) = 0x1u;
    return 0x1u;
}
#pragma optimize("", on)
extern "C" void sub_1407000a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x10) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" void sub_1407000e0(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x14) = b;
    return;
}
extern "C" void sub_140700250(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x467) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140700270(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x467);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_140700d60(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x45e);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140700d80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x45e) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_140700dc0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x469) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140700de0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0x1u;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0x250);
    if (t2 == 0) {
        return 0x1u;
    }
    return 0;
}
extern "C" void sub_140700e90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x214) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" void sub_140701210(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0xd4) = b;
    return;
}
extern "C" unsigned char sub_140701360(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x46d);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_1407013a0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x46e);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_1407013e0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x46f);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140701400(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x46f) = (unsigned char)(unsigned long long)(b);
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140701460(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(b);
    char* t3 = *(char**)(t1 + 0x370);
    if (t2 == t3) {
        return;
    }
    *(unsigned long long*)(b) = 0x0ull;
    *(char**)(t1 + 0x370) = t2;
    ((void(*)(char*, char*, char*))sub_14020c650)(t3, b, t2); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407015b0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(t1 + 0xe0) = t2;
    *(unsigned long long*)(t1 + 0xe8) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140701e40(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x468);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_1407022c0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(t1 + 0x1e8);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1407023a0(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x1e4) = b;
    return;
}
extern "C" void sub_1407023e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1 + 0x418) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(t1 + 0x41c) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(t1 + 0x420) = t4;
    return;
}
extern "C" void sub_140702430(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x42c) = b;
    return;
}
extern "C" void sub_140702470(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x424) = b;
    return;
}
extern "C" void sub_1407024f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1 + 0x424) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(t1 + 0x428) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(t1 + 0x42c) = t4;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140702560(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, void*))sub_14071cc20)((t1 + 0xf0), b); return;
}
#pragma optimize("", on)
extern "C" void sub_140702580(char* a, float b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x328) = b;
    return;
}
extern "C" void sub_140702600(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x270) = c;
    char* t2 = *(char**)(a + 0x10);
    *(unsigned char*)(t2 + 0x463) = (unsigned char)(unsigned long long)(b);
    char* t3 = *(char**)(a + 0x10);
    *(unsigned char*)(t3 + 0x464) = 0x1u;
    return;
}
extern "C" unsigned char sub_140703320(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x461);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" char* sub_140704c30(char* a) {
    char* t1 = *(char**)(a + 0x10);
    return (t1 + 0x238);
}
extern "C" void sub_14071de10(char* a, char* b) {
    *(unsigned int*)(b + 0x40) |= 0x2u;
    return;
}
extern "C" void sub_14071de20(char* a, char* b) {
    *(unsigned int*)(b + 0x40) &= 0xfffffffdu;
    return;
}
extern "C" unsigned char sub_14071fe00(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(t1 + 0x210);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_14071fe40(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x240) = b;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_14071fe60(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned long long*)(t1 + 0x238) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140720400(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x31b);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140720420(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x31b) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140720f60(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(t1 + 0x188);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_1407216a0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x317);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_1407216c0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x318);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_1407216e0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x318);
    unsigned char t3 = *(unsigned char*)(t1 + 0x317);
    if ((unsigned char)((unsigned char)((unsigned int)(t2)) | t3) == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140721a10(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long))sub_1401b4d80)((t1 + 0x1e8), (unsigned long long)(0)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407231c0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x298) = 0x0u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_140723350(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2a8) = b;
    return;
}
extern "C" void sub_140723390(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2ac) = b;
    return;
}
extern "C" void sub_1407233f0(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0xb8) = b;
    return;
}
extern "C" void sub_140723470(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0xb4) = b;
    return;
}
extern "C" void sub_1407234b0(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0xc4) = b;
    return;
}
extern "C" void sub_1407234f0(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0xbc) = b;
    return;
}
extern "C" void sub_140723580(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x326) = 0x0u;
    return;
}
extern "C" void sub_1407245a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x310) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_140724600(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x311) |= (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140724660(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x311);
    if ((t2 & (unsigned char)(unsigned long long)(b)) == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1407252e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x2e8) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" void sub_140725350(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1 + 0xd4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(t1 + 0xd8) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(t1 + 0xdc) = t4;
    return;
}
extern "C" void sub_1407253a0(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x294) = b;
    return;
}
extern "C" void sub_1407253e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x2e8) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140725ae0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x320);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140725b00(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x320) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140725b20(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x32c);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140725b40(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x32c) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140725b60(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x32d);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140725b80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x32d) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140725ba0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x32e);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140725bc0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x32e) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_140725d80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1 + 0xc8) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(t1 + 0xcc) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(t1 + 0xd0) = t4;
    return;
}
extern "C" unsigned char sub_140725db0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x322);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140725e60(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2d0) = b;
    return;
}
extern "C" void sub_1407265a0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x328) = 0x1u;
    return;
}
extern "C" void sub_140726fa0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x248) = b;
    return;
}
extern "C" void sub_140727020(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x31e) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_140727060(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x31f) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140727080(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x31f);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140727110(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2cc) = b;
    return;
}
extern "C" void sub_1407271e0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x31a) = 0x1u;
    return;
}
extern "C" void sub_140727220(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x180) = b;
    return;
}
extern "C" void sub_140727280(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x31c) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_1407274a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x321) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_140727b00(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x170) = b;
    return;
}
extern "C" unsigned char sub_140727cf0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x323);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140727d10(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x323) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140727d30(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x324);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140727d50(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x324) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140727d70(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x329);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140727d90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x329) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_140727db0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x238) = b;
    return;
}
extern "C" void sub_140727e30(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2b0) = b;
    return;
}
extern "C" void sub_140727e70(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x2b8) = b;
    return;
}
extern "C" void sub_140727e90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1 + 0xec) = t2;
    return;
}
extern "C" void sub_140727f00(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x32a) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_1407283d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    char* t2 = *(char**)(t1 + 0x288);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    if ((unsigned char)((unsigned char)(unsigned long long)(b)) >= (unsigned char)(0x5cu)) {
        return 0;
    }
    unsigned int t3 = *(unsigned int*)(t2 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(b)))))*2)))*8 + 0x10);
    if ((unsigned int)(t3) <= (unsigned int)(0x0u)) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_140728500(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_140736230)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140728520(char* a, unsigned long long b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, unsigned long long))sub_140736a30)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140728540(char* a, long long b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, long long))sub_140736c00)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140728560(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x325) = 0x1u;
    return;
}
extern "C" unsigned char sub_140728580(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x325);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140728730(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x204) = 0xff7fffffu;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140728750(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned long long*)(t1 + 0x118) = (unsigned long long)(0);
    *(unsigned long long*)(t1 + 0x120) = (unsigned long long)(0);
    *(unsigned long long*)(t1 + 0x128) = (unsigned long long)(0);
    *(unsigned long long*)(t1 + 0x130) = (unsigned long long)(0);
    *(unsigned long long*)(t1 + 0x138) = (unsigned long long)(0);
    *(unsigned long long*)(t1 + 0x140) = (unsigned long long)(0);
    char* t2 = *(char**)(a + 0x8);
    *(unsigned long long*)(t2 + 0x158) = (unsigned long long)(0);
    char* t3 = *(char**)(a + 0x8);
    *(unsigned long long*)(t3 + 0x160) = (unsigned long long)(0);
    return;
}
#pragma optimize("", on)
extern "C" void sub_140728e50(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(char**)(t1 + 0x168) = b;
    return;
}
extern "C" void sub_140728ea0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned short*)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2 + 0x30a) = (unsigned short)(unsigned long long)(c);
    return;
}
extern "C" void sub_140729da0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x317) = 0x0u;
    char* t2 = *(char**)(a + 0x8);
    *(unsigned char*)(t2 + 0x318) = 0x0u;
    return;
}
extern "C" void sub_140729dd0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned short*)(t1 + 0x308) = (unsigned short)(unsigned long long)(b);
    return;
}
extern "C" void sub_140737630(char* a, char* b) {
    char* t1 = *(char**)(a + 0x70);
    ((void(*)(char*, char*, unsigned long long))sub_140639b00)(b, t1, (unsigned long long)(0)); return;
}
extern "C" unsigned int sub_1407380e0(char* a, float b, char* c) {
    *(float*)(a + ((long long)((unsigned long long)((((unsigned int)((unsigned int)(unsigned long long)(c)) <= (unsigned int)(0x1u)) ? (unsigned int)(unsigned long long)(c) : 0x1u))))*4 + 0x48) = b;
    return (((unsigned int)((unsigned int)(unsigned long long)(c)) <= (unsigned int)(0x1u)) ? (unsigned int)(unsigned long long)(c) : 0x1u);
}
extern "C" unsigned long long sub_140738c10(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(DAT_143244390 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
    if ((int)(t1) < 0) {
        return (unsigned long long)((int)((unsigned int)(unsigned long long)(b)));
    }
    char* t2 = *(char**)(a + 0x30);
    *(unsigned char*)(t2 + ((long long)((unsigned long long)(t1)))*8 + 0x4) = 0x1u;
    return (unsigned long long)(unsigned long long)(t2);
}
extern "C" unsigned long long sub_140738c70(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(DAT_143244620 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
    if ((int)(t1) < 0) {
        return (unsigned long long)((int)((unsigned int)(unsigned long long)(b)));
    }
    char* t2 = *(char**)(a + 0x48);
    *(unsigned char*)(t2 + ((long long)((unsigned long long)(t1)))*8 + 0x4) = 0x1u;
    return (unsigned long long)(unsigned long long)(t2);
}
extern "C" unsigned long long sub_140738d00(char* a, char* b, float c) {
    unsigned int t1 = *(unsigned int*)(DAT_143244390 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
    if ((int)(t1) < 0) {
        return (unsigned long long)((int)((unsigned int)(unsigned long long)(b)));
    }
    char* t2 = *(char**)(a + 0x30);
    *(float*)(t2 + ((long long)((unsigned long long)(t1)))*8) = c;
    *(unsigned char*)(t2 + ((long long)((unsigned long long)(t1)))*8 + 0x4) = 0x0u;
    return (unsigned long long)(unsigned long long)(t2);
}
extern "C" unsigned long long sub_140738d90(char* a, char* b, float c) {
    unsigned int t1 = *(unsigned int*)(DAT_143244620 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
    if ((int)(t1) < 0) {
        return (unsigned long long)((int)((unsigned int)(unsigned long long)(b)));
    }
    char* t2 = *(char**)(a + 0x48);
    *(float*)(t2 + ((long long)((unsigned long long)(t1)))*8) = c;
    *(unsigned char*)(t2 + ((long long)((unsigned long long)(t1)))*8 + 0x4) = 0x0u;
    return (unsigned long long)(unsigned long long)(t2);
}
#pragma optimize("t", on)
extern "C" void sub_140739a10(char* a) {
    *(unsigned int*)(a + 0x270) = 0xbf800000u;
    *(unsigned int*)(a + 0x274) = 0xbf800000u;
    ((void(*)(char*, unsigned long long))sub_1406e3120)((a + 0x208), (unsigned long long)(0x27u)); return;
}
#pragma optimize("", on)
extern "C" char* sub_14073cac0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" unsigned char sub_1407423b0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xbea);
    if ((t1 & 0xeu) == 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0xf8);
    char* t3 = *(char**)(t2 + 0x20);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return 0;
    }
    unsigned char t4 = *(unsigned char*)(t3 + 0x24);
    if (t4 != 0x26u) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_1407423e0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xbea);
    if ((t1 & 0xeu) == 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0xf8);
    char* t3 = *(char**)(t2 + 0x20);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return 0;
    }
    unsigned char t4 = *(unsigned char*)(t3 + 0x24);
    if (t4 != 0x25u) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1407481c0(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    ((void(*)(char*, char*))sub_1406f6720)(t1, a); return;
}
extern "C" unsigned char sub_140748cf0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8f8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(b);
    if (t1 != (char*)(t2)) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140749170(char* a) {
    *(unsigned char*)(a + 0xbeb) &= 0xf3u;
    ((void(*)())sub_1406d3d30)(); return;
}
extern "C" void sub_140749a20(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x9c0);
    ((void(*)(char*, char*, unsigned long long))sub_14078e0a0)(t1, b, (unsigned long long)((((unsigned int)((unsigned int)(unsigned long long)(c)) < (unsigned int)(0x1u)) ? 0x1u : (unsigned int)(unsigned long long)(c)))); return;
}
#pragma optimize("t", on)
extern "C" void sub_14074c2f0(char* a) {
    *(unsigned char*)(a + 0xbe9) &= 0xbfu;
    *(unsigned int*)(a + 0x90c) = 0x0u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_14074c520(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xbe9);
    return (unsigned char)((unsigned char)((unsigned int)(t1)) >> 7);
}
#pragma optimize("", on)
extern "C" void sub_14074c540(char* a, char* b) {
    *(unsigned char*)(a + 0xbe9) &= 0x7fu;
    *(unsigned char*)(a + 0xbe9) |= (unsigned char)((unsigned char)(unsigned long long)(b) << 7);
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1407513a0(char* a) {
    unsigned char t1 = *(unsigned char*)(DAT_1420bc7c0);
    unsigned char t2 = *(unsigned char*)(a + 0xbec);
    *(unsigned char*)(a + 0xbec) = (unsigned char)((unsigned char)((unsigned char)((unsigned int)(t1)) << 7) | (unsigned char)((unsigned char)((unsigned int)(t2)) & 0x7fu));
    return;
}
#pragma optimize("", on)
extern "C" bool sub_1407517d0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xbea);
    return ((t1 & 0xeu) != 0);
}
#pragma optimize("t", on)
extern "C" void sub_140751a30(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xb04);
    if (t1 != 0) {
        ((void(*)())sub_140754110)(); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140756c60(char* a, char* b) {
    if ((int)((unsigned int)(unsigned long long)(b)) >= (int)(0xfu)) {
        return 0;
    }
    unsigned int t1 = *(unsigned int*)(a + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2)))*4 + 0x7f4);
    if (t1 == 0x10u) {
        return 0;
    }
    return 0x1u;
}
extern "C" char* sub_140757da0() {
    char* t1 = *(char**)(DAT_143230778);
    *(unsigned char*)(t1 + 0xbe9) &= 0xfdu;
    return t1;
}
extern "C" void sub_140757eb0(char* a) {
    *(unsigned int*)(a + 0xa18) += 1;
    char* t1 = *(char**)(DAT_1432113e8);
    ((void(*)(char*))sub_140a66fd0)(t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_14075bc20(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    char* t1 = *(char**)(DAT_143242650);
    ((void(*)(char*, char*, unsigned long long))sub_140669480)(t1, b, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14075d390(char* a) {
    char* t1 = *(char**)(DAT_14219e5c0);
    unsigned int t2 = *(unsigned int*)(t1 + 0x160);
    if ((unsigned int)(t2) <= (unsigned int)(0x0u)) {
        return t1;
    }
    unsigned int t3 = *(unsigned int*)(a + 0x8f4);
    if (t3 != 0) {
        return t1;
    }
    return ((char*(*)(char*, float))sub_1405d2080)((a + 0xa0), 0.0f);
}
#pragma optimize("", on)
extern "C" float sub_14075d410(char* a) {
    float t1 = *(float*)(DAT_1420a52a0);
    *(float*)(a + 0x914) = t1;
    return t1;
}
extern "C" bool sub_14075dc70() {
    unsigned int t1 = *(unsigned int*)(DAT_143244a84);
    return (t1 != 0);
}
extern "C" unsigned char sub_14075e150(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x204);
    return (unsigned char)((unsigned char)(~(unsigned char)((unsigned int)(t1 >> 3))) & 0x1u);
}
extern "C" float sub_14075e170() {
    char* t1 = *(char**)(DAT_143230778);
    float t2 = *(float*)(t1 + 0x54);
    *(float*)(DAT_143244c90) = t2;
    float t3 = *(float*)(t1 + 0x58);
    *(float*)(DAT_143244c94) = t3;
    float t4 = *(float*)(t1 + 0x5c);
    *(float*)(DAT_143244c98) = t4;
    return t4;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_14075ed30(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a - 0x78);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a - 0x74);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a - 0x70);
    *(unsigned int*)(b + 0x8) = t3;
    *(unsigned int*)(b) = 0x0u;
    return t3;
}
#pragma optimize("", on)
