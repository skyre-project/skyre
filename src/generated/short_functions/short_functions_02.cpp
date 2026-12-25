// 400 short functions of the original that do a little more than one thing, written out mechanically.

extern "C" char DAT_1417e1850[];
extern "C" char DAT_1417e2dc8[];
extern "C" char DAT_1417e2e68[];
extern "C" char DAT_1417e99a8[];
extern "C" char DAT_1417f7740[];
extern "C" char DAT_141b5a798[];
extern "C" char DAT_141b5a7d0[];
extern "C" char DAT_141b5af80[];
extern "C" char DAT_141b5afb8[];
extern "C" char DAT_141b5b0a0[];
extern "C" char DAT_141b5b130[];
extern "C" char DAT_141b5b500[];
extern "C" char DAT_141b5b660[];
extern "C" char DAT_141b5b698[];
extern "C" char DAT_141b5b7e0[];
extern "C" void sub_140148bf0();
extern "C" void sub_1401aa880();
extern "C" void sub_1401ca110();
extern "C" void sub_1401e5c10();
extern "C" void sub_1402e5e10();
extern "C" void sub_1402e5f10();
extern "C" void sub_140eb3600();
extern "C" void sub_140fc9870();
extern "C" void sub_1415a97ec();
extern "C" void sub_1415a97f2();
extern "C" void sub_1415f4b00();

