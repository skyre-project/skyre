// 32 short functions of the original that do a little more than one thing, written out mechanically.

extern "C" char DAT_1432303b2[];
extern "C" char DAT_1432303b3[];
extern "C" void sub_1403b5710();
extern "C" void sub_1403d0740();

extern "C" void sub_140a36700(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1403b5710)(c, (unsigned long long)(0x4u), (unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(d)))); return;
}
extern "C" void sub_140a62610(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, unsigned long long))sub_1403d0740)(c, (unsigned long long)((unsigned int)((unsigned char)(unsigned long long)(d)))); return;
}
extern "C" unsigned char sub_140a66830() {
    unsigned char t1 = *(unsigned char*)(DAT_1432303b3);
    if (t1 != 0) {
        return 0x1u;
    }
    unsigned char t2 = *(unsigned char*)(DAT_1432303b2);
    if (t2 != 0) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_140e0eb10(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x78))((a + 0x20)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140e0eb20(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x80))((a + 0x20)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140e0eb70(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x88))((a + 0x20)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140e0eeb0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x10))((a + 0x20)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140e13f50(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
extern "C" void sub_140e14d60(char* a) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)((t1 + 0x18));
    ((void(*)(char*))*(void**)(t2 + 0x10))((t1 + 0x18)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140e14d70(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
extern "C" void sub_140e14da0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)((t1 + 0x18));
    ((void(*)(char*))*(void**)(t2 + 0x20))((t1 + 0x18)); return;
}
extern "C" void sub_140e14dc0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    char* t2 = *(char**)((t1 + 0x18));
    ((void(*)(char*))*(void**)(t2 + 0x18))((t1 + 0x18)); return;
}
extern "C" unsigned int sub_140e28280(char* a, char* b) {
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x54) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140e28340(char* a, char* b) {
    *(unsigned int*)(b) = 0x0u;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140e28380(char* a, char* b) {
    *(unsigned int*)(b) = 0x0u;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140e28840(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x90))((a + 0x20)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140e289c0(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x90))((a + 0x20)); return;
}
#pragma optimize("", on)
extern "C" void sub_140e55d30(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))*(void**)(t1 + 0x58))(a, (b + 0xf0)); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140e871b0(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(c) = 0;
    *(unsigned int*)(d) = 0;
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140e87220(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(c) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(d) = t2;
    return t2;
}
extern "C" void sub_140e87290(char* a, char* b, float c, float d) {
    *(float*)(b) = c;
    *(float*)(b + 0x4) = d;
    return;
}
extern "C" void sub_140e874c0(char* a, char* b, float c, float d) {
    *(float*)(b) = c;
    *(float*)(b + 0x4) = d;
    return;
}
extern "C" unsigned char sub_140eaa590(char* a) {
    *(unsigned int*)(a + 0x2c) = 0x1003u;
    return 0;
}
extern "C" unsigned long long sub_140eaa7c0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffcull) + 0xcull);
}
extern "C" void sub_14130ddd0(char* a) {
    char* t1 = *(char**)((a - 0x120));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x120), 0x200000000000bull); return;
}
#pragma optimize("t", on)
extern "C" void sub_141393c10(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x18), 0x200000000000bull); return;
}
#pragma optimize("", on)
extern "C" void sub_1414647d0(char* a) {
    char* t1 = *(char**)((a - 0x120));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x120), 0x200000000000bull); return;
}
#pragma optimize("t", on)
extern "C" void sub_1414647f0(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x18), 0x200000000000bull); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14147a4e0(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x18), 0x200000000000bull); return;
}
#pragma optimize("", on)
extern "C" void sub_14147a500(char* a) {
    char* t1 = *(char**)((a - 0x178));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x178), 0x200000000000bull); return;
}
#pragma optimize("t", on)
extern "C" void sub_14147a520(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x18), 0x200000000000bull); return;
}
#pragma optimize("", on)
extern "C" void sub_141482d80(char* a) {
    char* t1 = *(char**)((a - 0x178));
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x28))((a - 0x178), 0x200000000000bull); return;
}
