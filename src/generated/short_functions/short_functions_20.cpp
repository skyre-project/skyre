// 389 short functions of the original that do a little more than one thing, written out mechanically.

#include "types/hkMemoryAllocator.h"

struct tg_s16 { unsigned long long q[2]; };
extern "C" char DAT_1417c8410[];
extern "C" char DAT_1417c8a20[];
extern "C" char DAT_1417c8a30[];
extern "C" char DAT_1417c8a40[];
extern "C" char DAT_1417c8a48[];
extern "C" char DAT_1417c8ca0[];
extern "C" char DAT_1417c8d38[];
extern "C" char DAT_1417c8d40[];
extern "C" char DAT_1417c9000[];
extern "C" char DAT_1417c9108[];
extern "C" char DAT_1417c9120[];
extern "C" char DAT_1417c9140[];
extern "C" char DAT_1417c9220[];
extern "C" char DAT_1417df340[];
extern "C" char DAT_1417e0058[];
extern "C" char DAT_1417e18f8[];
extern "C" char DAT_1417e1f98[];
extern "C" char DAT_1417e3600[];
extern "C" char DAT_1417e37bc[];
extern "C" char DAT_1417ebff8[];
extern "C" char DAT_141802f8c[];
extern "C" char DAT_14180ad78[];
extern "C" char DAT_14180cbf8[];
extern "C" char DAT_14180e120[];
extern "C" char DAT_14180e590[];
extern "C" char DAT_14180f318[];
extern "C" char DAT_14180f940[];
extern "C" char DAT_141810868[];
extern "C" char DAT_141810fb0[];
extern "C" char DAT_141811568[];
extern "C" char DAT_141812250[];
extern "C" char DAT_141812e50[];
extern "C" char DAT_141813378[];
extern "C" char DAT_141814f30[];
extern "C" char DAT_141816090[];
extern "C" char DAT_141816ad8[];
extern "C" char DAT_1418173f8[];
extern "C" char DAT_141817aa8[];
extern "C" char DAT_141818d48[];
extern "C" char DAT_14181cae8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1418215a8[];
extern "C" char DAT_14182af30[];
extern "C" char DAT_14182b5e0[];
extern "C" char DAT_141831628[];
extern "C" char DAT_141831cd8[];
extern "C" char DAT_141833070[];
extern "C" char DAT_141835dd8[];
extern "C" char DAT_1418410ac[];
extern "C" char DAT_14184258c[];
extern "C" char DAT_1418453d8[];
extern "C" char DAT_141845408[];
extern "C" char DAT_141845468[];
extern "C" char DAT_1418454bc[];
extern "C" char DAT_1418454e4[];
extern "C" char DAT_1418454f0[];
extern "C" char DAT_141845608[];
extern "C" char DAT_1418457a8[];
extern "C" char DAT_1418457cc[];
extern "C" char DAT_1418458a0[];
extern "C" char DAT_1418458c0[];
extern "C" char DAT_141845988[];
extern "C" char DAT_141845a80[];
extern "C" char DAT_141845a88[];
extern "C" char DAT_141845aa8[];
extern "C" char DAT_141857574[];
extern "C" char DAT_141858b70[];
extern "C" char DAT_14185a608[];
extern "C" char DAT_141863480[];
extern "C" char DAT_141970ae0[];
extern "C" char DAT_141973ab8[];
extern "C" char DAT_141973fe0[];
extern "C" char DAT_14197a7b8[];
extern "C" char DAT_14197bba8[];
extern "C" char DAT_14197bbe0[];
extern "C" char DAT_141992f20[];
extern "C" char DAT_14199a8c8[];
extern "C" char DAT_14199b530[];
extern "C" char DAT_14199bba8[];
extern "C" char DAT_14199c088[];
extern "C" char DAT_14199c600[];
extern "C" char DAT_14199cdb8[];
extern "C" char DAT_14199e4c0[];
extern "C" char DAT_1419a57c8[];
extern "C" char DAT_1419a5af8[];
extern "C" char DAT_1419a5f60[];
extern "C" char DAT_1419a68d8[];
extern "C" char DAT_1419a7f30[];
extern "C" char DAT_1419abc68[];
extern "C" char DAT_1419b1270[];
extern "C" char DAT_1419b22a8[];
extern "C" char DAT_1419b36a0[];
extern "C" char DAT_1419b5980[];
extern "C" char DAT_1419b5990[];
extern "C" char DAT_1419ba310[];
extern "C" char DAT_1419bf1ac[];
extern "C" char DAT_1419bfb10[];
extern "C" char DAT_1419e3518[];
extern "C" char DAT_1419e40a8[];
extern "C" char DAT_1419e40d0[];
extern "C" char DAT_1419e40f8[];
extern "C" char DAT_1419e4120[];
extern "C" char DAT_1419e4188[];
extern "C" char DAT_1419e5688[];
extern "C" char DAT_1419e56a8[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e7740[];
extern "C" char DAT_1419e77b8[];
extern "C" char DAT_1419e77e0[];
extern "C" char DAT_1419e77f8[];
extern "C" char DAT_1419e7820[];
extern "C" char DAT_1419e7838[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_1420bc6a0[];
extern "C" char DAT_1420bc6b0[];
extern "C" char DAT_1420bc6c0[];
extern "C" char DAT_1420bc6d0[];
extern "C" char DAT_1420bc6e0[];
extern "C" char DAT_1420bc6f0[];
extern "C" char DAT_1420bcd80[];
extern "C" char DAT_1420bcda0[];
extern "C" char DAT_1420bcdc0[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1420bdd50[];
extern "C" char DAT_1420c2888[];
extern "C" char DAT_14219e5f6[];
extern "C" char DAT_1421a05c8[];
extern "C" char DAT_1431dfb70[];
extern "C" char DAT_1431e0140[];
extern "C" char DAT_143223e60[];
extern "C" char DAT_143230530[];
extern "C" char DAT_143230778[];
extern "C" char DAT_1432309f8[];
extern "C" char DAT_143245338[];
extern "C" char DAT_143255ca8[];
extern "C" char DAT_143258218[];
extern "C" char DAT_143258220[];
extern "C" char DAT_143258248[];
extern "C" char DAT_143258448[];
extern "C" char DAT_143258450[];
extern "C" char DAT_14325a808[];
extern "C" char DAT_14325a844[];
extern "C" char DAT_143262090[];
extern "C" char DAT_1432624f0[];
extern "C" char DAT_143262a00[];
extern "C" char DAT_14331c658[];
extern "C" char DAT_14331c65c[];
extern "C" void sub_14010d6a0();
extern "C" void sub_1401e8460();
extern "C" void sub_140229670();
extern "C" void sub_1402485d0();
extern "C" void sub_1402a3940();
extern "C" void sub_1402a3dd0();
extern "C" void sub_140553cb0();
extern "C" void sub_140558e70();
extern "C" void sub_1405759c0();
extern "C" void sub_140624de0();
extern "C" void sub_140748d10();
extern "C" void sub_14080ba70();
extern "C" void sub_140854fa0();
extern "C" void sub_14090f1b0();
extern "C" void sub_1409174d0();
extern "C" void sub_140917610();
extern "C" void sub_14091f930();
extern "C" void sub_140920860();
extern "C" void sub_1409222d0();
extern "C" void sub_1409225f0();
extern "C" void sub_1409228d0();
extern "C" void sub_140931e30();
extern "C" void sub_14093e1c0();
extern "C" void sub_140940fc0();
extern "C" void sub_14095b5e0();
extern "C" void sub_14095d7f0();
extern "C" void sub_140990200();
extern "C" void sub_1409cf9b0();
extern "C" void sub_1409cfa00();
extern "C" void sub_140a6d360();
extern "C" void sub_140a6dba0();
extern "C" void sub_140a749b0();
extern "C" void sub_140a749f0();
extern "C" void sub_140a9d080();
extern "C" void sub_140aa26b0();
extern "C" void sub_140aa2770();
extern "C" void sub_140aa2c40();
extern "C" void sub_140aa3a70();
extern "C" void sub_140aa5a90();
extern "C" void sub_140aa6960();
extern "C" void sub_140aa6a60();
extern "C" void sub_140aa6bb0();
extern "C" void sub_140aae470();
extern "C" void sub_140ab1590();
extern "C" void sub_140ab5ab0();
extern "C" void sub_140ab5b10();
extern "C" void sub_140ab7c30();
extern "C" void sub_140ab9670();
extern "C" void sub_140ab9860();
extern "C" void sub_140adcb40();
extern "C" void sub_140aeca70();
extern "C" void sub_140aeef80();
extern "C" void sub_140af7a40();
extern "C" void sub_140b05850();
extern "C" void sub_140b1bab0();
extern "C" void sub_140b1bff0();
extern "C" void sub_140b26f80();
extern "C" void sub_140b27cd0();
extern "C" void sub_140b28340();
extern "C" void sub_140b283f0();
extern "C" void sub_140b296b0();
extern "C" void sub_140b29e00();
extern "C" void sub_140b2b3c0();
extern "C" void sub_140cdf660();
extern "C" void sub_140cdfc60();
extern "C" void sub_140ce26c0();
extern "C" void sub_140ee0930();
extern "C" void sub_14116eaa0();
extern "C" void sub_141491b00();
extern "C" void sub_1415a743c();
extern "C" void sub_1415a97ec();
extern "C" void sub_1415a97f8();
extern "C" void sub_1415a9804();
extern "C" void sub_1415a9816();

extern "C" unsigned char sub_1408b49e0(char* a) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned char(*)(char*))sub_14080ba70)(t1);
    }
    return 0x1u;
}
extern "C" void sub_1408bb0a0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))sub_140854fa0)(b, t1); return;
}
extern "C" void sub_1408bb840(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))sub_140854fa0)(b, t1); return;
}
extern "C" void sub_1408bc2b0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))sub_140854fa0)(b, t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_1408ff880(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x4c);
    if (t1 != 0) {
        return;
    }
    float t2 = *(float*)(DAT_14331c658);
    *(float*)(a + 0x3c) = t2;
    float t3 = *(float*)(DAT_14331c65c);
    *(float*)(a + 0x40) = t3;
    *(unsigned int*)(a + 0x48) = 0x0u;
    *(unsigned char*)(a + 0x4c) = 0x1u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1408ffaa0() {
    char* t1 = *(char**)(DAT_143230778);
    ((void(*)(char*, unsigned long long))sub_140748d10)(t1, (unsigned long long)(0)); return;
}
extern "C" unsigned int sub_140900260(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x2c);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x30);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x34);
    *(unsigned int*)(b + 0x8) = t3;
    return t3;
}
extern "C" void sub_140900280(char* a, float b, float c, float d) {
    *(float*)(a + 0x20) = b;
    *(float*)(a + 0x24) = c;
    *(float*)(a + 0x28) = d;
    return;
}
extern "C" unsigned int sub_1409002a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x2c) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x30) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x34) = t3;
    return t3;
}
extern "C" unsigned int sub_1409053a0(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0x38);
    return t1;
}
extern "C" unsigned int sub_1409053b0(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    return t1;
}
extern "C" unsigned int sub_1409053c0(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0x80);
    return t1;
}
extern "C" unsigned int sub_1409053d0(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0x20);
    return t1;
}
extern "C" unsigned int sub_1409053e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x10);
    return t2;
}
extern "C" void sub_140908880(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x8))(a, DAT_143255ca8); return;
}
#pragma optimize("t", on)
extern "C" void sub_1409088a0(char* a) {
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, char*))sub_140553cb0)(a, t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14090cdd0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
extern "C" void sub_14090d590(char* a, char* b) {
    char* t1 = *(char**)(DAT_1431dfb70);
    ((void(*)(char*, char*, char*))sub_14090f1b0)(t1, DAT_141970ae0, b); return;
}
extern "C" unsigned int sub_14090f610(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x8);
    if (t1 != 0x6u) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x30);
    if (t2 != 0) {
        return 0;
    }
    char* t3 = *(char**)(b + 0x10);
    char* t4 = *(char**)(t3 + 0x10);
    unsigned int t5 = *(unsigned int*)(t4);
    if (t5 != 0x6u) {
        return 0;
    }
    unsigned int t6 = *(unsigned int*)(t4 + 0x4);
    if (t6 != 0x10u) {
        return 0;
    }
    *(unsigned char*)(a + 0x30) = 0x1u;
    return 0x2u;
}
extern "C" char* sub_14091c610(char* a) {
    *(char**)(a) = DAT_141973fe0;
    char* t1 = *(char**)(DAT_143230778);
    *(unsigned char*)(t1 + 0xbeb) &= 0x7fu;
    return t1;
}
extern "C" void sub_14091c9e0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x18);
    char* t2 = *(char**)(a + 0x10);
    ((void(*)(char*, unsigned long long))sub_1409222d0)(t2, (unsigned long long)((unsigned int)(t1))); return;
}
#pragma optimize("t", on)
extern "C" void sub_14091cbf0(char* a, char* b) {
    if ((unsigned char)(unsigned long long)(b) != 0) {
        return;
    }
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))sub_1409225f0)(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14091ce70(char* a, char* b) {
    if ((unsigned char)(unsigned long long)(b) != 0) {
        return;
    }
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))sub_140920860)(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14091d080(char* a, char* b) {
    if ((unsigned char)(unsigned long long)(b) != 0) {
        return;
    }
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))sub_14091f930)(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14091d090(char* a, char* b) {
    if ((unsigned char)(unsigned long long)(b) != 0) {
        return;
    }
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))sub_1409228d0)(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_14091ec00(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0xcu)); return;
}
extern "C" char* sub_140922f50(char* a) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((char*(*)(char*))sub_1401e8460)(t1);
    }
    return DAT_141b58020;
}
extern "C" char* sub_140922f70(char* a) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((char*(*)(char*))sub_140229670)(t1);
    }
    return DAT_141b58020;
}
extern "C" unsigned char sub_140923070(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x20c);
    if (t1 != 0x3u) {
        return 0x1u;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x1a0);
    if (t2 != 0) {
        return 0x1u;
    }
    return 0;
}
extern "C" bool sub_140923d90(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    return (t1 == (unsigned int)(unsigned long long)(b));
}
extern "C" void sub_140926b50() {
    char* t1 = *(char**)(DAT_1432309f8);
    ((void(*)(char*))sub_14093e1c0)(t1); return;
}
extern "C" void sub_1409278d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    ((void(*)(char*, char*))sub_140917610)(b, t1); return;
}
extern "C" void sub_1409278e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    ((void(*)(char*, char*))sub_1409174d0)(b, t1); return;
}
extern "C" void sub_140936490(char* a, char* b) {
    char* t1 = *(char**)(b + 0x28);
    ((void(*)(char*, char*))sub_1405759c0)((a + 0x10), t1); return;
}
extern "C" void sub_14093f8b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0xe0u)); return;
}
extern "C" bool sub_140940f40(char* a) {
    return (((unsigned int)(unsigned long long)(a) & 0xffc00u) != 0);
}
extern "C" unsigned int sub_14094cd50(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0x68);
    return t1;
}
extern "C" unsigned int sub_140950950(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0xb0);
    return t1;
}
extern "C" unsigned long long sub_1409512c0(char* a, char* b) {
    if ((signed char)((unsigned char)(unsigned long long)(b)) < 0) {
        return (unsigned long long)(0);
    }
    unsigned char t1 = *(unsigned char*)(a + 0x38);
    if ((signed char)((unsigned char)(unsigned long long)(b)) >= (signed char)(t1)) {
        return (unsigned long long)(0);
    }
    char* t2 = *(char**)(a + 0x28);
    char* t3 = *(char**)(t2 + ((long long)((unsigned long long)((unsigned int)((signed char)((unsigned char)(unsigned long long)(b))))))*8);
    return (unsigned long long)(unsigned long long)(t3);
}
#pragma optimize("t", on)
extern "C" void sub_1409513b0(char* a, char* b) {
    if ((signed char)((unsigned char)(unsigned long long)(b)) < 0) {
        return;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x38);
    if ((signed char)((unsigned char)(unsigned long long)(b)) >= (signed char)(t1)) {
        return;
    }
    char* t2 = *(char**)(a + 0x28);
    *(unsigned long long*)(t2 + ((long long)((unsigned long long)((unsigned int)((signed char)((unsigned char)(unsigned long long)(b))))))*8) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" void sub_140951d10(char* a) {
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(DAT_143230778);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140940fc0)(t2, t1, (unsigned long long)(0), (unsigned long long)(0)); return;
}
extern "C" void sub_140955b80(char* a) {
    *(char**)(a) = DAT_14197a7b8;
    ((void(*)(char*))sub_14010d6a0)((a + 0x8)); return;
}
extern "C" void sub_140956970(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x24u)); return;
}
extern "C" void sub_14095ab50() {
    char* t1 = *(char**)(DAT_1421a05c8);
    ((void(*)(char*, unsigned long long, char*))sub_14116eaa0)((t1 + 0xa8), (unsigned long long)(0), DAT_143258248); return;
}
#pragma optimize("t", on)
extern "C" void sub_14095b110() {
    char* t1 = *(char**)(DAT_143258220);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_14095b5e0)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14095e270(char* a, char* b) {
    *(unsigned long long*)(DAT_143258218) = 0x0ull;
    if ((unsigned char)(unsigned long long)(b) == 0) {
        ((void(*)())sub_14095d7f0)(); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14095e330() {
    char* t1 = *(char**)(DAT_143258220);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_14095b5e0)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_14095e9a0(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0x188);
    return t1;
}
extern "C" char* sub_14095ebd0(char* a, char* b) {
    *(char**)(b) = DAT_14197bba8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_14095ebf0(char* a, char* b) {
    *(char**)(b) = DAT_14197bbe0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_14095ecb0(char* a, char* b) {
    *(char**)(b) = DAT_14197bba8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_14095ecd0(char* a, char* b) {
    *(char**)(b) = DAT_14197bbe0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" unsigned int sub_14095f490(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b + 0x8);
    if (t1 == 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0x48);
    *(unsigned char*)(t2 + 0x29) = 0x1u;
    return 0;
}
extern "C" void sub_14095f6f0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x50);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0x18);
    *(unsigned int*)(b) = t2;
    unsigned int t3 = *(unsigned int*)(t1 + 0x14);
    *(unsigned int*)(c) = t3;
    return;
}
extern "C" void sub_14095f710(char* a, float b, float c) {
    char* t1 = *(char**)(a + 0x50);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x18) = b;
    *(float*)(t1 + 0x14) = c;
    return;
}
extern "C" unsigned char sub_14095f740(char* a) {
    char* t1 = *(char**)(a + 0x78);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x10);
    if (t2 == 0) {
        return 0;
    }
    *(unsigned char*)(t1 + 0x10) = 0x0u;
    return 0x1u;
}
extern "C" unsigned char sub_14095f760(char* a) {
    char* t1 = *(char**)(a + 0x78);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x11);
    if (t2 == 0) {
        return 0;
    }
    *(unsigned char*)(t1 + 0x11) = 0x0u;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_14095f9a0(char* a) {
    char* t1 = *(char**)(a + 0x70);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        char* t2 = *(char**)(a + 0x68);
        if ((unsigned long long)(unsigned long long)(t2) == 0) {
            *(unsigned char*)(a + 0x81) = 0x0u;
            return;
        }
        *(unsigned char*)(t2 + 0x10) = 0x1u;
        *(unsigned char*)(a + 0x81) = 0x0u;
        return;
    }
    *(unsigned char*)(t1 + 0xc) = 0x1u;
    char* t3 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        *(unsigned char*)(a + 0x81) = 0x0u;
        return;
    }
    *(unsigned char*)(t3 + 0x10) = 0x1u;
    *(unsigned char*)(a + 0x81) = 0x0u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140964140(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(unsigned long long))(t1))((unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(b)))); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140965250() {
    char* t1 = *(char**)(DAT_143258448);
    unsigned long long t2 = *(unsigned long long*)(DAT_143258450);
    if (t2 == (unsigned long long)(unsigned long long)(t1)) {
        return 0;
    }
    unsigned char t3 = *(unsigned char*)(DAT_14219e5f6);
    if (t3 == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_140966b70(char* a) {
    char* t1 = *(char**)(a + 0x88);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1 + 0x28);
    ((void(*)(char*, char*))sub_140553cb0)(a, t2); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140983cd0(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0xe0);
    return t1;
}
extern "C" unsigned int sub_140983ce0(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0x158);
    return t1;
}
extern "C" void sub_14098ab90(char* a, void* b) {  // the added parameters are handed on in the same registers
    unsigned int t1 = *(unsigned int*)(a + 0x90);
    char* t2 = *(char**)(a + ((long long)((unsigned long long)((int)(t1))))*8 + 0x38);
    ((void(*)(char*, void*))sub_140ee0930)(t2, b); return;
}
#pragma optimize("t", on)
extern "C" void sub_14098caa0(char* a) {
    unsigned short t1 = *(unsigned short*)(a + 0x18);
    if ((unsigned short)((unsigned int)(t1)) == 0) {
        return;
    }
    *(unsigned short*)(a + 0x18) = (unsigned short)((unsigned short)((unsigned int)(t1)) - 0x1u);
    if ((unsigned short)((unsigned short)((unsigned int)(t1)) - 0x1u) != 0) {
        return;
    }
    char* t2 = *(char**)(a + 0x10);
    ((void(*)(char*))sub_1402a3dd0)(t2); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098cae0(char* a) {
    unsigned short t1 = *(unsigned short*)(a + 0x18);
    if ((unsigned short)(t1) <= (unsigned short)(0x0u)) {
        return;
    }
    float t2 = *(float*)(DAT_141b5be28);
    char* t3 = *(char**)(a + 0x10);
    ((void(*)(char*, float, unsigned long long))sub_1402a3940)(t3, t2, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
extern "C" void sub_140990c20() {
    char* t1 = *(char**)(DAT_143223e60);
    ((void(*)(char*))sub_140624de0)(t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_140991a10(char* a) {
    char* t1 = *(char**)(DAT_143245338);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, char*))sub_140931e30)(t1, a); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140993380(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x303fc);
    if (t1 == 0) {
        return;
    }
    ((void(*)(char*))sub_1402485d0)((a + 0x40)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140996000(char* a, char* b) {
    *(unsigned int*)(b + 0xc) = 0x0u;
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))sub_140cdfc60)(t1); return;
}
#pragma optimize("", on)
extern "C" bool sub_140996020(char* a, char* b, char* c) {
    return ((unsigned int)(unsigned long long)(b) == (unsigned int)(unsigned long long)(c));
}
extern "C" unsigned int sub_140996030(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) % (unsigned long long)(t1)));
}
extern "C" void sub_140996040(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*, unsigned long long, unsigned long long))sub_140cdf660)(t1, (unsigned long long)(0x10u), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x10u)) - 0x8)))); return;
}
extern "C" void sub_140996110(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(b + 0x8) = (unsigned int)(unsigned long long)(c);
    *(unsigned int*)(b + 0xc) = (unsigned int)(unsigned long long)(d);
    return;
}
extern "C" void sub_1409969f0(char* a, float b) {
    *(float*)(a + 0x4c) = b;
    ((void(*)())sub_140558e70)(); return;
}
extern "C" bool sub_140996a00(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x60);
    char* t2 = *(char**)(a + ((long long)((unsigned long long)(t1)))*8 + 0x68);
    unsigned long long t3 = *(unsigned long long*)(a + 0x28);
    return (t3 == (unsigned long long)(unsigned long long)(t2));
}
extern "C" unsigned int sub_1409973f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x60);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x64);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x68);
    *(unsigned int*)(b + 0x8) = t3;
    return t3;
}
extern "C" unsigned int sub_1409989c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x40);
    *(unsigned int*)(b) = t2;
    unsigned int t3 = *(unsigned int*)(t1 + 0x44);
    *(unsigned int*)(b + 0x4) = t3;
    unsigned int t4 = *(unsigned int*)(t1 + 0x48);
    *(unsigned int*)(b + 0x8) = t4;
    return t4;
}
extern "C" unsigned char sub_140998f60(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x28);
    *(unsigned int*)(a + 0x18) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x2c);
    *(unsigned int*)(a + 0x1c) = t2;
    return 0x1u;
}
extern "C" char* sub_14099a4d0(char* a) {
    char* t1 = *(char**)(a);
    return (((unsigned long long)(unsigned long long)(t1) == 0) ? (a + 0x10) : (t1 + 0x8));
}
extern "C" unsigned int sub_1409a3330(char* a, char* b) {
    *(char**)(b) = (a + 0x8);
    unsigned int t1 = *(unsigned int*)(a + 0x98);
    return t1;
}
extern "C" unsigned int sub_1409a3de0() {
    unsigned int t1 = *(unsigned int*)(DAT_1420bc6b0);
    unsigned long long t2 = *(unsigned long long*)(DAT_1420bc6a0);
    unsigned long long t3 = *(unsigned long long*)(DAT_1420bc6c0);
    *(unsigned int*)(DAT_1420bc6b0) = ((t2 != (unsigned long long)(0)) ? 0 : t1);
    unsigned int t4 = *(unsigned int*)(DAT_1420bc6d0);
    unsigned long long t5 = *(unsigned long long*)(DAT_1420bc6e0);
    *(unsigned int*)(DAT_1420bc6d0) = ((t3 != (unsigned long long)(0)) ? 0 : t4);
    unsigned int t6 = *(unsigned int*)(DAT_1420bc6f0);
    *(unsigned int*)(DAT_1420bc6f0) = ((t5 != (unsigned long long)(0)) ? 0 : t6);
    return ((t5 != (unsigned long long)(0)) ? 0 : t6);
}
extern "C" char* sub_1409a8130() {
    char* t1 = *(char**)(DAT_143230530);
    *(unsigned char*)(t1 + 0x11) = 0x1u;
    return t1;
}
extern "C" void sub_1409ad820(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    char* t2 = *(char**)(DAT_1431e0140);
    ((void(*)(char*, unsigned long long))sub_140990200)(t2, (unsigned long long)(t1)); return;
}
extern "C" unsigned long long sub_1409ba420(char* a) {
    return (unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(a)) | 0xffff00000000ull);
}
extern "C" unsigned long long sub_1409ba460(char* a, char* b) {
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(a))) << 32) | (unsigned long long)((unsigned int)(unsigned long long)(b))) | 0x1000000000000ull);
}
extern "C" unsigned long long sub_1409ba480(char* a, char* b) {
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(a))) << 32) | (unsigned long long)((unsigned int)(unsigned long long)(b))) | 0x2000000000000ull);
}
extern "C" void sub_1409bab70(char* a, char* b, char* c) {
    ((void(*)(char*, unsigned long long))sub_1409cf9b0)(b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" void sub_1409bab90(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_1409cfa00)(b, c); return;
}
extern "C" void sub_1409c5850(char* a, char* b) {
    ((void(*)(char*, char*))sub_141491b00)(b, (a + 0x8)); return;
}
extern "C" void sub_1409fc530(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x8eu), DAT_141992f20); return;
}
extern "C" void sub_140a03bb0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x3eu), DAT_1418410ac); return;
}
extern "C" void sub_140a13590(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x2eu), DAT_1417df340); return;
}
extern "C" void sub_140a13880(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x6u), DAT_141845aa8); return;
}
extern "C" void sub_140a138a0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x21u), DAT_14180ad78); return;
}
extern "C" void sub_140a138c0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x7bu), DAT_141845988); return;
}
extern "C" void sub_140a14170(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x8bu), DAT_141857574); return;
}
extern "C" void sub_140a15ed0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x31u), DAT_141973ab8); return;
}
extern "C" void sub_140a15ef0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x67u), DAT_1418458c0); return;
}
extern "C" void sub_140a15f10(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x57u), DAT_1417ebff8); return;
}
extern "C" void sub_140a15f30(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x33u), DAT_14180cbf8); return;
}
extern "C" void sub_140a15f50(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x65u), DAT_141831628); return;
}
extern "C" void sub_140a16130(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x4u), DAT_1418457a8); return;
}
extern "C" void sub_140a16ce0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x8du), DAT_14199a8c8); return;
}
extern "C" void sub_140a17b10(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x68u), DAT_14181cae8); return;
}
extern "C" void sub_140a19830(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x5u), DAT_14199b530); return;
}
extern "C" void sub_140a1a0d0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x69u), DAT_141833070); return;
}
extern "C" void sub_140a1b060(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x6du), DAT_14199bba8); return;
}
extern "C" void sub_140a1b480(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x7cu), DAT_14180e120); return;
}
extern "C" void sub_140a1b4a0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x5cu), DAT_1418457cc); return;
}
extern "C" void sub_140a1b4d0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x32u), DAT_14180e590); return;
}
extern "C" void sub_140a1b7b0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x8cu), DAT_14199c088); return;
}
extern "C" void sub_140a1ca50(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x39u), DAT_14199c600); return;
}
extern "C" void sub_140a1d220(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x7au), DAT_141858b70); return;
}
extern "C" void sub_140a1dfc0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x38u), DAT_14199cdb8); return;
}
extern "C" void sub_140a1e620(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x82u), DAT_141845a88); return;
}
extern "C" void sub_140a1ee80(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x19u), DAT_14180f318); return;
}
extern "C" void sub_140a1eea0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x7u), DAT_141835dd8); return;
}
extern "C" void sub_140a1eec0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x62u), DAT_1418458a0); return;
}
extern "C" void sub_140a22a60(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x12u), DAT_14199e4c0); return;
}
extern "C" void sub_140a22da0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x15u), DAT_1417e18f8); return;
}
extern "C" char* sub_140a2e9a0() {
    char* t1 = *(char**)(DAT_143230530);
    *(unsigned char*)(t1 + 0x11) = 0x1u;
    return t1;
}
extern "C" void sub_140a2ebb0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x1eu), DAT_1417e1f98); return;
}
extern "C" void sub_140a2f560(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x5bu), DAT_141831cd8); return;
}
extern "C" void sub_140a31f90(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x17u), DAT_1417e37bc); return;
}
extern "C" void sub_140a33120(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x16u), DAT_1417e3600); return;
}
extern "C" void sub_140a33f60(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x2au), DAT_14180f940); return;
}
extern "C" void sub_140a33f80(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0xau), DAT_1418454e4); return;
}
extern "C" void sub_140a34110(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x55u), DAT_141810868); return;
}
extern "C" void sub_140a34ed0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0xbu), DAT_1418454f0); return;
}
extern "C" void sub_140a37670(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x27u), DAT_141810fb0); return;
}
extern "C" void sub_140a37fc0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0), DAT_141845a80); return;
}
extern "C" void sub_140a39ea0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x28u), DAT_141811568); return;
}
extern "C" void sub_140a39ef0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x9u), DAT_1419a57c8); return;
}
extern "C" void sub_140a3a4f0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x4eu), DAT_14185a608); return;
}
extern "C" void sub_140a3a590(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x5au), DAT_1419a5af8); return;
}
extern "C" void sub_140a3b080(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x2du), DAT_141812250); return;
}
extern "C" void sub_140a3b160(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x2cu), DAT_1419a5f60); return;
}
extern "C" void sub_140a3b9e0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x35u), DAT_141812e50); return;
}
extern "C" void sub_140a3c2f0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x52u), DAT_141813378); return;
}
extern "C" void sub_140a3cb20(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x2bu), DAT_1419a68d8); return;
}
extern "C" void sub_140a3ea00(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x18u), DAT_141814f30); return;
}
extern "C" void sub_140a3ea30(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x1au), DAT_141816090); return;
}
extern "C" void sub_140a3ed10(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x1bu), DAT_141816ad8); return;
}
extern "C" void sub_140a3eef0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x3cu), DAT_1418215a8); return;
}
extern "C" void sub_140a41270(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x1cu), DAT_1418173f8); return;
}
extern "C" void sub_140a41290(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x1du), DAT_141817aa8); return;
}
extern "C" void sub_140a412c0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x1fu), DAT_1417e0058); return;
}
extern "C" void sub_140a415a0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x20u), DAT_1419a7f30); return;
}
extern "C" void sub_140a4a5f0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x3du), DAT_1419abc68); return;
}
extern "C" void sub_140a5e170(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x22u), DAT_141818d48); return;
}
extern "C" void sub_140a5e240(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x29u), DAT_141802f8c); return;
}
extern "C" void sub_140a5e960(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x4fu), DAT_141845608); return;
}
extern "C" void sub_140a5fea0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x4du), DAT_1418454bc); return;
}
extern "C" void sub_140a62630(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0xeu), DAT_14184258c); return;
}
extern "C" void sub_140a62650(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x77u), DAT_141845408); return;
}
extern "C" void sub_140a62670(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x34u), DAT_1419b1270); return;
}
extern "C" void sub_140a629e0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0xfu), DAT_141845468); return;
}
extern "C" void sub_140a633d0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x4bu), DAT_1418453d8); return;
}
extern "C" void sub_140a63770(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x4cu), DAT_141863480); return;
}
extern "C" void sub_140a63e10(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x36u), DAT_14182af30); return;
}
extern "C" void sub_140a651d0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x76u), DAT_1419b22a8); return;
}
extern "C" void sub_140a651f0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, char*))*(void**)(t2 + 0x40))(t1, (unsigned long long)(0x47u), DAT_14182b5e0); return;
}
#pragma optimize("t", on)
extern "C" void sub_140a68940(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_140a6d360)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140a69260(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned char(*)(char*, void*))sub_140a6dba0)(t1, b);
    }
    return 0;
}
extern "C" char* sub_140a6c640(char* a, char* b) {
    *(char**)(b) = DAT_1419b36a0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_140a6c9c0(char* a, char* b) {
    *(char**)(b) = DAT_1419b36a0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_140a74690(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140a746b0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
extern "C" void sub_140a74950(char* a) {
    unsigned int t1 = *(unsigned int*)(a - 0x4);
    ((void(*)(unsigned long long))sub_140a749b0)((unsigned long long)((unsigned long long)(unsigned long long)(a) - (unsigned long long)((int)(t1)))); return;
}
extern "C" void sub_140a7495c(char* a) {
    unsigned int t1 = *(unsigned int*)(a - 0x4);
    ((void(*)(unsigned long long))sub_140a749f0)((unsigned long long)((unsigned long long)(unsigned long long)(a) - (unsigned long long)((int)(t1)))); return;
}
#pragma optimize("t", on)
extern "C" void sub_140a74de0(char* a) {
    char* t1 = *(char**)(a + 0x80);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c8d40))(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140a74eb0(char* a) {
    char* t1 = *(char**)(a + 0x80);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c8d38))(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140a7bf80(char* a, char* b) {
    *(unsigned char*)(a + 0x8) = 0x2u;
    *(unsigned int*)(a + 0x8) &= 0xfffffeffu;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(char**)(a) = b;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140a7bfa0(char* a, char* b) {
    *(unsigned char*)(a + 0x8) = 0x5u;
    *(unsigned int*)(a + 0x8) &= 0xfffffeffu;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned char*)(a) = (unsigned char)(unsigned long long)(b);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140a7c050(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140a7c070(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
extern "C" void sub_140a7cce0(char* a) {
    *(char**)(a) = DAT_1419b5980;
    ((void(*)(char*))sub_1415a9816)((a + 0x8)); return;
}
extern "C" void sub_140a7ef70(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x58u)); return;
}
extern "C" void sub_140a7ef80(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x40u)); return;
}
extern "C" char* sub_140a91460(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x30);
    if ((unsigned long long)(t1) < (unsigned long long)(0x10ull)) {
        return (a + 0x18);
    }
    char* t2 = *(char**)((a + 0x18));
    return t2;
}
#pragma optimize("t", on)
extern "C" char* sub_140a91470(char* a) {
    char* t1 = *(char**)(a + 0x8);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_1419b5990);
}
#pragma optimize("", on)
extern "C" void sub_140a9c300(char* a) {
    *(char**)(a + 0xb40) = (a + 0xbc);
    *(char**)(a + 0xb50) = DAT_1420bcd80;
    *(char**)(a + 0xb58) = (a + 0x9b0);
    *(char**)(a + 0xb68) = DAT_1420bcda0;
    *(char**)(a + 0xb70) = (a + 0xaa4);
    *(char**)(a + 0xb80) = DAT_1420bcdc0;
    *(unsigned short*)(a + 0x1710) = (unsigned short)(0);
    *(unsigned int*)(a + 0x1714) = 0;
    ((void(*)(void*))sub_140a9d080)(a); return;
}
extern "C" char* sub_140a9dc40(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_140a9dc50(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140a9dce0(char* a) {
    *(unsigned char*)(a + 0x60) = 0x1u;
    *(unsigned long long*)(a + 0x68) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8c) = 0;
    *(unsigned char*)(a + 0x90) = (unsigned char)(0);
    *(unsigned int*)(a + 0x70) = 0x3e4ccccdu;
    *(unsigned int*)(a + 0x74) = 0x3f800000u;
    *(unsigned int*)(a + 0x78) = 0x3f800000u;
    *(unsigned int*)(a + 0x7c) = 0x3f800000u;
    *(unsigned int*)(a + 0x80) = 0x3f800000u;
    *(unsigned long long*)(a + 0x84) = 0x3f800000ull;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140aa2870(char* a) {
    unsigned short t1 = *(unsigned short*)(a + 0x8);
    if (t1 == 0) {
        return;
    }
    *(unsigned short*)(a + 0xa) += 1;
    return;
}
extern "C" char* sub_140aa2ab0(char* a) {
    char* t1 = *(char**)(DAT_14325a808);
    *(unsigned int*)(t1 + 0x10) = (unsigned int)(unsigned long long)(a);
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_140aa2e10(char* a, char* b) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1419ba310;
    *(unsigned int*)(a + 0x10) = (unsigned int)(unsigned long long)(b);
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140aa38d0(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_14325a844);
    ((void(*)(unsigned long long, char*))*(void**)(DAT_1417c8410))((unsigned long long)(t1), a); return;
}
extern "C" unsigned int sub_140aa53f0(char* a, char* b, char* c, char* d) {
    return (unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned char)(unsigned long long)(d)) << 8) + (unsigned int)((unsigned char)(unsigned long long)(a))) << 8) + (unsigned int)((unsigned char)(unsigned long long)(b))) << 8) + (unsigned int)((unsigned char)(unsigned long long)(c)));
}
extern "C" void sub_140aa5920(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))*(void**)(DAT_1417c9120))(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
#pragma optimize("t", on)
extern "C" void sub_140aa5a70(char* a, char* b, char* c) {
    if ((unsigned int)(unsigned long long)(c) == 0) {
        return;
    }
    ((void(*)(char*, char*, unsigned long long))*(void**)(DAT_1417c9140))(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
#pragma optimize("", on)
extern "C" void sub_140aa5ab0(char* a, char* b) {
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c8ca0))(a, (unsigned long long)(0), (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
extern "C" void sub_140aa5af0() {
    ((void(*)())*(void**)(DAT_1417c8a40))(); return;
}
extern "C" void sub_140aa5bf0() {
    ((void(*)())*(void**)(DAT_1417c8a48))(); return;
}
extern "C" void sub_140aa5c00() {
    ((void(*)())*(void**)(DAT_1417c8a20))(); return;
}
extern "C" void sub_140aa5e30(char* a, char* b) {
    ((void(*)(char*, char*))sub_140aa3a70)(b, a); return;
}
extern "C" void sub_140aa5f70(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97ec)(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" void sub_140aa5f80(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))*(void**)(DAT_1417c8a30))(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" void sub_140aa5f90(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f8)(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" char* sub_140aa60c0(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_140aa60f0(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_140aa6120(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" unsigned int sub_140aa68c0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    return (unsigned int)((unsigned int)(t1 + 1) << 4);
}
#pragma optimize("t", on)
extern "C" char* sub_140aa76c0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140aa7850(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffeull) != 0) {
        return ((unsigned int(*)(unsigned long long))sub_140aa5a90)((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffeull));
    }
    return 0;
}
extern "C" char* sub_140aa8750(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" unsigned int sub_140aa9690(char* a) {
    *(unsigned short*)(a + 0x8) |= (unsigned short)(0x8000u);
    return 0x8000u;
}
extern "C" unsigned long long sub_140aaa490(char* a) {
    char* t1 = *(char**)(a + 0x70);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffeull);
}
extern "C" void sub_140aaa720(char* a, char* b) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(b);
    ((void(*)(char*, unsigned long long))((const hkMemoryAllocator_vtbl*)t1)->blockAlloc)(a, (unsigned long long)(t2)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" void sub_140aaa8a0(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97ec)(a, b, (unsigned long long)((int)((unsigned int)(unsigned long long)(c)))); return;
}
extern "C" void sub_140aaaa30(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f8)(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" char* sub_140aac530(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x28);
    *(unsigned char*)(b) = (unsigned char)((t1 != 0));
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140aaced0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x20);
    *(unsigned char*)(b) = (unsigned char)((unsigned int)(t1));
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_140aacee0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140aacef0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" void sub_140aacf30(char* a) {
    char* t1 = *(char**)(a + 0x18);
    ((void(*)(char*))*(void**)(DAT_1417c9108))(t1); return;
}
extern "C" char* sub_140aad050(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" void sub_140aad060(char* a) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(a + 0x10);
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(t1 + 0x50))(a, (unsigned long long)(t2), (unsigned long long)(0)); return;
}
extern "C" char* sub_140aad070(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_140aad250(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c9000))(t1); return;
}
#pragma optimize("", on)
extern "C" char* sub_140aad270(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x10);
    *(unsigned char*)(b) = (unsigned char)((t1 != 0));
    return b;
}
extern "C" char* sub_140aad290(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140aad2a0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" void sub_140aad2e0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(DAT_1417c9108))(t1); return;
}
extern "C" void sub_140aae450(char* a, char* b, char* c) {
    ((void(*)(char*, unsigned long long, char*, unsigned long long))sub_140aae470)(a, (unsigned long long)(0), b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" void sub_140aaf420(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a + 0x10);
    ((void(*)(char*, char*, char*, unsigned long long))*(void**)(t1 + 0x18))(b, DAT_1419bf1ac, t2, (unsigned long long)(0)); return;
}
extern "C" char* sub_140aaf7b0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140aaf7c0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140aaf7e0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140aaf7f0(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" unsigned int sub_140aaf810(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0xc);
    unsigned int t3 = *(unsigned int*)(t1 + 0x18);
    unsigned int t4 = *(unsigned int*)(t1);
    unsigned int t5 = *(unsigned int*)(t1 + 0x4);
    return (unsigned int)((unsigned int)((unsigned int)((unsigned int)(t2 - 1) + t3) * t4) + t5);
}
extern "C" char* sub_140ab01b0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    *(unsigned char*)(b) = (unsigned char)((t1 != 0));
    return b;
}
extern "C" char* sub_140ab0200(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
}
extern "C" char* sub_140ab0220(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
}
extern "C" char* sub_140ab0240(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
}
extern "C" char* sub_140ab0270(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
}
extern "C" char* sub_140ab0290(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2);
}
extern "C" char* sub_140ab02b0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
}
extern "C" char* sub_140ab02d0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4);
}
extern "C" char* sub_140ab02f0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
}
extern "C" char* sub_140ab0310(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
}
extern "C" char* sub_140ab0330(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
}
extern "C" char* sub_140ab0350(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2);
}
extern "C" char* sub_140ab0370(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2);
}
extern "C" unsigned long long sub_140ab0390(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) + t1);
}
extern "C" unsigned long long sub_140ab03a0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) + t1);
}
extern "C" unsigned long long sub_140ab03b0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) << 4) + t1);
}
extern "C" char* sub_140ab03d0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2)))*8);
}
extern "C" unsigned long long sub_140ab03f0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) << 4) + t1);
}
extern "C" unsigned long long sub_140ab0520(char* a, char* b, char* c) {
    unsigned short t1 = *(unsigned short*)(c + 0x1e);
    *(char**)(a + 0x8) = c;
    *(unsigned long long*)(a) = (unsigned long long)((unsigned long long)((unsigned int)(t1)) + (unsigned long long)(unsigned long long)(b));
    return (unsigned long long)((unsigned long long)((unsigned int)(t1)) + (unsigned long long)(unsigned long long)(b));
}
extern "C" char* sub_140ab0590(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140ab05b0(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a) = t1;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140ab0950(char* a) {
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    *(char**)(a) = DAT_141820b98;
    return DAT_141820b98;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140ab1130(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*, void*))sub_140ab1590)(t1, b);
    }
    return 0;
}
extern "C" char* sub_140ab1570(char* a) {
    return (DAT_1420bdd50 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))))*2)))*8);
}
extern "C" char* sub_140ab1920(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    return (t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4)))*8);
}
extern "C" char* sub_140ab1b80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x28);
    return (t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4)))*8);
}
extern "C" unsigned int sub_140ab2380(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x40);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*, void*))sub_140ab1590)(t1, b);
    }
    return 0;
}
extern "C" unsigned int sub_140ab2590(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    return (unsigned int)(~t1);
}
extern "C" char* sub_140ab25a0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" unsigned int sub_140ab33b0(char* a) {
    return (((unsigned int)(unsigned long long)(a) != 0) ? (unsigned int)(unsigned long long)(a) : 0x80000000u);
}
#pragma optimize("t", on)
extern "C" char* sub_140ab3650(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140ab3ed0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    unsigned int t2 = *(unsigned int*)(a);
    if (t2 != t1) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    char* t3 = *(char**)(c + 0x8);
    unsigned long long t4 = *(unsigned long long*)(a + 0x8);
    if (t4 != (unsigned long long)(unsigned long long)(t3)) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    unsigned int t5 = *(unsigned int*)(c + 0x18);
    unsigned int t6 = *(unsigned int*)(a + 0x18);
    if (t6 != t5) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    char* t7 = *(char**)(c + 0x10);
    unsigned long long t8 = *(unsigned long long*)(a + 0x10);
    if (t8 != (unsigned long long)(unsigned long long)(t7)) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    unsigned int t9 = *(unsigned int*)(c + 0x1c);
    unsigned int t10 = *(unsigned int*)(a + 0x1c);
    if (t10 != t9) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    unsigned int t11 = *(unsigned int*)(c + 0x20);
    unsigned int t12 = *(unsigned int*)(a + 0x20);
    if (t12 != t11) {
        *(unsigned char*)(b) = 0x0u;
        return b;
    }
    *(unsigned char*)(b) = 0x1u;
    return b;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140ab49e0(char* a) {
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned int*)(a + 0x28) = 0;
    *(unsigned int*)(a + 0x38) = 0;
    *(unsigned int*)(a + 0x48) = 0;
    *(unsigned int*)(a + 0x58) = 0;
    *(unsigned int*)(a + 0x68) = 0;
    *(unsigned int*)(a + 0x78) = 0;
    return 0;
}
extern "C" char* sub_140ab5500(char* a, char* b) {
    char* t1 = *(char**)(a + 0x50);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
    return t2;
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140ab55b0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    char* t2 = *(char**)(a);
    char* t3 = *(char**)(DAT_1420bce08);
    ((void(*)(char*, char*, unsigned long long))((const hkMemoryAllocator_vtbl*)t3)->blockFree)(DAT_1420bce08, t2, (unsigned long long)((unsigned int)((unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(t1 + 1))) + ((long long)((unsigned long long)((unsigned int)(t1 + 1))))*2)) << 3))); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" char* sub_140ab59d0(char* a, char* b) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2)))*8 + 0x8);
    return t2;
}
extern "C" char* sub_140ab5aa0(char* a, char* b) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2)))*8 + 0x10);
    return t2;
}
extern "C" char* sub_140ab5ce0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    *(unsigned char*)(b) = (unsigned char)(((int)((unsigned int)(unsigned long long)(c)) <= (int)(t1)));
    return b;
}
extern "C" void sub_140ab5fe0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(char**)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2)))*8 + 0x10) = c;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_140ab6580(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419bfb10;
    *(unsigned int*)(a + 0x1c) = (unsigned int)(unsigned long long)(c);
    *(char**)(a + 0x10) = b;
    *(unsigned int*)(a + 0x18) = 0xffffffffu;
    *(unsigned char*)(a + 0x20) = (unsigned char)(unsigned long long)(d);
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140ab6740(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x8);
    return t2;
}
extern "C" char* sub_140ab6a40(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0xc);
    unsigned int t3 = *(unsigned int*)(t1 + 0x18);
    unsigned int t4 = *(unsigned int*)(t1);
    unsigned int t5 = *(unsigned int*)(t1 + 0x4);
    unsigned int t6 = *(unsigned int*)(a + 0x18);
    *(unsigned char*)(b) = (unsigned char)(((int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)(t2 - 1) + t3) * t4) + t5)) > (int)(t6)));
    return b;
}
extern "C" char* sub_140ab6a70(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_140ab6aa0(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" unsigned int sub_140ab6b30(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x4);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x8);
    *(unsigned int*)(b + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0xc);
    *(unsigned int*)(b + 0xc) = t4;
    unsigned int t5 = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(b + 0x10) = t5;
    unsigned int t6 = *(unsigned int*)(a + 0x14);
    *(unsigned int*)(b + 0x14) = t6;
    unsigned int t7 = *(unsigned int*)(a + 0x18);
    *(unsigned int*)(b + 0x18) = t7;
    unsigned int t8 = *(unsigned int*)(a + 0x1c);
    *(unsigned int*)(b + 0x1c) = t8;
    unsigned int t9 = *(unsigned int*)(a + 0x20);
    *(unsigned int*)(b + 0x20) = t9;
    unsigned int t10 = *(unsigned int*)(a + 0x24);
    *(unsigned int*)(b + 0x24) = t10;
    unsigned int t11 = *(unsigned int*)(a + 0x28);
    *(unsigned int*)(b + 0x28) = t11;
    unsigned int t12 = *(unsigned int*)(a + 0x2c);
    *(unsigned int*)(b + 0x2c) = t12;
    unsigned int t13 = *(unsigned int*)(a + 0x30);
    *(unsigned int*)(b + 0x30) = t13;
    unsigned int t14 = *(unsigned int*)(a + 0x34);
    *(unsigned int*)(b + 0x34) = t14;
    unsigned int t15 = *(unsigned int*)(a + 0x38);
    *(unsigned int*)(b + 0x38) = t15;
    unsigned int t16 = *(unsigned int*)(a + 0x3c);
    *(unsigned int*)(b + 0x3c) = t16;
    return t16;
}
extern "C" unsigned int sub_140ab6ba0(char* a, char* b) {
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
    unsigned int t13 = *(unsigned int*)(b + 0x30);
    *(unsigned int*)(a + 0x30) = t13;
    unsigned int t14 = *(unsigned int*)(b + 0x34);
    *(unsigned int*)(a + 0x34) = t14;
    unsigned int t15 = *(unsigned int*)(b + 0x38);
    *(unsigned int*)(a + 0x38) = t15;
    unsigned int t16 = *(unsigned int*)(b + 0x3c);
    *(unsigned int*)(a + 0x3c) = t16;
    return t16;
}
extern "C" void sub_140ab7b90(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140ab7c30)(a, b, (unsigned long long)(0x4u), (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" void sub_140ab7bf0(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140ab7c30)(a, b, (unsigned long long)(0x4u), (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" void sub_140ab8170(char* a) {
    *(unsigned int*)(a + 0x28) -= 1;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140ab9650(char* a, char* b) {
    if ((int)((unsigned int)(unsigned long long)(b)) <= (int)(0x1u)) {
        return;
    }
    ((void(*)(char*, unsigned long long, unsigned long long, char*))sub_140ab9860)(a, (unsigned long long)(0), (unsigned long long)((unsigned int)(unsigned long long)((b - 0x1))), (char*)sub_140ab9670); return;
}
#pragma optimize("", on)
extern "C" char* sub_140abab10(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x40);
    *(unsigned char*)(b) = (unsigned char)((t1 != 0xffffffffffffffffull));
    return b;
}
extern "C" char* sub_140abb370(char* a, char* b) {
    *(unsigned char*)(a) = (unsigned char)(((unsigned int)((unsigned int)(unsigned long long)((b - 0x30))) <= (unsigned int)(0x9u)));
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140abb5c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    if ((unsigned int)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(t1)) - 0x10))) <= (unsigned int)(0x2u)) {
        *(unsigned char*)(b) = 0x1u;
        return b;
    }
    if (t1 == 0x3u) {
        *(unsigned char*)(b) = 0x1u;
        return b;
    }
    *(unsigned char*)(b) = 0x0u;
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_140abb950(char* a, char* b) {
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(b);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140abe040(char* a, char* b) {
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
extern "C" void sub_140abe070(char* a, char* b) {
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
extern "C" void sub_140abe3c0(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_140ab5ab0)((a + 0x140), b, (unsigned long long)(0)); return;
}
extern "C" char* sub_140abf500(char* a, char* b) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2)))*8 + 0x10);
    return t2;
}
extern "C" char* sub_140abf740(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    *(unsigned char*)(b) = (unsigned char)(((int)((unsigned int)(unsigned long long)(c)) <= (int)(t1)));
    return b;
}
extern "C" char* sub_140abfa70(char* a, char* b) {
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(b);
    return a;
}
extern "C" char* sub_140ac1e40(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned char sub_140ac6b60(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xc8);
    if (t1 != 0) {
        return 0x1u;
    }
    unsigned char t2 = *(unsigned char*)(a + 0xc7);
    if (t2 != 0) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_140ac8fc0(char* a, unsigned long long b) {  // the added parameters are handed on in the same registers
    unsigned long long t1 = *(unsigned long long*)(a + 0x88);
    if (t1 == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long))sub_140aa6bb0)((a + 0x70), b); return;
}
#pragma optimize("", on)
extern "C" void sub_140ac9310(char* a, char* b, char* c, float d) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned char t1 = *(unsigned char*)(b + 0x10);
    if (t1 != 0x1u) {
        return;
    }
    float t2 = *(float*)(c);
    *(float*)(b + 0x1c) = (d * t2);
    unsigned int t3 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(b + 0x20) = t3;
    unsigned int t4 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(b + 0x24) = t4;
    unsigned int t5 = *(unsigned int*)(c + 0xc);
    *(unsigned int*)(b + 0x28) = t5;
    unsigned int t6 = *(unsigned int*)(c + 0x10);
    *(unsigned int*)(b + 0x2c) = t6;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_140acadd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    char* t3 = *(char**)(b + 0x10);
    *(char**)(a + 0x10) = t3;
    char* t4 = *(char**)(b + 0x18);
    *(char**)(a + 0x18) = t4;
    char* t5 = *(char**)(b + 0x20);
    *(char**)(a + 0x20) = t5;
    char* t6 = *(char**)(b + 0x28);
    *(char**)(a + 0x28) = t6;
    unsigned char t7 = *(unsigned char*)(b + 0x30);
    *(unsigned char*)(a + 0x30) = (unsigned char)((unsigned int)(t7));
    char* t8 = *(char**)(b + 0x38);
    *(char**)(a + 0x38) = t8;
    char* t9 = *(char**)(b + 0x40);
    *(char**)(a + 0x40) = t9;
    char* t10 = *(char**)(b + 0x48);
    *(char**)(a + 0x48) = t10;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140acae30(char* a, char* b, char* c, char* d, unsigned long long e) {
    *(char**)(a) = b;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x30) = (unsigned char)(0);
    *(unsigned long long*)(a + 0x48) = e;
    *(char**)(a + 0x38) = c;
    *(char**)(a + 0x40) = d;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_140acc560(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    if (d == t1) {
        return;
    }
    ((void(*)(char*, char*))sub_140aeca70)(t1, d); return;
}
#pragma optimize("", on)
extern "C" char* sub_140ace660(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b + 0x42);
    if (t1 != 0x2u) {
        return b;
    }
    char* t2 = *(char**)(a + 0xe8);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return b;
    }
    return ((char*(*)(char*, char*, unsigned long long))sub_140aa6960)(t2, b, (unsigned long long)(0));
}
extern "C" char* sub_140ad18a0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140ad21e0(char* a) {
    *(unsigned long long*)(a + 0x30) |= 0x1ull;
    return;
}
extern "C" void sub_140ae6ff0(char* a) {
    *(unsigned long long*)(a + 0x30) |= 0x2ull;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140ae7230(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    if (d == t1) {
        return;
    }
    ((void(*)(char*, char*))sub_140aeca70)(t1, d); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ae7340(char* a, char* b) {
    *(char**)(a + 0x50) = b;
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned long long t1 = *(unsigned long long*)(a + 0x30);
    if (t1 != 0) {
        return;
    }
    ((void(*)(char*))sub_140aa26b0)(b); return;
}
#pragma optimize("", on)
extern "C" void sub_140af2940(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    ((void(*)(char*, char*, unsigned long long))sub_140af7a40)(a, b, (unsigned long long)(t1)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140af36e0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x7c);
    if ((int)((unsigned int)((unsigned long long)((int)(t1)))) < 0) {
        return;
    }
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140aa6a60)(b, DAT_1420bce08, (unsigned long long)((int)(t1)), (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140af3710(char* a, char* b, char* c, char* d) {
    unsigned char t1 = *(unsigned char*)(a + 0x88);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(c);
    if (d == t2) {
        return;
    }
    ((void(*)(char*, char*))sub_140aeca70)(t2, d); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140af37a0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_140aa2770)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140afe110(char* a) {
    *(unsigned int*)(a + 0xc) = 0xffffffffu;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned char*)(a + 0x10) = (unsigned char)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140afe980(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419e40a8;
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140afe9e0(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419e40d0;
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140afea40(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419e40f8;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140afec10(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419e4120;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x20) = (unsigned char)(0);
    return a;
}
extern "C" char* sub_140b00d20(char* a, char* b) {
    *(char**)(a) = DAT_1419e4188;
    if ((unsigned int)(unsigned long long)(b) == 0) {
        return a;
    }
    *(unsigned short*)(a + 0xac) = (unsigned short)(0x2u);
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140b035e0(char* a, char* b) {
    if (((unsigned char)(unsigned long long)(b) & 0x1u) != 0) {
        return 0x1u;
    }
    unsigned int t1 = *(unsigned int*)(a + 0x50);
    return t1;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b037f0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    if (d == t1) {
        return;
    }
    ((void(*)(char*, char*))sub_140aeca70)(t1, d); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b039e0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x59);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
extern "C" unsigned int sub_140b039f0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b + 0x10);
    *(unsigned char*)(a + 0x59) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
#pragma optimize("t", on)
extern "C" void sub_140b04b80(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0xc0);
    if ((int)((unsigned int)((unsigned long long)((int)(t1)))) < 0) {
        return;
    }
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140aa6a60)(b, DAT_1420bce08, (unsigned long long)((int)(t1)), (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b05170(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0xd4);
    *(unsigned int*)(b + 0x10) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0xd8);
    *(unsigned int*)(b + 0x14) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0xdc);
    *(unsigned int*)(b + 0x18) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0xe0);
    *(unsigned int*)(b + 0x1c) = t4;
    unsigned char t5 = *(unsigned char*)(a + 0xe4);
    *(unsigned char*)(b + 0x20) = (unsigned char)((unsigned int)(t5));
    return (unsigned int)(t5);
}
extern "C" unsigned int sub_140b051b0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0xd4) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0xd8) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0xdc) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x1c);
    *(unsigned int*)(a + 0xe0) = t4;
    unsigned char t5 = *(unsigned char*)(b + 0x20);
    *(unsigned char*)(a + 0xe4) = (unsigned char)((unsigned int)(t5));
    return (unsigned int)(t5);
}
extern "C" unsigned int sub_140b05710(char* a) {
    *(unsigned long long*)(a + 0xb0) = (unsigned long long)(0);
    *(unsigned int*)(a + 0xbc) = 0;
    *(unsigned long long*)(a + 0xc0) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_140b05790(char* a, void* b) {  // the added parameters are handed on in the same registers
    unsigned long long t1 = *(unsigned long long*)(a + 0xc0);
    if (t1 == 0) {
        ((void(*)(void*, void*))sub_140b05850)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140b05ef0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(b + 0x8);
    char* t3 = *(char**)(t1 + 0x58);
    char* t4 = *(char**)(t2 + 0xc0);
    char* t5 = *(char**)(t3 + 0xc0);
    ((void(*)(char*, char*, char*, char*))sub_140b26f80)(a, c, t4, t5); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140b07700(char* a, char* b, void* c) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x64);
    if (t1 == 0) {
        return b;
    }
    char* t2 = *(char**)(a + 0x50);
    return ((char*(*)(char*, char*, void*))sub_140aeef80)(b, t2, c);
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b077f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x60);
    *(unsigned int*)(b + 0x10) = t1;
    unsigned char t2 = *(unsigned char*)(a + 0x64);
    *(unsigned char*)(b + 0x14) = (unsigned char)((unsigned int)(t2));
    return (unsigned int)(t2);
}
extern "C" unsigned int sub_140b07810(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x60) = t1;
    unsigned char t2 = *(unsigned char*)(b + 0x14);
    *(unsigned char*)(a + 0x64) = (unsigned char)((unsigned int)(t2));
    return (unsigned int)(t2);
}
extern "C" unsigned int sub_140b07d40(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x70);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
extern "C" unsigned int sub_140b07d50(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b + 0x10);
    *(unsigned char*)(a + 0x70) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