extern "C" char* sub_140137680(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401376a0(char* a, char* b) {
    *(char**)(a) = DAT_141b5a798;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401376c0(char* a, char* b) {
    *(char**)(a) = DAT_141b5a798;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401376e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140137700(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140137720(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140137740(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140137760(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140137770(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401377a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401377e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140137a50(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_140137a60(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_140137ab0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_140137b20(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140137bf0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140137cf0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140137dc0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140137eb0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140137ed0(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5a7d0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140137f20(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_140138090(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_1401380d0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401380f0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_1401381f0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_1401382a0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_1401382e0(char* a, char* b) {
    *(char**)(a) = DAT_141b5a7d0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140138320(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" unsigned long long sub_140138370(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_1401383f0(char* a, char* b) {
    *(char**)(b) = DAT_141b5a7d0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140138440(char* a, char* b) {
    *(char**)(a) = DAT_141b5a7d0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140138460(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_140138480(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140138500(char* a, char* b) {
    *(char**)(a) = DAT_141b5a7d0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140138520(char* a, char* b) {
    *(char**)(a) = DAT_141b5a7d0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140138540(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140138560(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401385a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140138610(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401386c0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" void sub_140138710(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_140138780(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140138840(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140138980(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140138a10(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_140138b80(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140138bb0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140138cb0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_140138d60(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_140138dc0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140138de0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_1401390f0(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_140139100(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_140139150(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_1401391b0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" void sub_140139400(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_1401394a0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned long long sub_1401394f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" unsigned long long sub_140139510(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
#pragma optimize("t", on)
extern "C" bool sub_1401395b0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b);
    unsigned char t2 = *(unsigned char*)(a);
    return (t2 == (unsigned char)((unsigned int)(t1)));
}
#pragma optimize("", on)
extern "C" char* sub_1401399a0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140139a10(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_140139f00(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140139f20(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_140139f30(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140139f40(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" void sub_140139f90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" void sub_140139fe0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_14013a050(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned int sub_14013a4f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    return t2;
}
extern "C" unsigned long long sub_14013ac20(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) + t2);
}
extern "C" char* sub_14013ad80(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14013aea0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14013af20(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14013b060(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14013b460(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_14013b560(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_14013b8c0(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_1415f4b00)(b, c); return;
}
extern "C" char* sub_14013c120(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_14013c260(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_14013c690(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14013c6c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14013c770(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14013c940(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14013ccc0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14013d060(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_14013d160(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_14013d1b0(char* a, char* b) {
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
extern "C" void sub_14013d3b0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, char*))sub_1415a97ec)(b, c, (d + 0x1)); return;
}
extern "C" void sub_14013d600(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" unsigned int sub_14013d610(char* a, char* b) {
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
extern "C" char* sub_14013d980(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return t1;
}
extern "C" unsigned long long sub_14013dec0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14013dee0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned int sub_14013e3f0(char* a, char* b) {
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
extern "C" unsigned long long sub_14013e740(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_14013e7c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14013e9f0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_14013ea10(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = b;
    *(char**)(a + 0x10) = c;
    return a;
}
extern "C" char* sub_14013ea20(char* a) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_14013ea70(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = b;
    *(char**)(a + 0x10) = c;
    return a;
}
extern "C" void sub_14013ec70(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_1415f4b00)(b, c); return;
}
extern "C" char* sub_14013f090(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14013f0b0(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5af80;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14013f0e0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14013f140(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14013f160(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14013f1b0(char* a, char* b) {
    *(char**)(a) = DAT_141b5af80;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_14013f230(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14013f250(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14013f3d0(char* a, char* b) {
    *(char**)(b) = DAT_141b5af80;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_14013f420(char* a, char* b) {
    *(char**)(a) = DAT_141b5af80;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_14013f4b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_14013f4c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14013f530(char* a, char* b) {
    *(char**)(a) = DAT_141b5af80;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14013f590(char* a, char* b) {
    *(char**)(a) = DAT_141b5af80;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_14013f610(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14013f630(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14013f6b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14013f6d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14013f710(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14013f740(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14013f790(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_14013f7a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14013f810(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14013fee0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14013ff00(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5b0a0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14013ff30(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14013ff50(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5afb8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1401400e0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140140100(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140140150(char* a, char* b) {
    *(char**)(a) = DAT_141b5b0a0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140140190(char* a, char* b) {
    *(char**)(a) = DAT_141b5afb8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_1401401b0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401401d0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401402d0(char* a, char* b) {
    *(char**)(b) = DAT_141b5afb8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401402f0(char* a, char* b) {
    *(char**)(b) = DAT_141b5b0a0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140140340(char* a, char* b) {
    *(char**)(a) = DAT_141b5b0a0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140140390(char* a, char* b) {
    *(char**)(a) = DAT_141b5afb8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_1401403b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401403d0(char* a, char* b) {
    *(char**)(a) = DAT_141b5afb8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140140400(char* a, char* b) {
    *(char**)(a) = DAT_141b5b0a0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140140420(char* a, char* b) {
    *(char**)(a) = DAT_141b5afb8;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140140440(char* a, char* b) {
    *(char**)(a) = DAT_141b5b0a0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140140460(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140140480(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401404a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401404c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401404e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140140500(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140140520(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140140540(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140140560(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140140570(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401405c0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140140630(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_1401407a0(char* a) {
    char* t1 = *(char**)(a + 0x60);
    unsigned long long t2 = *(unsigned long long*)(a + 0x58);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140140900(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(char**)(b) = (t1 + ((long long)(unsigned long long)(c))*8);
    return b;
}
extern "C" char* sub_140140910(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" char* sub_140140920(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" void sub_1401409c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_140140a30(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140140a70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140140ac0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140140b90(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" unsigned long long sub_140140be0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140140c50(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140140c70(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5b130;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140140d60(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_140140e90(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140140ec0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140140ee0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140140fe0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_1401410e0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_140141130(char* a, char* b) {
    *(char**)(a) = DAT_141b5b130;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_1401411a0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" unsigned long long sub_1401411f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140141270(char* a, char* b) {
    *(char**)(b) = DAT_141b5b130;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401412c0(char* a, char* b) {
    *(char**)(a) = DAT_141b5b130;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140141310(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_140141330(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_1401413a0(char* a, char* b) {
    *(char**)(a) = DAT_141b5b130;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401413c0(char* a, char* b) {
    *(char**)(a) = DAT_141b5b130;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401413e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140141400(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140141420(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140141440(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140141460(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140141470(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401414a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401414e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_1401415d0(char* a) {
    char* t1 = *(char**)(a + 0x40);
    unsigned long long t2 = *(unsigned long long*)(a + 0x38);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140141780(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_140141790(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(char**)(b) = t1;
    return b;
}
extern "C" char* sub_1401418e0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140141920(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140141940(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140141a50(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140141a70(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5b500;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140141bd0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140141bf0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140141c20(char* a, char* b, char* c) {
    *(char**)(b) = c;
    return b;
}
extern "C" char* sub_140141d50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return t1;
}
extern "C" char* sub_140141d80(char* a, char* b) {
    *(char**)(a) = DAT_141b5b500;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140142040(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140142060(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401421c0(char* a, char* b) {
    *(char**)(b) = DAT_141b5b500;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140142340(char* a, char* b) {
    *(char**)(a) = DAT_141b5b500;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140142470(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140142480(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_1401424a0(char* a, char* b) {
    *(char**)(a) = DAT_141b5b500;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140142510(char* a, char* b) {
    *(char**)(a) = DAT_141b5b500;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140142570(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140142590(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140142610(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140142630(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401426b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401426e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140142870(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140142880(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140142980(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140142d90(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" char* sub_140142da0(char* a) {
    char* t1 = *(char**)(a);
    *(char**)(a + 0x8) = t1;
    return t1;
}
extern "C" char* sub_140142f20(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140142f40(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5b660;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140143010(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140143030(char* a, char* b, char* c) {
    *(char**)(b) = c;
    return b;
}
extern "C" char* sub_140143070(char* a, char* b) {
    *(char**)(a) = DAT_141b5b660;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_1401430a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_1401430d0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140143160(char* a, char* b) {
    *(char**)(b) = DAT_141b5b660;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_1401431b0(char* a, char* b) {
    *(char**)(a) = DAT_141b5b660;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140143200(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140143220(char* a, char* b) {
    *(char**)(a) = DAT_141b5b660;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140143240(char* a, char* b) {
    *(char**)(a) = DAT_141b5b660;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140143260(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140143280(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401432a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401432c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_1401432e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401432f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140143340(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140143380(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140143460(char* a, char* b, char* c, char* d) {
    *(char**)(a) = b;
    *(unsigned int*)(a + 0x8) = (unsigned int)(unsigned long long)(c);
    *(unsigned int*)(a + 0xc) = (unsigned int)(unsigned long long)(d);
    return a;
}
extern "C" char* sub_140143520(char* a, char* b) {
    char* t1 = *(char**)(a);
    return (t1 + ((long long)(unsigned long long)(b))*8);
}
extern "C" unsigned long long sub_140143530(char* a) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" void sub_140143580(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)(b);
    *(char**)(t1) = t2;
    *(unsigned long long*)(a + 0x8) += 0x8ull;
    return;
}
extern "C" char* sub_1401435f0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140143660(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned long long sub_140143770(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_1401437f0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140143810(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5b698;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140143860(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(b) = t1;
    return t1;
}
extern "C" char* sub_1401439d0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140143a00(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140143a20(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_140143b20(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_140143bd0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, unsigned long long))sub_1415a97f2)(d, b, (unsigned long long)((unsigned long long)(unsigned long long)(c) - (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" char* sub_140143c20(char* a, char* b) {
    *(char**)(a) = DAT_141b5b698;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140143c50(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" unsigned long long sub_140143ca0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140143d20(char* a, char* b) {
    *(char**)(b) = DAT_141b5b698;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140143d70(char* a, char* b) {
    *(char**)(a) = DAT_141b5b698;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140143d90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" unsigned long long sub_140143db0(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (long long)((long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2)) >> 3);
}
extern "C" char* sub_140143e30(char* a, char* b) {
    *(char**)(a) = DAT_141b5b698;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140143e50(char* a, char* b) {
    *(char**)(a) = DAT_141b5b698;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140143e70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140143e90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140143eb0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140143ed0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140143ef0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140143f00(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140143f30(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140143fa0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401440c0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1401440e0(char* a, char* b) {
    *(unsigned long long*)(a + 0x38) = 0x0ull;
    *(char**)(a) = DAT_141b5b7e0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140144110(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140144160(char* a, char* b) {
    *(char**)(a) = DAT_141b5b7e0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140144180(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140144210(char* a, char* b) {
    *(char**)(b) = DAT_141b5b7e0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    char* t2 = *(char**)(a + 0x10);
    *(char**)(b + 0x10) = t2;
    return b;
}
extern "C" char* sub_140144260(char* a, char* b) {
    *(char**)(a) = DAT_141b5b7e0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    *(char**)(a + 0x38) = a;
    return t2;
}
extern "C" char* sub_140144280(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401442a0(char* a, char* b) {
    *(char**)(a) = DAT_141b5b7e0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401442c0(char* a, char* b) {
    *(char**)(a) = DAT_141b5b7e0;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401442e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140144300(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140144320(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140144340(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_140144360(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140144370(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401443a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401443e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140144770(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140144860(char* a, char* b, char* c) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(c);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1401449e0(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(c);
    *(char**)(a) = t1;
    char* t2 = *(char**)(d);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_140144bd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140144d90(char* a, char* b, char* c) {
    char* t1 = *(char**)(c);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_140144dd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140144f60(char* a) {
    *(unsigned long long*)(a) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x8) = 0x3f800000ull;
    *(unsigned int*)(a + 0x10) = 0x3f800000u;
    *(unsigned int*)(a + 0x14) = 0xbf800000u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140144f90(char* a) {
    *(unsigned long long*)(a) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x8) = 0x3f800000ull;
    *(unsigned int*)(a + 0x10) = 0x3f800000u;
    *(unsigned int*)(a + 0x14) = 0xbf800000u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140144fb0(char* a) {
    *(unsigned long long*)(a) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x8) = 0x3f800000ull;
    *(unsigned int*)(a + 0x10) = 0x3f800000u;
    *(unsigned int*)(a + 0x14) = 0xbf800000u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140145300(char* a, char* b, char* c) {
    char* t1 = *(char**)(a);
    *(unsigned long long*)(b) = (unsigned long long)((unsigned long long)(unsigned long long)(t1) - (unsigned long long)(unsigned long long)(c));
    return b;
}
extern "C" char* sub_140145350(char* a, char* b) {
    *(unsigned long long*)(a) -= (unsigned long long)(unsigned long long)(b);
    return a;
}
extern "C" void sub_140148b30(char* a, char* b) {
    *(char**)(a + 0x10) = b;
    ((void(*)(void*))sub_140148bf0)(a); return;
}
extern "C" unsigned int sub_14014b8d0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x18c);
    return (unsigned int)(t1 >> 31);
}
extern "C" unsigned int sub_14014b8e0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x18c);
    *(unsigned int*)(a + 0x18c) = (unsigned int)((unsigned int)((unsigned int)((int)((int)(t1) >> 31) & 0xfffffffeu) + 1) + t1);
    return (unsigned int)((unsigned int)((unsigned int)((int)((int)(t1) >> 31) & 0xfffffffeu) + 1) + t1);
}
extern "C" unsigned int sub_14014b990(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x188);
    return (unsigned int)(t1 >> 31);
}
extern "C" unsigned int sub_14014b9a0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x188);
    *(unsigned int*)(a + 0x188) = (unsigned int)((unsigned int)((unsigned int)((int)((int)(t1) >> 31) & 0xfffffffeu) + 1) + t1);
    return (unsigned int)((unsigned int)((unsigned int)((int)((int)(t1) >> 31) & 0xfffffffeu) + 1) + t1);
}
#pragma optimize("t", on)
extern "C" char* sub_14014d680(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(char**)(a) = DAT_1417e1850;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140151f30(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" void sub_1401520f0(char* a) {
    *(char**)(a) = DAT_1417e2dc8;
    *(char**)(a + 0x38) = DAT_1417e2e68;
    ((void(*)())sub_140fc9870)(); return;
}
extern "C" void sub_140152130(char* a) {
    *(char**)(a) = DAT_1417e2dc8;
    *(char**)(a + 0x38) = DAT_1417e2e68;
    ((void(*)())sub_140fc9870)(); return;
}
extern "C" char* sub_140152230(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140156940(char* a) {
    *(char**)(a) = DAT_1417e99a8;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14017af80(char* a) {
    *(unsigned int*)(a) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14017af90(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14017afa0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14017afb0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14017afc0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14017afd0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14017afe0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14017aff0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14017b000(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14017b010(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14017b020(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14017b030(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14017b580(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14017bd70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14017bd80(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14017bef0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14017bf00(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" char* sub_14017bf10(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" char* sub_14017bf20(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" char* sub_140187540(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14018e920(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14018e930(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14018e940(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14018e950(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14018e960(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14018e970(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14018e980(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14018eb70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14018eb80(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14018ec00(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14018ec10(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" char* sub_14018ec20(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14018ec30(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14018ec40(char* a) {
    *(unsigned long long*)(a) += 0x18ull;
    return a;
}
extern "C" void sub_1401971a0(char* a, char* b, char* c, void* d) {  // the added parameters are handed on in the same registers
    ((void(*)(char*, char*, unsigned long long, void*))sub_140eb3600)(b, c, (unsigned long long)(0x1u), d); return;
}
#pragma optimize("t", on)
extern "C" char* sub_14019a060(char* a) {
    *(unsigned long long*)(a + 0x108) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x110) = 0;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14019a080(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14019a820(char* a) {
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14019a830(char* a) {
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" void sub_14019b5c0(char* a) {
    *(char**)(a) = DAT_1417e2dc8;
    *(char**)(a + 0x38) = DAT_1417e2e68;
    ((void(*)())sub_140fc9870)(); return;
}
extern "C" unsigned int sub_14019c620(char* a, char* b, char* c) {
    *(char**)(c) = a;
    return 0x104u;
}
extern "C" void sub_1401aa030(char* a, char* b) {
    if ((unsigned char)(unsigned long long)(b) != 0) {
        ((void(*)(void*))sub_1402e5e10)(a); return;
    }
    ((void(*)(void*))sub_1402e5f10)(a); return;
}
extern "C" void sub_1401ab060(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xb4);
    unsigned int t2 = *(unsigned int*)(a + 0xb0);
    char* t3 = *(char**)(a + 0x148);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_1401aa880)(a, t3, (unsigned long long)(t2), (unsigned long long)(t1)); return;
}
extern "C" char* sub_1401acf50(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401acf60(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401acf70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401acf80(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401acf90(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401acfa0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401acfb0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401b30c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401b30d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401b30e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401b3260(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1401b3270(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1401b3280(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1401c6180(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401c6190(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401c61a0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401c61b0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401c61c0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401c61d0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401c61e0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401c61f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401c6200(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401c6a90(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401c6aa0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" bool sub_1401c6b20(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" char* sub_1401c6bc0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1401c6bd0(char* a) {
    *(unsigned long long*)(a) += 0x4ull;
    return a;
}
extern "C" char* sub_1401c6be0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1401c6bf0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1401c6c00(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1401c6c10(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" void sub_1401ca0f0(char* a, char* b) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_1401ca110)(a, (a + 0x15c), (a + 0x58), (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
extern "C" void sub_1401cd820(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x284);
    ((void(*)(unsigned long long))sub_1401e5c10)((unsigned long long)(t1)); return;
}
extern "C" unsigned int sub_1401cd840(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x2a8);
    unsigned int t2 = *(unsigned int*)(a + 0x2ac);
    return (unsigned int)((unsigned int)(t1 + 0x18u) + t2);
}
#pragma optimize("t", on)
extern "C" char* sub_1401d1ee0(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_1417f7740;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1401d25c0(char* a) {
    *(unsigned int*)(a) = 0;
    *(unsigned short*)(a + 0x4) = (unsigned short)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_1401d6430(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401d6440(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401d6550(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401d6710(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1401da2f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401da300(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
