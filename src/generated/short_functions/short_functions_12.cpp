// 400 short functions of the original that do a little more than one thing, written out mechanically.

extern "C" char DAT_1417c8c60[];
extern "C" char DAT_1417c8ca8[];
extern "C" char DAT_1417c8cb0[];
extern "C" char DAT_1417c8cc0[];
extern "C" char DAT_1419b5980[];
extern "C" char DAT_141ae93d8[];
extern "C" char DAT_141ae93e0[];
extern "C" char DAT_141b00b18[];
extern "C" char DAT_141b00b38[];
extern "C" char DAT_141b00b58[];
extern "C" char DAT_141b00b78[];
extern "C" char DAT_141b00b98[];
extern "C" char DAT_141b00bb8[];
extern "C" char DAT_141b00bd8[];
extern "C" char DAT_141b00bf8[];
extern "C" char DAT_141b00c98[];
extern "C" char DAT_141b00cb8[];
extern "C" char DAT_141b00cd8[];
extern "C" char DAT_141b00cf8[];
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];
extern "C" void sub_14134d780();
extern "C" void sub_14134f2d0();
extern "C" void sub_141350ed0();
extern "C" void sub_141352b10();
extern "C" void sub_1413539f0();
extern "C" void sub_1413551f0();
extern "C" void sub_1413568c0();
extern "C" void sub_141357eb0();
extern "C" void sub_141358cc0();
extern "C" void sub_14135b0f0();
extern "C" void sub_14135c0a0();
extern "C" void sub_14135d280();
extern "C" void sub_14135e0d0();
extern "C" void sub_14135faa0();
extern "C" void sub_141360840();
extern "C" void sub_141367040();
extern "C" void sub_141369c10();
extern "C" void sub_14136ad20();
extern "C" void sub_141372b50();
extern "C" void sub_141374580();
extern "C" void sub_14137b9c0();
extern "C" void sub_14137f3e0();
extern "C" void sub_141385700();
extern "C" void sub_1413860c0();
extern "C" void sub_1413899b0();
extern "C" void sub_14138ba90();
extern "C" void sub_14138bad0();
extern "C" void sub_14138bb10();
extern "C" void sub_14138bb50();
extern "C" void sub_14138bbd0();
extern "C" void sub_14138bc50();
extern "C" void sub_14138bc90();
extern "C" void sub_14138bcd0();
extern "C" void sub_14138bd50();
extern "C" void sub_14138be10();
extern "C" void sub_14138be50();
extern "C" void sub_14138be90();
extern "C" void sub_14138bed0();
extern "C" void sub_14138bf10();
extern "C" void sub_14138bf50();
extern "C" void sub_14139cf20();
extern "C" void sub_14139e510();
extern "C" void sub_1413a14d0();
extern "C" void sub_1413a25b0();
extern "C" void sub_1413a41f0();
extern "C" void sub_1413a6b10();
extern "C" void sub_1413a6b50();
extern "C" void sub_1413a6d50();
extern "C" void sub_1413a6dd0();
extern "C" void sub_1413a6e10();
extern "C" void sub_1413a6e50();
extern "C" void sub_1413acc50();
extern "C" void sub_1413adba0();
extern "C" void sub_1413aee00();
extern "C" void sub_1413af8f0();
extern "C" void sub_1413b02a0();
extern "C" void sub_1413b0f60();
extern "C" void sub_1413b1960();
extern "C" void sub_1413b2370();
extern "C" void sub_1413b2fe0();
extern "C" void sub_1413b3020();
extern "C" void sub_1413b61e0();
extern "C" void sub_1413b7050();
extern "C" void sub_1413b7990();
extern "C" void sub_1413b9230();
extern "C" void sub_1413bbea0();
extern "C" void sub_1413bd0f0();
extern "C" void sub_1413beac0();
extern "C" void sub_1413bfd80();
extern "C" void sub_1413c3bf0();
extern "C" void sub_1413c4e90();
extern "C" void sub_1413c5ee0();
extern "C" void sub_1413c6a50();
extern "C" void sub_1413c7650();
extern "C" void sub_1413c8200();
extern "C" void sub_1413c8ca0();
extern "C" void sub_1413c9790();
extern "C" void sub_1413ca2c0();
extern "C" void sub_1413cac50();
extern "C" void sub_1413cbcf0();
extern "C" void sub_1413ce580();
extern "C" void sub_1413d7e30();
extern "C" void sub_1413d7e70();
extern "C" void sub_1413d7eb0();
extern "C" void sub_1413d7ef0();
extern "C" void sub_1413d7f30();
extern "C" void sub_1413d7f70();
extern "C" void sub_1413e5520();
extern "C" void sub_1415a9816();

