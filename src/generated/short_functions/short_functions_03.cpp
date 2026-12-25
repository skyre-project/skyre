// 400 short functions of the original that do a little more than one thing, written out mechanically.

extern "C" char DAT_1417fa380[];
extern "C" char DAT_1417fffd0[];
extern "C" char DAT_141802210[];
extern "C" char DAT_141809f60[];
extern "C" char DAT_1418357d0[];
extern "C" char DAT_14207bf40[];
extern "C" char DAT_1420b3a6c[];
extern "C" char DAT_1420b3aa4[];
extern "C" char DAT_14219e5f0[];
extern "C" char DAT_1421a05e8[];
extern "C" char DAT_1421a3688[];
extern "C" char DAT_1431dfb70[];
extern "C" char DAT_143230778[];
extern "C" char DAT_14331d819[];
extern "C" void sub_14010d710();
extern "C" void sub_1401fb560();
extern "C" void sub_140267b10();
extern "C" void sub_1402b9750();
extern "C" void sub_1402d67d0();
extern "C" void sub_14032fbb0();
extern "C" void sub_14032fc80();
extern "C" void sub_14032ff40();
extern "C" void sub_140330210();
extern "C" void sub_140330730();
extern "C" void sub_1403307b0();
extern "C" void sub_140330840();
extern "C" void sub_140330b90();
extern "C" void sub_140330c00();
extern "C" void sub_140330dd0();
extern "C" void sub_140330e90();
extern "C" void sub_140330f20();
extern "C" void sub_140330fa0();
extern "C" void sub_140331010();
extern "C" void sub_140331170();
extern "C" void sub_140331220();
extern "C" void sub_1403316b0();
extern "C" void sub_140331ae0();
extern "C" void sub_140331b50();
extern "C" void sub_140331c10();
extern "C" void sub_140331cf0();
extern "C" void sub_140332000();
extern "C" void sub_140332500();
extern "C" void sub_1403325a0();
extern "C" void sub_140332650();
extern "C" void sub_140332700();
extern "C" void sub_1403327d0();
extern "C" void sub_1403328a0();
extern "C" void sub_140332920();
extern "C" void sub_140332a40();
extern "C" void sub_140332b20();
extern "C" void sub_140332bd0();
extern "C" void sub_140332c90();
extern "C" void sub_140332d70();
extern "C" void sub_140332e50();
extern "C" void sub_140332f60();
extern "C" void sub_140332ff0();
extern "C" void sub_140333110();
extern "C" void sub_1403331e0();
extern "C" void sub_140333260();
extern "C" void sub_140333920();
extern "C" void sub_140333f90();
extern "C" void sub_140334340();
extern "C" void sub_140334410();
extern "C" void sub_140334510();
extern "C" void sub_140335690();
extern "C" void sub_140335710();
extern "C" void sub_1403362f0();
extern "C" void sub_140336360();
extern "C" void sub_1403363d0();
extern "C" void sub_140336450();
extern "C" void sub_1403364f0();
extern "C" void sub_140336580();
extern "C" void sub_140336e50();
extern "C" void sub_140336ec0();
extern "C" void sub_1403373a0();
extern "C" void sub_1403374d0();
extern "C" void sub_140337560();
extern "C" void sub_140337630();
extern "C" void sub_140337700();
extern "C" void sub_1403377c0();
extern "C" void sub_140338240();
extern "C" void sub_140338330();
extern "C" void sub_1403385e0();
extern "C" void sub_140338640();
extern "C" void sub_1403386a0();
extern "C" void sub_140338840();
extern "C" void sub_140338af0();
extern "C" void sub_140338bd0();
extern "C" void sub_1403390e0();
extern "C" void sub_140339130();
extern "C" void sub_140339180();
extern "C" void sub_140339270();
extern "C" void sub_140339320();
extern "C" void sub_140339570();
extern "C" void sub_140339600();
extern "C" void sub_140339670();
extern "C" void sub_140339730();
extern "C" void sub_140339810();
extern "C" void sub_1403398d0();
extern "C" void sub_140339f30();
extern "C" void sub_140339fa0();
extern "C" void sub_14033a110();
extern "C" void sub_14033b1a0();
extern "C" void sub_14033b240();
extern "C" void sub_14033b2e0();
extern "C" void sub_14033b400();
extern "C" void sub_14033b560();
extern "C" void sub_14033bfc0();
extern "C" void sub_14033c150();
extern "C" void sub_14033c270();
extern "C" void sub_14033c340();
extern "C" void sub_14033c3f0();
extern "C" void sub_14033c4b0();
extern "C" void sub_14033c570();
extern "C" void sub_14033d980();
extern "C" void sub_14033db70();
extern "C" void sub_14033dbf0();
extern "C" void sub_14033dc70();
extern "C" void sub_14033dcf0();
extern "C" void sub_14033de10();
extern "C" void sub_14033dea0();
extern "C" void sub_14033e350();
extern "C" void sub_14033e420();
extern "C" void sub_14033e4f0();
extern "C" void sub_14033e5c0();
extern "C" void sub_14033f1a0();
extern "C" void sub_14033f570();
extern "C" void sub_14033f700();
extern "C" void sub_14033f790();
extern "C" void sub_14033f820();
extern "C" void sub_14033f9d0();
extern "C" void sub_14033fbe0();
extern "C" void sub_14033fc70();
extern "C" void sub_14033fd30();
extern "C" void sub_14033fdc0();
extern "C" void sub_14033ff20();
extern "C" void sub_14033ffb0();
extern "C" void sub_140340080();
extern "C" void sub_140340140();
extern "C" void sub_1405339b0();
extern "C" void sub_14090f1b0();
extern "C" void sub_1415a743c();
extern "C" void sub_1415a97f8();

