// 394 short functions of the original that do a little more than one thing, written out mechanically.

#include "types/BSAudio.h"
#include "types/hkLoader.h"

struct tg_s16 { unsigned long long q[2]; };
extern "C" char DAT_1417c8250[];
extern "C" char DAT_1417c8258[];
extern "C" char DAT_1417c8270[];
extern "C" char DAT_1417c8430[];
extern "C" char DAT_1417c84e8[];
extern "C" char DAT_1417c8950[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1419148f0[];
extern "C" char DAT_1419e5858[];
extern "C" char DAT_1419eade8[];
extern "C" char DAT_1419eae58[];
extern "C" char DAT_1419f2798[];
extern "C" char DAT_1419f27d8[];
extern "C" char DAT_1419f2800[];
extern "C" char DAT_1419f2818[];
extern "C" char DAT_1419f2840[];
extern "C" char DAT_1419f2858[];
extern "C" char DAT_1419f4930[];
extern "C" char DAT_1419f4ed8[];
extern "C" char DAT_1419f5df8[];
extern "C" char DAT_1419f5e18[];
extern "C" char DAT_1419f6140[];
extern "C" char DAT_1419f6250[];
extern "C" char DAT_1419f6350[];
extern "C" char DAT_1419f63b0[];
extern "C" char DAT_1419fb010[];
extern "C" char DAT_1419fb040[];
extern "C" char DAT_1419fb080[];
extern "C" char DAT_1419fb0a0[];
extern "C" char DAT_141a03520[];
extern "C" char DAT_141a12920[];
extern "C" char DAT_141a17198[];
extern "C" char DAT_141a18de8[];
extern "C" char DAT_141a1aba0[];
extern "C" char DAT_141a204c8[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1420cc310[];
extern "C" char DAT_1432045f0[];
extern "C" char DAT_143242618[];
extern "C" char DAT_14325a8b0[];
extern "C" char DAT_1432612d0[];
extern "C" char DAT_143262090[];
extern "C" char DAT_1432624f0[];
extern "C" char DAT_143271b40[];
extern "C" char DAT_143271bc0[];
extern "C" char DAT_143271c40[];
extern "C" char DAT_143271cc0[];
extern "C" char DAT_143271e60[];
extern "C" char DAT_143271fb0[];
extern "C" char DAT_143272030[];
extern "C" char DAT_1432720b0[];
extern "C" char DAT_143273930[];
extern "C" char DAT_143273938[];
extern "C" char DAT_143275148[];
extern "C" char DAT_143275168[];
extern "C" void sub_140aa2b50();
extern "C" void sub_140aa2c40();
extern "C" void sub_140aa36f0();
extern "C" void sub_140aa57b0();
extern "C" void sub_140aa5f70();
extern "C" void sub_140aa5f90();
extern "C" void sub_140aa6960();
extern "C" void sub_140aa6a60();
extern "C" void sub_140aaa8a0();
extern "C" void sub_140aaa8b0();
extern "C" void sub_140aaae50();
extern "C" void sub_140ac8e10();
extern "C" void sub_140b50130();
extern "C" void sub_140b55e60();
extern "C" void sub_140b5e900();
extern "C" void sub_140b5e940();
extern "C" void sub_140b5ea10();
extern "C" void sub_140b65a00();
extern "C" void sub_140b65eb0();
extern "C" void sub_140b6f2f0();
extern "C" void sub_140b70080();
extern "C" void sub_140b709b0();
extern "C" void sub_140b70a50();
extern "C" void sub_140b7f9c0();
extern "C" void sub_140b80320();
extern "C" void sub_140b87470();
extern "C" void sub_140b87570();
extern "C" void sub_140ba4310();
extern "C" void sub_140ba7d20();
extern "C" void sub_140bb1c50();
extern "C" void sub_140bc1d80();
extern "C" void sub_140bc2df0();
extern "C" void sub_140bc7f40();
extern "C" void sub_140bef2e0();
extern "C" void sub_140bf3c60();
extern "C" void sub_140bf8230();
extern "C" void sub_140bf9980();
extern "C" void sub_140c02910();
extern "C" void sub_140c02fe0();
extern "C" void sub_140c03050();
extern "C" void sub_140c03110();
extern "C" void sub_140c11e80();
extern "C" void sub_140c228b0();
extern "C" void sub_140c26220();
extern "C" void sub_140c2e780();
extern "C" void sub_140c2e7b0();
extern "C" void sub_140c2e960();
extern "C" void sub_140c2ea00();
extern "C" void sub_140c2ea60();
extern "C" void sub_140c2eab0();
extern "C" void sub_140c2eac0();
extern "C" void sub_140c3cd10();
extern "C" void sub_140c41240();
extern "C" void sub_140c45260();
extern "C" void sub_140c531d0();
extern "C" void sub_140c628b0();
extern "C" void sub_140c79df0();
extern "C" void sub_140c79ff0();
extern "C" void sub_140c7bff0();
extern "C" void sub_140c7c290();
extern "C" void sub_140c817c0();
extern "C" void sub_140c81990();
extern "C" void sub_140c81ae0();
extern "C" void sub_140c82390();
extern "C" void sub_140c847b0();
extern "C" void sub_140c870e0();
extern "C" void sub_140c88ae0();
extern "C" void sub_140c8c440();
extern "C" void sub_140c8c630();
extern "C" void sub_140c9cdc0();
extern "C" void sub_140c9cf10();
extern "C" void sub_140c9d9f0();
extern "C" void sub_140ca06b0();
extern "C" void sub_140ca0870();
extern "C" void sub_140cb2380();
extern "C" void sub_140cc2120();
extern "C" void sub_140cc32e0();
extern "C" void sub_140cc3300();
extern "C" void sub_140cc3660();
extern "C" void sub_140cc36a0();
extern "C" void sub_140cc36f0();
extern "C" void sub_140cc7170();
extern "C" void sub_140cd4b80();
extern "C" void sub_140cdf660();
extern "C" void sub_140cdfe20();
extern "C" void sub_140ce26c0();
extern "C" void sub_140ce4460();
extern "C" void sub_140ce5420();
extern "C" void sub_140cea540();

#pragma optimize("t", on)
extern "C" void sub_140aaaa10(char* a, char* b) {
    if ((unsigned long long)((unsigned long long)(unsigned long long)(a)) > (unsigned long long)((unsigned long long)(unsigned long long)(b))) {
        ((void(*)())sub_140aaa8b0)(); return;
    }
    if ((unsigned long long)((unsigned long long)(unsigned long long)(a)) < (unsigned long long)((unsigned long long)(unsigned long long)(b))) {
        ((void(*)())sub_140aaa8a0)(); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140b40390(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x30);
    *(unsigned int*)((char*)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) << 5)) + ((long long)(unsigned long long)(t1)) + 0x8) = (unsigned int)(unsigned long long)(c);
    return;
}
extern "C" char* sub_140b403b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)((char*)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) << 5)) + ((long long)(unsigned long long)(t1)));
    return t2;
}
extern "C" unsigned int sub_140b40c30(char* a) {
    unsigned short t1 = *(unsigned short*)(a + 0x22);
    unsigned int t2 = *(unsigned int*)(a + 0x18);
    return (unsigned int)(t2 - (unsigned int)(t1));
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140b428b0(char* a) {
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned int*)(a + 0x28) = 0;
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_140b438c0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aa2c40)(a, b, DAT_143262090); return;
}
extern "C" unsigned int sub_140b44450(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x2b);
    return (unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned int)(t1) + 1))) + ((long long)((unsigned long long)((unsigned int)((unsigned int)(t1) + 1))))*2));
}
extern "C" void sub_140b450d0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aa2c40)(a, b, DAT_143262090); return;
}
extern "C" void sub_140b45470(char* a) {
    char* t1 = *(char**)(a + 0x68);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x68))(t2); return;
}
extern "C" char* sub_140b455d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x40);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
    return t2;
}
extern "C" void sub_140b45bf0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aa2c40)(a, b, DAT_1432624f0); return;
}
extern "C" char* sub_140b465d0(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" unsigned int sub_140b48b80(char* a, char* b, char* c) {
    return (((int)((unsigned int)(unsigned long long)(c)) < (int)(0x90u)) ? (unsigned int)((unsigned int)(unsigned long long)(a) | 0xffffffffu) : 0x90u);
}
extern "C" unsigned int sub_140b49220(char* a, char* b, char* c) {
    return (((int)((unsigned int)(unsigned long long)(c)) < (int)(0x90u)) ? (unsigned int)((unsigned int)(unsigned long long)(a) | 0xffffffffu) : 0x90u);
}
#pragma optimize("t", on)
extern "C" char* sub_140b49230(char* a, char* b, char* c) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419eade8;
    *(char**)(a + 0x20) = DAT_1419eae58;
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    *(unsigned int*)(a + 0x18) = (unsigned int)(unsigned long long)(b);
    *(unsigned char*)(a + 0x28) = 0x0u;
    *(unsigned char*)(a + 0x29) = (unsigned char)(unsigned long long)(c);
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140b498c0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aa2c40)(a, b, DAT_1432624f0); return;
}
extern "C" unsigned int sub_140b4b270(char* a) {
    unsigned short t1 = *(unsigned short*)(a + 0x108);
    unsigned int t2 = *(unsigned int*)(a + 0x118);
    return (unsigned int)((unsigned int)(t1) + t2);
}
extern "C" void sub_140b4cdd0(char* a) {
    char* t1 = *(char**)((a + 0x150));
    ((void(*)(char*))*(void**)(t1 + 0x18))((a + 0x150)); return;
}
extern "C" void sub_140b4cdf0(char* a) {
    char* t1 = *(char**)((a + 0x150));
    ((void(*)(char*))*(void**)(t1 + 0x20))((a + 0x150)); return;
}
extern "C" void sub_140b4ce10(char* a) {
    char* t1 = *(char**)((a + 0x150));
    ((void(*)(char*))*(void**)(t1 + 0x38))((a + 0x150)); return;
}
extern "C" void sub_140b4ce30(char* a) {
    char* t1 = *(char**)((a + 0x150));
    ((void(*)(char*))*(void**)(t1 + 0x40))((a + 0x150)); return;
}
extern "C" void sub_140b4f520(char* a, char* b) {
    ((void(*)(char*, char*))sub_140c02910)(b, (a + 0x20)); return;
}
extern "C" void sub_140b4f540(char* a, char* b) {
    ((void(*)(char*, char*))sub_140c02fe0)(b, (a + 0x20)); return;
}
extern "C" void sub_140b4f560(char* a, char* b) {
    ((void(*)(char*, char*))sub_140c03050)(b, (a + 0x20)); return;
}
extern "C" void sub_140b4f5b0(char* a, char* b) {
    ((void(*)(char*, char*))sub_140c03110)(b, (a + 0x20)); return;
}
extern "C" void sub_140b4fed0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0xc8u), b); return;
}
extern "C" void sub_140b4fef0(char* a, char* b, char* c) {
    *(unsigned int*)(c + 0x4) = 0x8u;
    *(unsigned int*)(c) = 0x48u;
    return;
}
extern "C" char* sub_140b50070(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_140b501f0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*))sub_140b55e60)(t1, a); return;
}
#pragma optimize("", on)
extern "C" char* sub_140b530c0(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_140b531b0(char* a) {
    *(unsigned int*)(a) = 0x46u;
    return a;
}
extern "C" void sub_140b58b80(char* a) {
    *(unsigned int*)(a + 0x130) -= 1;
    ((void(*)())sub_140aa2b50)(); return;
}
#pragma optimize("t", on)
extern "C" void sub_140b58bc0(char* a) {
    char* t1 = *(char**)(a + 0x128);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c8258))(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b58be0(char* a) {
    char* t1 = *(char**)(a + 0x128);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c8258))(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b58c00(char* a) {
    char* t1 = *(char**)(a + 0x128);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c8250))(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b58c20(char* a) {
    char* t1 = *(char**)(a + 0x128);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c8250))(t1); return;
}
#pragma optimize("", on)
extern "C" float sub_140b5b3b0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    float t2 = *(float*)(t1 + 0x24);
    return t2;
}
extern "C" float sub_140b5b3c0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    float t2 = *(float*)(t1 + 0x28);
    return t2;
}
#pragma optimize("t", on)
extern "C" void sub_140b5c310(char* a) {
    char* t1 = *(char**)(a + 0x90);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2 + 0x28))(t1, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b5c3e0(char* a) {
    *(unsigned int*)(a + 0xf0) = 0x0u;
    char* t1 = *(char**)(a + 0xe8);
    ((void(*)(char*))sub_140b7f9c0)(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b5c400(char* a) {
    *(unsigned int*)(a + 0xf4) = 0x0u;
    char* t1 = *(char**)(a + 0xe8);
    ((void(*)(char*))sub_140b80320)(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b61f30(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(b + 0x2e);
    if ((unsigned short)((unsigned int)(t1)) == (unsigned short)(0xffffu)) {
        return;
    }
    char* t2 = *(char**)(a + 0x60);
    *(unsigned long long*)(t2 + ((long long)((unsigned long long)((unsigned int)((unsigned short)((unsigned int)(t1))))))*8) = 0x0ull;
    *(unsigned short*)(b + 0x2e) = (unsigned short)(0xffffu);
    return;
}
#pragma optimize("", on)
extern "C" void sub_140b62200(char* a, char* b) {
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
extern "C" void sub_140b62230(char* a, char* b) {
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
extern "C" unsigned int sub_140b63480(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xc7);
    return (unsigned int)((unsigned int)(t1) >> 1);
}
extern "C" unsigned int sub_140b63570(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0xd0);
    *(unsigned int*)(b) = t1;
    return 0;
}
extern "C" void sub_140b635c0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0xb4u), b); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140b63a50(char* a, char* b) {
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        *(unsigned char*)(b) = 0x1u;
        return b;
    }
    char* t2 = *(char**)(a + 0x28);
    char* t3 = *(char**)(t2 + 0x10);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    unsigned long long t4 = *(unsigned long long*)(t3 + 0x38);
    if (t1 == (char*)(t4)) {
        *(unsigned char*)(b) = 0x1u;
        return b;
    }
    *(unsigned char*)(b) = 0x0u;
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_140b63a80(char* a) {
    char* t1 = *(char**)(a + 0x28);
    unsigned char t2 = *(unsigned char*)(t1 + 0x160);
    if (t2 != 0x5u) {
        char* t3 = *(char**)(t1 + 0x130);
        return t3;
    }
    char* t4 = *(char**)(a + 0x30);
    char* t5 = *(char**)(t4 + 0x130);
    return t5;
}
extern "C" void sub_140b641a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x60);
    *(unsigned char*)(a + 0x38) = (unsigned char)(unsigned long long)(b);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x23) = (unsigned char)(unsigned long long)(b);
    return;
}
extern "C" void sub_140b64270(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, char*))sub_140b87470)(a, t1); return;
}
extern "C" void sub_140b64280(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, char*))sub_140b87570)(a, t1); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140b64300(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x10);
    if (t1 == 0) {
        return b;
    }
    char* t2 = *(char**)(b + 0x10);
    return ((char*(*)(char*, char*, unsigned long long))sub_140b5ea10)(t2, a, (unsigned long long)(0x1u));
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b64ba0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xfb);
    return (unsigned int)((unsigned int)(t1) >> 1);
}
#pragma optimize("t", on)
extern "C" void sub_140b64c60(char* a, char* b, char* c) {
    *(unsigned char*)(a + 0xc2) = (unsigned char)(unsigned long long)(c);
    *(unsigned char*)(a + 0xda) = (unsigned char)(((unsigned char)(unsigned long long)(c) == 0));
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    char* t1 = *(char**)(b + 0x60);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1 + 0x30);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    *(unsigned long long*)(t2) = (unsigned long long)(0);
    *(unsigned long long*)(t2 + 0x8) = (unsigned long long)(0);
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b64d20(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x104);
    *(unsigned int*)(b) = t1;
    return 0;
}
extern "C" void sub_140b64d80(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0xe8u), b); return;
}
extern "C" void sub_140b64da0(char* a, char* b, char* c) {
    *(unsigned int*)(c + 0x4) = 0x8u;
    *(unsigned int*)(c) = 0x50u;
    return;
}
extern "C" unsigned int sub_140b656f0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x16b);
    return (unsigned int)((unsigned int)(t1) >> 1);
}
extern "C" unsigned int sub_140b65730(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x174);
    *(unsigned int*)(b) = t1;
    return 0;
}
extern "C" void sub_140b65780(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aaae50)((a + 0xd0), (a + 0x70), b); return;
}
extern "C" void sub_140b657a0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aaae50)((a + 0xd0), b, (a + 0x30)); return;
}
extern "C" void sub_140b657f0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b65a00)(a, (unsigned long long)(0), b); return;
}
extern "C" void sub_140b65810(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b65a00)(a, (unsigned long long)(0x2u), b); return;
}
extern "C" void sub_140b65840(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b65a00)(a, (unsigned long long)(0x1u), b); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140b65860(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0xc2);
    *(unsigned char*)(b) = (unsigned char)((unsigned int)(t1));
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b65880(char* a, char* b, char* c) {
    *(unsigned char*)(a + 0xc2) = (unsigned char)(unsigned long long)(c);
    *(unsigned char*)(a + 0x122) = (unsigned char)(((unsigned char)(unsigned long long)(c) == 0));
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    char* t1 = *(char**)(b + 0x60);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1 + 0x30);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    *(unsigned long long*)(t2 + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(t2 + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(t2 + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(t2) = (unsigned long long)(0);
    *(unsigned long long*)(t2 + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(t2 + 0x10) = (unsigned long long)(0);
    return;
}
#pragma optimize("", on)
extern "C" void sub_140b659c0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0x158u), b); return;
}
extern "C" void sub_140b659e0(char* a, char* b, char* c) {
    *(unsigned int*)(c + 0x4) = 0xcu;
    *(unsigned int*)(c) = 0x80u;
    return;
}
extern "C" unsigned int sub_140b65c90(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x63);
    return (unsigned int)((unsigned int)(t1) >> 1);
}
#pragma optimize("t", on)
extern "C" char* sub_140b65ca0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x62);
    if (t1 != 0) {
        *(unsigned char*)(b) = 0x1u;
        return b;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x52);
    if (t2 != 0) {
        *(unsigned char*)(b) = 0x1u;
        return b;
    }
    *(unsigned char*)(b) = 0x0u;
    return b;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b65cf0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x6c);
    *(unsigned int*)(b) = t1;
    return 0;
}
extern "C" void sub_140b65d30(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0x50u), b); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140b6cc90(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419f4930;
    *(unsigned long long*)(a + 0x24) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    *(char**)(a + 0x18) = b;
    *(unsigned int*)(a + 0x30) = 0xbf800000u;
    *(unsigned long long*)(a + 0x34) = 0x38d1b717ull;
    *(unsigned char*)(a + 0x20) = 0x1u;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140b6d160(char* a, float b) {
    float t1 = *(float*)(a + 0x24);
    *(float*)(a + 0x30) = (b + t1);
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140b70060(char* a, char* b, char* c, char* d) {
    if ((unsigned long long)(unsigned long long)(c) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140aa5f90)(c, (unsigned long long)(0), (unsigned long long)((unsigned int)(unsigned long long)(d))); return;
}
#pragma optimize("", on)
extern "C" char* sub_140b70360(char* a, char* b) {
    *(char**)(a + 0x10) = b;
    *(char**)(a + 0x8) = (char*)sub_140b709b0;
    return (char*)sub_140b709b0;
}
#pragma optimize("t", on)
extern "C" char* sub_140b70380(char* a, char* b) {
    if ((unsigned int)(unsigned long long)(b) == 0) {
        return a;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x9);
    unsigned char t2 = *(unsigned char*)(a + 0x8);
    *(unsigned char*)(a + 0xa) = (unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned int)(t1)) + 0x8u) + t2) << 2);
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140b71850(char* a) {
    *(char**)(a) = DAT_1419f27d8;
    *(char**)(a + 0x10) = DAT_1419f2800;
    *(char**)(a + 0x18) = DAT_1419f2818;
    *(char**)(a + 0x20) = DAT_1419f2840;
    *(char**)(a + 0x28) = DAT_1419f2858;
    *(char**)(a + 0x60) = DAT_1419f2798;
    ((void(*)(void*))sub_140b70a50)(a); return;
}
extern "C" void sub_140b72790(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0xa0u), b); return;
}
extern "C" void sub_140b727b0(char* a, char* b, char* c) {
    *(unsigned int*)(c + 0x4) = 0x1u;
    *(unsigned int*)(c) = 0x20u;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_140b73200(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x14);
    *(unsigned char*)(b) = (unsigned char)((unsigned int)(t1));
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140b739c0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x30);
    if (t1 == 0) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x3c);
    if (t2 == 0) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    *(unsigned char*)(b) = 0x1u;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140b73a40(char* a, char* b, char* c) {
    *(unsigned int*)(c + 0x4) = 0x7u;
    *(unsigned int*)(c) = 0x3cu;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_140b73ed0(char* a, char* b) {
    *(unsigned int*)(b + 0x18) = 0x18u;
    *(char**)(b + 0x10) = (a + 0x18);
    *(unsigned int*)(b) = 0x0u;
    *(unsigned int*)(b + 0x4) = 0x190u;
    *(unsigned int*)(b + 0x8) = 0x7u;
    *(unsigned int*)(b + 0xc) = 0x8u;
    return (a + 0x18);
}
#pragma optimize("", on)
extern "C" void sub_140b74430(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0x94u), b); return;
}
extern "C" void sub_140b75080(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0x9cu), b); return;
}
extern "C" void sub_140b750a0(char* a, char* b, char* c) {
    *(unsigned int*)(c + 0x4) = 0x1u;
    *(unsigned int*)(c) = 0x14u;
    return;
}
extern "C" void sub_140b75130(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0x38u), b); return;
}
extern "C" void sub_140b75dd0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0x124u), b); return;
}
extern "C" void sub_140b75fa0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0x74u), b); return;
}
extern "C" unsigned int sub_140b761f0(char* a, char* b, char* c) {
    unsigned short t1 = *(unsigned short*)(a + 0x3a);
    *(unsigned int*)(c + 0x4) = (unsigned int)(t1);
    unsigned short t2 = *(unsigned short*)(a + 0x38);
    *(unsigned int*)(c) = (unsigned int)((unsigned int)(t2) + 0x34u);
    return (unsigned int)((unsigned int)(t2) + 0x34u);
}
extern "C" void sub_140b76250(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140c228b0)(b, c, (unsigned long long)(0), (unsigned long long)(0x8u)); return;
}
extern "C" char* sub_140b76820(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140b76ef0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" void sub_140b77580(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0x84u), b); return;
}
extern "C" void sub_140b775a0(char* a, char* b, char* c) {
    *(unsigned int*)(c + 0x4) = 0x3u;
    *(unsigned int*)(c) = 0x1cu;
    return;
}
extern "C" void sub_140b77c40(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0xacu), b); return;
}
extern "C" void sub_140b77c60(char* a, char* b, char* c) {
    *(unsigned int*)(c + 0x4) = 0x3u;
    *(unsigned int*)(c) = 0x1cu;
    return;
}
extern "C" char* sub_140b783a0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140b789b0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_140b79670(char* a, char* b) {
    *(unsigned int*)(b + 0x18) = 0x18u;
    *(char**)(b + 0x10) = (a + 0x18);
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    tg_s16 t1 = *(tg_s16*)(a + 0x30);
    *(tg_s16*)(b) = t1;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140b7a170(char* a, char* b) {
    float t1 = *(float*)(a + 0x80);
    if (0.0f >= t1) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    float t2 = *(float*)(a + 0x84);
    if (0.0f >= t2) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    *(unsigned char*)(b) = 0x1u;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140b7a1b0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)((a + 0x20), (unsigned long long)(0x70u), b); return;
}
extern "C" char* sub_140b7b450(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419f5df8;
    *(char**)(a + 0x10) = DAT_1419f5e18;
    *(char**)(a + 0x18) = b;
    return a;
}
extern "C" void sub_140b7bd50(char* a, char* b) {
    char* t1 = *(char**)(b + 0x28);
    char* t2 = *(char**)(t1 + 0x10);
    ((void(*)(char*, void*))sub_140b5e900)(t2, b); return;
}
extern "C" void sub_140b7bd70(char* a, char* b) {
    char* t1 = *(char**)(b + 0x28);
    char* t2 = *(char**)(t1 + 0x10);
    ((void(*)(char*, void*))sub_140b5e940)(t2, b); return;
}
extern "C" char* sub_140b7bd90(char* a, char* b, char* c) {
    char* t1 = *(char**)(b + 0x60);
    *(unsigned char*)(t1 + 0x22) |= (unsigned char)(unsigned long long)(c);
    return t1;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140b7c160(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    unsigned int t2 = *(unsigned int*)(a + 0x10);
    unsigned int t3 = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(a + 0x10) = (((int)(t2) > (int)(t1)) ? t3 : t1);
    unsigned int t4 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x14) += t4;
    unsigned int t5 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0x18) += t5;
    unsigned int t6 = *(unsigned int*)(b + 0x1c);
    *(unsigned int*)(a + 0x1c) += t6;
    return t6;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140b7d330(char* a, char* b) {
    char* t1 = *(char**)(a + 0x40);
    unsigned char t2 = *(unsigned char*)(t1 + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b))))));
    char* t3 = *(char**)(a + 0x68);
    return (unsigned long long)((unsigned long long)(unsigned long long)((t3 + 0x30)) + (unsigned long long)((unsigned long long)((unsigned int)(t2)) << 5));
}
#pragma optimize("t", on)
extern "C" void sub_140b7dcf0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b + 0x3b);
    char* t2 = *(char**)(b + 0x10);
    char* t3 = *(char**)(t2 + 0x10);
    if ((t1 & 0x8u) != 0) {
        return;
    }
    unsigned char t4 = *(unsigned char*)(t2 + 0x160);
    char* t5 = *(char**)(b + 0x18);
    if ((unsigned char)((unsigned char)((unsigned char)((unsigned int)(t4)) - 0x4u)) > (unsigned char)(0x1u)) {
        ((void(*)(char*, char*, char*))sub_140b6f2f0)(t3, b, t5); return;
    }
    unsigned char t6 = *(unsigned char*)(t5 + 0x160);
    if ((unsigned char)((unsigned char)((unsigned char)((unsigned int)(t6)) - 0x4u)) <= (unsigned char)(0x1u)) {
        return;
    }
    ((void(*)(char*, char*, char*))sub_140b6f2f0)(t3, b, t5); return;
}
#pragma optimize("", on)
extern "C" char* sub_140b7de40(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419f6140;
    *(char**)(a + 0x10) = b;
    return a;
}
extern "C" char* sub_140b7e1c0(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_140b7eb60(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419f6250;
    *(char**)(a + 0x10) = b;
    return a;
}
extern "C" void sub_140b809d0(char* a, char* b) {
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
extern "C" void sub_140b80a00(char* a, char* b) {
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
extern "C" char* sub_140b80a30(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419f6350;
    *(unsigned int*)(a + 0x10) = 0x42040000u;
    *(unsigned int*)(a + 0x14) = 0x427c0000u;
    return a;
}
extern "C" unsigned int sub_140b80a60(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    char* t2 = *(char**)(b + 0x10);
    *(unsigned int*)(t2 + 0x24) = t1;
    unsigned int t3 = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(t2 + 0x28) = t3;
    return t3;
}
extern "C" char* sub_140b80ed0(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419f63b0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x1c) = (unsigned short)(0);
    *(unsigned int*)(a + 0x18) = (unsigned int)(unsigned long long)(b);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140b81470(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    unsigned long long t2 = *(unsigned long long*)(c);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    char* t3 = *(char**)(a + 0x8);
    unsigned long long t4 = *(unsigned long long*)(c + 0x8);
    if (t4 != (unsigned long long)(unsigned long long)(t3)) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    unsigned int t5 = *(unsigned int*)(a + 0x10);
    unsigned int t6 = *(unsigned int*)(c + 0x10);
    if (t6 != t5) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    *(unsigned char*)(b) = 0x1u;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140b81e40(char* a, char* b) {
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
extern "C" void sub_140b81e70(char* a, char* b) {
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
extern "C" char* sub_140b8cec0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" void sub_140b8ced0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x40);
    unsigned short t2 = *(unsigned short*)(t1 + 0x2);
    ((void(*)(char*, unsigned long long, char*))sub_140b70080)(t1, (unsigned long long)((unsigned int)(t2)), b); return;
}
extern "C" char* sub_140b98550(char* a, char* b) {
    char* t1 = *(char**)(a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8 + 0x10);
    return t1;
}
extern "C" char* sub_140b997a0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    return (t1 + 0x230);
}
extern "C" char* sub_140b9cad0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140b9dd80(char* a) {
    char* t1 = *(char**)(a + 0x80);
    char* t2 = *(char**)(t1 + 0x30);
    return (t2 + 0x30);
}
extern "C" void sub_140b9dda0(char* a, char* b) {
    float t1 = *(float*)(a + 0xac);
    float t2 = *(float*)(a + 0xa8);
    char* t3 = *(char**)(a + 0x80);
    ((void(*)(char*, char*, float))sub_140b65eb0)(t3, b, (t1 + t2)); return;
}
extern "C" void sub_140ba1a30(char* a, char* b) {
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
extern "C" char* sub_140ba39b0(char* a) {
    *(char**)(a) = DAT_1419fb010;
    *(char**)(a + 0x10) = DAT_1419fb040;
    *(char**)(a + 0x18) = DAT_1419fb080;
    *(char**)(a + 0x20) = DAT_1419fb0a0;
    return a;
}
extern "C" void sub_140ba42e0(char* a, char* b) {
    char* t1 = *(char**)(b + 0x10);
    ((void(*)(char*, char*))sub_140ba4310)((a - 0x20), t1); return;
}
extern "C" char* sub_140ba4430(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c + 0x13c);
    unsigned int t2 = *(unsigned int*)(b + 0x13c);
    *(unsigned char*)(a) = (unsigned char)(((unsigned int)(t2) < (unsigned int)(t1)));
    return a;
}
extern "C" void sub_140ba4990(char* a, char* b) {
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
extern "C" char* sub_140ba5f70(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140ba5f80(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140ba5f90(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140ba5fa0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" unsigned long long sub_140ba6be0(char* a) {
    char* t1 = *(char**)(a + 0x18);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffeull);
}
extern "C" char* sub_140ba7550(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_140ba8240(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x40);
    if (t1 == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long))sub_140ba7d20)(a, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ba9160(char* a) {
    char* t1 = *(char**)(a - 0x10);
    ((void(*)(char*))*(void**)(t1 + 0x20))((a - 0x10)); return;
}
#pragma optimize("", on)
extern "C" void sub_140ba9180(char* a) {
    *(unsigned char*)(a + 0x18) |= 0x2u;
    return;
}
extern "C" void sub_140bab120(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_140aa6960)((a + 0x8), b, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140baf1d0(char* a, float b, char* c) {
    *(float*)(a) = b;
    *(unsigned int*)(a + 0x8) = (unsigned int)(unsigned long long)(c);
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140baf630(char* a) {
    *(unsigned int*)(a + 0x68) = 0x0u;
    *(unsigned char*)(a + 0x6c) = 0x1u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140bb1130(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x42);
    if (t1 == 0x2u) {
        return 0;
    }
    if (((unsigned char)(unsigned long long)(b) & 0x1u) != 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
extern "C" void sub_140bb1fc0(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_140bb1c50)(b, a, (unsigned long long)(0)); return;
}
extern "C" unsigned int sub_140bb3260(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x50);
    unsigned int t2 = *(unsigned int*)(a + 0x60);
    return (unsigned int)((unsigned int)((t1 != (unsigned long long)(0))) + t2);
}
extern "C" char* sub_140bb3850(char* a) {
    *(unsigned int*)(a + 0x24) = 0x80000000u;
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x20) = 0;
    *(unsigned char*)(a + 0x28) = (unsigned char)(0);
    *(char**)(a) = DAT_141a03520;
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140bb5530(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x42);
    if (t1 == 0x2u) {
        return 0x1u;
    }
    if (((unsigned char)(unsigned long long)(b) & 0x1u) == 0) {
        return 0x2u;
    }
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140bb6450(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    *(unsigned int*)(a + 0x60) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x54);
    *(unsigned int*)(a + 0x64) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x58);
    *(unsigned int*)(a + 0x68) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0x5c);
    *(unsigned int*)(a + 0x6c) = t4;
    return t4;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140bb6710(char* a) {
    *(unsigned char*)(a + 0x94) = 0x0u;
    *(unsigned long long*)(a + 0x9c) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x98) = 0;
    *(unsigned long long*)(a + 0xa8) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_140bb80d0(char* a, char* b, float c) {
    *(float*)(a + 0x50) = c;
    return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140bb85a0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x51);
    *(unsigned char*)(a + 0x50) = (unsigned char)((unsigned int)(t1));
    unsigned char t2 = *(unsigned char*)(a + 0x53);
    *(unsigned char*)(a + 0x52) = (unsigned char)((unsigned int)(t2));
    unsigned char t3 = *(unsigned char*)(a + 0x55);
    *(unsigned char*)(a + 0x54) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(a + 0x57);
    *(unsigned char*)(a + 0x56) = (unsigned char)((unsigned int)(t4));
    unsigned char t5 = *(unsigned char*)(a + 0x59);
    *(unsigned char*)(a + 0x58) = (unsigned char)((unsigned int)(t5));
    return (unsigned int)(t5);
}
#pragma optimize("", on)
extern "C" void sub_140bb8920(char* a, char* b, float c) {
    *(float*)(a + 0x68) = c;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140bb9f00(char* a) {
    *(unsigned long long*)(a + 0xd0) = 0x0ull;
    *(unsigned char*)(a + 0xa0) = 0x0u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_140bba0b0(char* a, char* b, float c) {
    *(float*)(a + 0xc8) = c;
    return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140bbb060(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x42);
    if (t1 == 0x2u) {
        return 0;
    }
    if (((unsigned char)(unsigned long long)(b) & 0x1u) != 0) {
        return 0;
    }
    return 0x2u;
}
#pragma optimize("", on)
extern "C" void sub_140bbc150(char* a, char* b, float c) {
    float t1 = *(float*)(a + 0xc0);
    *(float*)(a + 0xc0) = (c + t1);
    return;
}
extern "C" void sub_140bc0e60(char* a, char* b, char* c) {
    ((void(*)(char*, char*, char*, char*))sub_140bc1d80)(a, b, c, (a + 0x10)); return;
}
extern "C" void sub_140bc0fb0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140bc2df0)(a, b, (a + 0x10)); return;
}
extern "C" void sub_140bc5540(char* a) {
    char* t1 = *(char**)(DAT_1432045f0);
    ((void(*)(char*, unsigned long long))sub_140bc7f40)(t1, (unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(a)))); return;
}
extern "C" void sub_140bc5aa0(char* a, char* b, char* c) {
    *(char**)(a + 0x88) = b;
    *(char**)(a + 0x90) = c;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140bc5ad0(char* a) {
    char* t1 = *(char**)(a + 0x90);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(a + 0x88);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    ((void(*)(char*))(t1))(t2); return;
}
#pragma optimize("", on)
extern "C" char* sub_140bc9610(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x10);
    *(unsigned char*)(b) = (unsigned char)((t1 != 0));
    return b;
}
extern "C" char* sub_140bc9660(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" unsigned int sub_140bc9670(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x8);
    return t2;
}
#pragma optimize("t", on)
extern "C" void sub_140bd3b50(char* a) {
    char* t1 = *(char**)(a + 0xf0);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_140ac8e10)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140bdf5f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x88);
    char* t2 = *(char**)(b + 0x88);
    tg_s16 t3 = *(tg_s16*)(t1);
    *(tg_s16*)(t2) = t3;
    tg_s16 t4 = *(tg_s16*)(t1 + 0x10);
    *(tg_s16*)(t2 + 0x10) = t4;
    tg_s16 t5 = *(tg_s16*)(t1 + 0x20);
    *(tg_s16*)(t2 + 0x20) = t5;
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140bec830(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b);
    *(unsigned int*)(a + 0x18) = (unsigned int)(t1);
    return (unsigned int)(t1);
}
extern "C" void sub_140bedfc0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x84);
    ((void(*)(unsigned long long, char*, char*, char*))sub_140bef2e0)((unsigned long long)(t1), c, (a + 0x50), b); return;
}
extern "C" void sub_140bf1210(char* a) {
    char* t1 = *(char**)(a + 0x48);
    ((void(*)(char*, char*))sub_140c45260)((a + 0x20), t1); return;
}
extern "C" void sub_140bf3c40(char* a, char* b) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140bf3c60)(a, b, DAT_14325a8b0, (unsigned long long)(0)); return;
}
extern "C" unsigned int sub_140bf6400(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    unsigned int t3 = *(unsigned int*)(t2 + 0x1c);
    return t3;
}
#pragma optimize("t", on)
extern "C" void sub_140bf6b10(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    if ((unsigned int)(unsigned long long)(c) != t1) {
        ((void(*)(void*, int, int))sub_140bf8230)(a, (int)(b), (int)(c)); return;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x10);
    if ((unsigned int)(unsigned long long)(b) == t2) {
        return;
    }
    ((void(*)(void*, int, int))sub_140bf8230)(a, (int)(b), (int)(c)); return;
}
#pragma optimize("", on)
extern "C" void sub_140bf84b0(char* a, char* b) {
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
extern "C" unsigned int sub_140bf9080(char* a) {
    char* t1 = *(char**)(a + 0x28);
    unsigned int t2 = *(unsigned int*)(t1 + 0x2c);
    return t2;
}
extern "C" void sub_140bf97f0(char* a, char* b, char* c) {
    ((void(*)(char*, unsigned long long, char*, unsigned long long))sub_140bf9980)(a, (unsigned long long)(0), b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" void sub_140bf9f80() {
    ((void(*)())*(void**)(DAT_1417c8250))(); return;
}
extern "C" char* sub_140bf9ff0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140bfc6e0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, char*, unsigned long long))sub_140aa5f70)(t1, b, (unsigned long long)((unsigned int)((unsigned int)(unsigned long long)(c) + (unsigned int)(unsigned long long)(c)))); return;
}
extern "C" unsigned int sub_140bfcec0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x20);
    unsigned short t2 = *(unsigned short*)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2);
    return (unsigned int)((short)(t2));
}
extern "C" unsigned char sub_140bfd790(char* a) {
    char* t1 = *(char**)(a + 0x38);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    char* t2 = *(char**)(t1 + 0x18);
    unsigned long long t3 = *(unsigned long long*)(t2 + 0x20);
    if (t3 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned int sub_140bfd7d0(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    unsigned int t3 = *(unsigned int*)(t2 + 0x18);
    return t3;
}
extern "C" unsigned int sub_140bfd7f0(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    unsigned int t3 = *(unsigned int*)(t2 + 0x1c);
    return t3;
}
extern "C" unsigned int sub_140bfd810(char* a) {
    char* t1 = *(char**)(a + 0x38);
    unsigned int t2 = *(unsigned int*)(t1 + 0x28);
    return t2;
}
extern "C" char* sub_140bfd820(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x20);
    return t2;
}
extern "C" unsigned int sub_140bfd830(char* a) {
    char* t1 = *(char**)(a + 0x38);
    unsigned int t2 = *(unsigned int*)(t1 + 0x38);
    return t2;
}
extern "C" char* sub_140bfd840(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x30);
    return t2;
}
#pragma optimize("t", on)
extern "C" char* sub_140bfe670(char* a) {
    *(unsigned int*)(a + 0xc) = 0x38d1b717u;
    *(unsigned int*)(a + 0x8) = 0x38d1b717u;
    *(unsigned int*)(a + 0x4) = 0x38d1b717u;
    *(unsigned int*)(a) = 0x38d1b717u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140bfef30(char* a, char* b) {
    *(char**)(a) = (b + 0x38);
    *(char**)(a + 0x8) = (b + 0x48);
    *(char**)(a + 0x10) = (b + 0x50);
    *(char**)(a + 0x18) = (b + 0x10);
    return a;
}
extern "C" void sub_140c00d00(char* a, char* b) {
    ((void(*)(char*, char*))sub_140c531d0)(b, a); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c01330(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))(t1))(b); return;
}
#pragma optimize("", on)
extern "C" void sub_140c02fc0(float a, float b, char* c) {
    *(float*)(c + 0x4c) = a;
    *(float*)(c + 0x5c) = b;
    return;
}
extern "C" void sub_140c03c00(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*))*(void**)(DAT_1417c8270))(t1); return;
}
extern "C" void sub_140c03c30(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*, unsigned long long))*(void**)(DAT_1417c8430))(t1, b, (unsigned long long)(0)); return;
}
extern "C" char* sub_140c03d60(char* a) {
    *(char**)(a + 0x210) = DAT_1419f4ed8;
    *(char**)(a + 0x200) = DAT_141820b98;
    return DAT_141820b98;
}
extern "C" unsigned int sub_140c0a2e0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xb8);
    return (unsigned int)(t1 - 1);
}
extern "C" void sub_140c0d130(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    char* t2 = *(char**)(a + 0xb0);
    ((void(*)(char*, char*))sub_140c11e80)(a, (t2 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)(t1))) + ((long long)((unsigned long long)((int)(t1))))*2)))*8)); return;
}
extern "C" unsigned int sub_140c0e6f0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xb8);
    unsigned int t2 = *(unsigned int*)(a + 0xf0);
    return (unsigned int)((unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned int)(t1 - t2) + 0x2u))) + ((long long)((unsigned long long)((unsigned int)((unsigned int)(t1 - t2) + 0x2u))))*2)) << 3);
}
#pragma optimize("t", on)
extern "C" unsigned long long sub_140c12540(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    return (((t1 & (unsigned int)(unsigned long long)(b)) != 0) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0x0u));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140c1ecb0(char* a) {
    *(unsigned int*)(a + 0x4) = 0x0u;
    *(unsigned char*)(a) = 0x0u;
    *(unsigned char*)(a + 0x8) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140c1efb0(char* a) {
    char* t1 = *(char**)(a + 0x28);
    ((void(*)(char*))*(void**)(DAT_1417c8258))(t1); return;
}
extern "C" void sub_140c1efd0(char* a) {
    char* t1 = *(char**)(a + 0x28);
    ((void(*)(char*))*(void**)(DAT_1417c8250))(t1); return;
}
extern "C" unsigned long long sub_140c25a90(char* a, char* b) {
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)((b + ((long long)(unsigned long long)(b))*2))))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)((b + ((long long)(unsigned long long)(b))*2))))))*2)) << 4) + 0x20ull) + (unsigned long long)(unsigned long long)(a));
}
#pragma optimize("t", on)
extern "C" void sub_140c2e3f0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*))sub_140b55e60)(t1, a); return;
}
#pragma optimize("", on)
extern "C" char* sub_140c2eb40(char* a) {
    *(char**)(a) = (char*)sub_140c2e780;
    *(char**)(a + 0x58) = (char*)sub_140c2e7b0;
    *(char**)(a + 0x10) = (char*)sub_140c2e960;
    *(char**)(a + 0x18) = (char*)sub_140c2ea00;
    *(char**)(a + 0x20) = (char*)sub_140c2ea60;
    *(char**)(a + 0x28) = (char*)sub_140c2eab0;
    *(char**)(a + 0x8) = (char*)sub_140c2eac0;
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x70) = (unsigned char)(0);
    return (char*)sub_140c2eac0;
}
extern "C" char* sub_140c363c0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140c3b8f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x50);
    unsigned int t2 = *(unsigned int*)(t1);
    *(unsigned int*)(b) = t2;
    unsigned int t3 = *(unsigned int*)(t1 + 0x10);
    *(unsigned int*)(b + 0x4) = t3;
    unsigned int t4 = *(unsigned int*)(t1 + 0x20);
    *(unsigned int*)(b + 0x8) = t4;
    *(unsigned int*)(b + 0xc) = 0x0u;
    return t4;
}
#pragma optimize("", on)
extern "C" void sub_140c3c460(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*, char*, char*))*(void**)(t1 + 0x20))(a, b, DAT_1432612d0, c); return;
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140c3c480(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*, char*, char*))((const hkLoader_vtbl*)t1)->load)(a, b, DAT_1432612d0, c); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" void sub_140c3d860(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, char*, char*))sub_140c3cd10)(t1, c, b); return;
}
extern "C" void sub_140c3d890(char* a, char* b) {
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
#pragma optimize("t", on)
extern "C" void sub_140c40e30(char* a) {
    *(unsigned int*)(a + 0x40) = 0xbf800000u;
    *(unsigned int*)(a + 0x44) = 0x0u;
    ((void(*)(char*))sub_140c41240)((a + 0x48)); return;
}
#pragma optimize("", on)
extern "C" char* sub_140c41600(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" void sub_140c42270(char* a) {
    char* t1 = *(char**)(a + 0x30);
    *(char**)(a) = DAT_141a12920;
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        ((void(*)(char*, char*))sub_140b50130)(a, t1); return;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x50);
    *(unsigned int*)(t1 + 0x88) = t2;
    ((void(*)(char*, char*))sub_140b50130)(a, t1); return;
}
extern "C" unsigned int sub_140c4baf0(char* a) {
    char* t1 = *(char**)(a + 0x38);
    unsigned short t2 = *(unsigned short*)(t1 + 0x6);
    return (unsigned int)(t2);
}
extern "C" char* sub_140c4c5f0(char* a, char* b) {
    *(unsigned char*)(a) = (unsigned char)(((unsigned int)((unsigned int)(unsigned long long)(b)) <= (unsigned int)(0x5u)));
    return a;
}
extern "C" char* sub_140c4c610(char* a, char* b) {
    *(unsigned char*)(a) = (unsigned char)(((unsigned int)((unsigned int)(unsigned long long)(b)) <= (unsigned int)(0x1u)));
    return a;
}
extern "C" char* sub_140c4d580(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x90);
    unsigned int t2 = *(unsigned int*)(a + 0x80);
    unsigned int t3 = *(unsigned int*)(a + 0x60);
    unsigned int t4 = *(unsigned int*)(a + 0xa0);
    return (((char*)((unsigned long long)(t4)) + ((long long)((unsigned long long)((unsigned int)((unsigned int)(t1 + t2) + t3))))*4) + 0xb0);
}
extern "C" unsigned int sub_140c501f0(char* a, char* b) {
    return (unsigned int)((unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) + (unsigned int)((unsigned char)(unsigned long long)(b))) | (unsigned int)(unsigned long long)(a));
}
extern "C" void sub_140c59140(char* a, char* b, char* c) {
    ((void(*)(char*, char*, char*, char*))sub_140aa6a60)((a + 0x40), DAT_1420bce08, b, c); return;
}
extern "C" void sub_140c59210(char* a, char* b) {
    ((void(*)(char*, char*, char*, char*))sub_140aa57b0)(a, b, DAT_141a17198, DAT_1419e5858); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140c5a8d0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140c5a8f0(char* a, char* b) {
    *(char**)(a) = b;
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return a;
    }
    *(unsigned short*)(b + 0xa) += 1;
    *(unsigned int*)(b + 0xc) += 1;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140c5a910(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return a;
    }
    *(unsigned short*)(t1 + 0xa) += 1;
    *(unsigned int*)(t1 + 0xc) += 1;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140c5abb0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t3 + 0x88))(t2, t1, (unsigned long long)(0)); return;
}
extern "C" void sub_140c5abd0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*))*(void**)(t3 + 0x60))(t2, t1); return;
}
extern "C" void sub_140c5abf0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*))*(void**)(t3 + 0x78))(t2, t1); return;
}
extern "C" void sub_140c5ac10(char* a) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*))*(void**)(t3 + 0x58))(t2, t1); return;
}
extern "C" void sub_140c5ad30(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(a + 0x8);
    char* t3 = *(char**)(t1);
    ((void(*)(char*, char*, char*, unsigned long long))*(void**)(t3 + 0x90))(t1, t2, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" void sub_140c5aec0(char* a, char* b) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(a + 0x8);
    char* t3 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, unsigned long long, char*))*(void**)(t3 + 0x90))(t1, (unsigned long long)(t2), (unsigned long long)((unsigned int)(unsigned long long)(b)), a); return;
}
extern "C" void sub_140c5afb0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, unsigned long long))*(void**)(t3 + 0x88))(t2, (unsigned long long)(t1)); return;
}
extern "C" long long sub_140c5afd0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(t2);
    return ((long long(*)(char*, unsigned long long))*(void**)(t3 + 0x98))(t2, (unsigned long long)(t1));
}
extern "C" void sub_140c5aff0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, unsigned long long))*(void**)(t3 + 0x68))(t2, (unsigned long long)(t1)); return;
}
extern "C" void sub_140c5b090(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, unsigned long long))*(void**)(t3 + 0x58))(t2, (unsigned long long)(t1)); return;
}
extern "C" void sub_140c5b0b0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, unsigned long long))*(void**)(t3 + 0x48))(t2, (unsigned long long)(t1)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140c5b100(char* a, char* b) {
    *(char**)(a) = b;
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return a;
    }
    *(unsigned short*)(b + 0xa) += 1;
    *(unsigned int*)(b + 0xc) += 1;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140c5b1a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    *(unsigned int*)(b + 0x8) = (unsigned int)(unsigned long long)(c);
    return b;
}
extern "C" char* sub_140c5b1c0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    *(unsigned int*)(b + 0x8) = (unsigned int)(unsigned long long)(c);
    return b;
}
extern "C" char* sub_140c5b3d0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140c5bd10(char* a, char* b) {
    *(unsigned int*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140c5c5f0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(unsigned int*)(t1 + 0x20) = (unsigned int)(unsigned long long)(c);
    return t1;
}
extern "C" void sub_140c5ce90(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    char* t2 = *(char**)(b);
    char* t3 = *(char**)(a + 0x10);
    ((void(*)(char*, char*, char*))sub_140c628b0)(t3, t2, t1); return;
}
extern "C" char* sub_140c5f3a0(char* a, char* b, char* c) {
    *(char**)(b) = a;
    *(char**)(b + 0x8) = c;
    return b;
}
extern "C" unsigned int sub_140c5f7d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned char t2 = *(unsigned char*)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))))));
    return (unsigned int)(t2);
}
extern "C" char* sub_140c5f910(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
    return t2;
}
extern "C" float sub_140c5fa20(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    float t2 = *(float*)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
    return t2;
}
extern "C" char* sub_140c5faa0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
    return t2;
}
extern "C" char* sub_140c5fba0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x28);
    char* t2 = *(char**)(a + 0x10);
    return (t2 + ((long long)((unsigned long long)((int)((unsigned int)(t1 * (unsigned int)(unsigned long long)(b))))))*4);
}
extern "C" void sub_140c604b0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(t1 + 0x10);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x10))(t2); return;
}
extern "C" void sub_140c60ad0(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))sub_140aa6960)((a + 0x10), b, (unsigned long long)((unsigned long long)(unsigned long long)(c) | 0xffffffffffffffffull)); return;
}
extern "C" int sub_140c60ae0(char* a, char* b, char* c) {
    return ((int(*)(char*, char*, unsigned long long))sub_140aa6960)((a + 0x10), b, (unsigned long long)((unsigned long long)(unsigned long long)(c) | 0xffffffffffffffffull));
}
extern "C" int sub_140c60af0(char* a, char* b, char* c) {
    return ((int(*)(char*, char*, unsigned long long))sub_140aa6960)((a + 0x10), b, (unsigned long long)((unsigned long long)(unsigned long long)(c) | 0xffffffffffffffffull));
}
#pragma optimize("t", on)
extern "C" char* sub_140c60c50(char* a, char* b) {
    *(char**)(b) = a;
    *(unsigned long long*)(b + 0x8) = 0x0ull;
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140c60c60(char* a, char* b) {
    *(char**)(b) = a;
    *(unsigned long long*)(b + 0x8) = 0x0ull;
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_140c60e40(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) + (unsigned long long)((int)((unsigned int)(unsigned long long)(b))))))*8);
    return t2;
}
extern "C" char* sub_140c60e50(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    *(char**)(b) = a;
    char* t2 = *(char**)(t1 + 0x10);
    char* t3 = *(char**)(t2 + ((long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(c))) + (unsigned long long)((int)((unsigned int)(unsigned long long)(c))))))*8);
    *(char**)(b + 0x8) = t3;
    return b;
}
extern "C" char* sub_140c60e70(char* a, char* b, char* c) {
    *(char**)(b) = a;
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(c))) + (unsigned long long)((int)((unsigned int)(unsigned long long)(c))))))*8);
    *(char**)(b + 0x8) = t2;
    return b;
}
extern "C" char* sub_140c60e90(char* a) {
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1 + 0x10);
    return t2;
}
extern "C" unsigned int sub_140c60ea0(char* a, char* b) {
    return (unsigned int)(unsigned long long)((b + 0x1));
}
extern "C" unsigned int sub_140c60eb0(char* a, char* b) {
    return (unsigned int)(unsigned long long)((b + 0x1));
}
extern "C" unsigned int sub_140c60fa0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x18);
    return t2;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140c61170(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    return ((t1 == 0) ? 0x4u : 0x8u);
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140c62530(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x1c);
    if ((int)((unsigned int)(t1 & 0x3fffffffu)) >= (int)((unsigned int)(unsigned long long)(b))) {
        return (unsigned int)(t1 & 0x3fffffffu);
    }
    char* t2 = *(char**)(a + 0x20);
    return ((unsigned int(*)(char*, char*, unsigned long long, unsigned long long))sub_140aa36f0)(t2, (a + 0x10), (unsigned long long)((((int)((unsigned int)(unsigned long long)(b)) < (int)((unsigned int)((unsigned int)(t1 & 0x3fffffffu) + (unsigned int)(t1 & 0x3fffffffu)))) ? (unsigned int)((unsigned int)(t1 & 0x3fffffffu) + (unsigned int)(t1 & 0x3fffffffu)) : (unsigned int)(unsigned long long)(b))), (unsigned long long)(0x1u));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140c62560(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x1c);
    if ((int)((unsigned int)(t1 & 0x3fffffffu)) >= (int)((unsigned int)(unsigned long long)(b))) {
        return (unsigned int)(t1 & 0x3fffffffu);
    }
    char* t2 = *(char**)(a + 0x20);
    return ((unsigned int(*)(char*, char*, unsigned long long, unsigned long long))sub_140aa36f0)(t2, (a + 0x10), (unsigned long long)((((int)((unsigned int)(unsigned long long)(b)) < (int)((unsigned int)((unsigned int)(t1 & 0x3fffffffu) + (unsigned int)(t1 & 0x3fffffffu)))) ? (unsigned int)((unsigned int)(t1 & 0x3fffffffu) + (unsigned int)(t1 & 0x3fffffffu)) : (unsigned int)(unsigned long long)(b))), (unsigned long long)(0x4u));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140c62590(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x1c);
    if ((int)((unsigned int)(t1 & 0x3fffffffu)) >= (int)((unsigned int)(unsigned long long)(b))) {
        return (unsigned int)(t1 & 0x3fffffffu);
    }
    char* t2 = *(char**)(a + 0x20);
    return ((unsigned int(*)(char*, char*, unsigned long long, unsigned long long))sub_140aa36f0)(t2, (a + 0x10), (unsigned long long)((((int)((unsigned int)(unsigned long long)(b)) < (int)((unsigned int)((unsigned int)(t1 & 0x3fffffffu) + (unsigned int)(t1 & 0x3fffffffu)))) ? (unsigned int)((unsigned int)(t1 & 0x3fffffffu) + (unsigned int)(t1 & 0x3fffffffu)) : (unsigned int)(unsigned long long)(b))), (unsigned long long)(0x8u));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140c625c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x1c);
    if ((int)((unsigned int)(t1 & 0x3fffffffu)) >= (int)((unsigned int)(unsigned long long)(b))) {
        return (unsigned int)(t1 & 0x3fffffffu);
    }
    char* t2 = *(char**)(a + 0x20);
    return ((unsigned int(*)(char*, char*, unsigned long long, unsigned long long))sub_140aa36f0)(t2, (a + 0x10), (unsigned long long)((((int)((unsigned int)(unsigned long long)(b)) < (int)((unsigned int)((unsigned int)(t1 & 0x3fffffffu) + (unsigned int)(t1 & 0x3fffffffu)))) ? (unsigned int)((unsigned int)(t1 & 0x3fffffffu) + (unsigned int)(t1 & 0x3fffffffu)) : (unsigned int)(unsigned long long)(b))), (unsigned long long)(0x8u));
}
#pragma optimize("", on)
extern "C" void sub_140c63370(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    *(unsigned char*)((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)(unsigned long long)(t1))) = (unsigned char)(unsigned long long)(c);
    return;
}
extern "C" void sub_140c633f0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    *(unsigned char*)((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)(unsigned long long)(t1))) = (unsigned char)(unsigned long long)(c);
    return;
}
extern "C" void sub_140c635c0(char* a, char* b, float c) {
    char* t1 = *(char**)(a + 0x10);
    *(float*)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4) = c;
    return;
}
extern "C" unsigned int sub_140c63cd0(char* a) {
    return (unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned int)(unsigned long long)(a) >> 2))) + 0x3));
}
#pragma optimize("t", on)
extern "C" char* sub_140c642a0(char* a, char* b) {
    *(unsigned int*)(b) = 0x0u;
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_140c64d80(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x24);
    char* t2 = *(char**)(a + 0x18);
    char* t3 = *(char**)((char*)((unsigned long long)((int)((unsigned int)(t1 * (unsigned int)(unsigned long long)(b))))) + ((long long)(unsigned long long)(t2)));
    return t3;
}
extern "C" unsigned int sub_140c656e0(char* a, char* b) {
    return (unsigned int)(unsigned long long)((b + 0x1));
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140c65780(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x28);
    return ((t1 == 0x9u) ? 0x8u : 0x4u);
}
#pragma optimize("", on)
extern "C" char* sub_140c68400(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_141a18de8;
    return a;
}
extern "C" char* sub_140c74540(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
    return t2;
}
extern "C" unsigned int sub_140c74560(char* a, char* b) {
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) >> 32));
}
extern "C" void sub_140c74d10(char* a, char* b, char* c) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140aa6960)((a + 0x10), (unsigned long long)((int)((unsigned int)(unsigned long long)(b))), (unsigned long long)((unsigned long long)(unsigned long long)(c) | 0xffffffffffffffffull)); return;
}
extern "C" int sub_140c74d20(char* a, char* b, char* c) {
    return ((int(*)(char*, char*, unsigned long long))sub_140aa6960)((a + 0x10), b, (unsigned long long)((unsigned long long)(unsigned long long)(c) | 0xffffffffffffffffull));
}
extern "C" int sub_140c74d30(char* a, char* b, char* c) {
    return ((int(*)(char*, char*, unsigned long long))sub_140aa6960)((a + 0x10), b, (unsigned long long)((unsigned long long)(unsigned long long)(c) | 0xffffffffffffffffull));
}
extern "C" void sub_140c75220(char* a, char* b) {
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
extern "C" unsigned int sub_140c76590(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(t1)) + ((long long)((unsigned long long)(t1)))*2)) << 4);
}
extern "C" void sub_140c76a40(char* a, char* b) {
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
extern "C" void sub_140c76a70(char* a, char* b) {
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
extern "C" void sub_140c76aa0(char* a, char* b) {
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
#pragma optimize("t", on)
extern "C" unsigned long long sub_140c76ee0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    *(unsigned long long*)(b) = (unsigned long long)((int)(t1));
    unsigned int t2 = *(unsigned int*)(a + 0x10);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)((int)(t2));
    unsigned int t3 = *(unsigned int*)(a + 0x18);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)((int)(t3));
    unsigned int t4 = *(unsigned int*)(a + 0x1c);
    *(unsigned long long*)(b + 0x10) = (unsigned long long)((int)(t4));
    *(unsigned long long*)(b + 0x20) = 0xffffffffffffffffull;
    *(unsigned long long*)(b + 0x28) = 0xffffffffffffffffull;
    return (unsigned long long)((int)(t4));
}
#pragma optimize("", on)
extern "C" void sub_140c79dd0(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c79df0)(b, c, d, e); return;
}
extern "C" void sub_140c79fd0(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c79ff0)(b, c, d, e); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c7b400(char* a) {
    char* t1 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x58))(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c7b420(char* a) {
    char* t1 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x60))(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c7b440(char* a) {
    char* t1 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x68))(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c7bd40(char* a) {
    *(unsigned char*)(a + 0x10) = 0x0u;
    *(unsigned int*)(a + 0x3c) = 0x7f7fffeeu;
    *(unsigned int*)(a + 0x8) = 0x7f7fffeeu;
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c7bfd0(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c7bff0)(b, c, d, e); return;
}
extern "C" void sub_140c7c270(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c7c290)(b, c, d, e); return;
}
extern "C" void sub_140c7f4c0(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c7bff0)(b, c, d, e); return;
}
extern "C" void sub_140c7f4e0(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c7c290)(b, c, d, e); return;
}
extern "C" void sub_140c7f640(char* a, char* b) {
    char* t1 = *(char**)(b + 0x10);
    ((void(*)(char*, char*, char*))sub_140c26220)((a + 0x40), t1, b); return;
}
extern "C" void sub_140c80f40(char* a, char* b, char* c, char* d, unsigned long long e) {
    char* t1 = *(char**)((char*)(e));
    ((void(*)(unsigned long long))*(void**)(t1 + 0x8))(e); return;
}
extern "C" char* sub_140c81330(char* a) {
    *(char**)(a) = (char*)sub_140c81ae0;
    *(char**)(a + 0x8) = (char*)sub_140c81990;
    *(char**)(a + 0x10) = (char*)sub_140c817c0;
    *(char**)(a + 0x18) = (char*)sub_140cc2120;
    return (char*)sub_140cc2120;
}
extern "C" void sub_140c81970(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c81990)(b, c, d, e); return;
}
extern "C" void sub_140c82370(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c82390)(b, c, d, e); return;
}
extern "C" void sub_140c84790(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c847b0)(b, c, d, e); return;
}
extern "C" void sub_140c870c0(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c870e0)(b, c, d, e); return;
}
extern "C" void sub_140c88ac0(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c88ae0)(b, c, d, e); return;
}
extern "C" void sub_140c8a590(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a + 0x18);
    ((void(*)(char*, char*, char*, unsigned long long))*(void**)(t1 + 0x18))(b, DAT_141a1aba0, t2, (unsigned long long)(0)); return;
}
extern "C" void sub_140c8b360(char* a, char* b) {
    char* t1 = *(char**)(b + 0x10);
    ((void(*)(char*, char*, char*))sub_140c26220)((a + 0x20), t1, b); return;
}
extern "C" void sub_140c8c420(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c8c440)(b, c, d, e); return;
}
extern "C" void sub_140c8c610(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_140c8c630)(b, c, d, e); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c8c7c0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x98);
    if (t1 != 0) {
        return;
    }
    char* t2 = *(char**)(b + 0x10);
    ((void(*)(char*, char*, char*))sub_140c26220)((a + 0x40), t2, b); return;
}
#pragma optimize("", on)
extern "C" void sub_140c8c7e0(char* a, void* b) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x98);
    if (t1 != 0) {
        ((void(*)(void*))sub_140cc32e0)(a); return;
    }
    ((void(*)(char*, void*))sub_140c9cdc0)((a + 0x40), b); return;
}
extern "C" void sub_140c8c800(char* a, float b, float c, void* d) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x98);
    if (t1 != 0) {
        ((void(*)(void*, float, float))sub_140cc3300)(a, b, c); return;
    }
    ((void(*)(char*, float, float, void*))sub_140c9cf10)((a + 0x40), b, c, d); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c8c890(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x98);
    if (t1 != 0) {
        ((void(*)())sub_140cc3660)(); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c8c8b0(char* a, unsigned short b) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x98);
    if (t1 != 0) {
        ((void(*)(void*, unsigned short))sub_140cc36a0)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c8c8d0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x98);
    if (t1 != 0) {
        ((void(*)())sub_140cc36f0)(); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c9cbb0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140c9d9f0)(a, b, (char*)sub_140ca06b0); return;
}
extern "C" void sub_140c9cbd0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140c9d9f0)(a, b, (char*)sub_140ca0870); return;
}
extern "C" void sub_140ca1b00(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, char*))sub_140b55e60)(t1, a); return;
}
extern "C" unsigned int sub_140ca3f60(char* a) {
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned int*)(a + 0x28) = 0;
    *(unsigned int*)(a + 0x38) = 0;
    *(unsigned int*)(a + 0x48) = 0;
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x58) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x60) = (unsigned long long)(0);
    return 0;
}
extern "C" char* sub_140cb1e40(char* a, float b, float c, float d, float e) {
    *(float*)(a + 0xc) = e;
    *(float*)(a) = b;
    *(float*)(a + 0x4) = c;
    *(float*)(a + 0x8) = d;
    return a;
}
extern "C" char* sub_140cb1e70(char* a, char* b) {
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
extern "C" float sub_140cb2080(char* a, char* b) {
    float t1 = *(float*)(a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
    return t1;
}
extern "C" char* sub_140cb2090(char* a, char* b) {
    return (a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
}
extern "C" float sub_140cb20a0(char* a) {
    return ((float(*)(char*, char*))sub_140cb2380)(a, a);
}
extern "C" char* sub_140cb8850(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
}
extern "C" char* sub_140cb8860(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    char* t2 = *(char**)(a);
    return (t2 + ((long long)((unsigned long long)((int)((unsigned int)((unsigned int)(t1 * (unsigned int)(unsigned long long)(b)) + (unsigned int)(unsigned long long)(c))))))*4);
}
extern "C" float sub_140cb8880(char* a, char* b) {
    char* t1 = *(char**)(a);
    float t2 = *(float*)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
    return t2;
}
extern "C" float sub_140cb8890(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    char* t2 = *(char**)(a);
    float t3 = *(float*)(t2 + ((long long)((unsigned long long)((unsigned long long)((unsigned long long)((int)(t1)) * (unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + (unsigned long long)((int)((unsigned int)(unsigned long long)(c))))))*4);
    return t3;
}
extern "C" unsigned int sub_140cb8f00(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    unsigned int t2 = *(unsigned int*)(a + 0x10);
    return (unsigned int)(t1 * t2);
}
extern "C" void sub_140cb9310(char* a, char* b) {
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
extern "C" void sub_140cb9340(char* a, char* b) {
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
extern "C" char* sub_140cb9cb0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140cb9cc0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    *(unsigned int*)(a + 0x10) += (unsigned int)(unsigned long long)(c);
    unsigned int t2 = *(unsigned int*)(a + 0x10);
    unsigned int t3 = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(a + 0x14) = (((int)(t2) > (int)(t1)) ? t3 : t1);
    return (unsigned int)(unsigned long long)(c);
}
#pragma optimize("", on)
extern "C" char* sub_140cb9ce0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140cba340(char* a) {
    char* t1 = *(char**)(a + 0x10);
    return (t1 + 0x14);
}
extern "C" char* sub_140cba6e0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x1c);
    unsigned int t2 = *(unsigned int*)(a + 0x18);
    *(unsigned char*)(b) = (unsigned char)((t2 != (unsigned int)(t1 + 1)));
    return b;
}
extern "C" char* sub_140cba700(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x1c);
    *(unsigned char*)(b) = (unsigned char)((t1 != 0));
    return b;
}
extern "C" unsigned int sub_140cba720(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x18);
    *(unsigned int*)(a + 0x20) = t1;
    return 0;
}
extern "C" char* sub_140cba750(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140cc0f00(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x6c);
    unsigned long long t2 = *(unsigned long long*)(a + 0x78);
    *(unsigned long long*)(b) = (unsigned long long)((unsigned long long)((int)(t1)) + t2);
    char* t3 = *(char**)(a + 0x70);
    *(char**)(b + 0x8) = t3;
    return b;
}
extern "C" void* sub_140cc6f10(char* a, char* b) {
    return ((void*(*)(char*, char*, char*))sub_140cc7170)(a, b, DAT_143271e60);
}
extern "C" void* sub_140cc6f30(char* a, char* b) {
    return ((void*(*)(char*, char*, char*))sub_140cc7170)(a, b, DAT_143272030);
}
extern "C" void* sub_140cc6f50(char* a, char* b) {
    return ((void*(*)(char*, char*, char*))sub_140cc7170)(a, b, DAT_143271fb0);
}
extern "C" void sub_140cc6f70(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140cc7170)(a, b, DAT_1432720b0); return;
}
extern "C" void* sub_140cc6f90(char* a, char* b) {
    return ((void*(*)(char*, char*, char*))sub_140cc7170)(a, b, DAT_143271b40);
}
extern "C" void* sub_140cc6fb0(char* a, char* b) {
    return ((void*(*)(char*, char*, char*))sub_140cc7170)(a, b, DAT_143271cc0);
}
extern "C" void sub_140cc6fd0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140cc7170)(a, b, DAT_143271c40); return;
}
extern "C" void* sub_140cc6ff0(char* a, char* b) {
    return ((void*(*)(char*, char*, char*))sub_140cc7170)(a, b, DAT_143271bc0);
}
extern "C" unsigned char sub_140cca630() {
    unsigned long long t1 = *(unsigned long long*)(DAT_143273930);
    if (t1 == 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(DAT_143273938);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_140ccb060(char* a) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0x40);
    if (t2 == 0) {
        return;
    }
    unsigned char t3 = *(unsigned char*)(t1 + 0x61);
    if (t3 == 0) {
        return;
    }
    char* t4 = *(char**)(t1 + 0x50);
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c8430))(t4, (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0x1))), (unsigned long long)(0)); return;
}
#pragma optimize("", on)
extern "C" void sub_140ccb0a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0xf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x64) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" void sub_140cccf30() {
    char* t1 = *(char**)(DAT_143273938);
    ((void(*)(char*))sub_140cd4b80)(t1); return;
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140cccf50() {
    char* t1 = *(char**)(DAT_143273938);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))((const BSAudio_vtbl*)t2)->ApplyReverbType)(t1); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" unsigned char sub_140cd34b0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a);
    if (t1 != 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x8);
    if (t2 != 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" char* sub_140cd48e0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned char sub_140cd4b60(char* a) {
    *(unsigned char*)(a + 0x8) = 0x1u;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" char* sub_140cd4bb0(char* a) {
    *(unsigned char*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141a204c8;
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140cd4c20(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420cc310);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_140cd4e70(char* a, char* b) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(b);
    char* t3 = *(char**)(b + 0x8);
    *(char**)(b) = t1;
    char* t4 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t4;
    *(char**)(a) = t2;
    *(char**)(a + 0x8) = t3;
    return t4;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140cd6080(char* a) {
    *(unsigned int*)(a + 0x5c) |= 0x800u;
    return 0x1u;
}
#pragma optimize("", on)
extern "C" bool sub_140cd6090(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0xa8);
    unsigned int t2 = *(unsigned int*)(a + 0xa8);
    return ((unsigned int)(t2) < (unsigned int)(t1));
}
extern "C" unsigned int sub_140cd60a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x5c);
    *(unsigned int*)(a + 0x5c) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(t1 & 0xffffffefu) : (unsigned int)(t1 | 0x10u));
    return (unsigned int)(t1 & 0xffffffefu);
}
extern "C" unsigned int sub_140cd6910(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x8) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0xc) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x10) = t3;
    return t3;
}
extern "C" unsigned int sub_140cd6940(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(a + 0x20) = t1;
    unsigned int t2 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(a + 0x24) = t2;
    unsigned int t3 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(a + 0x28) = t3;
    unsigned int t4 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x14) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x18) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x1c) = t6;
    return t6;
}
extern "C" unsigned int sub_140cd69f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x2c) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x30) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x34) = t3;
    return t3;
}
extern "C" unsigned int sub_140cd6b10(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0xc8) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0xcc) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0xd0) = t3;
    return t3;
}
extern "C" unsigned int sub_140cd6b40(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0xc8);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0xcc);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0xd0);
    *(unsigned int*)(b + 0x8) = t3;
    return t3;
}
extern "C" void sub_140cd6b70(char* a, float b, float c) {
    *(float*)(a + 0x78) = b;
    *(float*)(a + 0x74) = c;
    return;
}
extern "C" unsigned int sub_140cd6bc0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x5c);
    *(unsigned int*)(a + 0x5c) = (unsigned int)((unsigned int)(t1 & 0xffffffbfu) | 0x20u);
    return (unsigned int)((unsigned int)(t1 & 0xffffffbfu) | 0x20u);
}
extern "C" void sub_140cd6be0(char* a) {
    *(unsigned int*)(a + 0x5c) &= 0xffffffdfu;
    *(unsigned int*)(a + 0x5c) |= 0x40u;
    return;
}
extern "C" void sub_140cd6bf0(char* a) {
    *(unsigned int*)(a + 0x5c) &= 0xffffff9fu;
    return;
}
extern "C" void sub_140cd86b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x80u)); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140cd8c80(char* a) {
    *(unsigned long long*)(a + 0x58) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x60) = 0;
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140cd8d40(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x14) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x18) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x1c) = t3;
    unsigned int t4 = *(unsigned int*)(c);
    *(unsigned int*)(a + 0x20) = t4;
    unsigned int t5 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(a + 0x24) = t5;
    unsigned int t6 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(a + 0x28) = t6;
    unsigned int t7 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x40) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x44) = t8;
    unsigned int t9 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x48) = t9;
    unsigned int t10 = *(unsigned int*)(c);
    *(unsigned int*)(a + 0x4c) = t10;
    unsigned int t11 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(a + 0x50) = t11;
    unsigned int t12 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(a + 0x54) = t12;
    return t12;
}
extern "C" unsigned int sub_140cd8da0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x2c) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x30) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x34) = t3;
    unsigned int t4 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x64) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x68) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x6c) = t6;
    return t6;
}
extern "C" unsigned int sub_140cda3b0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x188);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x190);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x18c);
    *(unsigned int*)(b + 0x8) = t3;
    return t3;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140cdc440(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x60);
    unsigned int t3 = *(unsigned int*)(b + 0x4);
    unsigned int t4 = *(unsigned int*)(t1 + 0x8);
    unsigned int t5 = *(unsigned int*)(b);
    if ((unsigned int)((unsigned int)((unsigned int)(t2 + t3) + t5)) < (unsigned int)((unsigned int)(t4 - 1))) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140cdd4d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x438);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long, unsigned long long, char*))sub_140ce5420)(t1, (unsigned long long)(0), (unsigned long long)(0), b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140cde9e0(char* a) {
    *(char**)(a) = DAT_1419148f0;
    *(unsigned long long*)(DAT_143242618) = 0x0ull;
    return DAT_1419148f0;
}
#pragma optimize("", on)
extern "C" void sub_140cdec50() {
    ((void(*)())*(void**)(DAT_1417c8950))(); return;
}
extern "C" void sub_140cdf350(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))sub_140cdf660)(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" unsigned char sub_140cdf4c0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x48);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)(t1)) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x50);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) > (unsigned long long)(t2)) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned long long sub_140cdfdc0(char* a, char* b) {
    char* t1 = *(char**)(b);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0x3fffffffffffffffull);
}
extern "C" unsigned char sub_140cdfde0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x48);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)(t1)) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x50);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) > (unsigned long long)(t2)) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140cdfe00(char* a) {
    *(unsigned int*)(a + 0x78) += 1;
    return;
}
extern "C" void sub_140cdfe10(char* a) {
    *(unsigned int*)(a + 0x78) -= 1;
    ((void(*)())sub_140cdfe20)(); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140ce0970(char* a) {
    *(unsigned int*)(a) = 0x0u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140ce0cb0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140ce1230(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140ce1a50(char* a, char* b) {
    *(unsigned char*)((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))) + ((long long)(unsigned long long)(DAT_143275148))) = (unsigned char)(unsigned long long)(b);
    return (unsigned long long)((int)((unsigned int)(unsigned long long)(a)));
}
extern "C" unsigned long long sub_140ce1a90(char* a, char* b) {
    *(unsigned char*)((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))) + ((long long)(unsigned long long)(DAT_143275168))) = (unsigned char)(unsigned long long)(b);
    return (unsigned long long)((int)((unsigned int)(unsigned long long)(a)));
}
extern "C" void sub_140ce3f70(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*, unsigned long long))sub_140cdf660)(t1, b, (unsigned long long)(0x8u)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140ce4260(char* a, int priority) {
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((int(__stdcall*)(char*, int))*(void**)(DAT_1417c84e8))(t1, priority); return;  // SetThreadPriority(thread handle, priority)
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140ce4400(char* a) {
    *(unsigned int*)(a) = 0x0u;
    *(unsigned int*)(a + 0x9c4) = 0x271u;
    *(unsigned char*)(a + 0x9c8) = 0x0u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ce4440(char* a, unsigned int b) {  // the added parameters are handed on in the same registers
    *(unsigned int*)(a) = 0x0u;
    *(unsigned int*)(a + 0x9c4) = 0x271u;
    ((void(*)(void*, unsigned int))sub_140ce4460)(a, b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140ce4800(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