extern "C" char* sub_141342f00(char* a, char* b) {
    char* t1 = *(char**)(a + 0x21fc0);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141343320(char* a) {
    *(unsigned int*)(a) = 0x1u;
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
extern "C" void sub_141343770(char* a) {
    char* t1 = *(char**)((a - 0x120));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x120), 0x200000000000bull); return;
}
#pragma optimize("t", on)
extern "C" char* sub_141344740(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_141344820(char* a, char* b) {
    char* t1 = *(char**)(b + 0x90);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x88);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_141344930(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_141344940(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_141344950(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_141344960(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_141345d90(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x58) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x60) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x68) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x80) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_141346fd0(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned long long t1 = *(unsigned long long*)(DAT_143356368);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(DAT_143356370);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    ((void(*)(char*))(t2))(b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141347000(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned long long t1 = *(unsigned long long*)(DAT_143356368);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(DAT_143356370);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    ((void(*)(char*))(t2))(b); return;
}
#pragma optimize("", on)
extern "C" void sub_1413475f0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" unsigned long long sub_141347920(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((int)(t1)) ^ 0x1ull) << 6) + 0x38ull) + (unsigned long long)(unsigned long long)(a));
}
extern "C" unsigned long long sub_141347940(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((int)(t1)) ^ 0x1ull) << 6) + 0x38ull) + (unsigned long long)(unsigned long long)(a));
}
extern "C" void sub_141347960(char* a) {
    char* t1 = *(char**)(a + 0xb480);
    char* t2 = *(char**)((t1 + 0x180));
    ((void(*)(char*))*(void**)(t2 + 0x10))((t1 + 0x180)); return;
}
extern "C" void sub_141347a50(char* a) {
    char* t1 = *(char**)(a + 0xb480);
    char* t2 = *(char**)((t1 + 0x180));
    ((void(*)(char*))*(void**)(t2 + 0x8))((t1 + 0x180)); return;
}
#pragma optimize("t", on)
extern "C" void sub_141348fd0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(DAT_143356368);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(DAT_143356370);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    ((void(*)(char*))(t2))(b); return;
}
#pragma optimize("", on)
extern "C" char* sub_14134aa40(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14134aa70(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14134aaa0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14134ae60(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14134bfb0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14134bfe0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14134c010(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14134c0b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14134d180(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14134d1b0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14134d1e0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14134d280(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14134d6f0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14134d780;
    return a;
}
extern "C" char* sub_14134e900(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14134e930(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14134e960(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14134ee30(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14134f1f0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14134f2d0;
    return a;
}
extern "C" char* sub_14134f4c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14134fc60(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_141350430(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141350460(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141350490(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141350940(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141350db0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_141350ed0;
    return a;
}
extern "C" char* sub_1413518a0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413518d0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141351900(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141351b50(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141352a60(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_141352b10;
    return a;
}
extern "C" char* sub_141353490(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413534c0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413534f0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141353590(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141353950(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413539f0;
    return a;
}
extern "C" char* sub_141354c80(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141354cb0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141354ce0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141354d80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141355140(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413551f0;
    return a;
}
extern "C" char* sub_141355b90(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141355bc0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141355bf0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141355c90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141356810(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413568c0;
    return a;
}
extern "C" char* sub_1413570d0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141357100(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141357130(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413571d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141357e00(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_141357eb0;
    return a;
}
extern "C" char* sub_141358780(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413587b0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413587e0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141358880(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141358c40(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_141358cc0;
    return a;
}
extern "C" char* sub_14135aae0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135ab10(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135ab40(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14135abe0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14135b060(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14135b0f0;
    return a;
}
extern "C" char* sub_14135bb60(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135bb90(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135bbc0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14135bc60(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14135c020(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14135c0a0;
    return a;
}
extern "C" char* sub_14135cd40(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135cd70(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135cda0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14135ce40(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14135d200(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14135d280;
    return a;
}
extern "C" char* sub_14135db90(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135dbc0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135dbf0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14135dc90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14135e050(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14135e0d0;
    return a;
}
extern "C" char* sub_14135ee80(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135eeb0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14135eee0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14135ef80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14135f9f0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14135faa0;
    return a;
}
extern "C" char* sub_1413602d0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141360300(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141360330(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413603d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141360790(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_141360840;
    return a;
}
extern "C" char* sub_1413617f0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141361820(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141361850(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413618f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141363d90(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141363dc0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141363df0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141363e90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141364e70(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141364ea0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141364ed0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141364f70(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141366fc0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_141367040;
    return a;
}
extern "C" char* sub_141367f80(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141367fb0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141367fe0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141368080(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141369b90(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_141369c10;
    return a;
}
extern "C" char* sub_14136a7b0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14136a7e0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14136a810(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14136a8b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14136ac70(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14136ad20;
    return a;
}
extern "C" char* sub_14136b4c0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14136b4f0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14136b520(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14136b800(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413707e0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141370810(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141370840(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413709e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141371910(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141371940(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141371970(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141371a10(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141372a90(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_141372b50;
    return a;
}
extern "C" char* sub_141373a20(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141373a50(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141373a80(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141373b20(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_141374500(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_141374580;
    return a;
}
extern "C" char* sub_141374d70(char* a, char* b) {
    char* t1 = *(char**)(a + 0x21fc0);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" void sub_1413751d0(char* a) {
    char* t1 = *(char**)((a - 0x120));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x120), 0x200000000000bull); return;
}
extern "C" char* sub_141379ed0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" unsigned long long sub_141379f20(char* a) {
    char* t1 = *(char**)(a + 0x21fc0);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fb8);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2);
}
extern "C" unsigned long long sub_141379f30(char* a) {
    char* t1 = *(char**)(a + 0x21fc0);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fb8);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2);
}
extern "C" char* sub_141379f40(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_141379f70(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14137a130(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14137a140(char* a, char* b) {
    char* t1 = *(char**)(a + 0x21fd0);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14137a150(char* a, char* b) {
    char* t1 = *(char**)(a + 0x21fd0);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14137b890(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14137b9c0;
    return a;
}
extern "C" char* sub_14137e290(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14137e2c0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14137e2f0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14137e390(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14137f2e0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14137f3e0;
    return a;
}
extern "C" char* sub_141380570(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413805a0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413805d0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_141380670(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_141382290(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_141383550(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" char* sub_141383780(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x10) = (unsigned char)(0);
    *(unsigned long long*)(a + 0x818) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x820) = (unsigned char)(0);
    *(unsigned short*)(a + 0x920) = (unsigned short)(0);
    *(unsigned char*)(a + 0x928) = (unsigned char)(0);
    return a;
}
extern "C" void sub_1413856e0(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_141ae93e0);
    char* t2 = *(char**)(DAT_141ae93d8);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_141385700)(a, t2, (unsigned long long)(t1), (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_141385e60(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_141385ec0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413860c0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141389740(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_141389930(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413899b0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14138a7f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a810(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a830(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a850(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a870(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a890(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a8b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a8d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a8f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a910(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a930(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a950(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14138a970(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14138ac50(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138ba90;
    return a;
}
extern "C" char* sub_14138ac70(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bad0;
    return a;
}
extern "C" char* sub_14138af70(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bb10;
    return a;
}
extern "C" char* sub_14138b260(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bb50;
    return a;
}
extern "C" char* sub_14138b280(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_14138b290(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bbd0;
    return a;
}
extern "C" char* sub_14138b2b0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_14138b2c0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bc50;
    return a;
}
extern "C" char* sub_14138b2e0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_14138b2f0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bc90;
    return a;
}
extern "C" char* sub_14138b310(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_14138b320(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bcd0;
    return a;
}
extern "C" char* sub_14138b340(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_14138b350(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bd50;
    return a;
}
extern "C" char* sub_14138b370(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_14138b380(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138be10;
    return a;
}
extern "C" char* sub_14138b3a0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138be90;
    return a;
}
extern "C" char* sub_14138b3c0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bed0;
    return a;
}
extern "C" char* sub_14138b3e0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bf10;
    return a;
}
extern "C" char* sub_14138b400(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138bf50;
    return a;
}
extern "C" char* sub_14138ca90(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned long long*)(a + 0x8) = 0x8ull;
    return a;
}
extern "C" char* sub_14138da40(char* a, char* b) {
    *(char**)(a) = DAT_141b00cd8;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    *(char**)(a) = DAT_141b00cf8;
    return a;
}
extern "C" char* sub_14138da80(char* a, char* b) {
    *(char**)(a) = DAT_141b00c98;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    *(char**)(a) = DAT_141b00cb8;
    return a;
}
extern "C" char* sub_14138dac0(char* a, char* b) {
    *(char**)(a) = DAT_141b00bd8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    *(char**)(a) = DAT_141b00bf8;
    return a;
}
extern "C" char* sub_14138dae0(char* a, char* b) {
    *(char**)(a) = DAT_141b00b18;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    *(char**)(a) = DAT_141b00b38;
    return a;
}
extern "C" char* sub_14138db00(char* a, char* b) {
    *(char**)(a) = DAT_141b00b58;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    *(char**)(a) = DAT_141b00b78;
    return a;
}
extern "C" char* sub_14138db20(char* a, char* b) {
    *(char**)(a) = DAT_141b00b98;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    *(char**)(a) = DAT_141b00bb8;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14138db40(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    char* t3 = *(char**)(b + 0x10);
    *(char**)(a + 0x10) = t3;
    char* t4 = *(char**)(b + 0x18);
    *(char**)(a + 0x18) = t4;
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14138dbc0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14138dd30(char* a, char* b, char* c, char* d) {
    unsigned long long t1 = *(unsigned long long*)(b);
    *(unsigned long long*)(a) = (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(c) << 5) + t1);
    *(char**)(a + 0x8) = d;
    return a;
}
extern "C" void sub_1413916c0(char* a) {
    *(char**)(a) = DAT_1419b5980;
    ((void(*)(char*))sub_1415a9816)((a + 0x8)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1413936d0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413936f0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
extern "C" char* sub_14139ce70(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14139cf20;
    return a;
}
extern "C" char* sub_14139dab0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14139dae0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14139db10(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14139dbb0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_14139e420(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14139e510;
    return a;
}
extern "C" char* sub_14139e8e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14139fdb0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14139fde0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_14139fe10(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_14139feb0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413a1410(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413a14d0;
    return a;
}
extern "C" char* sub_1413a1f00(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413a1f30(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413a1f60(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413a2000(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413a24d0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413a25b0;
    return a;
}
extern "C" char* sub_1413a31d0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413a3200(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413a3230(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413a32d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_1413a3f70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413a3fd0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413a41f0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413a5d50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413a5d70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413a5d90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413a6030(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413a6b10;
    return a;
}
extern "C" char* sub_1413a6300(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413a6b50;
    return a;
}
extern "C" char* sub_1413a6600(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413a6d50;
    return a;
}
extern "C" char* sub_1413a6620(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413a6dd0;
    return a;
}
extern "C" char* sub_1413a66b0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413a6e10;
    return a;
}
extern "C" char* sub_1413a6740(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_14138be50;
    return a;
}
extern "C" char* sub_1413a67d0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413a6e50;
    return a;
}
extern "C" char* sub_1413a7c10(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_1413a9350(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413a9370(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
extern "C" char* sub_1413aa460(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413aa490(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413aa4e0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413ac010(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413acb60(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413acc50;
    return a;
}
extern "C" char* sub_1413ad600(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413ad630(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413ad660(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413ad760(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413adb20(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413adba0;
    return a;
}
extern "C" char* sub_1413ae7d0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413ae800(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413ae830(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413ae8d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_1413aec80(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413aecc0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413aee00;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413af760(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413af7a0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413af8f0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413b00d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413b0110(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b02a0;
    return a;
}
extern "C" char* sub_1413b0ad0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413b0b00(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413b0b30(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413b0cf0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_1413b0dc0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413b0e00(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b0f60;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413b17a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413b17e0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b1960;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413b21d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413b2210(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b2370;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413b2bc0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413b2c60(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b2fe0;
    return a;
}
extern "C" char* sub_1413b2dd0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b3020;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_1413b3eb0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
extern "C" void sub_1413b57b0(char* a) {
    char* t1 = *(char**)((a - 0x120));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x120), 0x200000000000bull); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1413b5ea0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413b60b0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b61e0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413b6e70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413b6eb0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b7050;
    return a;
}
extern "C" char* sub_1413b7930(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b7990;
    return a;
}
extern "C" char* sub_1413b80e0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413b8110(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413b8140(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413b81e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413b8c20(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413b8c50(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413b8c80(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413b8d20(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413b90e0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413b9230;
    return a;
}
extern "C" char* sub_1413b9bf0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413b9c20(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413b9c50(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413b9cf0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413bbd40(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413bbea0;
    return a;
}
extern "C" char* sub_1413bcb10(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413bcb40(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413bcb70(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413bcc10(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413bcfd0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413bd0f0;
    return a;
}
extern "C" char* sub_1413bdbe0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413bdc10(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413bdc40(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413bdce0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413bea60(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413beac0;
    return a;
}
extern "C" char* sub_1413bf1f0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413bf220(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413bf250(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413bf370(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413bfc90(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413bfd80;
    return a;
}
extern "C" char* sub_1413c2f20(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413c2f50(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413c2f80(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413c3020(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413c3b40(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413c3bf0;
    return a;
}
extern "C" char* sub_1413c4950(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413c4980(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413c49b0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413c4a50(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413c4e10(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413c4e90;
    return a;
}
extern "C" char* sub_1413c5820(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413c5850(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413c5880(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413c5920(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_1413c5cd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413c5d10(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413c5ee0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413c6820(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413c6860(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413c6a50;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413c7420(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413c7460(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413c7650;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413c8020(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413c8060(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413c8200;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413c8ad0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413c8b10(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413c8ca0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413c9560(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413c95a0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413c9790;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413ca120(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413ca160(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413ca2c0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413cab00(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413cab30(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413cac50;
    return a;
}
extern "C" void sub_1413cb880(char* a) {
    char* t1 = *(char**)((a - 0x120));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x120), 0x200000000000bull); return;
}
extern "C" char* sub_1413cbc00(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413cbcf0;
    return a;
}
extern "C" char* sub_1413cbe00(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1413cd250(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413cd280(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413cd2b0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413cd350(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413ce490(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413ce580;
    return a;
}
extern "C" char* sub_1413d00d0(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413d0100(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413d0130(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413d01d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413d1b40(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413d1b70(char* a) {
    char* t1 = *(char**)(a + 0x21fb8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x21fc8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return t1;
    }
    return (a + 0x21fd8);
}
extern "C" char* sub_1413d1ba0(char* a) {
    char* t1 = *(char**)(a + 0x23028);
    char* t2 = *(char**)(t1 + 0x78);
    return t2;
}
extern "C" char* sub_1413d1c40(char* a, char* b) {
    char* t1 = *(char**)(a + 0x23028);
    *(char**)(t1 + 0x78) = b;
    return t1;
}
extern "C" char* sub_1413d3600(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1413d7970(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d7990(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d79b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d79d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d79f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d7a10(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d7a30(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d7a50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d7a70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d7a90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413d7ab0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413d7b30(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413d7e30;
    return a;
}
extern "C" char* sub_1413d7b50(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413d7e70;
    return a;
}
extern "C" char* sub_1413d7b70(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413d7eb0;
    return a;
}
extern "C" char* sub_1413d7b90(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413d7ef0;
    return a;
}
extern "C" char* sub_1413d7bb0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413d7f30;
    return a;
}
extern "C" char* sub_1413d7bd0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413d7f70;
    return a;
}
extern "C" void sub_1413da7a0() {
    ((void(*)())*(void**)(DAT_1417c8cc0))(); return;
}
extern "C" void sub_1413da7c0(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c8cb0))(a, (unsigned long long)(0), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0xa)))); return;
}
extern "C" void sub_1413da7e0() {
    ((void(*)())*(void**)(DAT_1417c8cc0))(); return;
}
extern "C" void sub_1413da840(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c8ca8))(a, (unsigned long long)(0), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0xa)))); return;
}
extern "C" void sub_1413da860(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c8ca8))(a, (unsigned long long)(0), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0xa)))); return;
}
extern "C" void sub_1413da880(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c8c60))(a, (unsigned long long)(0), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0xa)))); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1413dbb70(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_1413deb70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    char* t3 = *(char**)(b + 0x10);
    *(char**)(a + 0x10) = t3;
    char* t4 = *(char**)(b + 0x18);
    *(char**)(a + 0x18) = t4;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_1413e37f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)((unsigned long long)(unsigned long long)(t1))) {
        unsigned long long t2 = *(unsigned long long*)(DAT_143356368);
        if (t2 == 0) {
            return;
        }
        char* t3 = *(char**)(DAT_143356370);
        if ((unsigned long long)(unsigned long long)(t3) == 0) {
            return;
        }
        ((void(*)(char*, char*, char*))(t3))(b, b, t1); return;
    }
    char* t4 = *(char**)(a + 0x18);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t4) + (unsigned long long)(unsigned long long)(t1)))) {
        return;
    }
    unsigned long long t5 = *(unsigned long long*)(DAT_143356368);
    if (t5 == 0) {
        return;
    }
    char* t6 = *(char**)(DAT_143356370);
    if ((unsigned long long)(unsigned long long)(t6) == 0) {
        return;
    }
    ((void(*)(char*, char*, char*))(t6))(b, b, t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1413e3830(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)((unsigned long long)(unsigned long long)(t1))) {
        unsigned long long t2 = *(unsigned long long*)(DAT_143356368);
        if (t2 == 0) {
            return;
        }
        char* t3 = *(char**)(DAT_143356370);
        if ((unsigned long long)(unsigned long long)(t3) == 0) {
            return;
        }
        ((void(*)(char*, char*, char*))(t3))(b, b, t1); return;
    }
    char* t4 = *(char**)(a + 0x10);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t4) + (unsigned long long)(unsigned long long)(t1)))) {
        return;
    }
    unsigned long long t5 = *(unsigned long long*)(DAT_143356368);
    if (t5 == 0) {
        return;
    }
    char* t6 = *(char**)(DAT_143356370);
    if ((unsigned long long)(unsigned long long)(t6) == 0) {
        return;
    }
    ((void(*)(char*, char*, char*))(t6))(b, b, t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1413e5470(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1413e54a0(char* a, char* b) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = (char*)sub_1413e5520;
    return a;
}
extern "C" char* sub_1413e61a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
