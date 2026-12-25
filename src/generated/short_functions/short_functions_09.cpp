// 400 short functions of the original that do a little more than one thing, written out mechanically.

struct tg_s16 { unsigned long long q[2]; };
extern "C" char DAT_141836cb0[];
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141a04fb0[];
extern "C" char DAT_141a07ce0[];
extern "C" char DAT_141a09ad8[];
extern "C" char DAT_141a0c048[];
extern "C" char DAT_141a0c0f0[];
extern "C" char DAT_141a0c260[];
extern "C" char DAT_141a12bc8[];
extern "C" char DAT_141a150f8[];
extern "C" char DAT_141a15148[];
extern "C" char DAT_141a15198[];
extern "C" char DAT_141a151e8[];
extern "C" char DAT_141a15258[];
extern "C" char DAT_141a15278[];
extern "C" char DAT_141a15298[];
extern "C" char DAT_141a152b8[];
extern "C" char DAT_141a152d8[];
extern "C" char DAT_141a15328[];
extern "C" char DAT_141a15490[];
extern "C" char DAT_141a15598[];
extern "C" char DAT_141a155e0[];
extern "C" char DAT_141a15698[];
extern "C" char DAT_141a15828[];
extern "C" char DAT_141a15880[];
extern "C" char DAT_141a158e0[];
extern "C" char DAT_141a15940[];
extern "C" char DAT_141a15998[];
extern "C" char DAT_141a159f8[];
extern "C" char DAT_141a15a58[];
extern "C" char DAT_141a15ab0[];
extern "C" char DAT_141a15c68[];
extern "C" char DAT_141a15c88[];
extern "C" char DAT_141a22ae8[];
extern "C" char DAT_141a23900[];
extern "C" char DAT_141a23c00[];
extern "C" char DAT_141a2ad10[];
extern "C" char DAT_141a39dd8[];
extern "C" char DAT_141a39e20[];
extern "C" char DAT_141a3a248[];
extern "C" char DAT_141a3a290[];
extern "C" char DAT_141a3a678[];
extern "C" char DAT_141a3a6c0[];
extern "C" char DAT_141a3aaa8[];
extern "C" char DAT_141a3aaf0[];
extern "C" char DAT_141a3af00[];
extern "C" char DAT_141a3af48[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_143273b78[];
extern "C" char DAT_143275148[];
extern "C" char DAT_143275150[];
extern "C" char DAT_143275158[];
extern "C" char DAT_143275160[];
extern "C" char DAT_143275164[];
extern "C" char DAT_143275166[];
extern "C" char DAT_143275698[];
extern "C" char DAT_143275ae0[];
extern "C" void sub_140aa77c0();
extern "C" void sub_140b70360();
extern "C" void sub_140b70380();
extern "C" void sub_140bf51d0();
extern "C" void sub_140bfc830();
extern "C" void sub_140c28d60();
extern "C" void sub_140c28e10();
extern "C" void sub_140c2a360();
extern "C" void sub_140c2a520();
extern "C" void sub_140c2a540();
extern "C" void sub_140c2fa00();
extern "C" void sub_140c362d0();
extern "C" void sub_140c45080();
extern "C" void sub_140c50d70();
extern "C" void sub_140c52440();
extern "C" void sub_140c567d0();
extern "C" void sub_140c56c60();
extern "C" void sub_140c58660();
extern "C" void sub_140c67c80();
extern "C" void sub_140c67ca0();
extern "C" void sub_140c6c340();
extern "C" void sub_140c71790();
extern "C" void sub_140c9cbf0();
extern "C" void sub_140c9cdc0();
extern "C" void sub_140ca1cf0();
extern "C" void sub_140ca1e00();
extern "C" void sub_140ca2250();
extern "C" void sub_140ca35d0();
extern "C" void sub_140ca3700();
extern "C" void sub_140ca3780();
extern "C" void sub_140ca41d0();
extern "C" void sub_140cdf660();
extern "C" void sub_140ceb4a0();
extern "C" void sub_140cf4ee0();
extern "C" void sub_140cfd440();
extern "C" void sub_140d0d810();
extern "C" void sub_140d125c0();
extern "C" void sub_140d256a0();
extern "C" void sub_140d48580();
extern "C" void sub_140d5f4c0();
extern "C" void sub_140d69d30();
extern "C" void sub_140d6a0a0();
extern "C" void sub_140d6d620();
extern "C" void sub_140d6eb90();
extern "C" void sub_140d759b0();
extern "C" void sub_140d76320();
extern "C" void sub_140d7cb40();
extern "C" void sub_140d94980();
extern "C" void sub_140d94a10();
extern "C" void sub_140dd1bf0();
extern "C" void sub_140dd1fc0();
extern "C" void sub_140ddd750();
extern "C" void sub_1415a97ec();

extern "C" void sub_140bfacf0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140bfad00(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a04fb0;
    ((void(*)(char*))sub_140aa77c0)((a + 0x10)); return;
}
#pragma optimize("", on)
extern "C" void sub_140bfad20(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140bfad30(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    ((void(*)(char*))sub_140aa77c0)((a + 0x8)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140bfad60(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140aa77c0)(a); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140bfae20(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140c50d70)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140bfae30(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140bfae80(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a09ad8;
    ((void(*)(char*))sub_140c45080)((a + 0x10)); return;
}
#pragma optimize("", on)
extern "C" void sub_140bfaea0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140bfaed0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140c45080)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140bfaf00(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a0c048;
    return;
}
extern "C" void sub_140bfaf20(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140bfaf50(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140c52440)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140bfaf60(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140bfaf70(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a0c0f0;
    return;
}
extern "C" void sub_140bfaf90(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140bfafa0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140aa77c0)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140bfb020(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140bfb070(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a07ce0;
    ((void(*)(char*))sub_140aa77c0)((a + 0x10)); return;
}
#pragma optimize("", on)
extern "C" void sub_140bfb090(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140bfb0b0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a0c260;
    return;
}
extern "C" void sub_140bfb0d0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140bfbd90(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140bf51d0)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140bfbda0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140bfc810(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(a + 0x18);
    ((void(*)(char*, char*, char*, char*))sub_140bfc830)(b, c, t2, t1); return;
}
extern "C" unsigned long long sub_140bfec70(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x40);
    return (unsigned long long)((unsigned long long)(t1) + 0x58ull);
}
#pragma optimize("t", on)
extern "C" void sub_140c03430(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    if ((unsigned int)(unsigned long long)(b) == 0) {
        return;
    }
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, char*))sub_140b70360)(a, t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c03460(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    if ((unsigned int)(unsigned long long)(b) == 0) {
        return;
    }
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, char*))sub_140b70360)(a, t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c03490(char* a, void* b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, void*))sub_140b70380)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140c12440(char* a) {
    *(unsigned int*)(a + 0xc) = 0x80000000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140c1edc0(char* a) {
    *(unsigned int*)(a + 0x4) = 0;
    *(unsigned long long*)(a + 0x9) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x11) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x19) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x21) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x29) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x31) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x39) = (unsigned short)(0);
    return 0;
}
extern "C" void sub_140c1edf0(char* a) {
    *(unsigned int*)(a + 0x4) += 1;
    *(unsigned char*)(a) = 0x0u;
    return;
}
extern "C" void sub_140c2cb80(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c2cba0(char* a, int b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, int))sub_140c567d0)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c2cbb0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c2cbe0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140c28e10)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c2cbf0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c2cc00(char* a, int b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, int))sub_140c28d60)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c2cc10(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c2cdc0(char* a, int b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, int))sub_140c56c60)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c2cde0(char* a, int b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, int))sub_140c58660)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c2cdf0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c2ce50(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140c2a520)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c2ce60(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c2ce70(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140c2a540)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c2ce80(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c2ce90(char* a, unsigned int b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, unsigned int))sub_140c2a360)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c2cea0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c2e2a0(char* a, int b) {  // the added parameters are handed on in the same registers
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*, int))sub_140c362d0)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c2e2b0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c31000(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, unsigned long long, void*, void*))sub_140c9cbf0)((b + 0x8), e, c, d); return;
}
extern "C" void sub_140c31200(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_140c9cdc0)((b + 0x8), c); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c317d0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b + 0xb);
    if ((t1 & 0x20u) != 0) {
        ((void(*)())sub_140c2fa00)(); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c31a50(char* a, char* b, char* c) {
    unsigned char t1 = *(unsigned char*)(b + 0xb);
    if ((t1 & 0x20u) != 0) {
        return;
    }
    ((void(*)(char*, char*))sub_140c9cdc0)((b + 0x14), c); return;
}
#pragma optimize("", on)
extern "C" void sub_140c33890(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_140c9cdc0)((b + 0x8), c); return;
}
extern "C" void sub_140c350a0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_140c9cdc0)((b + 0x8), c); return;
}
extern "C" char* sub_140c44ca0(char* a, char* b, char* c) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_141a12bc8;
    *(unsigned int*)(a + 0x10) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x14) = (unsigned int)(unsigned long long)(c);
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_140c46d90(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140ca1cf0)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c46da0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c46dd0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a150f8;
    return;
}
extern "C" void sub_140c46df0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c46e10(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15148;
    return;
}
extern "C" void sub_140c46e30(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c46e50(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15198;
    return;
}
extern "C" void sub_140c46e70(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c46e90(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a151e8;
    return;
}
extern "C" void sub_140c46eb0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c46ec0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140ca1e00)(a); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140c46f80(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140aa77c0)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c46fb0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15328;
    return;
}
extern "C" void sub_140c46fd0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c46fe0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15258;
    return;
}
extern "C" void sub_140c47000(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c47010(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    ((void(*)(char*))sub_140aa77c0)((a + 0x8)); return;
}
#pragma optimize("", on)
extern "C" void sub_140c47040(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15298;
    return;
}
extern "C" void sub_140c47060(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47070(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a152b8;
    return;
}
extern "C" void sub_140c47090(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c470a0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15278;
    return;
}
extern "C" void sub_140c470c0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c470d0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a152d8;
    return;
}
extern "C" void sub_140c470f0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47110(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15490;
    return;
}
extern "C" void sub_140c47130(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c471d0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140ca2250)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c471e0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c47210(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    ((void(*)(char*))sub_140aa77c0)((a + 0x8)); return;
}
#pragma optimize("", on)
extern "C" void sub_140c47290(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c472b0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15598;
    return;
}
extern "C" void sub_140c472d0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c47370(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a155e0;
    ((void(*)(char*))sub_140aa77c0)((a + 0x20)); return;
}
#pragma optimize("", on)
extern "C" void sub_140c47390(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c473b0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15698;
    ((void(*)(char*))sub_140aa77c0)((a + 0x10)); return;
}
#pragma optimize("", on)
extern "C" void sub_140c473d0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47450(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c47470(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140ca35d0)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c47480(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c474f0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47560(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47580(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15828;
    return;
}
extern "C" void sub_140c475a0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c475c0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15880;
    return;
}
extern "C" void sub_140c475e0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47600(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a158e0;
    return;
}
extern "C" void sub_140c47620(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47640(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15940;
    return;
}
extern "C" void sub_140c47660(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47680(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15998;
    return;
}
extern "C" void sub_140c476a0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c476c0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a159f8;
    return;
}
extern "C" void sub_140c476e0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47700(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15a58;
    return;
}
extern "C" void sub_140c47720(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c477f0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c47800(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140ca41d0)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c47810(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c47820(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15ab0;
    return;
}
extern "C" void sub_140c47840(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c47870(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140ca3780)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c47880(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c478a0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)(void*))sub_140ca3700)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140c479a0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140c479b0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15c68;
    ((void(*)(char*))sub_140aa77c0)((a + 0x30)); return;
}
#pragma optimize("", on)
extern "C" void sub_140c479d0(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
extern "C" void sub_140c479e0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a) = DAT_141a15c88;
    return;
}
extern "C" void sub_140c47a00(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1))(a, (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140c4e790(char* a) {
    *(unsigned int*)(a + 0xc) = 0x3a83126fu;
    *(unsigned int*)(a + 0x8) = 0x3a83126fu;
    *(unsigned int*)(a + 0x4) = 0x3a83126fu;
    *(unsigned int*)(a) = 0x3a83126fu;
    *(unsigned int*)(a + 0x14) = 0x30003u;
    *(unsigned int*)(a + 0x10) = 0x30003u;
    *(unsigned int*)(a + 0x18) = 0x1010101u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140c50a20(char* a) {
    *(unsigned int*)(a + 0xc) = 0x80000000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140c50a40(char* a) {
    *(unsigned int*)(a + 0xc) = 0x80000000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140c53360(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x4);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x8);
    *(unsigned int*)(b + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0xc);
    *(unsigned int*)(b + 0xc) = t4;
    return t4;
}
extern "C" unsigned int sub_140c53b20(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x4);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x8);
    *(unsigned int*)(b + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0xc);
    *(unsigned int*)(b + 0xc) = t4;
    return t4;
}
#pragma optimize("t", on)
extern "C" char* sub_140c66260(char* a) {
    *(unsigned int*)(a + 0xc) = 0xffffffffu;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140c67000(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    return (unsigned int)((unsigned int)(t1 + 1) << 5);
}
extern "C" void sub_140c67c70(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_140c67ca0)(a, DAT_1420bce08, (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
extern "C" char* sub_140c68300(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    *(unsigned char*)(b) = (unsigned char)((unsigned char)((unsigned int)(t1 >> 31)) ^ 0x1u);
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140c6a9b0(char* a) {
    *(unsigned int*)(a + 0xc) = 0xffffffffu;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140c6be70(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    return (unsigned int)((unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(t1 + 1))) + ((long long)((unsigned long long)((unsigned int)(t1 + 1))))*2)) << 3);
}
extern "C" void sub_140c6c330(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_140c6c340)(a, DAT_1420bce08, (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
extern "C" char* sub_140c6cf20(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    *(unsigned char*)(b) = (unsigned char)((unsigned char)((unsigned int)(t1 >> 31)) ^ 0x1u);
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140c70770(char* a) {
    *(unsigned int*)(a + 0xc) = 0xffffffffu;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140c710f0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    return (unsigned int)((unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(t1 + 1))) + ((long long)((unsigned long long)((unsigned int)(t1 + 1))))*2)) << 3);
}
extern "C" void sub_140c71780(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_140c71790)(a, DAT_1420bce08, (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
extern "C" char* sub_140c71cd0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    *(unsigned char*)(b) = (unsigned char)((unsigned char)((unsigned int)(t1 >> 31)) ^ 0x1u);
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140c77ae0(char* a) {
    *(unsigned int*)(a + 0xc) = 0xffffffffu;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140c78240(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    return (unsigned int)((unsigned int)(t1 + 1) << 4);
}
extern "C" void sub_140c80f60(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(d);
    ((void(*)(char*, char*, char*))*(void**)(t1 + 0x8))(d, a, b); return;
}
extern "C" char* sub_140c90200(char* a) {
    *(unsigned short*)(a + 0x2) = (unsigned short)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140cbef30(char* a) {
    *(unsigned int*)(a + 0xc) = 0xffffffffu;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140cbf270(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc);
    return (unsigned int)((unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(t1 + 1))) + ((long long)((unsigned long long)((unsigned int)(t1 + 1))))*2)) << 3);
}
extern "C" void sub_140cbf4c0(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_140c67c80)(a, DAT_1420bce08, (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
extern "C" char* sub_140cbf530(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    *(unsigned char*)(b) = (unsigned char)((unsigned char)((unsigned int)(t1 >> 31)) ^ 0x1u);
    return b;
}
extern "C" char* sub_140cd21e0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cd21f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cd2200(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cd2210(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cd2220(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cd2230(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cd2240(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cd28d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cd28e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cd29b0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_140cd29c0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_140cd29d0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140cd29e0(char* a) {
    *(unsigned long long*)(a) += 0x4ull;
    return a;
}
extern "C" char* sub_140cd29f0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140cd2a00(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    return a;
}
extern "C" char* sub_140cd2a10(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    return a;
}
extern "C" char* sub_140cd3180(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_140cd3190(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_140cd32c0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1 + 0x8);
    return (t2 + 0x10);
}
extern "C" char* sub_140cdb260(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cdb280(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cddf10(char* a) {
    char* t1 = *(char**)(DAT_143273b78);
    *(unsigned long long*)(DAT_143273b78) = (unsigned long long)((unsigned long long)(unsigned long long)(t1) ^ 0x10ull);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cdea00(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cdea10(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cdeb60(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cdeb90(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" void sub_140cdfc50(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, unsigned long long))sub_140cdf660)(a, b, e); return;
}
extern "C" unsigned int sub_140cdfef0(char* a) {
    return (unsigned int)((unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)((a + 0x7)) >> 3)) - 1);
}
extern "C" unsigned int sub_140ce1af0() {
    *(unsigned long long*)(DAT_143275148) = (unsigned long long)(0);
    *(unsigned long long*)(DAT_143275150) = (unsigned long long)(0);
    *(unsigned long long*)(DAT_143275158) = (unsigned long long)(0);
    *(unsigned int*)(DAT_143275160) = 0;
    *(unsigned short*)(DAT_143275164) = (unsigned short)(0);
    *(unsigned char*)(DAT_143275166) = (unsigned char)(0);
    return 0;
}
extern "C" char* sub_140ce3f50(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140ce4850(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140ce6350(char* a, char* b) {
    return (unsigned int)((unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)((b + 0x7)) >> 3)) - 1);
}
extern "C" char* sub_140ce7330(char* a, char* b) {
    return (a + ((long long)(unsigned long long)(b)));
}
extern "C" unsigned long long sub_140ce7340(char* a) {
    unsigned int t1 = *(unsigned int*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)(t1) & (unsigned long long)(0xfffffffcu)) + (unsigned long long)(unsigned long long)(a));
}
extern "C" char* sub_140ce91e0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140ceabb0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x1238);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) + (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(b) - (unsigned long long)(unsigned long long)(t1)) & 0xffffffffffe00000ull));
}
extern "C" char* sub_140ceb400(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140ceb410(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_140ceb560(char* a) {
    *(char**)(a) = DAT_141a22ae8;
    *(unsigned long long*)(DAT_143275698) = 0x0ull;
    ((void(*)(char*))sub_140ceb4a0)((a + 0x8)); return;
}
#pragma optimize("", on)
extern "C" char* sub_140ceb580(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140ceb5b0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140cf2310(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf2320(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cf2330(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf2340(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf2350(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cf2360(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf2370(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cf2380(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf2390(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf23a0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf23b0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf23c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cf27b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cf2860(char* a) {
    *(unsigned long long*)(a) += 0x4ull;
    return a;
}
extern "C" char* sub_140cf2870(char* a) {
    *(unsigned long long*)(a) += 0x20ull;
    return a;
}
extern "C" char* sub_140cf2880(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140cf2890(char* a) {
    *(unsigned long long*)(a) += 0x18ull;
    return a;
}
extern "C" char* sub_140cf28a0(char* a) {
    *(unsigned long long*)(a) += 0xfffffffffffffffcull;
    return a;
}
extern "C" char* sub_140cf28b0(char* a) {
    *(unsigned long long*)(a) += 0xfffffffffffffffcull;
    return a;
}
extern "C" char* sub_140cf32d0(char* a) {
    *(unsigned char*)(a) = 0x0u;
    return a;
}
extern "C" bool sub_140cf4ea0(char* a, char* b, char* c) {
    return (a == c);
}
extern "C" void sub_140cf8eb0(char* a) {
    *(char**)(a) = DAT_141a23900;
    ((void(*)(char*))sub_140d6eb90)((a + 0x98)); return;
}
extern "C" char* sub_140cf9a00(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf9a10(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf9a20(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140cf9a30(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140cf9fa0(char* a) {
    *(unsigned int*)(a + 0x8) = 0x7u;
    *(char**)(a) = DAT_141a23c00;
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    *(unsigned char*)(a + 0x18) = 0x1u;
    *(unsigned int*)(a + 0xc) = 0x4u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140cf9fd0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned int*)(a + 0x14) = 0;
    return a;
}
extern "C" char* sub_140cfa410(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cfa420(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140cfa470(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140cfa480(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" void sub_140cfa490(char* a) {
    *(unsigned long long*)(a) = 0xdull;
    *(unsigned char*)(a + 0x8) = 0x0u;
    return;
}
extern "C" unsigned int sub_140cfa4a0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x8) = (unsigned char)(0);
    *(unsigned int*)(a + 0xc) = 0;
    *(unsigned short*)(a + 0x10) = (unsigned short)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_140cfb120(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(unsigned int*)(a + 0x18) = (unsigned int)(unsigned long long)(b);
    return;
}
#pragma optimize("", on)
extern "C" void sub_140cfb140(char* a, char* b, char* c) {
    *(unsigned int*)(a + 0x8) = (unsigned int)(unsigned long long)(b);
    *(unsigned char*)(a + 0x18) = (unsigned char)(unsigned long long)(c);
    return;
}
extern "C" char* sub_140d02ef0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140d02f00(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140d03050(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140d03080(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" void sub_140d0fae0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(a + 0x8);
    ((void(*)(char*, char*))sub_140d0d810)(t2, t1); return;
}
extern "C" void sub_140d12880(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" char* sub_140d12e90(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140d147f0(char* a, char* b) {
    *(unsigned char*)(b + 0x10) = 0x0u;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140d16af0(char* a) {
    char* t1 = *(char**)(a + 0x48);
    char* t2 = *(char**)((t1 + 0x20));
    ((void(*)(char*))*(void**)(t2 + 0x30))((t1 + 0x20)); return;
}
extern "C" void sub_140d16be0(char* a) {
    char* t1 = *(char**)(a + 0x48);
    char* t2 = *(char**)((t1 + 0x20));
    ((void(*)(char*))*(void**)(t2 + 0x28))((t1 + 0x20)); return;
}
extern "C" void sub_140d16cb0(char* a) {
    char* t1 = *(char**)(a + 0x48);
    char* t2 = *(char**)((t1 + 0x20));
    ((void(*)(char*))*(void**)(t2 + 0x20))((t1 + 0x20)); return;
}
extern "C" void sub_140d16cc0(char* a) {
    char* t1 = *(char**)(a + 0x48);
    char* t2 = *(char**)((t1 + 0x20));
    ((void(*)(char*))*(void**)(t2 + 0x58))((t1 + 0x20)); return;
}
extern "C" void sub_140d16ed0(char* a) {
    char* t1 = *(char**)(a + 0x48);
    char* t2 = *(char**)((t1 + 0x20));
    ((void(*)(char*))*(void**)(t2 + 0x48))((t1 + 0x20)); return;
}
extern "C" void sub_140d17930(char* a) {
    char* t1 = *(char**)(a + 0x48);
    char* t2 = *(char**)((t1 + 0x20));
    ((void(*)(char*))*(void**)(t2 + 0x38))((t1 + 0x20)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140d18720(char* a, char* b) {
    *(unsigned char*)(b + 0x10) = 0x0u;
    *(char**)(b) = (a - 0x20);
    *(unsigned long long*)(b + 0x8) = 0x0ull;
    if ((unsigned long long)(unsigned long long)((a - 0x20)) == 0) {
        return b;
    }
    unsigned int t1 = *(unsigned int*)(a - 0x10);
    *(unsigned int*)(a - 0x10) = (unsigned int)((unsigned int)(t1 + 1) & 0x8fffffffu);
    return b;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140d2c830(char* a) {
    char* t1 = *(char**)(a + 0x150);
    char* t2 = *(char**)(a + 0x148);
    return (unsigned long long)((unsigned long long)(unsigned long long)((t2 - 0x10)) + (unsigned long long)((unsigned long long)(unsigned long long)(t1) << 4));
}
#pragma optimize("t", on)
extern "C" void sub_140d32180(char* a) {
    char* t1 = *(char**)(a + 0x100);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(a + 0x108);
    ((void(*)(char*))(t1))(t2); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140d33670(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140d34650(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140d35490(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xea);
    return (unsigned char)((unsigned char)((unsigned int)(t1)) & 0x3u);
}
#pragma optimize("", on)
extern "C" void sub_140d37280(char* a, char* b, char* c) {
    *(char**)(a + 0x100) = b;
    *(char**)(a + 0x108) = c;
    return;
}
extern "C" void sub_140d375a0(char* a, char* b) {
    char* t1 = *(char**)(DAT_143275ae0);
    char* t2 = *(char**)(b);
    char* t3 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t3 + 0x60))(t1, t2); return;
}
extern "C" unsigned int sub_140d39c70(char* a, char* b) {
    *(unsigned int*)(a + 0xe8) &= 0xfffcffffu;
    *(unsigned int*)(a + 0xe8) |= (unsigned int)((unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) & 0x3u) << 16);
    return (unsigned int)((unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) & 0x3u) << 16);
}
extern "C" unsigned int sub_140d3cf80(char* a) {
    return (unsigned int)((unsigned int)(unsigned long long)((a + ((long long)(unsigned long long)(a))*4)) << 2);
}
extern "C" char* sub_140d3d850(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140d3d870(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(unsigned int*)(a) = 0;
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140d3d890(char* a, char* b, char* c) {
    *(char**)(a + 0x8) = b;
    *(unsigned int*)(a) = 0;
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x20) = (unsigned int)(unsigned long long)(c);
    return a;
}
extern "C" char* sub_140d3d970(char* a) {
    *(unsigned long long*)(a + 0x7d0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x7d8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x800) = 0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140d3db40(char* a, char* b, char* c) {
    *(char**)(a + 0x18) = c;
    *(char**)(a) = DAT_141a2ad10;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(char**)(a + 0x20) = b;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140d44cb0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    *(unsigned char*)(t1 + 0xc8) = 0x1u;
    return t1;
}
extern "C" void sub_140d47e10(char* a) {
    char* t1 = *(char**)(a + 0x28);
    char* t2 = *(char**)(t1 + 0x18);
    ((void(*)(char*))sub_140d256a0)(t2); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140d48500(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x8);
    *(unsigned char*)(b) = (unsigned char)((unsigned char)((unsigned int)(t1)) & 0x5fu);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140d48550(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x8);
    *(unsigned char*)(b) = (unsigned char)(((t1 != 0) ? 0xfu : 0x7u));
    return b;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140d48990(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x48);
    return (unsigned int)(t1 - 1);
}
extern "C" char* sub_140d48a20(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0xd8);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0xdc);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0xe0);
    *(unsigned int*)(b + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0xe4);
    *(unsigned int*)(b + 0xc) = t4;
    return b;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140d49870(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(a + 0x78);
    *(tg_s16*)(b) = t1;
    tg_s16 t2 = *(tg_s16*)(a + 0x88);
    *(tg_s16*)(b + 0x10) = t2;
    tg_s16 t3 = *(tg_s16*)(a + 0x98);
    *(tg_s16*)(b + 0x20) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0xa8);
    *(unsigned int*)(b + 0x30) = t4;
    return t4;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140d498e0(char* a) {
    char* t1 = *(char**)(a + 0x58);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x288))(t1); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140d50b40(char* a) {
    *(unsigned char*)(a + 0x2c) &= 0xe0u;
    *(unsigned long long*)(a + 0x24) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x20) = 0;
    return 0;
}
extern "C" unsigned int sub_140d51c40(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x25e0);
    *(unsigned int*)(a + 0x25e0) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(t1 & 0xffffffbfu) : (unsigned int)(t1 | 0x40u));
    return (unsigned int)(t1 & 0xffffffbfu);
}
extern "C" unsigned int sub_140d51c90(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x9a0) = t1;
    return t1;
}
extern "C" unsigned int sub_140d51ca0(char* a, char* b) {
    *(unsigned int*)(a + 0xa6c) = (((unsigned int)((unsigned int)(unsigned long long)(b)) <= (unsigned int)(0x4u)) ? (unsigned int)(unsigned long long)(b) : 0x4u);
    return (((unsigned int)((unsigned int)(unsigned long long)(b)) <= (unsigned int)(0x4u)) ? (unsigned int)(unsigned long long)(b) : 0x4u);
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140d51cc0(char* a, char* b, char* c) {
    if ((unsigned int)((unsigned int)(unsigned long long)(b)) >= (unsigned int)(0x10u)) {
        return 0;
    }
    if ((unsigned int)((unsigned int)(unsigned long long)(c)) >= (unsigned int)(0x10u)) {
        return 0;
    }
    *(unsigned char*)((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)(unsigned long long)(a)) + 0x2b4c) = (unsigned char)(unsigned long long)(c);
    unsigned int t1 = *(unsigned int*)(a + 0x2b48);
    if ((unsigned int)((unsigned int)(unsigned long long)(c)) < (unsigned int)(t1)) {
        return 0x1u;
    }
    *(unsigned int*)(a + 0x2b48) = (unsigned int)(unsigned long long)((c + 0x1));
    return 0x1u;
}
#pragma optimize("", on)
extern "C" void sub_140d51d00(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140cf4ee0)(a, b, (a + 0x24b0)); return;
}
extern "C" unsigned int sub_140d523e0(char* a, char* b) {
    *(unsigned int*)(a + 0xa68) = (((unsigned int)((unsigned int)(unsigned long long)(b)) <= (unsigned int)(0x4u)) ? (unsigned int)(unsigned long long)(b) : 0x4u);
    return (((unsigned int)((unsigned int)(unsigned long long)(b)) <= (unsigned int)(0x4u)) ? (unsigned int)(unsigned long long)(b) : 0x4u);
}
#pragma optimize("t", on)
extern "C" void sub_140d526b0(char* a) {
    char* t1 = *(char**)(a + 0x58);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x290))(t1); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140d53160(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x25e0);
    *(unsigned int*)(a + 0x25e0) = (((unsigned char)(unsigned long long)(b) == 0) ? (unsigned int)(t1 & 0xfffffffbu) : (unsigned int)(t1 | 0x4u));
    return (unsigned int)(t1 & 0xfffffffbu);
}
extern "C" void sub_140d53240(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(unsigned int*)(a + 0xc4) = (unsigned int)(unsigned long long)(b);
    ((void(*)(char*, char*))*(void**)(t1 + 0xc8))(a, (a + 0x78)); return;
}
extern "C" void sub_140d53260(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(unsigned int*)(a + 0xc0) = (unsigned int)(unsigned long long)(b);
    ((void(*)(char*, char*))*(void**)(t1 + 0xc8))(a, (a + 0x78)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140d535d0(char* a) {
    char* t1 = *(char**)(a + 0x58);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x198))(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_140d5d000(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + 0x8);
    ((void(*)(char*, unsigned long long, char*))sub_140d5f4c0)(a, (unsigned long long)((unsigned int)(t1)), b); return;
}
extern "C" void sub_140d5d010(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + 0xa);
    ((void(*)(char*, unsigned long long, char*))sub_140d5f4c0)(a, (unsigned long long)((unsigned int)(t1)), b); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140d60da0(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140d60fc0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    char* t2 = *(char**)(t1 + 0x40);
    unsigned int t3 = *(unsigned int*)(t2 + 0x50);
    return t3;
}
extern "C" unsigned long long sub_140d60fd0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    char* t2 = *(char**)(t1 + 0x40);
    char* t3 = *(char**)(t2 + 0x48);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t3) & 0xfffffffffffffffcull) + 0xcull);
}
extern "C" float sub_140d61130(char* a) {
    char* t1 = *(char**)(a + 0x20);
    char* t2 = *(char**)(t1 + 0x40);
    float t3 = *(float*)(t2 + 0x68);
    return t3;
}
extern "C" void sub_140d61370(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140d61ea0(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140d65960(char* a) {
    char* t1 = *(char**)(a + 0x118);
    *(unsigned int*)(t1 + 0x25e0) |= 0x400u;
    return t1;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140d67650(char* a) {
    *(unsigned short*)(a + 0x70) = (unsigned short)(0);
    *(unsigned char*)(a + 0x72) = (unsigned char)(0);
    return 0;
}
extern "C" void sub_140d69c50(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, unsigned long long, char*, char*))sub_140d69d30)(a, (unsigned long long)(0), t1, b); return;
}
extern "C" void sub_140d69c60(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, unsigned long long, char*, char*))sub_140d6a0a0)(a, (unsigned long long)(0), t1, b); return;
}
extern "C" char* sub_140d6b050(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned int*)(b + 0x90) += 1;
    return a;
}
extern "C" char* sub_140d6b1c0(char* a) {
    char* t1 = *(char**)(a);
    *(unsigned int*)(t1 + 0x90) -= 1;
    return t1;
}
extern "C" unsigned int sub_140d6bbf0(char* a) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(t1 + 0x90);
    return t2;
}
extern "C" void sub_140d6bee0(char* a) {
    ((void(*)(char*, unsigned long long))sub_140d6d620)((a + 0x70), (unsigned long long)(0)); return;
}
extern "C" void sub_140d6c150(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" unsigned char sub_140d6e040(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(b + 0x10);
    if (t1 != 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(b + 0x8);
    if (t2 != 0) {
        return 0;
    }
    char* t3 = *(char**)(a + 0x10);
    *(char**)(b + 0x8) = t3;
    *(char**)(b + 0x10) = (a + 0x8);
    char* t4 = *(char**)(a + 0x10);
    *(char**)(t4 + 0x10) = b;
    *(char**)(a + 0x10) = b;
    *(char**)(b + 0x18) = a;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" char* sub_140d70700(char* a, char* b) {
    *(unsigned char*)(a + 0x8) = 0x1u;
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    *(char**)(a) = b;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140d70720(char* a, char* b, char* c) {
    *(unsigned char*)(a + 0x8) = 0x1u;
    *(char**)(a + 0x10) = c;
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140d70730(char* a, char* b) {
    *(unsigned char*)(a + 0x8) = 0x0u;
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    *(char**)(a) = b;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140d70750(char* a, char* b, char* c) {
    *(unsigned char*)(a + 0x8) = 0x0u;
    *(char**)(a + 0x10) = c;
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140d72860(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140d72890(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_140d728b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x20);
    *(char**)(b) = t1;
    char* t2 = *(char**)(a + 0x28);
    *(char**)(b + 0x8) = t2;
    return b;
}
extern "C" char* sub_140d72930(char* a, char* b) {
    char* t1 = *(char**)(a + 0x38);
    *(char**)(b) = t1;
    char* t2 = *(char**)(a + 0x40);
    *(char**)(b + 0x8) = t2;
    return b;
}
extern "C" char* sub_140d72950(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    *(char**)(b) = t1;
    char* t2 = *(char**)(a + 0x20);
    *(char**)(b + 0x8) = t2;
    return b;
}
extern "C" char* sub_140d72970(char* a, char* b) {
    char* t1 = *(char**)(a + 0x28);
    *(char**)(b) = t1;
    char* t2 = *(char**)(a + 0x30);
    *(char**)(b + 0x8) = t2;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140d729f0(char* a, char* b, unsigned long long c) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a - 0x8);
    if (t1 == 0) {
        return b;
    }
    char* t2 = *(char**)(a + 0x10);
    return ((char*(*)(char*, char*, unsigned long long))sub_1415a97ec)(b, t2, c);
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140d74130(char* a, char* b) {
    *(unsigned long long*)(b) = 0x0ull;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140d75ac0(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140d75f10(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_140d759b0)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140d76810(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
extern "C" void sub_140d76930(char* a) {
    ((void(*)(char*, unsigned long long))sub_140d76320)((a - 0x18), (unsigned long long)(0x1u)); return;
}
extern "C" void sub_140d77ba0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x48);
    unsigned long long t2 = *(unsigned long long*)(b + 0x180);
    *(unsigned long long*)(a + 0x50) = (unsigned long long)((unsigned long long)(t1) + t2);
    return;
}
extern "C" unsigned long long sub_140d79ed0(char* a, char* b) {
    char* t1 = *(char**)(b + 0x10);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffcull) + 0xcull);
}
extern "C" char* sub_140d7b150(char* a, char* b) {
    *(char**)(a + 0x18) = b;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140d7f6f0(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x10);
    return t2;
}
extern "C" char* sub_140d7f700(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x28);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x2c);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x30);
    *(unsigned int*)(b + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0x34);
    *(unsigned int*)(b + 0xc) = t4;
    return b;
}
extern "C" unsigned int sub_140d7fd90(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2 + 0x40);
    unsigned int t4 = *(unsigned int*)(t3 + 0xc0);
    return t4;
}
extern "C" unsigned long long sub_140d7fdb0(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2 + 0x40);
    char* t4 = *(char**)(t3 + 0x48);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t4) & 0xfffffffffffffffcull) + 0xcull);
}
#pragma optimize("t", on)
extern "C" char* sub_140d7fdd0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x67);
    *(unsigned char*)(b) = (unsigned char)((unsigned int)(t1));
    return b;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140d80370(char* a) {
    char* t1 = *(char**)(a + 0x40);
    unsigned int t2 = *(unsigned int*)(t1 + 0x6c);
    return t2;
}
extern "C" void sub_140d80380(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x50))(t2); return;
}
extern "C" float sub_140d80390(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2 + 0x40);
    float t4 = *(float*)(t3 + 0x68);
    return t4;
}
extern "C" char* sub_140d80960(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2 + 0x40);
    char* t4 = *(char**)(t3 + 0x38);
    return t4;
}
extern "C" unsigned int sub_140d80980(char* a) {
    char* t1 = *(char**)(a + 0x40);
    unsigned int t2 = *(unsigned int*)(t1 + 0xd8);
    return t2;
}
extern "C" unsigned int sub_140d80990(char* a) {
    char* t1 = *(char**)(a + 0x38);
    unsigned int t2 = *(unsigned int*)(t1 + 0xe8);
    return t2;
}
extern "C" char* sub_140d80a30(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    return t2;
}
#pragma optimize("t", on)
extern "C" void sub_140d80bc0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x78))((a + 0x20)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140d80bd0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x80))((a + 0x20)); return;
}
#pragma optimize("", on)
extern "C" char* sub_140d810d0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    char* t2 = *(char**)(t1 + 0x38);
    return t2;
}
extern "C" unsigned int sub_140d81190(char* a) {
    char* t1 = *(char**)(a + 0x40);
    unsigned int t2 = *(unsigned int*)(t1 + 0x70);
    return t2;
}
extern "C" void sub_140d811a0(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x78))(t2); return;
}
#pragma optimize("t", on)
extern "C" void sub_140d811d0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x88))((a + 0x20)); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140d81220(char* a) {
    char* t1 = *(char**)(a + 0x40);
    unsigned int t2 = *(unsigned int*)(t1 + 0x54);
    return t2;
}
extern "C" void sub_140d81230(char* a) {
    char* t1 = *(char**)(a + 0x38);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x40))(t2); return;
}
#pragma optimize("t", on)
extern "C" void sub_140d82920(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x10))((a + 0x20)); return;
}
#pragma optimize("", on)
extern "C" void sub_140d82b70(char* a, char* b) {
    *(unsigned long long*)(b + 0x68) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x60) = (unsigned long long)(0);
    *(unsigned int*)(b + 0x70) = 0;
    ((void(*)(char*, char*))sub_140d7cb40)(b, (a + 0x8)); return;
}
extern "C" void sub_140d82c10(char* a, char* b, char* c, char* d, unsigned long long e) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t2 + 0x10))(t1, c, e); return;
}
extern "C" void sub_140d85a20(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140d87de0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" char* sub_140d8dd00(char* a) {
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned int*)(a) = 0;
    *(unsigned char*)(a + 0xc) = (unsigned char)(0);
    return a;
}
extern "C" unsigned int sub_140d91190(char* a, char* b, char* c) {
    return (unsigned int)((unsigned short)(unsigned long long)(c));
}
extern "C" void sub_140d92920(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140d94940(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    ((void(*)(char*, unsigned long long, char*))sub_140d94980)(t2, (unsigned long long)((unsigned long long)(unsigned long long)(t1) + 1), b); return;
}
extern "C" void sub_140d94960(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    ((void(*)(char*, unsigned long long, char*))sub_140d94a10)(t2, (unsigned long long)((unsigned long long)(unsigned long long)(t1) + 1), b); return;
}
extern "C" void sub_140d94ab0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    ((void(*)(char*, char*, char*))sub_140d94980)(t2, t1, b); return;
}
extern "C" void sub_140d94ac0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(a);
    ((void(*)(char*, char*, char*))sub_140d94a10)(t2, t1, b); return;
}
extern "C" unsigned int sub_140d951a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x4);
    return (unsigned int)((unsigned int)(t1 - (unsigned int)(unsigned long long)(b)) >> 31);
}
extern "C" unsigned int sub_140d951b0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x4);
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    return (unsigned int)((unsigned int)(t1 - t2) >> 31);
}
extern "C" void sub_140da0520(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140da3090(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140da52d0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140da8780(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140daaae0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dac8c0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140daf110(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140db06c0(char* a) {
    *(unsigned long long*)(a + 0x70) = 0x0ull;
    ((void(*)(void*))sub_140d125c0)(a); return;
}
#pragma optimize("", on)
extern "C" void sub_140db06d0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140db3500(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" char* sub_140db3750(char* a) {
    char* t1 = *(char**)(a + 0x48);
    char* t2 = *(char**)(t1);
    return t2;
}
extern "C" char* sub_140db3760(char* a, char* b) {
    char* t1 = *(char**)(a + 0x68);
    *(char**)(b + 0x8) = t1;
    *(unsigned char*)(b) = 0x5u;
    *(unsigned int*)(t1 + 0x10) += 1;
    return b;
}
extern "C" void sub_140db4e90(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" char* sub_140db5000(char* a, char* b) {
    char* t1 = *(char**)(a + 0x68);
    *(char**)(b + 0x8) = t1;
    *(unsigned char*)(b) = 0x3u;
    return b;
}
extern "C" void sub_140db6260(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" char* sub_140db6370(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x48);
    return ((t1 != 0) ? DAT_141836cb8 : DAT_141836cb0);
}
#pragma optimize("t", on)
extern "C" char* sub_140db6390(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x68);
    *(unsigned char*)(b + 0x8) = (unsigned char)((unsigned int)(t1));
    *(unsigned char*)(b) = 0x2u;
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140db7c50(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140db9400(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dbd110(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" char* sub_140dbeee0(char* a) {
    *(unsigned int*)(a) = 0;
    *(unsigned char*)(a + 0x4) = (unsigned char)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_140dbf230(char* a) {
    *(unsigned long long*)(a + 0x138) = 0x0ull;
    ((void(*)(void*))sub_140d125c0)(a); return;
}
#pragma optimize("", on)
extern "C" void sub_140dbf240(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dbf5b0(char* a, char* b, char* c, char* d, unsigned char e) {
    *(unsigned int*)(a + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(e))) + ((long long)((unsigned long long)((unsigned int)(e))))*2)))*4 + 0x8) = (unsigned int)(unsigned long long)(b);
    *(unsigned char*)(a + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(e))) + ((long long)((unsigned long long)((unsigned int)(e))))*2)))*4 + 0xc) = (unsigned char)(unsigned long long)(c);
    *(unsigned int*)(a + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(e))) + ((long long)((unsigned long long)((unsigned int)(e))))*2)))*4 + 0x10) = (unsigned int)(unsigned long long)(d);
    return;
}
extern "C" void sub_140dc0420(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dc2b40(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dc5330(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dc6cd0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dc8b30(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dcd940(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dd0220(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dd2f80(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" char* sub_140dd4a30(char* a) {
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1);
    return t2;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140dd5120(char* a, char* b, char* c, char* d, unsigned char e) {
    *(unsigned char*)(a + 0x24) = (unsigned char)((unsigned int)(e));
    return 0x1u;
}
#pragma optimize("", on)
extern "C" bool sub_140dd5230(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    unsigned long long t2 = *(unsigned long long*)(t1);
    return (t2 == (unsigned long long)(unsigned long long)(b));
}
#pragma optimize("t", on)
extern "C" void sub_140dd5780(char* a) {
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_140dd1bf0)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140dd5800(char* a) {
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_140dd1fc0)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140dd5ad0(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x18);
    char* t2 = *(char**)(t1);
    if ((unsigned long long)(unsigned long long)(t2) != 0) {
        return ((char*(*)(char*, void*))sub_140d48580)(t2, b);
    }
    return t1;
}
#pragma optimize("", on)
extern "C" void sub_140dd5f00(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x18);
    ((void(*)(char*, void*))sub_140cfd440)((t1 + 0x18), b); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140dd7ca0(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return b;
}
#pragma optimize("", on)
extern "C" void sub_140dd82a0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dddc50(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140dde660(char* a) {
    *(char**)(a) = DAT_141a39dd8;
    *(char**)(a + 0x20) = DAT_141a39e20;
    ((void(*)(void*))sub_140ddd750)(a); return;
}
extern "C" void sub_140ddeb10(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140de05b0(char* a) {
    *(char**)(a) = DAT_141a3a248;
    *(char**)(a + 0x20) = DAT_141a3a290;
    ((void(*)(void*))sub_140ddd750)(a); return;
}
extern "C" void sub_140de0960(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140de1f70(char* a) {
    *(char**)(a) = DAT_141a3a678;
    *(char**)(a + 0x20) = DAT_141a3a6c0;
    ((void(*)(void*))sub_140ddd750)(a); return;
}
extern "C" void sub_140de2320(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140de3290(char* a) {
    *(char**)(a) = DAT_141a3aaa8;
    *(char**)(a + 0x20) = DAT_141a3aaf0;
    ((void(*)(void*))sub_140ddd750)(a); return;
}
extern "C" void sub_140de3640(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
extern "C" void sub_140de5270(char* a) {
    *(char**)(a) = DAT_141a3af00;
    *(char**)(a + 0x20) = DAT_141a3af48;
    ((void(*)(void*))sub_140ddd750)(a); return;
}
extern "C" void sub_140de5620(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
