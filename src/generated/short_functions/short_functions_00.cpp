// 400 short functions of the original that do a little more than one thing, written out mechanically.

extern "C" char DAT_1417c91e8[];
extern "C" char DAT_1417c91f0[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_141b58078[];
extern "C" char DAT_141b58418[];
extern "C" char DAT_141b58df8[];
extern "C" char DAT_141b58e68[];
extern "C" char DAT_141b58f50[];
extern "C" char DAT_14369ad10[];
extern "C" char DAT_14369ad38[];
extern "C" char DAT_14369adb0[];
extern "C" char DAT_14369adc8[];
extern "C" char DAT_14369add0[];
extern "C" char DAT_14369add8[];
extern "C" void sub_14010cbc0();
extern "C" void sub_14010ec50();
extern "C" void sub_14011e180();
extern "C" void sub_14011e4b0();
extern "C" void sub_14011fbb0();
extern "C" void sub_140cde250();
extern "C" void sub_1415a743c();
extern "C" void sub_1415a97f2();

extern "C" unsigned int sub_140001000(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(a);
    *(unsigned int*)(a) = t1;
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" void sub_14010b990(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140cde250)(a, b, (unsigned long long)(0), (unsigned long long)(0)); return;
}
extern "C" void sub_14010c2f0() {
    ((void(*)())*(void**)(DAT_1417c91e8))(); return;
}
extern "C" char* sub_14010c4f0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    return a;
}
extern "C" char* sub_14010c6a0(char* a) {
    *(unsigned long long*)(a) += 0x20ull;
    return a;
}
extern "C" char* sub_14010c6c0(char* a) {
    *(unsigned long long*)(a) += 0x20ull;
    return a;
}
extern "C" char* sub_14010c700(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14010c720(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" char* sub_14010c730(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_14010c740(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14010c750(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14010c760(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14010c770(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" void sub_14010c7c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_14010c830(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14010c850(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14010c860(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14010c870(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14010c880(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14010ca50(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14010cba0(char* a) {
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    *(unsigned long long*)(a + 0x18) = 0xfull;
    *(unsigned char*)(a) = 0x0u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14010cce0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14010cd40(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14010cd50(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14010cde0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14010ce10(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14010ce30(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14010ceb0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14010d0e0(char* a) {
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14010d150(char* a) {
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    *(unsigned long long*)(a + 0x18) = 0xfull;
    *(unsigned char*)(a) = 0x0u;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_14010d500(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_14010d540(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_14010d5a0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 5);
}
#pragma optimize("t", on)
extern "C" unsigned int sub_14010d920(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return 0;
}
#pragma optimize("", on)
extern "C" char* sub_14010dcc0(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" char* sub_14010dd00(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" char* sub_14010df60(char* a) {
    *(unsigned long long*)(a) += 0x28ull;
    return a;
}
extern "C" char* sub_14010e3f0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_14010ea10(char* a) {
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14010ea20(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14010ea40(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14010eb10(char* a) {
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14010ec40(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_14010ed60(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14010ed80(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_14010ee80(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_14010f0f0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 5);
}
#pragma optimize("t", on)
extern "C" char* sub_14010f140(char* a) {
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" void sub_14010f230(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_14010f520(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) << 4) + t1);
}
extern "C" char* sub_14010f600(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14010f610(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14010f620(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_14010f800(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x8);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) << 4) + t1);
}
#pragma optimize("t", on)
extern "C" char* sub_14010f9a0(char* a) {
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_14010fb10(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_14010fbd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 5);
}
extern "C" char* sub_14010fcb0(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_1417efb40;
    return a;
}
extern "C" char* sub_14010fd10(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_1417e16e8;
    return a;
}
extern "C" char* sub_14010fe10(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_14010ff00(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_14010ff90(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 5);
}
extern "C" char* sub_1401100a0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_1401100c0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = b;
    *(char**)(a + 0x10) = c;
    return a;
}
extern "C" char* sub_1401105d0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_1401106e0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369ad10);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_1401106f0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369ad10);
    char* t2 = *(char**)(t1);
    *(char**)(b) = t2;
    return b;
}
extern "C" char* sub_140110860(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" char* sub_140110980(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_140110990(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401109a0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_1401109c0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x8);
}
extern "C" void sub_1401109f0() {
    char* t1 = *(char**)(DAT_14369ad10);
    ((void(*)(char*, unsigned long long))sub_1415a743c)(t1, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_140110d40(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_140110d50(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_140110d70(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_140111030(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_1401116a0() {
    ((void(*)(unsigned long long))sub_14010ec50)((unsigned long long)(0x48u)); return;
}
extern "C" void sub_1401116b0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_1401117c0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*8);
}
extern "C" char* sub_140111ad0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_140111ae0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_140111bb0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140111c00(char* a) {
    *(unsigned long long*)(a) += 0x28ull;
    return a;
}
extern "C" void sub_140111e90(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_140112010(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" void sub_140112180(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140112210(char* a) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140112220(char* a, char* b) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140112250(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140112370(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140112390(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140112620(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
extern "C" char* sub_140112700(char* a, char* b) {
    *(char**)(b) = DAT_141b58078;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_140112720(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140112770(char* a, char* b) {
    *(char**)(a) = DAT_141b58078;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    *(char**)(a + 0x38) = a;
    return t1;
}
extern "C" char* sub_140112790(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140112870(char* a, char* b) {
    *(char**)(a) = DAT_141b58078;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140112890(char* a, char* b) {
    *(char**)(a) = DAT_141b58078;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140112930(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140112ed0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140113040(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140113080(char* a, char* b, char* c) {
    *(char**)(a) = c;
    return a;
}
extern "C" char* sub_1401135c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401136d0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_140113780() {
    ((void(*)())*(void**)(DAT_1417c91f0))(); return;
}
extern "C" char* sub_1401137b0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140113af0(char* a, char* b, char* c) {
    *(unsigned short*)(a) = (unsigned short)(unsigned long long)(b);
    *(unsigned short*)(a + 0x2) = (unsigned short)(unsigned long long)(c);
    return a;
}
extern "C" char* sub_140113b10(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_140113bd0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369ad38);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_140113cd0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_140113ce0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_140113d30(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_140113da0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140113e00(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140113e10(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140114060(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_140114070(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140114080(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_1401140a0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x8);
}
extern "C" void sub_1401140d0() {
    char* t1 = *(char**)(DAT_14369ad38);
    ((void(*)(char*, unsigned long long))sub_1415a743c)(t1, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_1401142a0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_1401147a0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_1401147b0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_1401147d0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_1401149c0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369ad38);
    char* t2 = *(char**)(t1);
    *(char**)(b) = t2;
    return b;
}
extern "C" unsigned long long sub_140114a50(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140114b20(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_1401152b0() {
    ((void(*)(unsigned long long))sub_14010ec50)((unsigned long long)(0x48u)); return;
}
extern "C" void sub_1401152c0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_1401153b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" void sub_1401156b0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_1401156f0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140115970(char* a) {
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140115980(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a);
    *(char**)(a) = t1;
    *(char**)(b) = t2;
    return t1;
}
extern "C" char* sub_140115990(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a);
    *(char**)(a) = t1;
    *(char**)(b) = t2;
    return t1;
}
extern "C" char* sub_1401159f0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" void sub_140115ae0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_140115b10(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140115c10(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_140115cf0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140115df0(char* a) {
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140115ea0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140115ee0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_140115f80(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140115ff0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140116370(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140116380(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1401164e0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1401164f0(char* a, char* b, char* c) {
    *(char**)(a) = c;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140116500(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(d);
    char* t2 = *(char**)(t1);
    *(char**)(b) = t2;
    *(unsigned long long*)(b + 0x18) = 0x0ull;
    *(unsigned long long*)(b + 0x20) = 0xfull;
    *(unsigned char*)(b + 0x8) = 0x0u;
    return t1;
}
#pragma optimize("", on)
extern "C" char* sub_140116950(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140116a30(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140116a40(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    *(unsigned long long*)(a + 0x18) = 0x0ull;
    *(unsigned long long*)(a + 0x20) = 0xfull;
    *(unsigned char*)(a + 0x8) = 0x0u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140116a80(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    *(unsigned long long*)(a + 0x18) = 0x0ull;
    *(unsigned long long*)(a + 0x20) = 0xfull;
    *(unsigned char*)(a + 0x8) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140116ae0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_140116af0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_140116ba0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_140116c10(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140116c80(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140116e60(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140116ed0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140116fd0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_140117140(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140117180(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140117280(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_1401172d0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_140117340(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_1401173b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_1401173d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140117470(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(b) << 4) + t1);
}
extern "C" unsigned long long sub_140117480(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 4);
}
extern "C" char* sub_140117630(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_1401176a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_140117710(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140117840(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 4);
}
extern "C" char* sub_140117b50(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_140117cc0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140117d70(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_1401180f0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_140118250(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_1401183b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 4);
}
extern "C" unsigned long long sub_140118410(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140118530(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 4);
}
extern "C" unsigned long long sub_140118620(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140118740(char* a) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_140118760(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = b;
    *(char**)(a + 0x10) = c;
    return a;
}
extern "C" unsigned long long sub_140118bb0(char* a) {
    char* t1 = *(char**)(a + 0x118);
    unsigned long long t2 = *(unsigned long long*)(a + 0x110);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned int sub_140118c60(char* a, char* b, char* c, char* d, unsigned int e) {
    *(unsigned int*)(a + 0x30) |= 0x4u;
    *(unsigned int*)(a + 0x24) = e;
    *(unsigned int*)(a + 0x18) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x1c) = (unsigned int)(unsigned long long)(c);
    *(unsigned int*)(a + 0x20) = (unsigned int)(unsigned long long)(d);
    return e;
}
extern "C" char* sub_1401196f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140119750(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401198d0(char* a, char* b, char* c, char* d) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    *(char**)(a + 0x10) = d;
    return a;
}
extern "C" char* sub_140119af0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140119b50(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_140119bc0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140119cc0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    float t2 = *(float*)(b + 0xc);
    float t3 = *(float*)(b + 0x8);
    float t4 = *(float*)(b + 0x4);
    *(unsigned int*)(a) = t1;
    *(float*)(a + 0x4) = t4;
    *(float*)(a + 0x8) = t3;
    *(float*)(a + 0xc) = t2;
    return a;
}
extern "C" char* sub_140119ea0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x4);
    *(unsigned int*)(b + 0x4) = t2;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_140119f60(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140119fa0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14011a020(char* a) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14011a030(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_14011a280(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14011a460(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_14011a5a0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_14011a620(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14011a640(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b58418;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14011a670(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14011a840(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_14011a8c0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14011a940(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_14011aab0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011ab60(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011ab80(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011abb0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14011abd0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011abf0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14011ac10(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14011ac30(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_14011ad40(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_14011ad90(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_14011ae30(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_14011ae70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14011b030(char* a, char* b) {
    *(char**)(a) = DAT_141b58418;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_14011b190(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_14011b240(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011b300(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14011b320(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14011b340(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" unsigned long long sub_14011b390(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14011b5f0(char* a, char* b) {
    *(char**)(b) = DAT_141b58418;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_14011b610(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14011b620(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14011b680(char* a, char* b) {
    *(char**)(a) = DAT_141b58418;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_14011b8e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_14011b8f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_14011b900(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_14011b920(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14011ba40(char* a, char* b) {
    *(char**)(a) = DAT_141b58418;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14011bae0(char* a, char* b) {
    *(char**)(a) = DAT_141b58418;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14011bbd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14011bbf0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14011bcd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14011bcf0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14011bd50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14011bda0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14011beb0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_14011bec0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_14011bed0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" void sub_14011bfb0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_14010cbc0)(b, c); return;
}
extern "C" char* sub_14011bfd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14011bfe0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14011c100(char* a, char* b, char* c, char* d) {
    *(char**)(a) = d;
    *(char**)(a + 0x8) = c;
    *(char**)(a + 0x10) = b;
    return a;
}
extern "C" char* sub_14011c300(char* a, char* b, char* c, char* d) {
    *(char**)(a) = d;
    *(char**)(a + 0x8) = c;
    *(char**)(a + 0x10) = b;
    return a;
}
extern "C" char* sub_14011c430(char* a, char* b, char* c, char* d, unsigned long long e) {
    *(unsigned long long*)(a) = e;
    *(char**)(a + 0x8) = d;
    *(char**)(a + 0x10) = c;
    return a;
}
extern "C" char* sub_14011c4f0(char* a, char* b, char* c, char* d) {
    *(char**)(a) = d;
    *(char**)(a + 0x8) = c;
    return a;
}
extern "C" char* sub_14011c500(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14011c530(char* a, char* b, char* c) {
    *(char**)(a) = c;
    return a;
}
extern "C" char* sub_14011c540(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14011c550(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14011c650(char* a) {
    char* t1 = *(char**)(a + 0x38);
    *(char**)(a + 0x40) = t1;
    return t1;
}
extern "C" char* sub_14011c7c0(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    *(char**)(a) = (t1 + 0x8);
    return b;
}
extern "C" void sub_14011c830(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_14011c840(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_14011c850(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14011c860(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" void sub_14011c8b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_14011c920(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011cae0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011cbf0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011cc10(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14011cc20(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14011cc30(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" unsigned long long sub_14011cd40(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(b) << 5) + t1);
}
extern "C" char* sub_14011ce00(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011ce70(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011cef0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011cf30(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14011cf40(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14011d240(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14011d3b0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14011d3c0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_14011d3d0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14011d5b0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14011d6e0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369adb0);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_14011d860(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_14011d9f0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" void sub_14011db80(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_14011e180)(b, c); return;
}
extern "C" void sub_14011de20(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_14011e4b0)(b, c); return;
}
extern "C" char* sub_14011e030(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011e090(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011e0b0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011e0d0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011e770(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011e790(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011e7b0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_14011e8c0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_14011e910(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_14011ea80(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_14011ef00(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, char*, char*))sub_14011fbb0)(b, c, d, a); return;
}
extern "C" void sub_14011f170(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_14011f180(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_14011f190(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_14011f220(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, char*, char*))sub_14011fbb0)(b, c, d, a); return;
}
extern "C" char* sub_14011f7d0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_14011f8f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_14011f930(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14011fae0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14011fd50(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" unsigned long long sub_14011fe70(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_14011fef0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140120150(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140120300(char* a) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_140120350(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = b;
    *(char**)(a + 0x10) = c;
    return a;
}
extern "C" char* sub_140120360(char* a) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_1401203b0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = b;
    *(char**)(a + 0x10) = c;
    return a;
}
extern "C" void sub_1401205a0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_14011e180)(b, c); return;
}
extern "C" void sub_1401205c0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_14011e4b0)(b, c); return;
}
extern "C" void sub_1401205e0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_14011e180)(b, c); return;
}
extern "C" void sub_140120600(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_14011e4b0)(b, c); return;
}
extern "C" char* sub_1401206e0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" unsigned int sub_140120710(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return t1;
}
extern "C" char* sub_140120780(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return a;
}
extern "C" void sub_140120790(char* a, char* b, char* c, char* d) {
    *(unsigned char*)(a + 0x2) = (unsigned char)(unsigned long long)(b);
    *(unsigned char*)(a + 0x1) = (unsigned char)(unsigned long long)(c);
    *(unsigned char*)(a) = (unsigned char)(unsigned long long)(d);
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_140120800(char* a) {
    *(unsigned int*)(a + 0x14) = 0x1u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0x1u;
    *(unsigned long long*)(a + 0x2c) = 0x3f800000ull;
    *(unsigned int*)(a + 0x28) = 0x3f800000u;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140120870(char* a) {
    char* t1 = *(char**)(a + 0x28);
    unsigned long long t2 = *(unsigned long long*)(a + 0x20);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140120900(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140120a10(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140120a20(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" char* sub_140120a90(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140120c10(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140120c30(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140120ce0(char* a) {
    char* t1 = *(char**)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffcull) + 0xcull);
}
extern "C" char* sub_140121120(char* a, char* b) {
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(b);
    return a;
}
extern "C" char* sub_140121270(char* a, char* b) {
    *(char**)(a + 0x8) = b;
    unsigned int t1 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0x4) = t2;
    return a;
}
extern "C" char* sub_1401213b0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401213c0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(char**)(b) = (t1 + ((long long)(unsigned long long)(c))*8);
    return b;
}
extern "C" char* sub_1401213f0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369adc8);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_140121400() {
    char* t1 = *(char**)(DAT_14369add0);
    unsigned long long t2 = *(unsigned long long*)(DAT_14369adc8);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140121420(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369adc8);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_140121430() {
    char* t1 = *(char**)(DAT_14369adc8);
    *(char**)(DAT_14369add0) = t1;
    return t1;
}
extern "C" char* sub_1401214e0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369add0);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(DAT_14369add0) += 0x8ull;
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_140121680(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140121780(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140121a00(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_140121a50() {
    char* t1 = *(char**)(DAT_14369add8);
    unsigned long long t2 = *(unsigned long long*)(DAT_14369adc8);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140121b50(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" void sub_140121e20(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_140121ed0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_140121f70(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140121fc0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140122260(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401222c0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1401222e0(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b58e68;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140122310(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140122330(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b58df8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1401223b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1401223d0(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b58f50;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140122400(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140122420(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, char*, char*))sub_14011fbb0)(b, c, d, a); return;
}
extern "C" char* sub_140122440(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122460(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122480(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401224a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140122570(char* a, char* b) {
    *(char**)(a) = DAT_141b58e68;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_1401225b0(char* a, char* b) {
    *(char**)(a) = DAT_141b58df8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140122640(char* a, char* b) {
    *(char**)(a) = DAT_141b58f50;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140122670(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140122690(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401226b0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401226d0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401226f0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401227b0(char* a, char* b) {
    *(char**)(b) = DAT_141b58df8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140122960(char* a, char* b) {
    *(char**)(b) = DAT_141b58f50;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140122980(char* a, char* b) {
    *(char**)(b) = DAT_141b58df8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401229a0(char* a, char* b) {
    *(char**)(b) = DAT_141b58e68;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140122aa0(char* a, char* b) {
    *(char**)(a) = DAT_141b58e68;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" void sub_140122ad0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(a + 0x8))(t1); return;
}
extern "C" char* sub_140122af0(char* a, char* b) {
    *(char**)(a) = DAT_141b58df8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140122b40(char* a, char* b) {
    *(char**)(a) = DAT_141b58f50;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140122b60(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140122b70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140122b80(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140122b90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140122bb0(char* a, char* b) {
    *(char**)(a) = DAT_141b58f50;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140122be0(char* a, char* b) {
    *(char**)(a) = DAT_141b58df8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140122c10(char* a, char* b) {
    *(char**)(a) = DAT_141b58e68;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140122cb0(char* a, char* b) {
    *(char**)(a) = DAT_141b58f50;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140122cd0(char* a, char* b) {
    *(char**)(a) = DAT_141b58df8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140122cf0(char* a, char* b) {
    *(char**)(a) = DAT_141b58e68;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140122d50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122d70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122d90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122db0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122dd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122df0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122e70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122e90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122eb0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122ed0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122ef0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
