// 373 short functions of the original that do a little more than one thing, written out mechanically.

#include "types/IProcedureTreeExecState.h"
#include "types/TESForm.h"

struct tg_s16 { unsigned long long q[2]; };
extern "C" char DAT_1417f4248[];
extern "C" char DAT_14181ee44[];
extern "C" char DAT_1418560f8[];
extern "C" char DAT_141863f08[];
extern "C" char DAT_141866698[];
extern "C" char DAT_1418666b8[];
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1418c5588[];
extern "C" char DAT_1418c5648[];
extern "C" char DAT_1418c5670[];
extern "C" char DAT_1418c5bf8[];
extern "C" char DAT_1418c5c68[];
extern "C" char DAT_1418c6910[];
extern "C" char DAT_1418c8910[];
extern "C" char DAT_1418c8918[];
extern "C" char DAT_1418c8920[];
extern "C" char DAT_1418cbc20[];
extern "C" char DAT_1418cd490[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b58508[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_142078250[];
extern "C" char DAT_142078928[];
extern "C" char DAT_142079eb0[];
extern "C" char DAT_14207b200[];
extern "C" char DAT_14207b628[];
extern "C" char DAT_14209a5b0[];
extern "C" char DAT_14209c868[];
extern "C" char DAT_1420a0280[];
extern "C" char DAT_1420a70d0[];
extern "C" char DAT_1420a7b80[];
extern "C" char DAT_1420a7b98[];
extern "C" char DAT_1420a7bb0[];
extern "C" char DAT_1420a7ca0[];
extern "C" char DAT_1420a7cb8[];
extern "C" char DAT_1420a8b70[];
extern "C" char DAT_1420aa9e8[];
extern "C" char DAT_1420aaa00[];
extern "C" char DAT_1420aab98[];
extern "C" char DAT_1420aabb0[];
extern "C" char DAT_1420aabc8[];
extern "C" char DAT_1420aad48[];
extern "C" char DAT_1420aad60[];
extern "C" char DAT_1420ab0f0[];
extern "C" char DAT_1420ab108[];
extern "C" char DAT_1420abb70[];
extern "C" char DAT_1420abb88[];
extern "C" char DAT_1420abba0[];
extern "C" char DAT_1420abbb8[];
extern "C" char DAT_1420abbd0[];
extern "C" char DAT_1420abbe8[];
extern "C" char DAT_1420b0eb0[];
extern "C" char DAT_1420b0ee0[];
extern "C" char DAT_1420b0ef8[];
extern "C" char DAT_1420b10c0[];
extern "C" char DAT_1420b10c8[];
extern "C" char DAT_1420b10d0[];
extern "C" char DAT_1420b1140[];
extern "C" char DAT_1420b1148[];
extern "C" char DAT_1420b1150[];
extern "C" char DAT_1420b1180[];
extern "C" char DAT_1420b1188[];
extern "C" char DAT_1420b1190[];
extern "C" char DAT_1420b1200[];
extern "C" char DAT_1420b1208[];
extern "C" char DAT_1420b1210[];
extern "C" char DAT_1420b1250[];
extern "C" char DAT_1420b1258[];
extern "C" char DAT_1420b1260[];
extern "C" char DAT_1420b1290[];
extern "C" char DAT_1420b1298[];
extern "C" char DAT_1420b12a0[];
extern "C" char DAT_1420b1370[];
extern "C" char DAT_1420b1378[];
extern "C" char DAT_1420b1380[];
extern "C" char DAT_1420b13f0[];
extern "C" char DAT_1420b13f8[];
extern "C" char DAT_1420b1400[];
extern "C" char DAT_1420b14e8[];
extern "C" char DAT_1420b14f0[];
extern "C" char DAT_1420b14f8[];
extern "C" char DAT_1420b1520[];
extern "C" char DAT_1420b1528[];
extern "C" char DAT_1420b1530[];
extern "C" char DAT_1420b15b0[];
extern "C" char DAT_1420b15b8[];
extern "C" char DAT_1420b15c0[];
extern "C" char DAT_1420b1670[];
extern "C" char DAT_1420b1678[];
extern "C" char DAT_1420b1680[];
extern "C" char DAT_1420b16c0[];
extern "C" char DAT_1420b16c8[];
extern "C" char DAT_1420b16d0[];
extern "C" char DAT_1420b1728[];
extern "C" char DAT_1420b1730[];
extern "C" char DAT_1420b1738[];
extern "C" char DAT_1420b1748[];
extern "C" char DAT_1420b1750[];
extern "C" char DAT_1420b1758[];
extern "C" char DAT_1420bcee0[];
extern "C" char DAT_14219dec8[];
extern "C" char DAT_14219ded8[];
extern "C" char DAT_14219e55c[];
extern "C" char DAT_14219e5d8[];
extern "C" char DAT_1431df248[];
extern "C" char DAT_1431df250[];
extern "C" char DAT_1431df258[];
extern "C" char DAT_1431df300[];
extern "C" char DAT_1431dfb30[];
extern "C" char DAT_1431dfb38[];
extern "C" char DAT_1431dfb40[];
extern "C" char DAT_1431dfb44[];
extern "C" char DAT_1431dfb48[];
extern "C" char DAT_1431dfb50[];
extern "C" char DAT_1431dfb58[];
extern "C" char DAT_1431dfb60[];
extern "C" char DAT_1431dfb68[];
extern "C" char DAT_1431e0178[];
extern "C" char DAT_1431e0d80[];
extern "C" char DAT_1431e7768[];
extern "C" char DAT_1432303b8[];
extern "C" char DAT_143230778[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" void sub_140118990();
extern "C" void sub_140127190();
extern "C" void sub_140154440();
extern "C" void sub_14015eb00();
extern "C" void sub_140164e50();
extern "C" void sub_140166af0();
extern "C" void sub_140169600();
extern "C" void sub_14016a8a0();
extern "C" void sub_14016c9f0();
extern "C" void sub_140172b80();
extern "C" void sub_1401a2200();
extern "C" void sub_1401b4d80();
extern "C" void sub_1401c3680();
extern "C" void sub_1401e0bf0();
extern "C" void sub_1401e1380();
extern "C" void sub_1401e35b0();
extern "C" void sub_1401e5ae0();
extern "C" void sub_1401e6b60();
extern "C" void sub_140228110();
extern "C" void sub_14024aee0();
extern "C" void sub_140274be0();
extern "C" void sub_140277a80();
extern "C" void sub_140277ad0();
extern "C" void sub_140282480();
extern "C" void sub_1402a7630();
extern "C" void sub_1402b7bc0();
extern "C" void sub_1402bfe20();
extern "C" void sub_1402c3060();
extern "C" void sub_14030f610();
extern "C" void sub_14031e710();
extern "C" void sub_140320390();
extern "C" void sub_140321760();
extern "C" void sub_140344770();
extern "C" void sub_1403856b0();
extern "C" void sub_140385780();
extern "C" void sub_14038cf10();
extern "C" void sub_140393860();
extern "C" void sub_1403d9200();
extern "C" void sub_1403db310();
extern "C" void sub_1403ee750();
extern "C" void sub_14041d3f0();
extern "C" void sub_14042f0b0();
extern "C" void sub_14043eca0();
extern "C" void sub_14045c070();
extern "C" void sub_1404a3b50();
extern "C" void sub_1404a48c0();
extern "C" void sub_1404a5ec0();
extern "C" void sub_1404a6070();
extern "C" void sub_1404a6940();
extern "C" void sub_1404a6e20();
extern "C" void sub_140563050();
extern "C" void sub_140637e70();
extern "C" void sub_14069f970();
extern "C" void sub_140724600();
extern "C" void sub_140725b80();
extern "C" void sub_140911fb0();
extern "C" void sub_140cdf660();
extern "C" void sub_140cdfc60();
extern "C" void sub_140ce26c0();
extern "C" void sub_140eb1100();
extern "C" void sub_140eb11e0();
extern "C" void sub_140ebb070();
extern "C" void sub_140eddc30();
extern "C" void sub_141520f70();
extern "C" void sub_1415a743c();
extern "C" void sub_1415a97f8();
extern "C" void sub_1415a98ca();

extern "C" void sub_1401e6010(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    char* t2 = *(char**)(DAT_14219ded8);
    ((void(*)(char*, unsigned long long))sub_1401c3680)(t2, (unsigned long long)(t1)); return;
}
extern "C" void sub_140272120(char* a, char* b) {
    ((void(*)(unsigned long long))sub_1401e0bf0)((unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(b)))); return;
}
extern "C" unsigned char sub_140272ec0(char* a, char* b) {
    if ((unsigned char)(unsigned long long)(b) == 0x16u) {
        return 0x1u;
    }
    if ((unsigned char)(unsigned long long)(b) == 0x52u) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_140274bc0(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    float t1 = *(float*)(b + 0x8);
    ((void(*)(char*, char*, char*, float))sub_140274be0)(a, b, c, t1); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140275ee0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    if (t1 != 0x22u) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(DAT_1431df250);
    if (t2 == (unsigned long long)(unsigned long long)(a)) {
        return 0x1u;
    }
    unsigned long long t3 = *(unsigned long long*)(DAT_1431df248);
    if (t3 == (unsigned long long)(unsigned long long)(a)) {
        return 0x1u;
    }
    unsigned long long t4 = *(unsigned long long*)(DAT_1431df258);
    if (t4 != (unsigned long long)(unsigned long long)(a)) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned int sub_140279750(char* a) {
    *(unsigned long long*)(a + 0xa8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xb0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xb8) = (unsigned long long)(0);
    *(unsigned short*)(a + 0xc0) = (unsigned short)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" char* sub_14027bb70(char* a) {
    char* t1 = *(char**)(a + 0x58);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
#pragma optimize("", on)
extern "C" unsigned int sub_14027d200(char* a, char* b) {
    char* t1 = *(char**)(a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8 + 0x140);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_140320390)(t1);
    }
    return 0;
}
extern "C" unsigned int sub_14027dae0(char* a) {
    *(unsigned int*)(a + 0x200) = 0;
    *(unsigned long long*)(a + 0x220) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x60) = (unsigned short)(0);
    return 0;
}
extern "C" void sub_14027f1b0(char* a) {
    char* t1 = *(char**)(a + 0x220);
    ((void(*)(char*, unsigned long long))sub_1401e5ae0)((((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : a), (unsigned long long)(0xffffffffu)); return;
}
extern "C" void sub_14027f830(char* a) {
    *(unsigned long long*)(a + 0x110) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x118) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x120) = (unsigned long long)(0);
    ((void(*)())sub_1401e35b0)(); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140281530(char* a) {
    *(unsigned char*)(a + 0xb9) = 0x0u;
    *(unsigned long long*)(a + 0xc0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc8) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140282130(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    if ((unsigned long long)(unsigned long long)(c) == 0) {
        return;
    }
    unsigned long long t1 = *(unsigned long long*)(DAT_1431df300);
    if (c != (char*)(t1)) {
        return;
    }
    ((void(*)(char*, unsigned long long))sub_140911fb0)(b, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
extern "C" void sub_140282160(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    ((void(*)(char*, char*, char*))sub_140282480)(t1, b, (a - 0xb0)); return;
}
extern "C" unsigned int sub_140282a30(char* a) {
    *(unsigned long long*)(a + 0x98) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa8) = (unsigned long long)(0);
    *(unsigned char*)(a + 0xb0) = (unsigned char)(0);
    return 0;
}
extern "C" void sub_1402878f0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1401e6b60)(a, (unsigned long long)(0x20u), (unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(b)))); return;
}
#pragma optimize("t", on)
extern "C" void sub_1402882a0(char* a) {
    *(unsigned int*)(a + 0x88) = 0x3f800000u;
    *(unsigned int*)(a + 0x8c) = 0x3f800000u;
    *(unsigned int*)(a + 0x90) = 0x3cf5c28fu;
    *(unsigned int*)(a + 0x94) = 0x3f19999au;
    *(unsigned int*)(a + 0x98) = 0x3e4ccccdu;
    *(unsigned int*)(a + 0x9c) = 0x3ecccccdu;
    *(unsigned int*)(a + 0xa0) = 0x3d99999au;
    *(unsigned int*)(a + 0xa4) = 0x3ccccccdu;
    *(unsigned int*)(a + 0xa8) = 0x3d0f5c29u;
    *(unsigned int*)(a + 0xac) = 0x3f800000u;
    *(unsigned int*)(a + 0xb0) = 0x3f800000u;
    *(unsigned int*)(a + 0xb4) = 0x3f800000u;
    *(unsigned int*)(a + 0xc0) = 0x2u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_140288480() {
    char* t1 = *(char**)(DAT_14219e5d8);
    ((void(*)(char*))sub_14043eca0)(t1); return;
}
extern "C" void sub_14028bac0() {
    ((void(*)(unsigned long long))sub_140154440)((unsigned long long)(0xc4u)); return;
}
extern "C" unsigned int sub_14028c020(char* a) {
    char* t1 = *(char**)(a + 0x1f8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_14031e710)(t1);
    }
    return 0;
}
extern "C" unsigned int sub_14028c240(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x218);
    return ((unsigned int(*)(unsigned long long))sub_14041d3f0)((unsigned long long)(t1));
}
extern "C" void sub_14028e7b0(char* a) {
    char* t1 = *(char**)(a + 0x208);
    ((void(*)(char*, unsigned long long))sub_1401e5ae0)((((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : a), (unsigned long long)(0xffffffffu)); return;
}
extern "C" char* sub_14028e7f0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x19d);
    char* t2 = *(char**)(DAT_14207b200 + ((long long)((unsigned long long)((unsigned int)((signed char)(t1)))))*8);
    return t2;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_14028e810(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x19e);
    return (unsigned char)((unsigned char)(~(unsigned char)((unsigned char)((unsigned int)(t1)) >> 7)) & 0x1u);
}
#pragma optimize("", on)
extern "C" unsigned int sub_14028f5e0(char* a) {
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    return 0;
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_14028f900(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(unsigned int*)(a + 0x38) = (unsigned int)(unsigned long long)(b);
    ((void(*)(char*, unsigned long long))((const TESForm_vtbl*)t1)->AddChange)(a, (unsigned long long)(0x80000000u)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" bool sub_140291b30() {
    unsigned int t1 = *(unsigned int*)(DAT_142079eb0);
    unsigned int t2 = *(unsigned int*)(DAT_14207b628);
    return ((unsigned int)(t2) > (unsigned int)(t1));
}
extern "C" unsigned int sub_140295960(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4 + 0x80);
    return t1;
}
#pragma optimize("t", on)
extern "C" void sub_140297b60(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    ((void(*)(void*))sub_140228110)(a); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1402984a0(char* a) {
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x58) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    unsigned int t1 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(a + 0x60) = t1;
    unsigned int t2 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(a + 0x68) = t2;
    *(unsigned int*)(a + 0x64) = 0;
    *(unsigned short*)(a + 0xec) = (unsigned short)(0);
    *(unsigned int*)(a + 0xe8) = 0;
    return t2;
}
extern "C" unsigned int sub_14029ec10(char* a) {
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x30) = 0;
    return 0;
}
extern "C" unsigned int sub_14029edc0(char* a) {
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x30) = 0;
    return 0;
}
extern "C" unsigned int sub_1402a26f0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    unsigned int t2 = *(unsigned int*)(a + 0x18);
    return (unsigned int)(t1 - t2);
}
#pragma optimize("t", on)
extern "C" void sub_1402a3650(char* a) {
    char* t1 = *(char**)(a + 0x28);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    float t2 = *(float*)(a + 0x20);
    ((void(*)(char*, float))sub_1402a7630)(t1, t2); return;
}
#pragma optimize("", on)
extern "C" void sub_1402a4700(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140118990)(b, (unsigned long long)(0x800u), DAT_14181ee44); return;
}
extern "C" char* sub_1402a8e30(char* a) {
    char* t1 = *(char**)(a + 0x2d0);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
#pragma optimize("t", on)
extern "C" unsigned long long sub_1402b0fc0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return (unsigned long long)(0);
    }
    unsigned short t3 = *(unsigned short*)(t2 + 0x122);
    if ((unsigned short)(t3) <= (unsigned short)(0x0u)) {
        return (unsigned long long)(0);
    }
    char* t4 = *(char**)(t2 + 0x118);
    char* t5 = *(char**)(t4);
    return (unsigned long long)(unsigned long long)(t5);
}
#pragma optimize("", on)
extern "C" unsigned int sub_1402b9710(char* a, char* b) {
    return (unsigned int)((unsigned int)((unsigned int)((short)((unsigned short)((int)((int)((unsigned int)(unsigned long long)(a)) >> 5)))) << 16) | (unsigned int)((unsigned short)((int)((int)((unsigned int)(unsigned long long)(b)) >> 5))));
}
extern "C" unsigned int sub_1402b9730(char* a, char* b) {
    return (unsigned int)((unsigned int)((unsigned int)((short)((unsigned short)((int)((int)((unsigned int)(unsigned long long)(a)) >> 3)))) << 16) | (unsigned int)((unsigned short)((int)((int)((unsigned int)(unsigned long long)(b)) >> 3))));
}
extern "C" void sub_1402b9d60(char* a, char* b, char* c) {
    *(char**)(a + 0x140) = c;
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ebb070)(b, (char*)sub_1402b7bc0, a, (unsigned long long)(0)); return;
}
extern "C" void sub_1402bc2d0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x40);
    if ((t1 & 0x1u) == 0) {
        return;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x41);
    if ((t2 & 0x1u) != 0) {
        return;
    }
    char* t3 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return;
    }
    *(unsigned int*)(t3 + 0x8) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" void sub_1402bc2f0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x40);
    if ((t1 & 0x1u) == 0) {
        return;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x41);
    if ((t2 & 0x1u) != 0) {
        return;
    }
    char* t3 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return;
    }
    *(unsigned int*)(t3 + 0x48) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" void sub_1402bc350(char* a, float b) {
    unsigned char t1 = *(unsigned char*)(a + 0x40);
    if ((t1 & 0x1u) == 0) {
        return;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x41);
    if ((t2 & 0x1u) != 0) {
        return;
    }
    char* t3 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return;
    }
    *(float*)(t3 + 0xc) = b;
    return;
}
extern "C" void sub_1402bc3c0(char* a, float b) {
    unsigned char t1 = *(unsigned char*)(a + 0x40);
    if ((t1 & 0x1u) == 0) {
        return;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x41);
    if ((t2 & 0x1u) != 0) {
        return;
    }
    char* t3 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return;
    }
    *(float*)(t3 + 0x10) = b;
    return;
}
extern "C" unsigned int sub_1402bc620(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x40);
    if ((t1 & 0x1u) != 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    unsigned int t3 = *(unsigned int*)(t2);
    return t3;
}
extern "C" unsigned int sub_1402bc640(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x40);
    if ((t1 & 0x1u) != 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    unsigned int t3 = *(unsigned int*)(t2 + 0x4);
    return t3;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1402bc660(char* a, char* b, char* c) {
    unsigned char t1 = *(unsigned char*)(a + 0x40);
    if ((t1 & 0x1u) != 0) {
        *(unsigned int*)(b) = 0;
        *(unsigned int*)(c) = 0;
        return 0;
    }
    char* t2 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        *(unsigned int*)(b) = 0;
        *(unsigned int*)(c) = 0;
        return 0;
    }
    unsigned int t3 = *(unsigned int*)(t2);
    *(unsigned int*)(b) = t3;
    unsigned int t4 = *(unsigned int*)(t2 + 0x4);
    *(unsigned int*)(c) = t4;
    return t4;
}
#pragma optimize("", on)
extern "C" float sub_1402bc690(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x40);
    if ((t1 & 0x1u) != 0) {
        return 0.0f;
    }
    char* t2 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0.0f;
    }
    float t3 = *(float*)(t2 + 0x18);
    return t3;
}
extern "C" float sub_1402bc6b0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x40);
    if ((t1 & 0x1u) != 0) {
        return 0.0f;
    }
    char* t2 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0.0f;
    }
    float t3 = *(float*)(t2 + 0x1c);
    return t3;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_1402c4c20(char* a, char* b) {
    if ((unsigned char)((unsigned char)(unsigned long long)(b)) < (unsigned char)(0x3du)) {
        return 0;
    }
    if ((unsigned char)((unsigned char)(unsigned long long)(b)) <= (unsigned char)(0x46u)) {
        return 0x1u;
    }
    if ((unsigned char)((unsigned char)((unsigned char)(unsigned long long)(b) - 0x48u)) > (unsigned char)(0x1u)) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_1402c4c40(char* a) {
    if ((unsigned char)((unsigned char)(unsigned long long)(a)) < (unsigned char)(0x3du)) {
        return 0;
    }
    if ((unsigned char)((unsigned char)(unsigned long long)(a)) <= (unsigned char)(0x46u)) {
        return 0x1u;
    }
    if ((unsigned char)((unsigned char)((unsigned char)(unsigned long long)(a) - 0x48u)) > (unsigned char)(0x1u)) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned long long sub_1402caec0(char* a) {
    char* t1 = *(char**)(a + 0x130);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        unsigned char t2 = *(unsigned char*)(a + 0x40);
        if ((t2 & 0x1u) != 0) {
            return (unsigned long long)(0);
        }
        char* t3 = *(char**)(a + 0x128);
        if ((unsigned long long)(unsigned long long)(t3) != 0) {
            return ((unsigned long long(*)(char*))sub_14030f610)(t3);
        }
        return (unsigned long long)(0);
    }
    char* t4 = *(char**)(t1);
    if ((unsigned long long)(unsigned long long)(t4) != 0) {
        return (unsigned long long)(unsigned long long)(t4);
    }
    unsigned char t5 = *(unsigned char*)(a + 0x40);
    if ((t5 & 0x1u) != 0) {
        return (unsigned long long)(0);
    }
    char* t6 = *(char**)(a + 0x128);
    if ((unsigned long long)(unsigned long long)(t6) != 0) {
        return ((unsigned long long(*)(char*))sub_14030f610)(t6);
    }
    return (unsigned long long)(0);
}
#pragma optimize("", on)
extern "C" void sub_1402cbed0(char* a) {
    ((void(*)(char*, unsigned long long))sub_1401b4d80)((a + 0x120), (unsigned long long)(0)); return;
}
extern "C" void sub_1402d4490(char* a, char* b) {
    *(unsigned char*)(b + 0xc) = 0x0u;
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))sub_140cdfc60)(t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_1402d44a0(char* a, char* b) {
    *(unsigned int*)(b + 0x10) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1402d44c0(char* a, char* b) {
    *(unsigned int*)(b + 0x10) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1402d44e0(char* a, char* b) {
    *(unsigned long long*)(b + 0x10) = 0x0ull;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_1402d4580(char* a) {
    char* t1 = *(char**)(a + 0x130);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    char* t2 = *(char**)(t1 + 0x8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return (unsigned long long)(0);
    }
    unsigned short t3 = *(unsigned short*)(t2 + 0x124);
    if ((unsigned short)((unsigned short)(0x4u)) >= (unsigned short)(t3)) {
        return (unsigned long long)(0);
    }
    char* t4 = *(char**)(t2 + 0x118);
    char* t5 = *(char**)(t4 + 0x20);
    return (unsigned long long)(unsigned long long)(t5);
}
extern "C" bool sub_1402d4730(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    unsigned int t2 = *(unsigned int*)(b);
    return (t2 == t1);
}
extern "C" bool sub_1402d4740(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" bool sub_1402d4750(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" bool sub_1402d4760(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    unsigned int t2 = *(unsigned int*)(b);
    return (t2 == t1);
}
extern "C" bool sub_1402d4770(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    unsigned int t2 = *(unsigned int*)(b);
    return (t2 == t1);
}
extern "C" unsigned int sub_1402d4780(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(t1) % (unsigned long long)(t2)));
}
extern "C" unsigned int sub_1402d4790(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" unsigned int sub_1402d47a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" unsigned int sub_1402d47b0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(t1) % (unsigned long long)(t2)));
}
extern "C" unsigned int sub_1402d47c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(t1) % (unsigned long long)(t2)));
}
extern "C" void sub_1402d4820(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140cdf660)(t1, (unsigned long long)(0x10u), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x10u)) - 0x8)))); return;
}
extern "C" unsigned int sub_1402d63f0(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(b + 0x8) = t1;
    *(unsigned char*)(b + 0xc) = (unsigned char)(unsigned long long)(d);
    return t1;
}
extern "C" unsigned int sub_1402d6400(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    unsigned int t1 = *(unsigned int*)(d);
    *(unsigned int*)(b + 0x10) = t1;
    return t1;
}
extern "C" unsigned int sub_1402d6410(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    unsigned int t1 = *(unsigned int*)(d);
    *(unsigned int*)(b + 0x10) = t1;
    return t1;
}
extern "C" unsigned int sub_1402d6420(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(b + 0x8) = t1;
    *(char**)(b + 0x10) = d;
    return t1;
}
extern "C" unsigned long long sub_1402d6610(char* a) {
    char* t1 = *(char**)(a + 0x130);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    char* t2 = *(char**)(t1 + 0x8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return (unsigned long long)(0);
    }
    unsigned short t3 = *(unsigned short*)(t2 + 0x124);
    if ((unsigned short)((unsigned short)(0x3u)) >= (unsigned short)(t3)) {
        return (unsigned long long)(0);
    }
    char* t4 = *(char**)(t2 + 0x118);
    char* t5 = *(char**)(t4 + 0x18);
    return (unsigned long long)(unsigned long long)(t5);
}
extern "C" bool sub_1402dcb70(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_1402dcb80(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" void sub_1402df5b0(char* a) {
    ((void(*)(char*, char*))sub_14015eb00)((a + 0x70), a); return;
}
extern "C" bool sub_1402e3a80(char* a) {
    return ((unsigned int)((unsigned int)(unsigned long long)((a - 0x3d))) <= (unsigned int)(0x9u));
}
extern "C" unsigned char sub_1402e3c40(char* a) {
    char* t1 = *(char**)(a + 0x40);
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 != 0x24u) {
        return 0;
    }
    unsigned int t3 = *(unsigned int*)(a + 0x10);
    if ((t3 & 0x200u) == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_1402e3ce0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    if (((t1 == 0x3eu) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0)) != 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0x40);
    unsigned char t3 = *(unsigned char*)(t2 + 0x1a);
    if (t3 == 0x1fu) {
        return 0;
    }
    unsigned char t4 = *(unsigned char*)(a + 0x12);
    return (unsigned char)((unsigned char)((unsigned int)(t4)) & 0x1u);
}
#pragma optimize("", on)
extern "C" unsigned char sub_1402e49c0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    if ((t1 & 0x8000u) != 0) {
        return 0x1u;
    }
    char* t2 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    unsigned int t3 = *(unsigned int*)(t2 + 0x10);
    if (((unsigned char)((unsigned int)(t3 >> 15)) & 0x1u) != 0) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1402e5ba0(char* a) {
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0xffffffffu;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 != 0x2bu) {
        return 0xffffffffu;
    }
    char* t3 = *(char**)(t1 + 0x158);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return 0xffffffffu;
    }
    unsigned int t4 = *(unsigned int*)(t3 + 0x138);
    return t4;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1402e5bd0(char* a) {
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0xffffffffu;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 != 0x2bu) {
        return 0xffffffffu;
    }
    char* t3 = *(char**)(t1 + 0x158);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return 0xffffffffu;
    }
    unsigned int t4 = *(unsigned int*)(t3 + 0x150);
    return t4;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1402e6a70(char* a, void* b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)((a + 0x70)) != 0) {
        ((void(*)(char*, void*))sub_140172b80)((a + 0x70), b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_1402ebcb0(char* a) {
    char* t1 = *(char**)(a + 0x60);
    char* t2 = *(char**)(DAT_1432303b8);
    ((void(*)(char*, char*, unsigned long long))sub_1401a2200)(t2, t1, (unsigned long long)(0)); return;
}
extern "C" float sub_1402eebc0(char* a) {
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((float(*)(char*))sub_140277ad0)(t1);
    }
    float t2 = *(float*)(DAT_141b5be28);
    return t2;
}
extern "C" void sub_1402eedb0(char* a, char* b) {
    ((void(*)(char*, char*, char*, char*))sub_140eddc30)(b, (a + 0x48), (a + 0x4c), (a + 0x50)); return;
}
extern "C" unsigned long long sub_1402f39c0(char* a) {
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    return ((t2 == 0x33u) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0));
}
#pragma optimize("t", on)
extern "C" char* sub_1402f3e40(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    char* t2 = *(char**)(a + 0x60);
    if ((t1 & 0x4400u) == 0) {
        return t2;
    }
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return ((char*(*)(char*))sub_140164e50)((a + 0x70));
    }
    unsigned char t3 = *(unsigned char*)(t2 + 0x40);
    if ((t3 & 0x1u) != 0) {
        return t2;
    }
    return ((char*(*)(char*))sub_140164e50)((a + 0x70));
}
#pragma optimize("", on)
extern "C" float sub_1402f40e0(char* a, char* b) {
    float t1 = *(float*)(b);
    float t2 = *(float*)(b + 0x4);
    float t3 = *(float*)(a + 0x58);
    float t4 = *(float*)(a + 0x54);
    float t5 = *(float*)(b + 0x8);
    float t6 = *(float*)(a + 0x5c);
    return ((((t2 - t3) * (t2 - t3)) + ((t1 - t4) * (t1 - t4))) + ((t5 - t6) * (t5 - t6)));
}
#pragma optimize("t", on)
extern "C" unsigned char sub_1402f5210(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    if ((t1 & 0x820u) != 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0x40);
    unsigned char t3 = *(unsigned char*)(t2 + 0x1a);
    if (t3 != 0x1du) {
        return 0x1u;
    }
    if (((unsigned char)((unsigned int)(t1 >> 23)) & 0x1u) != 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1402f5930(char* a) {
    char* t1 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned short t2 = *(unsigned short*)(t1 + 0x2a);
    return (unsigned int)(((short)(t2) > (short)((unsigned short)(0))));
}
extern "C" unsigned int sub_1402f6280(char* a) {
    if ((unsigned long long)(unsigned long long)((a + 0x70)) != 0) {
        return ((unsigned int(*)(char*))sub_140166af0)((a + 0x70));
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_1402f9ef0(char* a, char* b) {
    *(unsigned int*)(b + 0xc) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x10u)); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1402fa300(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x8);
    if (t1 != 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(a);
    if (t2 != 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" bool sub_1402fa330(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    unsigned int t2 = *(unsigned int*)(b);
    return (t2 == t1);
}
extern "C" unsigned int sub_1402fa370(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(t1) % (unsigned long long)(t2)));
}
extern "C" unsigned int sub_1402fbde0(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(b + 0x8) = t1;
    unsigned int t2 = *(unsigned int*)(d);
    *(unsigned int*)(b + 0xc) = t2;
    return t2;
}
extern "C" unsigned char sub_1402ffa40(char* a) {
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 != 0x28u) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_1402ffa60(char* a) {
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 != 0x28u) {
        return 0;
    }
    unsigned int t3 = *(unsigned int*)(t1 + 0xe4);
    return (unsigned char)((unsigned char)((unsigned int)(t3 >> 26)) & 0x1u);
}
#pragma optimize("t", on)
extern "C" char* sub_1403002f0(char* a, char b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x40);
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 != 0x1fu) {
        return t1;
    }
    return ((char*(*)(char*, char))sub_14016c9f0)((a + 0x70), b);
}
#pragma optimize("", on)
extern "C" unsigned char sub_1403016b0(char* a) {
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1a);
    if (t2 != 0x2bu) {
        return 0;
    }
    return ((unsigned char(*)(char*))sub_140169600)((a + 0x70));
}
extern "C" void sub_140301bc0(char* a) {
    ((void(*)(char*, unsigned long long))sub_14016a8a0)((a + 0x70), (unsigned long long)(0)); return;
}
extern "C" void sub_140304ac0(char* a, char* b) {
    *(unsigned char*)(b + 0xc) = 0x0u;
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))sub_140cdfc60)(t1); return;
}
extern "C" void sub_140304ad0(char* a, char* b) {
    *(unsigned char*)(b + 0x10) = 0x0u;
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))sub_140cdfc60)(t1); return;
}
extern "C" bool sub_140304c50(char* a, char* b, char* c) {
    return ((unsigned int)(unsigned long long)(b) == (unsigned int)(unsigned long long)(c));
}
extern "C" bool sub_140304c60(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_140304c70(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) % (unsigned long long)(t1)));
}
extern "C" unsigned int sub_140304c80(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" void sub_140304c90(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140cdf660)(t1, (unsigned long long)(0x10u), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x10u)) - 0x8)))); return;
}
extern "C" void sub_140304cb0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140cdf660)(t1, (unsigned long long)(0x18u), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x18u)) - 0x10)))); return;
}
extern "C" void sub_140304cd0(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(b + 0x8) = (unsigned int)(unsigned long long)(c);
    *(unsigned char*)(b + 0xc) = (unsigned char)(unsigned long long)(d);
    return;
}
extern "C" void sub_140304ce0(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned char*)(b + 0x10) = (unsigned char)(unsigned long long)(d);
    return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140305f40(char* a) {
    *(unsigned char*)(a + 0x34) = 0x0u;
    *(unsigned long long*)(a + 0xb8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0xc0) = 0;
    *(unsigned long long*)(a + 0x64) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x6c) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x74) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x90) = 0;
    *(unsigned int*)(a) = 0x3dcccccdu;
    *(unsigned int*)(a + 0x4) = 0x42b40000u;
    *(unsigned int*)(a + 0x8) = 0x3f000000u;
    *(unsigned int*)(a + 0xc) = 0x3f800000u;
    *(unsigned int*)(a + 0x10) = 0x42480000u;
    *(unsigned int*)(a + 0x14) = 0x3f000000u;
    *(unsigned long long*)(a + 0x18) = 0x3ccccccdull;
    *(unsigned int*)(a + 0x84) = 0x3f800000u;
    *(unsigned int*)(a + 0x94) = 0x447a0000u;
    *(unsigned int*)(a + 0x8c) = 0x3f800000u;
    *(unsigned int*)(a + 0x28) = 0x808000u;
    *(unsigned int*)(a + 0x2c) = 0x190000u;
    *(unsigned int*)(a + 0x30) = 0xffffffu;
    *(unsigned int*)(a + 0x38) = 0x3dcccccdu;
    *(unsigned int*)(a + 0x3c) = 0x3f19999au;
    *(unsigned int*)(a + 0x40) = 0x3f7c28f6u;
    *(unsigned int*)(a + 0x44) = 0x40000000u;
    *(unsigned int*)(a + 0x48) = 0x3c23d70au;
    *(unsigned int*)(a + 0x4c) = 0x3ecccccdu;
    *(unsigned int*)(a + 0x50) = 0x3f19999au;
    *(unsigned int*)(a + 0x54) = 0x3f7c28f6u;
    *(unsigned int*)(a + 0x58) = 0x41200000u;
    *(unsigned int*)(a + 0x5c) = 0x3d4ccccdu;
    *(unsigned int*)(a + 0xac) = 0x42c80000u;
    *(unsigned int*)(a + 0xb0) = 0x42c80000u;
    *(unsigned int*)(a + 0xb4) = 0x42c80000u;
    *(unsigned int*)(a + 0x98) = 0x437a0000u;
    *(unsigned int*)(a + 0x9c) = 0x42c80000u;
    *(unsigned int*)(a + 0xa0) = 0x3f800000u;
    *(unsigned int*)(a + 0xa4) = 0x461c4000u;
    *(unsigned int*)(a + 0xa8) = 0x3f800000u;
    *(unsigned int*)(a + 0xc4) = 0x3f800000u;
    *(unsigned int*)(a + 0xc8) = 0x3f800000u;
    *(unsigned int*)(a + 0xcc) = 0x3f800000u;
    *(unsigned int*)(a + 0x60) = 0x43960000u;
    *(unsigned int*)(a + 0x7c) = 0x43960000u;
    *(unsigned int*)(a + 0x80) = 0x43960000u;
    *(unsigned int*)(a + 0xd0) = 0x3f800000u;
    *(unsigned int*)(a + 0xd4) = 0x3f800000u;
    *(unsigned int*)(a + 0xd8) = 0x3f800000u;
    *(unsigned int*)(a + 0xdc) = 0x3f800000u;
    *(unsigned int*)(a + 0xe0) = 0x3f800000u;
    *(unsigned int*)(a + 0xe4) = 0x3f800000u;
    return 0;
}
#pragma optimize("", on)
extern "C" char* sub_14030b710(char* a) {
    char* t1 = *(char**)(a + 0x200);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
#pragma optimize("t", on)
extern "C" unsigned char sub_14030dde0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xa0);
    return (unsigned char)((unsigned char)((unsigned int)(t1)) >> 7);
}
#pragma optimize("", on)
extern "C" unsigned int sub_14030ea50(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x64);
    unsigned int t2 = *(unsigned int*)(a + 0x68);
    return (unsigned int)(t1 - t2);
}
#pragma optimize("t", on)
extern "C" void sub_140310d70(char* a) {
    char* t1 = *(char**)(a + 0x88);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_1402c3060)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140314980(char* a, char* b) {
    *(unsigned long long*)(b + 0x10) = 0x0ull;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
extern "C" bool sub_1403149a0(char* a, char* b, char* c) {
    return ((unsigned int)(unsigned long long)(b) == (unsigned int)(unsigned long long)(c));
}
extern "C" unsigned int sub_1403149b0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) % (unsigned long long)(t1)));
}
extern "C" void sub_140315780(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(b + 0x8) = (unsigned int)(unsigned long long)(c);
    *(char**)(b + 0x10) = d;
    return;
}
extern "C" unsigned int sub_140315990(char* a) {
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140316110(char* a) {
    *(unsigned char*)(a + 0x38) = 0x0u;
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
extern "C" bool sub_140316fe0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x38);
    return ((t1 & 0x3u) == 0);
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140318c10(char* a) {
    *(unsigned int*)(a + 0x58) = 0x2u;
    *(unsigned long long*)(a + 0x68) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x74) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x7c) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x5c) = 0x2ull;
    *(unsigned int*)(a + 0x70) = 0x3f800000u;
    *(unsigned int*)(a + 0x64) = 0x3u;
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_14031bab0(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1415a97f8)((a + 0x20), (unsigned long long)(0), (unsigned long long)(0xd14u)); return;
}
extern "C" unsigned int sub_14031d7b0(char* a) {
    *(unsigned long long*)(a + 0x58) = 0x1ull;
    *(unsigned long long*)(a + 0x60) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x68) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x70) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x78) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x80) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x48) = 0x3e800000u;
    *(unsigned int*)(a + 0x4c) = 0x2u;
    *(unsigned int*)(a + 0x50) = 0x41700000u;
    *(unsigned int*)(a + 0x54) = 0x41800000u;
    return 0;
}
extern "C" void sub_14031f6a0(char* a, char* b) {
    *(unsigned char*)(b + 0x10) = 0x0u;
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))sub_140cdfc60)(t1); return;
}
extern "C" void sub_14031f6b0(char* a, char* b) {
    *(unsigned char*)(b + 0x10) = 0x0u;
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))sub_140cdfc60)(t1); return;
}
extern "C" bool sub_14031f6c0(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" bool sub_14031f6d0(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_14031f6e0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" unsigned int sub_14031f6f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" void sub_14031f700(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140cdf660)(t1, (unsigned long long)(0x18u), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x18u)) - 0x10)))); return;
}
extern "C" void sub_14031f720(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140cdf660)(t1, (unsigned long long)(0x18u), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x18u)) - 0x10)))); return;
}
extern "C" void sub_14031f9d0(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned char*)(b + 0x10) = (unsigned char)(unsigned long long)(d);
    return;
}
extern "C" void sub_14031f9e0(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned char*)(b + 0x10) = (unsigned char)(unsigned long long)(d);
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140321740(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    if (t1 != 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x68);
    if (t2 == 0) {
        return;
    }
    ((void(*)(char*))sub_140321760)((a - 0x48)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140323dc0(char* a) {
    *(unsigned int*)(a + 0x60) = 0x1u;
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x64) = 0x2u;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140326dc0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_1404a6940)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" bool sub_140326de0(char* a, char* b) {
    return ((unsigned int)(unsigned long long)(b) == 0x43544943u);
}
#pragma optimize("t", on)
extern "C" char* sub_140328550(char* a) {
    char* t1 = *(char**)(a + 0x70);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
#pragma optimize("", on)
extern "C" void sub_140328bf0(char* a) {
    *(unsigned int*)(a + 0x28) = 0x32004e2u;
    *(unsigned int*)(a + 0x2c) = 0x6464u;
    *(unsigned int*)(a + 0x30) = 0x64000064u;
    return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140329790(char* a) {
    *(unsigned int*)(a + 0x4c) = 0xffffffffu;
    *(unsigned int*)(a + 0x38) = 0;
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned short sub_140329a70(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + 0x18);
    *(unsigned short*)(a + 0x18) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0xfffdu)) : (unsigned short)((unsigned short)((unsigned int)(t1)) | 0x2u));
    return (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0xfffdu));
}
extern "C" unsigned short sub_140329aa0(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + 0x18);
    *(unsigned short*)(a + 0x18) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0xfffeu)) : (unsigned short)((unsigned short)((unsigned int)(t1)) | 0x1u));
    return (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0xfffeu));
}
extern "C" void sub_14032ca70(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x8u)); return;
}
#pragma optimize("t", on)
extern "C" void sub_14032e050(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x10);
    *(tg_s16*)(a + 0x10) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x20);
    *(unsigned int*)(a + 0x20) = t3;
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_14032f600(char* a, char* b) {
    if ((unsigned int)(unsigned long long)(b) != 0x1u) {
        return 0;
    }
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    if ((int)(t1) < 0) {
        return 0;
    }
    if ((int)(t1) <= (int)(0x3u)) {
        return 0x1u;
    }
    if ((unsigned int)((unsigned int)(t1 + 0xfffffff7u)) > (unsigned int)((unsigned int)(unsigned long long)(b))) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_14032ff30(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_1403379b0(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140338540(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    if (((unsigned char)((unsigned int)(t1 >> 20)) & 0x1u) == 0) {
        return 0x1u;
    }
    *(unsigned long long*)(d) = 0x3ff0000000000000ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140338750(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = (unsigned long long)(0);
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    if (((t1 == 0x3eu) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0)) == 0) {
        return 0x1u;
    }
    *(unsigned long long*)(d) = 0x3ff0000000000000ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140338780(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    char* t1 = *(char**)(DAT_143230778);
    unsigned char t2 = *(unsigned char*)(t1 + 0xbec);
    if ((t2 & 0x1u) != 0) {
        *(unsigned long long*)(d) = 0x3ff0000000000000ull;
        return 0x1u;
    }
    unsigned char t3 = *(unsigned char*)(t1 + 0xbe8);
    if ((t3 & 0x2u) == 0) {
        return 0x1u;
    }
    *(unsigned long long*)(d) = 0x3ff0000000000000ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_1403398c0(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_14033f8b0(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = (unsigned long long)(0);
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    if (((t1 == 0x3eu) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0)) == 0) {
        return 0x1u;
    }
    unsigned int t2 = *(unsigned int*)((char*)(((t1 == 0x3eu) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0))) + 0x204);
    if (((unsigned char)((unsigned int)(t2 >> 19)) & 0x1u) == 0) {
        return 0x1u;
    }
    *(unsigned long long*)(d) = 0x3ff0000000000000ull;
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140340250() {
    *(unsigned long long*)(DAT_1431dfb30) = (unsigned long long)(0);
    *(unsigned long long*)(DAT_1431dfb38) = (unsigned long long)(0);
    *(unsigned int*)(DAT_1431dfb40) = 0;
    *(unsigned long long*)(DAT_1431dfb48) = (unsigned long long)(0);
    *(unsigned long long*)(DAT_1431dfb50) = (unsigned long long)(0);
    *(unsigned long long*)(DAT_1431dfb58) = (unsigned long long)(0);
    *(unsigned long long*)(DAT_1431dfb60) = (unsigned long long)(0);
    *(unsigned long long*)(DAT_1431dfb68) = (unsigned long long)(0);
    *(unsigned int*)(DAT_1431dfb44) = 0;
    return 0;
}
#pragma optimize("t", on)
extern "C" char* sub_140340be0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
#pragma optimize("", on)
extern "C" void sub_140341650(char* a) {
    char* t1 = *(char**)(DAT_143230778);
    ((void(*)(char*, char*, char*))sub_1404a6e20)((a + 0x20), t1, t1); return;
}
extern "C" char* sub_1403419f0(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140344760(char* a) {
    ((void(*)(char*, char*))sub_140344770)(a, a); return;
}
extern "C" unsigned int sub_140345810(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    *(unsigned int*)(b) = t1;
    return t1;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1403466f0(char* a) {
    *(unsigned int*)(a + 0x48) = 0x0u;
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140346b80(char* a) {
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
extern "C" unsigned char sub_140346ba0(char* a) {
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
extern "C" unsigned char sub_14034c680(char* a) {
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
#pragma optimize("t", on)
extern "C" void sub_1403837f0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x200);
    if (t1 == 0) {
        return;
    }
    *(unsigned long long*)(a + 0x200) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" bool sub_140383fc0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x220);
    return ((t1 & 0x5fffffffu) == 0);
}
extern "C" char* sub_140385690(char* a, char* b) {
    *(char**)(a + 0x18) = (((unsigned char)(unsigned long long)(b) != 0) ? (char*)sub_140385780 : (char*)sub_1403856b0);
    return (((unsigned char)(unsigned long long)(b) != 0) ? (char*)sub_140385780 : (char*)sub_1403856b0);
}
extern "C" char* sub_140387490(char* a) {
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x10) = (unsigned char)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x20) = 0;
    return a;
}
extern "C" unsigned char sub_140387ff0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x68);
    if (t1 == (unsigned long long)(unsigned long long)(b)) {
        return 0x1u;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x80);
    if (t2 == (unsigned long long)(unsigned long long)(b)) {
        return 0x1u;
    }
    unsigned long long t3 = *(unsigned long long*)(a + 0x98);
    if (t3 == (unsigned long long)(unsigned long long)(b)) {
        return 0x1u;
    }
    return 0;
}
extern "C" unsigned int sub_14038b2c0(char* a) {
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x58) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x60) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x68) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x70) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x78) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x80) = (unsigned long long)(0);
    return 0;
}
extern "C" void sub_14038c680(char* a, char* b) {
    *(unsigned char*)(b + 0x9) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x10u)); return;
}
extern "C" void sub_14038c6a0(char* a, char* b) {
    *(unsigned char*)(b + 0x10) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
extern "C" bool sub_14038c6c0(char* a, char* b, char* c) {
    return ((unsigned char)(unsigned long long)(b) == (unsigned char)(unsigned long long)(c));
}
extern "C" bool sub_14038c6d0(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_14038c6e0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(b))) % (unsigned long long)(t1)));
}
extern "C" unsigned int sub_14038c6f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" void sub_14038c8e0(char* a, char* b, char* c, char* d) {
    *(unsigned char*)(b + 0x8) = (unsigned char)(unsigned long long)(c);
    *(unsigned char*)(b + 0x9) = (unsigned char)(unsigned long long)(d);
    return;
}
extern "C" void sub_14038c8f0(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned char*)(b + 0x10) = (unsigned char)(unsigned long long)(d);
    return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_14038cac0(char* a) {
    *(unsigned int*)(a + 0x20) = 0x1u;
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_14038fa30() {
    ((void(*)(unsigned long long))sub_140154440)((unsigned long long)(0x13u)); return;
}
extern "C" void sub_14038fa40() {
    ((void(*)(unsigned long long))sub_140154440)((unsigned long long)(0x14u)); return;
}
extern "C" void sub_14038fa50() {
    ((void(*)(unsigned long long))sub_140154440)((unsigned long long)(0x15u)); return;
}
extern "C" void sub_14038fa60() {
    ((void(*)(unsigned long long))sub_140154440)((unsigned long long)(0x16u)); return;
}
extern "C" char* sub_140391020(char* a) {
    char* t1 = *(char**)(a + 0x118);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
extern "C" char* sub_140391b90(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(unsigned int*)(a + 0x8) = (unsigned int)(unsigned long long)(c);
    unsigned char t1 = *(unsigned char*)(b + 0x1f);
    *(unsigned int*)(a + 0xc) = (unsigned int)((signed char)(t1));
    return a;
}
extern "C" unsigned char sub_140391bb0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return 0;
    }
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    unsigned int t4 = *(unsigned int*)(a + 0x8);
    if (t4 != t3) {
        return 0;
    }
    return 0x1u;
}
extern "C" char* sub_140391bd0(char* a) {
    char* t1 = *(char**)(a);
    unsigned char t2 = *(unsigned char*)(t1 + 0x1f);
    *(unsigned int*)(a + 0xc) = (unsigned int)((signed char)(t2));
    return t1;
}
extern "C" void sub_140392c40(char* a) {
    *(char**)(a) = DAT_1418560f8;
    ((void(*)(char*))sub_140eb1100)((a + 0x8)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1403966c0(char* a, char* b) {
    *(char**)(a + 0x28) = b;
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x30))(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_140396750(char* a, char* b) {
    ((void(*)(char*, char*))sub_14069f970)(b, a); return;
}
#pragma optimize("t", on)
extern "C" void sub_140396b40(char* a) {
    *(unsigned int*)(a + 0x50) = 0x1010000u;
    *(unsigned char*)(a + 0x54) = 0x0u;
    *(unsigned long long*)(a + 0x78) = 0x0ull;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140397600(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x9);
    unsigned char t2 = *(unsigned char*)(b + 0x9);
    if ((unsigned char)((unsigned char)((unsigned int)(t1))) > (unsigned char)((unsigned char)((unsigned int)(t2)))) {
        return 0xffffffffu;
    }
    if ((unsigned char)((unsigned char)((unsigned int)(t1))) < (unsigned char)((unsigned char)((unsigned int)(t2)))) {
        return 0x1u;
    }
    unsigned char t3 = *(unsigned char*)(a + 0x8);
    unsigned char t4 = *(unsigned char*)(b + 0x8);
    if ((unsigned char)((unsigned char)((unsigned int)(t3))) < (unsigned char)((unsigned char)((unsigned int)(t4)))) {
        return 0xffffffffu;
    }
    if ((unsigned char)((unsigned char)((unsigned int)(t3))) > (unsigned char)((unsigned char)((unsigned int)(t4)))) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140397a00(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0x1u;
    }
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(b);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return 0x1u;
    }
    *(char**)(a + 0x10) = b;
    return 0;
}
extern "C" void sub_140399b60(char* a, char* b, char* c) {
    *(unsigned short*)(a + 0x38) = (unsigned short)(unsigned long long)(b);
    *(unsigned char*)(a + 0x3a) = (unsigned char)(unsigned long long)(c);
    return;
}
extern "C" unsigned int sub_1403a46b0(char* a) {
    *(unsigned int*)(a + 0x38) = 0x3u;
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    return 0;
}
extern "C" unsigned int sub_1403a4ef0(char* a) {
    char* t1 = *(char**)(DAT_14209a5b0 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))))*8);
    unsigned int t2 = *(unsigned int*)(t1 + 0x8);
    return t2;
}
extern "C" unsigned char sub_1403aa110(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0;
    }
    unsigned int t1 = *(unsigned int*)(a + 0x18);
    if ((unsigned int)(t1 & 0x3fffffffu) != (unsigned int)(unsigned long long)(b)) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1403ab090(char* a) {
    *(unsigned char*)(a + 0x14) &= 0xfcu;
    return;
}
extern "C" void sub_1403ab0b0(char* a) {
    char* t1 = *(char**)(a);
    *(unsigned char*)(a + 0x14) &= 0xfcu;
    ((void(*)())*(void**)(t1 + 0x90))(); return;
}
extern "C" void sub_1403ab120(char* a) {
    *(unsigned char*)(a + 0x14) |= 0x1u;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_1403aee10(char* a) {
    char* t1 = *(char**)(a + 0x28);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
#pragma optimize("", on)
extern "C" char* sub_1403aee50(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_1403afed0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x1a);
    if (t1 != 0x2bu) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x38);
    if (((unsigned char)((unsigned int)(t2 >> 4)) & 0x1u) == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1403b0790(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(b + 0x40);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return;
    }
    char* t3 = *(char**)(b + 0xf8);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return;
    }
    unsigned char t4 = *(unsigned char*)(a + 0x18);
    ((void(*)(char*, unsigned long long, char*))sub_140724600)(t3, (unsigned long long)((unsigned int)(t4)), a); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1403b2ae0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x54);
    return (unsigned int)((unsigned int)(t1) + 0x6u);
}
extern "C" void sub_1403b4cd0(char* a, char* b) {
    *(unsigned int*)(a + 0xf4) += (unsigned int)(unsigned long long)(b);
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x50))(a, (unsigned long long)(0x80000000u)); return;
}
extern "C" void sub_1403b4d10(char* a, char* b) {
    *(unsigned int*)(a + 0xf0) += (unsigned int)(unsigned long long)(b);
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x50))(a, (unsigned long long)(0x80000000u)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1403b82d0(char* a) {
    char* t1 = *(char**)(a + 0x58);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
#pragma optimize("", on)
extern "C" float sub_1403bf300(char* a, char* b) {
    char* t1 = *(char**)(a + 0x258);
    float t2 = *(float*)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
    return t2;
}
extern "C" unsigned int sub_1403bf400(char* a, char* b) {
    char* t1 = *(char**)(a + 0x258);
    unsigned int t2 = *(unsigned int*)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4 + 0x4c);
    return t2;
}
extern "C" unsigned int sub_1403bf490(char* a) {
    char* t1 = *(char**)(DAT_14209c868 + ((long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(a))) + (unsigned long long)((int)((unsigned int)(unsigned long long)(a))))))*8);
    unsigned int t2 = *(unsigned int*)(t1 + 0x8);
    return t2;
}
extern "C" void sub_1403bf500(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x218) = b;
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x50))(a, (unsigned long long)(0x1000u)); return;
}
extern "C" void sub_1403bf520(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x220) = b;
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x50))(a, (unsigned long long)(0x2000u)); return;
}
extern "C" void sub_1403bf560(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x1c0) = b;
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x50))(a, (unsigned long long)(0x400u)); return;
}
extern "C" unsigned int sub_1403c6160(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x245);
    return ((unsigned int(*)(unsigned long long))sub_14041d3f0)((unsigned long long)((unsigned int)(t1)));
}
extern "C" unsigned int sub_1403cdba0(char* a) {
    *(unsigned char*)(a + 0x8) = 0x0u;
    return 0;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1403ce410(char* a) {
    *(unsigned int*)(a + 0xe0) = 0xffffffffu;
    *(unsigned short*)(a + 0xdc) |= (unsigned short)(0x100u);
    *(unsigned short*)(a + 0x228) = (unsigned short)(0);
    *(unsigned long long*)(a + 0x240) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x50) = 0;
    *(unsigned char*)(a + 0x22a) = (unsigned char)(0);
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1403d0720(char* a) {
    unsigned short t1 = *(unsigned short*)(a + 0xdc);
    return (unsigned char)((unsigned char)((unsigned short)((unsigned short)((unsigned int)(t1)) >> 11)) & 0x1u);
}
extern "C" unsigned short sub_1403d0740(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + 0xdc);
    *(unsigned short*)(a + 0xdc) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0xf7ffu)) : (unsigned short)((unsigned short)((unsigned int)(t1)) | (unsigned short)(0x800u)));
    return (unsigned short)((unsigned short)((unsigned int)((unsigned short)((unsigned int)(t1)))) & (unsigned short)(0xf7ffu));
}
extern "C" void sub_1403d1610(char* a, char* b) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ebb070)(b, (char*)sub_1403db310, a, (unsigned long long)(0)); return;
}
extern "C" char* sub_1403df9b0(char* a) {
    char* t1 = *(char**)(a + 0x230);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
extern "C" unsigned char sub_1403df9d0(char* a) {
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
extern "C" unsigned char sub_1403df9f0(char* a) {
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
#pragma optimize("t", on)
extern "C" void sub_1403dfea0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    if (t1 == 0x6u) {
        return;
    }
    char* t2 = *(char**)(a + 0x50);
    ((void(*)(char*))sub_1403d9200)(t2); return;
}
#pragma optimize("", on)
extern "C" char* sub_1403e1540(char* a) {
    *(unsigned short*)(a) = (unsigned short)(0);
    *(unsigned char*)(a + 0x2) = (unsigned char)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned char sub_1403e24c0(char* a) {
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
#pragma optimize("t", on)
extern "C" void sub_1403e2b20(char* a) {
    if ((unsigned long long)(unsigned long long)((a + 0x8)) != 0) {
        ((void(*)(char*))sub_1404a6940)((a + 0x8)); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" char* sub_1403e6250(char* a) {
    char* t1 = *(char**)(a + 0x268);
    char* t2 = *(char**)(DAT_1431e0178);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : t2);
}
#pragma optimize("t", on)
extern "C" char* sub_1403e64a0(char* a, char* b) {
    char* t1 = *(char**)(a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8 + 0x478);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return t1;
    }
    return ((char*(*)(unsigned long long))sub_140393860)((unsigned long long)((unsigned int)(unsigned long long)(b)));
}
#pragma optimize("", on)
extern "C" unsigned long long sub_1403e8610(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8 + 0x4a8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    char* t2 = *(char**)(t1 + 0x98);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return (unsigned long long)(0);
    }
    unsigned int t3 = *(unsigned int*)(t2 + 0x10);
    if ((unsigned int)((unsigned int)(unsigned long long)(c)) >= (unsigned int)(t3)) {
        return (unsigned long long)(0);
    }
    char* t4 = *(char**)(t2);
    char* t5 = *(char**)(t4 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(c))))*8);
    return (unsigned long long)(unsigned long long)(t5);
}
extern "C" char* sub_1403ebd80(char* a) {
    char* t1 = *(char**)(a + 0x2e0);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
extern "C" bool sub_1403eee90(char* a, char* b) {
    return ((unsigned char)(unsigned long long)(b) == 0x4cu);
}
#pragma optimize("t", on)
extern "C" char* sub_1403efd00(char* a) {
    char* t1 = *(char**)(a + 0x58);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1403efd70(char* a, char* b) {
    *(char**)(a + 0x38) = b;
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned long long t1 = *(unsigned long long*)(b + 0x30);
    if (t1 != 0) {
        return;
    }
    ((void(*)(char*, char*))sub_14038cf10)(b, a); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1403efe60(char* a) {
    char* t1 = *(char**)(a + 0x38);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x20);
    if ((t2 & 0x6u) == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_1403f0ab0(char* a) {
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
#pragma optimize("t", on)
extern "C" void sub_1403f2470(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    ((void(*)(char*, char*))sub_1403ee750)(b, a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1403f2590(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    *(unsigned int*)(b) = 0;
    if ((unsigned long long)(unsigned long long)(c) == 0) {
        return;
    }
    unsigned int t1 = *(unsigned int*)(c + 0xc);
    if (t1 != 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(DAT_142078928);
    unsigned int t3 = *(unsigned int*)(c + 0x8);
    if (t3 != t2) {
        return;
    }
    char* t4 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t4) == 0) {
        return;
    }
    unsigned int t5 = *(unsigned int*)(DAT_142078250);
    *(unsigned int*)(b) = t5;
    *(unsigned int*)(b + 0xc) = 0x7u;
    unsigned int t6 = *(unsigned int*)(t4 + 0x14);
    *(unsigned int*)(b + 0x8) = t6;
    *(unsigned int*)(b + 0x4) = 0;
    *(unsigned int*)(b + 0x10) = 0;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1403f2e60(char* a) {
    char* t1 = *(char**)(a);
    *(unsigned char*)(a + 0x3a) = 0x0u;
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x58))(a, (unsigned long long)(0x80000000u)); return;
}
extern "C" unsigned char sub_1403f4790(char* a) {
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
#pragma optimize("t", on)
extern "C" char* sub_1403f7070(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_141863f08;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1403fcbf0(char* a) {
    *(char**)(a) = DAT_141866698;
    *(char**)(a + 0x8) = DAT_1418666b8;
    return a;
}
extern "C" char* sub_1403fdb90(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" unsigned int sub_1403fdc10(char* a, char* b, char* c) {
    *(unsigned char*)(a + 0x14) = 0x1u;
    return (unsigned int)(unsigned long long)(c);
}
extern "C" void sub_1403fdc20(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x14);
    if (t1 == 0) {
        return;
    }
    *(unsigned char*)(a + 0x14) = 0x0u;
    return;
}
extern "C" char* sub_1403fdc60(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" void sub_1403fefe0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))*(void**)(DAT_1420bcee0))(b, c); return;
}
#pragma optimize("t", on)
extern "C" void sub_1403fff00(char* a) {
    *(unsigned int*)(a + 0x18) = 0x0u;
    *(unsigned int*)(a + 0x8) = 0x7f7fffeeu;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140408f60(char* a, char* b) {
    *(unsigned long long*)(b + 0x10) = 0x0ull;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140409b60(char* a) {
    *(unsigned int*)(a + 0x18) = 0x0u;
    *(unsigned char*)(a + 0x8) = 0x0u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" float sub_14040b310(char* a) {
    *(unsigned long long*)(a + 0x20) = 0x0ull;
    unsigned int t1 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(a + 0x4) = t1;
    unsigned int t2 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(a + 0xc) = t2;
    unsigned int t3 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(a + 0x8) = t3;
    float t4 = *(float*)(DAT_14331c458);
    *(float*)(a + 0x10) = t4;
    float t5 = *(float*)(DAT_14331c45c);
    *(float*)(a + 0x14) = t5;
    float t6 = *(float*)(DAT_14331c460);
    *(float*)(a + 0x18) = t6;
    return t6;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14040b4e0(char* a) {
    *(unsigned int*)(a + 0x18) = 0x0u;
    *(unsigned int*)(a + 0x8) = 0x7f7fffeeu;
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140411940(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x1dc);
    *(unsigned int*)(a + 0x1dc) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(t1 & 0xffffffefu) : (unsigned int)(t1 | 0x10u));
    return (unsigned int)(t1 & 0xffffffefu);
}
#pragma optimize("t", on)
extern "C" void sub_1404155f0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x60);
    if (t1 == 0) {
        return;
    }
    *(unsigned int*)(a + 0x1dc) |= 0x200000u;
    *(unsigned long long*)(a + 0x60) = 0x0ull;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140418540() {
    char* t1 = *(char**)(DAT_1431e0d80);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    char* t2 = *(char**)(t1 + 0x48);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    char* t3 = *(char**)(t2 + 0x8d0);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return 0;
    }
    unsigned int t4 = *(unsigned int*)(t3 + 0x30);
    if (((unsigned char)((unsigned int)(t4 >> 2)) & 0x1u) == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140419840(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0x1u;
    }
    char* t1 = *(char**)(a + 0x8);
    unsigned int t2 = *(unsigned int*)(t1 + 0x14);
    unsigned int t3 = *(unsigned int*)(b + 0x14);
    if (t3 != t2) {
        return 0x1u;
    }
    *(unsigned char*)(a + 0x10) = 0x1u;
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_14041ca50(char* a) {
    *(unsigned char*)(a + 0x4c) = 0x1u;
    char* t1 = *(char**)(a + 0x50);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_141520f70)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" float sub_14041f040(float a, float b) {
    float t1 = *(float*)(DAT_1420a70d0);
    return ((a * b) * t1);
}
extern "C" float sub_14041f850(char* a) {
    float t1 = *(float*)(DAT_1420a7b98);
    float t2 = *(float*)(a + 0x5c);
    float t3 = *(float*)(a + 0x54);
    float t4 = *(float*)(a + 0x68);
    float t5 = *(float*)(DAT_1420a7b80);
    float t6 = *(float*)(DAT_1420a7bb0);
    return (((t2 * t3) * t5) + ((t1 * t4) + t6));
}
extern "C" float sub_1404202f0() {
    float t1 = *(float*)(DAT_1420a7cb8);
    float t2 = *(float*)(DAT_1420a7ca0);
    float t3 = *(float*)(DAT_1420a7ca0);
    return ((t1 - t2) + t3);
}
extern "C" float sub_1404214c0(float a, float b) {
    float t1 = *(float*)(DAT_1420aabb0);
    float t2 = *(float*)(DAT_1420aab98);
    float t3 = *(float*)(DAT_1420a8b70);
    return ((((t1 * a) + t2) * b) * t3);
}
extern "C" float sub_140421800(char* a) {
    if ((unsigned int)(unsigned long long)(a) == 0) {
        return 0.0f;
    }
    unsigned int t1 = *(unsigned int*)(DAT_1420aa9e8);
    if ((int)((unsigned int)(unsigned long long)(a)) >= (int)(t1)) {
        return 0.0f;
    }
    if ((unsigned int)(unsigned long long)(a) == 0xfffffc18u) {
        return 0.0f;
    }
    float t2 = *(float*)(DAT_1420aaa00);
    return t2;
}
extern "C" float sub_140421ca0(char* a) {
    float t1 = *(float*)(DAT_1420aabc8);
    return ((float(*)(char*, float))sub_1415a98ca)(a, t1);
}
extern "C" float sub_140421e60(float a) {
    float t1 = *(float*)(DAT_1420aad60);
    float t2 = *(float*)(DAT_1420aad48);
    return ((t1 * a) + t2);
}
extern "C" float sub_140421fb0(float a) {
    float t1 = *(float*)(DAT_1420ab0f0);
    float t2 = *(float*)(DAT_1420ab108);
    return ((t1 * a) * t2);
}
extern "C" float sub_140422180(char* a, float b) {
    float t1 = *(float*)(DAT_1420abb88);
    float t2 = *(float*)(DAT_1420abb70);
    return ((t1 * b) + t2);
}
#pragma optimize("t", on)
extern "C" void sub_140427c60(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned long long*)(a) = 0x0ull;
    ((void(*)(char*))sub_14042f0b0)(t1); return;
}
#pragma optimize("", on)
extern "C" char* sub_140434e70(char* a) {
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140435b70(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_140eb11e0)(((a + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8) + 0x20), c); return;
}
extern "C" void sub_1404390a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x4u)); return;
}
extern "C" bool sub_140441910(char* a) {
    return ((unsigned int)((unsigned int)(unsigned long long)(a)) <= (unsigned int)(0x4u));
}
extern "C" bool sub_140441920(char* a) {
    return ((unsigned int)((unsigned int)(unsigned long long)(a)) <= (unsigned int)(0x2u));
}
#pragma optimize("t", on)
extern "C" void sub_140443070(char* a, char* b) {
    if ((unsigned int)((unsigned int)(unsigned long long)(b)) > (unsigned int)(0xa3u)) {
        return;
    }
    char* t1 = *(char**)(DAT_14219dec8);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8 + 0x8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_1401e1380)((t2 + 0x30), a, (unsigned long long)(0), (unsigned long long)(0x43534544u)); return;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_1404430e0(char* a) {
    if ((unsigned int)((unsigned int)(unsigned long long)(a)) > (unsigned int)(0xa3u)) {
        return (unsigned long long)(0);
    }
    char* t1 = *(char**)(DAT_14219dec8);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))))*8 + 0x8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return (unsigned long long)(0);
    }
    char* t3 = *(char**)(t2 + 0x50);
    return (unsigned long long)(unsigned long long)(t3);
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1404431d0(char* a) {
    if ((unsigned int)((unsigned int)(unsigned long long)(a)) > (unsigned int)(0xa3u)) {
        return 0xffffffffu;
    }
    char* t1 = *(char**)(DAT_14219dec8);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))))*8 + 0x8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0xffffffffu;
    }
    unsigned int t3 = *(unsigned int*)(t2 + 0x110);
    return t3;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140443260(char* a) {
    if ((unsigned int)((unsigned int)(unsigned long long)(a)) > (unsigned int)(0xa3u)) {
        return 0xffffffffu;
    }
    char* t1 = *(char**)(DAT_14219dec8);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))))*8 + 0x8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0xffffffffu;
    }
    unsigned int t3 = *(unsigned int*)(t2 + 0x114);
    return t3;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1404454e0(char* a, char* b, char* c, char* d, unsigned long long e) {
    if ((unsigned int)((unsigned int)(unsigned long long)(a)) > (unsigned int)(0xa3u)) {
        return 0;
    }
    char* t1 = *(char**)(DAT_14219dec8);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))))*8 + 0x8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    char* t3 = *(char**)(t2 + 0x108);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return 0;
    }
    unsigned int t4 = *(unsigned int*)(t3);
    *(unsigned int*)(b) = t4;
    char* t5 = *(char**)(t2 + 0x108);
    unsigned int t6 = *(unsigned int*)(t5 + 0x4);
    *(unsigned int*)(c) = t6;
    char* t7 = *(char**)(t2 + 0x108);
    unsigned int t8 = *(unsigned int*)(t7 + 0x8);
    *(unsigned int*)(d) = t8;
    char* t9 = *(char**)(t2 + 0x108);
    unsigned int t10 = *(unsigned int*)(t9 + 0xc);
    *(unsigned int*)((char*)(e)) = t10;
    return 0x1u;
}
extern "C" char* sub_140447840(char* a) {
    *(char**)(DAT_1431e7768) = a;
    *(unsigned int*)(a + 0x4) = 0;
    unsigned int t1 = *(unsigned int*)(DAT_1420b0eb0);
    *(unsigned int*)(a + 0x8) = t1;
    *(unsigned long long*)(a + 0x14) = (unsigned long long)(0);
    *(unsigned int*)(a + 0xc) = 0;
    *(unsigned int*)(a + 0x1c) = 0;
    unsigned int t2 = *(unsigned int*)(DAT_1420b0ee0);
    *(unsigned int*)(a + 0x20) = t2;
    *(unsigned long long*)(a + 0x24) = (unsigned long long)(0);
    unsigned int t3 = *(unsigned int*)(DAT_1420b0ef8);
    *(unsigned int*)(a + 0x30) = t3;
    *(unsigned int*)(a + 0x2c) = 0;
    *(unsigned long long*)(a + 0x34) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x3c) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140447920(char* a) {
    *(unsigned int*)(a + 0x4) += 1;
    return;
}
extern "C" void sub_140447980(char* a) {
    *(unsigned int*)(a + 0x1c) += 1;
    return;
}
extern "C" void sub_1404479c0(char* a) {
    *(unsigned int*)(a + 0x2c) += 1;
    return;
}
extern "C" bool sub_1404479d0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x30);
    unsigned int t2 = *(unsigned int*)(a + 0x2c);
    return ((unsigned int)(t2) < (unsigned int)(t1));
}
extern "C" char* sub_140447ad0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" char* sub_1404485d0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" bool sub_140449370(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(b + 0x60);
    return (t2 == (unsigned long long)(unsigned long long)(t1));
}
extern "C" char* sub_14044b560(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x10) = (unsigned short)(0);
    *(unsigned char*)(a + 0x12) = (unsigned char)(0);
    return a;
}
extern "C" char* sub_14044d790(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_14044da90(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140637e70)(b, (a + 0x10), (unsigned long long)(0x4u), (unsigned long long)(0x4u)); return;
}
#pragma optimize("", on)
extern "C" void sub_14044dac0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    ((void(*)(char*, char*, unsigned long long))sub_140127190)(b, DAT_141b58508, (unsigned long long)(t1)); return;
}
#pragma optimize("t", on)
extern "C" void sub_14044db10(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140637e70)(b, (a + 0x10), (unsigned long long)(0x4u), (unsigned long long)(0x4u)); return;
}
#pragma optimize("", on)
extern "C" char* sub_14044dc60(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x18);
    *(unsigned int*)(b) = t1;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_14044df10(char* a, void* b, void* c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*, void*))sub_1404a48c0)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" char* sub_14044e1e0(char* a, char* b) {
    *(char**)(a + 0x10) = b;
    *(char**)(a) = DAT_1418c5648;
    *(char**)(a + 0x8) = DAT_1418c5670;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_14044e420(char* a, void* b, void* c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*, void*))sub_1404a6070)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14044f480(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_1404a3b50)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14044f7b0(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_1404a5ec0)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140450da0(char* a) {
    *(char**)(a) = DAT_1418c5bf8;
    *(char**)(a + 0x8) = DAT_1418c5c68;
    unsigned int t1 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(a + 0x10) = t1;
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x20) = 0;
    *(unsigned int*)(a + 0x28) = 0;
    *(unsigned int*)(a + 0x24) = 0xffffffffu;
    float t2 = *(float*)(DAT_1420a0280);
    *(char**)(a + 0x8) = DAT_1418c5518;
    *(char**)(a) = DAT_1418c5588;
    *(float*)(a + 0x2c) = t2;
    return DAT_1418c5588;
}
#pragma optimize("", on)
extern "C" char* sub_140451070(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(b) = t1;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_140453940(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_1404a5ec0)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140453f10(char* a, void* b, void* c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*, void*))sub_1404a6070)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1404594f0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))((const IProcedureTreeExecState_vtbl*)t2)->CleanUp)(t1); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
extern "C" unsigned int sub_14045af20(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    char* t2 = *(char**)(a + 0x18);
    unsigned int t3 = *(unsigned int*)(t2 + ((long long)((unsigned long long)(t1)))*4);
    return t3;
}
extern "C" char* sub_14045d110(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(DAT_14219e55c);
    *(unsigned int*)(b) = t1;
    return b;
}
extern "C" unsigned int sub_14045d130(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1418c8920 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_14045d1f0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1418c8910 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_14045d210(char* a, char* b) {
    char* t1 = *(char**)(DAT_1418c8918 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_14045d230(char* a, char* b) {
    char* t1 = *(char**)(DAT_1418c8918 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" unsigned int sub_14045d5c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x28);
    *(unsigned int*)(a + 0x28) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(t1 & 0xfffffffeu) : (unsigned int)(t1 | 0x1u));
    return (unsigned int)(t1 & 0xfffffffeu);
}
extern "C" char* sub_14045e290(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(unsigned int*)(t1 + 0xcc) &= 0xfffffffbu;
    return t1;
}
extern "C" unsigned int sub_14045edf0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b10d0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_14045ee10(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b10c0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_14045ee30(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b10c8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_14045ee50(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b10c8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" unsigned int sub_140461b00(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1150 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_140461b20(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1140 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140461b40(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1148 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_140461b60(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1148 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" unsigned int sub_140462690(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1190 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_1404626b0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1180 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_1404626d0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1188 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_1404626f0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1188 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" unsigned int sub_140464550(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1210 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_140464570(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1200 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140464590(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1208 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_1404645b0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1208 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1404649b0(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1418c6910;
    return DAT_1418c6910;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140465310(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1260 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_140465330(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1250 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140465350(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1258 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_140465370(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1258 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" char* sub_140465720(char* a, char* b) {
    char* t1 = *(char**)(b + 0x8);
    return (t1 + 0x10);
}
extern "C" unsigned int sub_140467fb0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b12a0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_140467fd0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1290 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140467ff0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1298 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_140468010(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1298 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" void sub_1404682d0(char* a, char* b) {
    char* t1 = *(char**)(b + 0x8);
    ((void(*)(char*, char*, unsigned long long, char*))sub_14045c070)(a, b, (unsigned long long)(0), (t1 + 0x8)); return;
}
extern "C" unsigned int sub_140469640(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1380 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_140469660(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1370 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140469680(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1378 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_1404696a0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1378 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" unsigned int sub_14046d3d0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1400 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_14046d3f0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b13f0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_14046d410(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b13f8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_14046d430(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b13f8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" char* sub_14046e230(char* a) {
    *(char**)(a) = DAT_1418cbc20;
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x18) = (unsigned short)(0);
    return a;
}
extern "C" unsigned int sub_14046e890(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b14f8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_14046e8b0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b14e8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_14046e8d0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b14f0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_14046e8f0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b14f0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" unsigned int sub_14046f030(char* a, char* b) {
    char* t1 = *(char**)(b + 0x8);
    unsigned char t2 = *(unsigned char*)(t1 + 0x3f);
    return (unsigned int)(t2);
}
extern "C" unsigned int sub_1404729a0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1530 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" unsigned int sub_1404729c0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b15c0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_140472a10(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1520 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140472a30(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b15b0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140472a50(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1528 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140472a70(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b15b8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_140472a90(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1528 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" void sub_140472ab0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b15b8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" unsigned int sub_140473240(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1680 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_140473270(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1670 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140473290(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1678 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_1404732b0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1678 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" void sub_140473370(char* a, char* b) {
    char* t1 = *(char**)(b + 0x8);
    ((void(*)(char*, char*, unsigned long long, char*))sub_14045c070)(a, b, (unsigned long long)(0), (t1 + 0x8)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140473bf0(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(t1 + 0xf8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return t1;
    }
    return ((char*(*)(char*, unsigned long long))sub_140725b80)(t2, (unsigned long long)(0));
}
#pragma optimize("", on)
extern "C" unsigned int sub_140474010(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b16d0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_140474030(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b16c0 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140474050(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b16c8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_140474070(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b16c8 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_1404742d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(t1 + 0x160);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    char* t3 = *(char**)(b + 0x8);
    char* t4 = *(char**)(t3 + 0x8);
    ((void(*)(char*, char*))sub_140563050)(t2, t4); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140474790(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1738 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_1404747b0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1728 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_1404747d0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1730 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" void sub_1404747f0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1730 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x8))(t1); return;
}
extern "C" char* sub_140475600(char* a) {
    *(char**)(a) = DAT_1418cd490;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x18) = (unsigned char)(0);
    return a;
}
extern "C" unsigned int sub_140475cd0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(DAT_1420b1758 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return (unsigned int)(t1);
}
extern "C" char* sub_140475cf0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1748 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
extern "C" char* sub_140475d10(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420b1750 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))*8);
    return t1;
}