extern "C" void sub_140b095f0(char* a, char* b, float c) {
    float t1 = *(float*)(a + 0xe0);
    *(float*)(a + 0xe0) = (c + t1);
    return;
}
extern "C" unsigned int sub_140b09ac0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x60);
    *(unsigned char*)(a + 0x61) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
#pragma optimize("t", on)
extern "C" char* sub_140b09c90(char* a, char* b, void* c) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x61);
    if (t1 == 0) {
        return b;
    }
    char* t2 = *(char**)(a + 0x50);
    return ((char*(*)(char*, char*, void*))sub_140aeef80)(b, t2, c);
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b09d40(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x61);
    *(unsigned char*)(b + 0x10) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
extern "C" unsigned int sub_140b09d50(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b + 0x10);
    *(unsigned char*)(a + 0x61) = (unsigned char)((unsigned int)(t1));
    return (unsigned int)(t1);
}
extern "C" unsigned int sub_140b10670(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x70);
    *(unsigned int*)(b + 0x10) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x74);
    *(unsigned int*)(b + 0x14) = t2;
    unsigned char t3 = *(unsigned char*)(a + 0x78);
    *(unsigned char*)(b + 0x18) = (unsigned char)((unsigned int)(t3));
    return (unsigned int)(t3);
}
extern "C" unsigned int sub_140b10690(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x70) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x74) = t2;
    unsigned char t3 = *(unsigned char*)(b + 0x18);
    *(unsigned char*)(a + 0x78) = (unsigned char)((unsigned int)(t3));
    return (unsigned int)(t3);
}
extern "C" void sub_140b11260(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_140b27cd0)(a, c); return;
}
extern "C" unsigned int sub_140b13630(char* a, char* b) {
    if (((unsigned char)(unsigned long long)(b) & 0x2u) != 0) {
        return 0;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x48);
    if (t1 == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x58);
    return t2;
}
extern "C" void sub_140b146c0(char* a, char* b, char* c) {
    ((void(*)(char*, void*))sub_140adcb40)(c, b); return;
}
extern "C" void sub_140b147c0(char* a, char* b, float c) {
    float t1 = *(float*)(a + 0x60);
    *(float*)(a + 0x60) = (c + t1);
    return;
}
extern "C" void sub_140b14830(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_140b28340)(a, c); return;
}
extern "C" unsigned int sub_140b14880(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x60);
    *(unsigned int*)(b + 0x10) = t1;
    return t1;
}
extern "C" unsigned int sub_140b14890(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x60) = t1;
    return t1;
}
extern "C" void sub_140b14eb0(char* a, char* b, float c) {
    float t1 = *(float*)(a + 0x114);
    *(float*)(a + 0x114) = (c + t1);
    return;
}
extern "C" void sub_140b16e30(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_140b283f0)(a, c); return;
}
extern "C" unsigned int sub_140b17430(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x70);
    *(unsigned int*)(b + 0x10) = t1;
    return t1;
}
extern "C" unsigned int sub_140b17440(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x70) = t1;
    return t1;
}
extern "C" unsigned int sub_140b19160(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x68);
    *(unsigned int*)(b + 0x10) = t1;
    return t1;
}
extern "C" unsigned int sub_140b19170(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x68) = t1;
    return t1;
}
#pragma optimize("t", on)
extern "C" void sub_140b19300(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x93);
    if (t1 != 0) {
        ((void(*)(void*))sub_140b296b0)(a); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140b195a0(char* a) {
    *(unsigned int*)(a + 0x78) = 0;
    *(unsigned int*)(a + 0x88) = 0;
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_140b1b7c0(char* a, char* b, char* c) {
    ((void(*)(char*, char*, char*, char*))sub_140b1bff0)(a, b, c, a); return;
}
extern "C" unsigned int sub_140b1b7d0(char* a) {
    *(unsigned int*)(a + 0x80) = 0;
    *(unsigned int*)(a + 0x78) = 0;
    *(unsigned char*)(a + 0x89) = (unsigned char)(0);
    return 0;
}
extern "C" void sub_140b1ba30(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140b1bab0)(a, b, a); return;
}
extern "C" unsigned int sub_140b1cac0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x7c);
    *(unsigned int*)(a + 0x78) = t1;
    return t1;
}
extern "C" void sub_140b1cdb0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, char*))sub_140b29e00)(a, c, d); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140b1d130(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x78);
    *(unsigned int*)(b + 0x10) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x7c);
    *(unsigned int*)(b + 0x14) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x80);
    *(unsigned int*)(b + 0x18) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0x84);
    *(unsigned int*)(b + 0x1c) = t4;
    unsigned char t5 = *(unsigned char*)(a + 0x88);
    *(unsigned char*)(b + 0x20) = (unsigned char)((unsigned int)(t5));
    unsigned char t6 = *(unsigned char*)(a + 0x89);
    *(unsigned char*)(b + 0x21) = (unsigned char)((unsigned int)(t6));
    unsigned char t7 = *(unsigned char*)(a + 0x8a);
    *(unsigned char*)(b + 0x22) = (unsigned char)((unsigned int)(t7));
    unsigned char t8 = *(unsigned char*)(a + 0x8b);
    *(unsigned char*)(b + 0x23) = (unsigned char)((unsigned int)(t8));
    unsigned char t9 = *(unsigned char*)(a + 0x8c);
    *(unsigned char*)(b + 0x24) = (unsigned char)((unsigned int)(t9));
    unsigned char t10 = *(unsigned char*)(a + 0x8d);
    *(unsigned char*)(b + 0x25) = (unsigned char)((unsigned int)(t10));
    return (unsigned int)(t10);
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140b1d1a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x78) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x7c) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0x80) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x1c);
    *(unsigned int*)(a + 0x84) = t4;
    unsigned char t5 = *(unsigned char*)(b + 0x20);
    *(unsigned char*)(a + 0x88) = (unsigned char)((unsigned int)(t5));
    unsigned char t6 = *(unsigned char*)(b + 0x21);
    *(unsigned char*)(a + 0x89) = (unsigned char)((unsigned int)(t6));
    unsigned char t7 = *(unsigned char*)(b + 0x22);
    *(unsigned char*)(a + 0x8a) = (unsigned char)((unsigned int)(t7));
    unsigned char t8 = *(unsigned char*)(b + 0x23);
    *(unsigned char*)(a + 0x8b) = (unsigned char)((unsigned int)(t8));
    unsigned char t9 = *(unsigned char*)(b + 0x24);
    *(unsigned char*)(a + 0x8c) = (unsigned char)((unsigned int)(t9));
    unsigned char t10 = *(unsigned char*)(b + 0x25);
    *(unsigned char*)(a + 0x8d) = (unsigned char)((unsigned int)(t10));
    return (unsigned int)(t10);
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b1d280(char* a) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(t1 + 0x8);
    return t2;
}
extern "C" unsigned char sub_140b1e980(char* a, char* b) {
    char* t1 = *(char**)(b + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a + 0x10);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return 0;
    }
    char* t3 = *(char**)(b + 0x18);
    unsigned long long t4 = *(unsigned long long*)(a + 0x18);
    if (t4 != (unsigned long long)(unsigned long long)(t3)) {
        return 0;
    }
    char* t5 = *(char**)(b + 0x20);
    unsigned long long t6 = *(unsigned long long*)(a + 0x20);
    if (t6 != (unsigned long long)(unsigned long long)(t5)) {
        return 0;
    }
    unsigned short t7 = *(unsigned short*)(b + 0x28);
    unsigned short t8 = *(unsigned short*)(a + 0x28);
    if (t8 != (unsigned short)((unsigned int)(t7))) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" char* sub_140b2a650(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419e5688;
    *(char**)(a + 0x10) = DAT_1419e56a8;
    *(char**)(a + 0x18) = b;
    *(unsigned int*)(a + 0x20) = 0x0u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b2aae0(char* a) {
    char* t1 = *(char**)(a + 0x58);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x12d);
    if (t2 != 0) {
        ((void(*)(char*))sub_140b2b3c0)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" long long sub_140b2da20() {
    return ((long long(*)(unsigned long long))*(void**)(DAT_1417c9220))((unsigned long long)(0));
}
extern "C" void sub_140b2e790(char* a, char* b) {
    char* t1 = *(char**)(b);
    ((void(*)(char*, char*, char*))sub_140ab5b10)((a + 0x10), t1, b); return;
}
extern "C" void sub_140b2ea10(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_140ab5ab0)((a + 0x10), b, (unsigned long long)(0)); return;
}
extern "C" void sub_140b2ebb0(char* a, char* b, char* c) {
    ((void(*)(char*, char*, char*, char*))sub_140aa6a60)((a + 0x10), DAT_1420bce08, b, c); return;
}
extern "C" void sub_140b2ebd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    ((void(*)(char*, char*, unsigned long long))sub_140aa6960)((a + 0x10), t1, (unsigned long long)(0)); return;
}
extern "C" void sub_140b2ed00(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_140ab5ab0)((a + 0x18), b, (unsigned long long)(0)); return;
}
extern "C" char* sub_140b2f430(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_1420c2888);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_140b2f450(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140b2fda0(char* a, char* b, char* c) {
    unsigned char t1 = *(unsigned char*)(b + 0x18);
    unsigned char t2 = *(unsigned char*)(c + 0x18);
    if ((unsigned char)((unsigned int)(t1)) != t2) {
        return 0;
    }
    unsigned char t3 = *(unsigned char*)(c + 0x19);
    unsigned char t4 = *(unsigned char*)(b + 0x19);
    if (t4 == (unsigned char)((unsigned int)(t3))) {
        return 0x1u;
    }
    if ((unsigned char)((unsigned int)(t1)) != 0x18u) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b31800(char* a, char* b) {
    return (((int)((unsigned int)(unsigned long long)(a)) < (int)((unsigned int)(unsigned long long)(b))) ? (unsigned int)(unsigned long long)(a) : (unsigned int)(unsigned long long)(b));
}
extern "C" unsigned long long sub_140b32c90(char* a) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffeull) != 0) {
        return (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffeull);
    }
    return (unsigned long long)(unsigned long long)(DAT_1419e3518);
}
extern "C" unsigned long long sub_140b33390(char* a) {
    char* t1 = *(char**)(a + 0x10);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffeull);
}
extern "C" char* sub_140b36820(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140b36830(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140b36840(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140b36850(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140b36860(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_140b36af0(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" void sub_140b36b10(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aa2c40)(a, b, DAT_1432624f0); return;
}
extern "C" void sub_140b374d0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aa2c40)(a, b, DAT_143262090); return;
}
extern "C" void sub_140b3a410(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aa2c40)(a, b, DAT_143262a00); return;
}
extern "C" void sub_140b3ae50(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aa2c40)(a, b, DAT_143262090); return;
}
extern "C" void sub_140b3be80(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140aa2c40)(a, b, DAT_143262090); return;
}
extern "C" char* sub_140b3c0d0(char* a) {
    *(char**)(a + 0x28) = DAT_1419e68c8;
    *(char**)(a + 0x20) = DAT_1419e6908;
    *(char**)(a + 0x18) = DAT_1419e68e0;
    *(char**)(a + 0x10) = DAT_1419e68b0;
    *(char**)(a) = DAT_141820b98;
    return DAT_141820b98;
}
#pragma optimize("t", on)
extern "C" char* sub_140b3cb70(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419e7740;
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b3cd80(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    unsigned int t2 = *(unsigned int*)(t1 + 0x18);
    char* t3 = *(char**)(d);
    unsigned int t4 = *(unsigned int*)(t3 + ((long long)((unsigned long long)((int)(t2))))*4 + 0x220);
    return (unsigned int)((unsigned int)(t4 >> 8) & 0x1u);
}
#pragma optimize("t", on)
extern "C" char* sub_140b3cda0(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_1419e77b8;
    *(char**)(a + 0x10) = DAT_1419e77e0;
    *(char**)(a + 0x18) = DAT_1419e77f8;
    *(char**)(a + 0x20) = DAT_1419e7820;
    *(char**)(a + 0x28) = DAT_1419e7838;
    *(unsigned int*)(a + 0x38) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b3cdf0(char* a, char* b, char* c, char* d, char* e, char* f, char* g, unsigned int h) {
    return h;
}
extern "C" char* sub_140b3cef0(char* a) {
    *(char**)(a + 0x28) = DAT_1419e68c8;
    *(char**)(a + 0x20) = DAT_1419e6908;
    *(char**)(a + 0x18) = DAT_1419e68e0;
    *(char**)(a + 0x10) = DAT_1419e68b0;
    *(char**)(a) = DAT_141820b98;
    return DAT_141820b98;
}
extern "C" float sub_140b3f7e0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x20);
    char* t2 = *(char**)(a + 0x70);
    float t3 = *(float*)(t2 + ((long long)((unsigned long long)((int)((unsigned int)((unsigned int)(t1 * (unsigned int)(unsigned long long)(c)) + (unsigned int)(unsigned long long)(b))))))*4);
    return t3;
}
#pragma optimize("t", on)
extern "C" char* sub_140b3f800(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x80);
    *(unsigned char*)(b) = (unsigned char)((unsigned int)(t1));
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140b3f810(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x80);
    *(unsigned char*)(b) = (unsigned char)((unsigned int)(t1));
    return b;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140b40370(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)((char*)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) << 5)) + ((long long)(unsigned long long)(t1)) + 0x8);
    return t2;
}
