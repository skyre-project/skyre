// 400 short functions of the original that do a little more than one thing, written out mechanically.

extern "C" char DAT_1417c8440[];
extern "C" char DAT_1417c8df8[];
extern "C" char DAT_141b59900[];
extern "C" char DAT_141b59b28[];
extern "C" char DAT_141b5a0c8[];
extern "C" char DAT_141b5a268[];
extern "C" char DAT_141b5a538[];
extern "C" char DAT_141b5a570[];
extern "C" char DAT_141b5a798[];
extern "C" char DAT_14369acd0[];
extern "C" char DAT_14369ade0[];
extern "C" char DAT_14369ae18[];
extern "C" char DAT_14369ae40[];
extern "C" char DAT_14369ae78[];
extern "C" void sub_14010ec50();
extern "C" void sub_140125070();
extern "C" void sub_14012b260();
extern "C" void sub_14012bd30();
extern "C" void sub_1415a743c();
extern "C" void sub_1415a97f2();

extern "C" char* sub_140122f10(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140122f90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140122fa0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140122fb0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140122fe0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140122ff0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140123000(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401230b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401230c0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401230d0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401230e0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_1401231b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401231c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401231d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned int sub_1401235a0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    *(unsigned int*)(a + 0x8) = (unsigned int)(t1 + 1);
    return (unsigned int)(t1 + 1);
}
#pragma optimize("t", on)
extern "C" char* sub_1401235b0(char* a) {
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
#pragma optimize("t", on)
extern "C" char* sub_140123740() {
    *(unsigned long long*)(DAT_14369ade0) = 0x0ull;
    return DAT_14369ade0;
}
#pragma optimize("", on)
extern "C" char* sub_140123dc0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140123e70() {
    *(unsigned long long*)(DAT_14369ae18) = 0x0ull;
    return DAT_14369ae18;
}
#pragma optimize("", on)
extern "C" void sub_140123ee0() {
    ((void(*)())*(void**)(DAT_1417c8440))(); return;
}
extern "C" char* sub_140123f90(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_1401240a0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369ae40);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_1401240b0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369ae40);
    char* t2 = *(char**)(t1);
    *(char**)(b) = t2;
    return b;
}
extern "C" void sub_1401241f0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140125070)(a, b, a); return;
}
extern "C" char* sub_140124260(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140124300(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_140124310(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140124320(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_140124340(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x8);
}
extern "C" void sub_140124370() {
    char* t1 = *(char**)(DAT_14369ae40);
    ((void(*)(char*, unsigned long long))sub_1415a743c)(t1, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_140124670(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_140124680(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_1401246a0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_140124910(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_140124f70() {
    ((void(*)(unsigned long long))sub_14010ec50)((unsigned long long)(0x48u)); return;
}
extern "C" void sub_140124f80(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" void sub_1401252e0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
extern "C" char* sub_140125430(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" void sub_140125510(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x48u)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140125d70(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140125ee0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140126710(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    return (unsigned int)(t1 & 0x1u);
}
extern "C" char* sub_140126d80(char* a, char* b, char* c, char* d) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    *(char**)(a + 0x10) = d;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1401270f0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1401273c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140127d70(char* a) {
    char* t1 = *(char**)(DAT_14369acd0);
    *(char**)(a + 0x20) = t1;
    *(unsigned long long*)(DAT_14369acd0) = (unsigned long long)((unsigned long long)(unsigned long long)(t1) + 1);
    char* t2 = *(char**)(a + 0x10);
    return t2;
}
extern "C" char* sub_140128340(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_140128430(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_140128440(char* a, char* b) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1);
    *(char**)(b) = t2;
    return b;
}
extern "C" char* sub_1401285b0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_1401285c0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401285d0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x10);
}
extern "C" char* sub_1401285f0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x8);
}
extern "C" void sub_140128620(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))sub_1415a743c)(t1, (unsigned long long)(0x30u)); return;
}
extern "C" char* sub_1401287b0(char* a) {
    char* t1 = *(char**)(a);
    return (t1 + 0x20);
}
extern "C" char* sub_1401287c0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_1401287e0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x30u)); return;
}
extern "C" char* sub_1401289e0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_140128fe0() {
    ((void(*)(unsigned long long))sub_14010ec50)((unsigned long long)(0x30u)); return;
}
extern "C" void sub_140128ff0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x30u)); return;
}
extern "C" void sub_1401290e0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x30u)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140129120(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140129150(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" void sub_140129170(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x30u)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1401292a0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401292c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401296a0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_1401296b0(char* a, char* b) {
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x30u)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_1401297a0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1401297b0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(d);
    char* t2 = *(char**)(t1);
    *(char**)(b) = t2;
    *(unsigned long long*)(b + 0x8) = 0x0ull;
    return t1;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140129cc0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140129cf0(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(t1);
    *(char**)(a) = t2;
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140129d10(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1u;
    *(unsigned int*)(a + 0xc) = 0x1u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14012a7b0(char* a) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14012aae0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14369ae78);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_14012acb0(char* a, char* b) {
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
extern "C" char* sub_14012adf0(char* a, char* b) {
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
extern "C" char* sub_14012ae20(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14012ae60(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" void sub_14012b0b0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_14012b0d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_14012b150(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_14012b1b0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return;
}
extern "C" void sub_14012b200(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long, char*))sub_14012b260)(a, b, (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(b) - (unsigned long long)(unsigned long long)(a))) >> 3), c); return;
}
extern "C" char* sub_14012bcf0(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a);
    *(char**)(a) = t1;
    *(char**)(b) = t2;
    return t1;
}
extern "C" char* sub_14012bd00(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012bf10(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a);
    *(char**)(a) = t1;
    *(char**)(b) = t2;
    return t1;
}
extern "C" void sub_14012bfd0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(char**)(c) = t1;
    ((void(*)(char*, unsigned long long, unsigned long long))sub_14012bd30)(a, (unsigned long long)(0), (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(b) - (unsigned long long)(unsigned long long)(a))) >> 3)); return;
}
extern "C" char* sub_14012c0e0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_14012c0f0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14012c280(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_14012c3d0(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14012c3f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14012c400(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14012c410(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" void sub_14012c550(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_14012c670(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012c740(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14012c7a0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012c900(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_14012c950(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14012cb50(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_14012ccc0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012cd10(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012cd50(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012cd70(char* a, char* b, char* c) {
    *(char**)(b) = c;
    return b;
}
extern "C" void sub_14012ce40(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_14012ce90(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_14012ced0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_14012cf30(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_14012cf70(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_14012cfc0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_14012d0d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_14012d330(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
#pragma optimize("t", on)
extern "C" char* sub_14012d470(char* a) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14012d710(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14012d730(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b59900;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14012d780(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012d7e0(char* a, char* b) {
    *(char**)(a) = DAT_141b59900;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_14012d800(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012d890(char* a, char* b) {
    *(char**)(b) = DAT_141b59900;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_14012d8e0(char* a, char* b) {
    *(char**)(a) = DAT_141b59900;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_14012d900(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14012d920(char* a, char* b) {
    *(char**)(a) = DAT_141b59900;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14012d940(char* a, char* b) {
    *(char**)(a) = DAT_141b59900;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14012d960(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012d980(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012d9a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012d9c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012d9e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14012d9f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14012da20(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14012da60(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14012de50(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" char* sub_14012dec0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012dee0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" char* sub_14012df70(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_14012e030(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14012e120(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14012e140(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b59b28;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14012e170(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012e1a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012e1c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012e220(char* a, char* b) {
    *(char**)(a) = DAT_141b59b28;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_14012e250(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012e2e0(char* a, char* b) {
    *(char**)(b) = DAT_141b59b28;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_14012e330(char* a, char* b) {
    *(char**)(a) = DAT_141b59b28;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_14012e350(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14012e370(char* a, char* b) {
    *(char**)(a) = DAT_141b59b28;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14012e390(char* a, char* b) {
    *(char**)(a) = DAT_141b59b28;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14012e3b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012e3d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012e3f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012e410(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14012e430(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14012e440(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14012e470(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14012e4b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" void sub_14012e620() {
    ((void(*)())*(void**)(DAT_1417c8df8))(); return;
}
extern "C" char* sub_14012e660(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(unsigned long long*)(b) = (unsigned long long)((unsigned long long)(unsigned long long)(t1) + (unsigned long long)(unsigned long long)(c));
    return b;
}
extern "C" unsigned long long sub_14012e930(char* a, char* b) {
    char* t1 = *(char**)(a);
    unsigned long long t2 = *(unsigned long long*)(b);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2);
}
extern "C" char* sub_14012e940(char* a, char* b) {
    *(unsigned long long*)(a) += (unsigned long long)(unsigned long long)(b);
    return a;
}
extern "C" char* sub_14012e9c0(char* a, char* b) {
    *(unsigned long long*)(a) += (unsigned long long)(unsigned long long)(b);
    return a;
}
extern "C" char* sub_14012ec30(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_14012ec40(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_14012ec90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_14012ed00(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012ed20(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(char**)(b) = (t1 + ((long long)(unsigned long long)(c))*8);
    return b;
}
extern "C" char* sub_14012ed30(char* a) {
    char* t1 = *(char**)(a + 0x8);
    return (t1 - 0x8);
}
extern "C" char* sub_14012ed40(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_14012ed50(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14012ed80(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" void sub_14012ede0(char* a) {
    *(unsigned long long*)(a + 0x8) += 0xfffffffffffffff8ull;
    return;
}
extern "C" void sub_14012ee30(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_14012eea0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012eec0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(char**)(b) = (t1 + ((long long)(unsigned long long)(c))*4);
    return b;
}
extern "C" char* sub_14012eed0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*4);
}
extern "C" unsigned long long sub_14012eee0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 2);
}
extern "C" char* sub_14012eef0(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_14012ef00(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" void sub_14012ef60(char* a) {
    *(unsigned long long*)(a + 0x8) += 0xfffffffffffffffcull;
    return;
}
extern "C" void sub_14012efb0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x4ull;
    return;
}
extern "C" void sub_14012f000(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x4ull;
    return;
}
extern "C" char* sub_14012f070(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012f0f0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012f1a0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14012f210(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012f2c0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14012f340(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_14012f460(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14012f4f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_14012f550(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14012f5e0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_14012f620(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 2);
}
extern "C" char* sub_14012f6e0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14012f750(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14012f7d0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_14012f9b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" unsigned int sub_14012fba0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(b) = t1;
    return t1;
}
extern "C" unsigned int sub_14012fce0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(b) = t1;
    return t1;
}
extern "C" char* sub_14012fe10(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012fe30(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012fe50(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012fea0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14012fec0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14012fee0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" void sub_14012ffe0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_140130070(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140130170(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_140130200(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140130300(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_1401303b0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_1401303e0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_140130410(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_1401305e0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140130600(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" unsigned long long sub_140130650(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140130690(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_1401306d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 2);
}
extern "C" char* sub_140130a30(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140130a40(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" unsigned long long sub_140130a60(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140130ae0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140130b50(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 2);
}
extern "C" char* sub_140130f10(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140130f20(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140130fc0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140130fd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_1401313e0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(b) << 6) + t1);
}
extern "C" unsigned long long sub_1401313f0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 6);
}
extern "C" char* sub_140131660(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_1401316e0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140131880(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 6);
}
extern "C" char* sub_140131b90(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140131c10(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_1401320c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 6);
}
extern "C" unsigned long long sub_1401321c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 6);
}
extern "C" char* sub_140132380(char* a) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_1401323f0(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = b;
    *(char**)(a + 0x10) = c;
    return a;
}
extern "C" char* sub_140132730(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140132790(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140132820(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401329a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140132b60(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140132ba0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140132db0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    *(unsigned char*)(a + 0x3) = (unsigned char)(unsigned long long)(c);
    return a;
}
extern "C" unsigned int sub_140132dc0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    *(unsigned char*)(a + 0x3) = (unsigned char)(unsigned long long)(c);
    return t1;
}
extern "C" void sub_140132dd0(char* a, char* b, char* c) {
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(b);
    *(unsigned char*)(a + 0x3) = (unsigned char)(unsigned long long)(c);
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_140132f30(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1401331b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140133210(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140133230(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5a0c8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140133260(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133280(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140133330(char* a, char* b) {
    *(char**)(a) = DAT_141b5a0c8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140133350(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133370(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401334b0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a0c8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401335b0(char* a, char* b) {
    *(char**)(a) = DAT_141b5a0c8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_1401335d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401335e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140133600(char* a, char* b) {
    *(char**)(a) = DAT_141b5a0c8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140133670(char* a, char* b) {
    *(char**)(a) = DAT_141b5a0c8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401336d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401336f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133770(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133790(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133810(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140133840(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401338b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401338c0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140133930(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140133bd0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140133bf0(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5a268;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140133c20(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133c70(char* a, char* b) {
    *(char**)(a) = DAT_141b5a268;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140133c90(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133d20(char* a, char* b) {
    *(char**)(b) = DAT_141b5a268;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140133d70(char* a, char* b) {
    *(char**)(a) = DAT_141b5a268;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140133d90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140133db0(char* a, char* b) {
    *(char**)(a) = DAT_141b5a268;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140133dd0(char* a, char* b) {
    *(char**)(a) = DAT_141b5a268;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140133df0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133e10(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133e30(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133e50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140133e70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140133e80(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140133eb0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140133ef0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401340b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(char**)(b) = (t1 + ((long long)(unsigned long long)(c))*8);
    return b;
}
extern "C" char* sub_1401340c0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_1401340d0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_1401340f0(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" void sub_140134230(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_1401342a0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140134310(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140134380(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140134460(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_1401344c0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140134650(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_1401347c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_1401347f0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140134810(char* a, char* b, char* c) {
    *(char**)(b) = c;
    return b;
}
extern "C" void sub_140134900(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_1401349b0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_140134a20(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" unsigned long long sub_140134a90(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140134b10(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140134bf0(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned char*)(a + 0x8) = 0x1u;
    return a;
}
extern "C" char* sub_140134cc0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_140134cd0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_140134d20(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_140134d90(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140134e00(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140134f10(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140134f90(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140134fb0(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5a538;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140135000(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_140135170(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_1401351a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401351c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_1401352c0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_140135370(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_1401353c0(char* a, char* b) {
    *(char**)(a) = DAT_141b5a538;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_1401353f0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" unsigned long long sub_140135440(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_1401354c0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a538;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140135510(char* a, char* b) {
    *(char**)(a) = DAT_141b5a538;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140135530(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_140135550(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_1401355d0(char* a, char* b) {
    *(char**)(a) = DAT_141b5a538;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401355f0(char* a, char* b) {
    *(char**)(a) = DAT_141b5a538;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140135610(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140135630(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140135650(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140135670(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140135690(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401356a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401356d0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140135740(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_140135820(char* a) {
    char* t1 = *(char**)(a + 0xa8);
    unsigned long long t2 = *(unsigned long long*)(a + 0xa0);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140135a30(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*4);
}
extern "C" unsigned long long sub_140135a40(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 2);
}
extern "C" char* sub_140135a50(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" void sub_140135aa0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x4ull;
    return;
}
extern "C" char* sub_140135b10(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140135b70(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_140135be0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140135c00(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140135c30(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140135cb0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140135ec0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 2);
}
extern "C" unsigned long long sub_140135f30(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_1401360a0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_140136150(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140136170(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5a570;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1401361c0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(b) = t1;
    return t1;
}
extern "C" char* sub_140136350(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_1401364c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_1401364e0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140136520(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140136540(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140136560(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140136660(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_1401367d0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_140136820(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_1401368b0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_1401368c0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_140136980(char* a, char* b) {
    *(char**)(a) = DAT_141b5a570;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_1401369c0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" unsigned long long sub_140136a10(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 2);
}
extern "C" unsigned long long sub_140136a50(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140136ad0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a570;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140136b20(char* a, char* b) {
    *(char**)(a) = DAT_141b5a570;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140136b40(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_140136b60(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 2);
}
extern "C" unsigned long long sub_140136be0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140136c60(char* a, char* b) {
    *(char**)(a) = DAT_141b5a570;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140136c80(char* a, char* b) {
    *(char**)(a) = DAT_141b5a570;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140136ca0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140136cc0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140136ce0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140136d00(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140136d20(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140136d30(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140136d60(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140136e00(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140137170(char* a, char* b) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    char* t3 = *(char**)(b + 0x10);
    *(char**)(a + 0x10) = t3;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned int sub_1401371b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    char* t3 = *(char**)(b + 0x10);
    *(char**)(a + 0x10) = t3;
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    return 0;
}
extern "C" char* sub_140137280(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
}
extern "C" char* sub_140137380(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1401373a0(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5a798;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140137430(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a);
    *(char**)(a) = t1;
    *(char**)(b) = t2;
    return t1;
}
extern "C" char* sub_140137460(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140137540(char* a, char* b) {
    *(char**)(a) = DAT_141b5a798;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" void sub_140137560(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(a);
    *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8) = d;
    return;
}
extern "C" char* sub_140137580(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140137610(char* a, char* b) {
    *(char**)(b) = DAT_141b5a798;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140137660(char* a, char* b) {
    *(char**)(a) = DAT_141b5a798;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