extern "C" char* sub_1401da3a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401da3d0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1401db5d0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    *(unsigned char*)(a + 0x8) = 0x1u;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_1401dc080(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1415a97f8)(a, (unsigned long long)(0), (unsigned long long)(0x130u)); return;
}
extern "C" void sub_1401dfd90(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, unsigned long long))sub_1415a743c)(t1, (unsigned long long)(0x18u)); return;
}
extern "C" unsigned int sub_1401e6ba0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x14);
    return (unsigned int)(t1 & 0xffffffu);
}
extern "C" char* sub_1401e84a0(char* a) {
    *(unsigned int*)(a + 0x8) = 0x64u;
    *(char**)(a) = DAT_1417fa380;
    return a;
}
extern "C" char* sub_1401eed60(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401eed70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401eee00(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1401eee30(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" void sub_1401f09d0(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_14010d710)((a + 0x8), (unsigned long long)(0), (unsigned long long)(0)); return;
}
extern "C" void sub_1401f0a60(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long))sub_14010d710)((a + 0x8), b, (unsigned long long)(0)); return;
}
extern "C" char* sub_1401f7850(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401f7860(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401f7b40(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" void sub_1401fb550(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x14);
    ((void(*)(char*, unsigned long long))sub_1401fb560)(a, (unsigned long long)(t1)); return;
}
extern "C" char* sub_1401fd460(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1401fd9d0(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" char* sub_140201e40(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140201e50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140201e60(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140201e70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140201e80(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140201e90(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140201ea0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140201eb0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140201ec0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140201ed0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140201ee0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140201ef0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140201f00(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140201f10(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140201f20(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140202500(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140202510(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140202520(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402025e0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402025f0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140202600(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140202610(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140202620(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140202630(char* a) {
    *(unsigned long long*)(a) += 0xfffffffffffffff8ull;
    return a;
}
extern "C" char* sub_140202640(char* a) {
    *(unsigned long long*)(a) += 0xfffffffffffffff8ull;
    return a;
}
extern "C" char* sub_1402038c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402038d0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402038e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402039a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402039c0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140205b40(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140205b50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140205b60(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140205e10(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140205e20(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140212f70(char* a) {
    *(char**)(a) = DAT_1417fffd0;
    *(unsigned long long*)(a + 0xc) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x14) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140213cf0(char* a) {
    *(char**)(a) = DAT_141802210;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1402227c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140222cd0(char* a, char* b, char* c) {
    *(unsigned short*)(a) = (unsigned short)(unsigned long long)(b);
    *(unsigned short*)(a + 0x2) = (unsigned short)(unsigned long long)(c);
    return a;
}
extern "C" void sub_140225f10(char* a, char* b) {
    char* t1 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned long long t2 = *(unsigned long long*)(t1 + 0x10);
    if (t2 == 0) {
        return;
    }
    *(unsigned int*)(b + 0x10) += 1;
    return;
}
extern "C" char* sub_14023fe20(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14023fe30(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14023fe40(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14023fe50(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14023fe60(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14023fe70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14023fe80(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14023fe90(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140240380(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140240390(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402403a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402403b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140240440(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140240450(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140240460(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140240470(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402492d0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    return a;
}
extern "C" char* sub_14024a680(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14024a690(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14024a6f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14024a720(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14024c430(char* a) {
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x14) = (unsigned long long)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14024da50(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14024da60(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14024de10(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x4) = (unsigned int)(unsigned long long)(c);
    *(unsigned int*)(a + 0x8) = (unsigned int)(unsigned long long)(d);
    *(unsigned int*)(a + 0xc) = 0x0u;
    *(unsigned int*)(a + 0x10) = 0x1u;
    *(unsigned int*)(a + 0x14) = 0x1u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_1402537d0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402537e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402537f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140253890(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140253f60(char* a, char* b, char* c) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141809f60;
    *(char**)(a + 0x10) = c;
    return a;
}
extern "C" char* sub_1402540b0(char* a, char* b) {
    *(char**)(a) = DAT_141809f60;
    char* t1 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t1;
    char* t2 = *(char**)(b + 0x10);
    *(char**)(a + 0x10) = t2;
    return a;
}
extern "C" char* sub_1402591a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140259220(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x4);
    *(unsigned int*)(b + 0x4) = t2;
    *(unsigned int*)(b + 0x8) = 0x0u;
    return b;
}
#pragma optimize("", on)
extern "C" char* sub_140259240(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    return a;
}
extern "C" char* sub_140259280(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_14025a4d0(char* a) {
    *(unsigned int*)(a + 0x20) = 0x7f7fffffu;
    *(unsigned int*)(a + 0x1c) = 0x7f7fffffu;
    *(unsigned int*)(a + 0x28) = 0xff7fffffu;
    *(unsigned int*)(a + 0x24) = 0xff7fffffu;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_14025e6a0(char* a) {
    *(unsigned short*)(a) = (unsigned short)(0x1u);
    return a;
}
extern "C" char* sub_140260530(char* a) {
    *(unsigned int*)(a + 0x48) = 0x1u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    return a;
}
extern "C" unsigned int sub_140260570(char* a) {
    *(unsigned int*)(a + 0x48) = 0x1u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" char* sub_140269a10(char* a) {
    *(unsigned int*)(a) = 0x3f800000u;
    *(unsigned int*)(a + 0x4) = 0x3f800000u;
    *(unsigned int*)(a + 0x8) = 0x3f800000u;
    *(unsigned int*)(a + 0xc) = 0x3f800000u;
    *(unsigned int*)(a + 0x10) = 0x3f800000u;
    *(unsigned int*)(a + 0x14) = 0x3f800000u;
    *(unsigned int*)(a + 0x18) = 0x3f800000u;
    *(unsigned int*)(a + 0x1c) = 0x3dcccccdu;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140269ab0(char* a) {
    *(unsigned int*)(a) = 0x3e4ccccdu;
    *(unsigned int*)(a + 0x4) = 0x3e4ccccdu;
    *(unsigned int*)(a + 0x8) = 0x3e4ccccdu;
    *(unsigned int*)(a + 0xc) = 0x3e4ccccdu;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140269b10(char* a) {
    *(unsigned int*)(a) = 0x3e4ccccdu;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140269b30(char* a) {
    *(unsigned int*)(a) = 0x3f000000u;
    *(unsigned int*)(a + 0x4) = 0x3f800000u;
    *(unsigned int*)(a + 0x8) = 0x3f000000u;
    *(unsigned int*)(a + 0xc) = 0x3f000000u;
    *(unsigned int*)(a + 0x10) = 0x3f000000u;
    *(unsigned int*)(a + 0x14) = 0x3f000000u;
    *(unsigned int*)(a + 0x18) = 0x3f000000u;
    *(unsigned int*)(a + 0x1c) = 0x3f400000u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14026f7a0(char* a) {
    if ((unsigned char)(unsigned long long)(a) != 0x1u) {
        return;
    }
    char* t1 = *(char**)(DAT_143230778);
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x5d0))(t1); return;
}
#pragma optimize("", on)
extern "C" char* sub_14026fd40(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14026fd50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14026fd60(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14026fd70(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14026fe40(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14026fe60(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" char* sub_1402805d0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402805e0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402806b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402806e0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" void sub_140284640(char* a, char* b, char* c) {
    ((void(*)(char*, char*, char*))sub_140267b10)(a, c, b); return;
}
extern "C" char* sub_140285510(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140285520(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140285530(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140285540(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402856e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402856f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140285740(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140285750(char* a) {
    *(unsigned long long*)(a) += 0x4ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140288a10(char* a) {
    *(unsigned int*)(a + 0x10) = 0x43fa0000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x34) = 0;
    *(unsigned long long*)(a + 0x14) = 0x44fa0000ull;
    *(unsigned int*)(a + 0x1c) = 0x3f800000u;
    *(unsigned long long*)(a + 0x20) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x28) = 0xffffffffffffffffull;
    *(unsigned int*)(a + 0x30) = 0xff050000u;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14028e280(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14028e290(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14028e410(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14028e440(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14029c6a0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14029c6b0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14029c6c0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14029c6d0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14029cc50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14029ccc0(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" char* sub_14029ccd0(char* a) {
    *(unsigned long long*)(a) += 0x4ull;
    return a;
}
extern "C" char* sub_14029cce0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" unsigned int sub_14029ec30(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    return 0;
}
extern "C" char* sub_1402a1170(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned short*)(a + 0x1c) = (unsigned short)(0);
    return a;
}
extern "C" char* sub_1402a11c0(char* a, char* b, char* c) {
    *(char**)(a + 0x8) = b;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned char*)(a + 0x1c) = 0x1u;
    *(unsigned char*)(a + 0x1d) = (unsigned char)(unsigned long long)(c);
    return a;
}
extern "C" void sub_1402aaa00(char* a) {
    *(unsigned int*)(a + 0x28) |= 0x4u;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_1402b5ed0(char* a) {
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1402b6110(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1402b7ba0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    float t1 = *(float*)(DAT_14219e5f0);
    ((void(*)(char*, float))sub_1402b9750)(a, t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1402cd300(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)())sub_1402d67d0)(); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" char* sub_1402d05f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d0600(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d0610(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d0620(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d0630(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d0640(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402d0650(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d0660(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d0670(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d0680(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d0690(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d06a0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402d06b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402d1d00(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402d1d10(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402d1d20(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402d1d30(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402d1d40(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402d1d50(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402d1e10(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402d1e20(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402d1e30(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402d1e40(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402d1e50(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402d1e60(char* a) {
    *(unsigned long long*)(a) += 0x4ull;
    return a;
}
extern "C" char* sub_1402f79d0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f79e0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f79f0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a00(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a10(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a20(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a30(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a40(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a50(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a60(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a80(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7a90(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7aa0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7ab0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7ac0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7ad0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f7ae0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1402f86a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402f86b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402f86c0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402f86d0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402f86e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402f86f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402f8700(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402f8710(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" bool sub_1402f8760(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (t2 != (unsigned long long)(unsigned long long)(t1));
}
extern "C" char* sub_1402f8880(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402f8890(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402f88a0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402f88b0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402f88c0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402f88d0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402f88e0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402f88f0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402f8900(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_1402fe1a0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402fe1b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_1402fe260(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140309ae0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140309af0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140309b00(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140309b10(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140309cb0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140309ce0(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14030a870(char* a) {
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned int*)(a) = 0;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140316ff0(char* a) {
    *(unsigned char*)(a + 0x38) &= 0xfcu;
    return;
}
extern "C" void sub_140317040(char* a) {
    *(unsigned char*)(a + 0x38) &= 0xfeu;
    *(unsigned char*)(a + 0x38) |= 0x2u;
    return;
}
extern "C" char* sub_14031aca0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14031ae20(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14031bbc0(char* a) {
    return (DAT_14207bf40 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(a))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(a))))*2)))*8);
}
extern "C" char* sub_14031bc70(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14031bc80(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14031bd10(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14031bd40(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14031d280(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14031d360(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140320ae0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140320b40(char* a) {
    *(unsigned long long*)(a) += 0x4ull;
    return a;
}
extern "C" char* sub_1403252e0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_1403252f0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140325300(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140325310(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140325450(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140325480(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140328590(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140328680(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14032b580(char* a) {
    *(unsigned int*)(a + 0x8) = 0x428c0000u;
    *(char**)(a) = DAT_1418357d0;
    *(unsigned int*)(a + 0xc) = 0x457a0000u;
    *(unsigned int*)(a + 0x10) = 0x5143264u;
    *(unsigned char*)(a + 0x14) = 0x0u;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14032dd80(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14032f500(char* a) {
    *(unsigned int*)(a + 0x200) = 0xffffffffu;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_14032f510(char* a) {
    *(unsigned int*)(a + 0x100) = 0xffffffffu;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140332090(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140337040(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140337050(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_1403374c0(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_1403380a0(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140339f10(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140339f20(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140345820(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    return t1;
}
extern "C" void sub_14034cf30(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140330210)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14034e3a0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403307b0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14034e3c0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140330840)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14034feb0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339f30)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14034fed0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339fa0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140350b80(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(unsigned long long, unsigned long long, unsigned long long, unsigned long long))sub_140330b90)((unsigned long long)(0), (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140350ba0(char* a, char* b, char* c, char* d, unsigned long long e, char* f, unsigned long long g) {
    ((void(*)(unsigned long long, unsigned long long, unsigned long long, unsigned long long))sub_140330730)((unsigned long long)(0), e, (unsigned long long)(0), g); return;
}
extern "C" void sub_140351150(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140330c00)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140352f50(char* a, char* b, char* c, char* d, char* e, unsigned long long f, unsigned long long g) {
    *(unsigned long long*)((char*)(g)) = 0x0ull;
    if (f == 0) {
        return 0x1u;
    }
    char* t1 = *(char**)((char*)(f) + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0x1u;
    }
    unsigned char t2 = *(unsigned char*)(t1);
    if (t2 == 0) {
        return 0x1u;
    }
    *(unsigned long long*)((char*)(g)) = 0x3ff0000000000000ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140352f90(char* a, char* b, char* c, char* d, char* e, unsigned long long f, unsigned long long g) {
    *(unsigned long long*)((char*)(g)) = 0x0ull;
    if (f == 0) {
        return 0x1u;
    }
    char* t1 = *(char**)((char*)(f) + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0x1u;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x1);
    if (t2 == 0) {
        return 0x1u;
    }
    *(unsigned long long*)((char*)(g)) = 0x3ff0000000000000ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140352fd0(char* a, char* b, char* c, char* d, unsigned long long e, char* f, unsigned long long g) {
    *(unsigned long long*)((char*)(g)) = 0x0ull;
    if (e == 0) {
        return 0x1u;
    }
    if ((unsigned long long)(unsigned long long)(((char*)(e) + 0x20)) == 0) {
        return 0x1u;
    }
    unsigned char t1 = *(unsigned char*)((char*)(e) + 0x31);
    if (t1 == 0) {
        return 0x1u;
    }
    *(unsigned long long*)((char*)(g)) = 0x3ff0000000000000ull;
    return 0x1u;
}
#pragma optimize("", on)
extern "C" void sub_140353250(char* a, char* b, char* c, char* d, char* e, unsigned long long f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140330dd0)(c, f, (unsigned long long)(0), g); return;
}
extern "C" void sub_140353270(char* a, char* b, char* c, char* d, char* e, unsigned long long f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140336450)(c, f, (unsigned long long)(0), g); return;
}
extern "C" void sub_140353290(char* a, char* b, char* c, char* d, char* e, unsigned long long f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403364f0)(c, f, (unsigned long long)(0), g); return;
}
extern "C" void sub_1403532b0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140336580)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140353a90(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140330e90)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140353ab0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140330fa0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140353c50(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    char* t1 = *(char**)(DAT_143230778);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140331010)(c, t1, (unsigned long long)(0), g); return;
}
extern "C" void sub_140353c70(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    char* t1 = *(char**)(DAT_143230778);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140331170)(c, t1, (unsigned long long)(0), g); return;
}
extern "C" void sub_140353c90(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    char* t1 = *(char**)(DAT_143230778);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140331220)(c, t1, (unsigned long long)(0), g); return;
}
extern "C" void sub_140353d30(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403316b0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140353ed0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140331ae0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140353ef0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140331b50)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140353f10(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140331c10)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140353f30(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140331cf0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354050(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332000)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403541f0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332a40)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354210(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332b20)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403542b0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332bd0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403542d0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332c90)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403542f0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332d70)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354310(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332e50)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354330(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332f60)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354350(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332ff0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354370(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140333110)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354460(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033f570)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354480(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140340140)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354a30(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332500)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354a50(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403325a0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354a70(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332650)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354a90(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332700)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354ab0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403327d0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354ad0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403328a0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354af0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140332920)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354b90(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403331e0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140354bb0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140333260)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403551d0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140333920)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403554e0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140333f90)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140355c00(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140334340)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140355c20(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140334410)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140355c40(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(unsigned long long, unsigned long long, unsigned long long, unsigned long long))sub_1403362f0)((unsigned long long)(0), (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140356e80(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140334510)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403590c0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140335690)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403590e0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140335710)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140359af0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(unsigned long long, unsigned long long, unsigned long long, unsigned long long))sub_140336360)((unsigned long long)(0), (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140359b10(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(unsigned long long, unsigned long long, unsigned long long, unsigned long long))sub_1403363d0)((unsigned long long)(0), (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035a200(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033b560)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035bc00(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140336e50)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035bc20(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140336ec0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035c170(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140330f20)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035c190(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403373a0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035c2b0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403374d0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035cc60(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140337560)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035cd40(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140337630)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035ce70(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140337700)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035cf70(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403377c0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035eaf0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403385e0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035eb10(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140338640)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035eb30(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403386a0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035eb50(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140338240)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035eb70(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140338330)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035eec0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140340080)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14035fe80(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140338840)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140360b60(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140338af0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140360c00(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140338bd0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140361c30(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403390e0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140361c50(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339130)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140362150(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339180)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403622d0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339270)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403622f0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339320)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" unsigned char sub_140363860() {
    char* t1 = *(char**)(DAT_1421a3688);
    *(unsigned int*)(t1 + 0x34) = 0x3f800000u;
    return 0x1u;
}
extern "C" void sub_140363b40(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339570)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140363b60(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339600)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140363cb0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339670)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140364280(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14032ff40)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403642c0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339730)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403648d0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140339810)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140364ae0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14032fc80)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140364d00(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_1403398d0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140364e20(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14032fbb0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403675f0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033bfc0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140367a10(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033c270)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140367a30(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033c340)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140367a50(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033c3f0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140367a70(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033c4b0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140367a90(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033c570)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_1403686a0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033d980)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140368ac0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033db70)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140368ae0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033dbf0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140368b00(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033dc70)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140368b20(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033dcf0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140368bc0(char* a, char* b, char* c, char* d, char* e, unsigned long long f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033de10)(c, f, (unsigned long long)(0), g); return;
}
extern "C" void sub_140368be0(char* a, char* b, char* c, char* d, char* e, unsigned long long f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033dea0)(c, f, (unsigned long long)(0), g); return;
}
extern "C" void sub_140369000(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033e350)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140369020(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033e420)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140369040(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033e4f0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_140369060(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033e5c0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036a410(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033fc70)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036a430(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033fd30)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036a450(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033fdc0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036aef0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033a110)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036bc30(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033b1a0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036bc50(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033b240)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036bc70(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033b2e0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036be70(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033b400)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036be90(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033c150)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036c5f0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033f1a0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036c710(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033f700)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036c730(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033f790)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036c750(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033f820)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036c7f0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033f9d0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036c890(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033fbe0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036c8b0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033ff20)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036c8d0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_14033ffb0)(c, (unsigned long long)(0), (unsigned long long)(0), g); return;
}
extern "C" void sub_14036cbd0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(DAT_1420b3aa4);
    ((void(*)(char*, unsigned long long, char*))sub_1405339b0)(a, (unsigned long long)(t1), b); return;
}
extern "C" void sub_14036cbe0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(DAT_1420b3a6c);
    ((void(*)(char*, unsigned long long, char*))sub_1405339b0)(a, (unsigned long long)(t1), b); return;
}
extern "C" char* sub_14036d360(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14036d370(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14036d380(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14036d390(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_14036d3a0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14036d3b0(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_14036d780(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_14036d790(char* a) {
    *(unsigned long long*)(a) += 0x10ull;
    return a;
}
extern "C" unsigned char sub_140377550() {
    char* t1 = *(char**)(DAT_1421a05e8);
    unsigned char t2 = *(unsigned char*)(t1 + 0xb0);
    if (t2 == 0) {
        return 0x1u;
    }
    *(unsigned char*)(t1 + 0xc4) = 0x1u;
    return 0x1u;
}
extern "C" unsigned char sub_14037ae90() {
    *(unsigned char*)(DAT_14331d819) = 0x1u;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_1403809f0(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    *(unsigned long long*)((char*)(g)) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140380a10(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    *(unsigned long long*)((char*)(g)) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140380a40(char* a, char* b, char* c, char* d, char* e, char* f, unsigned long long g) {
    *(unsigned long long*)((char*)(g)) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
extern "C" void sub_140382a00(char* a) {
    char* t1 = *(char**)(DAT_1431dfb70);
    ((void(*)(char*, char*))sub_14090f1b0)(t1, a); return;
}
extern "C" char* sub_140383600(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140383610(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140383620(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140383630(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140383640(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140383650(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140383660(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140383670(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140383680(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140383690(char* a, char* b) {
    *(char**)(a) = b;
    return a;
}
extern "C" char* sub_140383f60(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    return a;
}
extern "C" char* sub_140384020(char* a) {
    *(unsigned long long*)(a) += 0x8ull;
    return a;
}
extern "C" char* sub_140384030(char* a) {
    *(unsigned long long*)(a) += 0x48ull;
    return a;
}
