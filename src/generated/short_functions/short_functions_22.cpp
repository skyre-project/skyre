// 387 short functions of the original that do a little more than one thing, written out mechanically.

#include "placeholder_slots.h"
#include "types/BSTaskletManager.h"
#include "types/GMemoryHeap.h"
#include "types/NiAllocator.h"

struct tg_s16 { unsigned long long q[2]; };
extern "C" char DAT_1417c8128[];
extern "C" char DAT_1417c8248[];
extern "C" char DAT_1417c8250[];
extern "C" char DAT_1417c8270[];
extern "C" char DAT_1417c8410[];
extern "C" char DAT_1417c8428[];
extern "C" char DAT_1417c8430[];
extern "C" char DAT_1417c84f8[];
extern "C" char DAT_1417c8d58[];
extern "C" char DAT_1417c8d60[];
extern "C" char DAT_1417c9170[];
extern "C" char DAT_1417c91e8[];
extern "C" char DAT_1417c91f0[];
extern "C" char DAT_1417f75d0[];
extern "C" char DAT_141a22288[];
extern "C" char DAT_141a27ce0[];
extern "C" char DAT_141a27e60[];
extern "C" char DAT_141a28428[];
extern "C" char DAT_141a284b0[];
extern "C" char DAT_141a28fa0[];
extern "C" char DAT_141a28fb0[];
extern "C" char DAT_141a2ab10[];
extern "C" char DAT_141a2cfe0[];
extern "C" char DAT_141a2d060[];
extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];
extern "C" char DAT_141a3c850[];
extern "C" char DAT_141a3d6a8[];
extern "C" char DAT_141a41404[];
extern "C" char DAT_141a414d8[];
extern "C" char DAT_141a41640[];
extern "C" char DAT_141a42fc0[];
extern "C" char DAT_141a440b0[];
extern "C" char DAT_141a510d0[];
extern "C" char DAT_141a55908[];
extern "C" char DAT_141a59ca8[];
extern "C" char DAT_141a59cb0[];
extern "C" char DAT_141b58508[];
extern "C" char DAT_141b5bf14[];
extern "C" char DAT_142079500[];
extern "C" char DAT_1420ccd18[];
extern "C" char DAT_1420ccd50[];
extern "C" char DAT_1420ce938[];
extern "C" char DAT_1420ce940[];
extern "C" char DAT_1420ce948[];
extern "C" char DAT_1420ce950[];
extern "C" char DAT_1420ce960[];
extern "C" char DAT_1420ce968[];
extern "C" char DAT_1420cee1c[];
extern "C" char DAT_1421a3780[];
extern "C" char DAT_1431a4fb0[];
extern "C" char DAT_143220a98[];
extern "C" char DAT_143275692[];
extern "C" char DAT_143275698[];
extern "C" char DAT_143275ae0[];
extern "C" char DAT_14327f7f8[];
extern "C" char DAT_14327f800[];
extern "C" char DAT_14327f828[];
extern "C" char DAT_143280d90[];
extern "C" char DAT_143280d98[];
extern "C" char DAT_143281318[];
extern "C" char DAT_143281328[];
extern "C" char DAT_143281330[];
extern "C" char DAT_143281338[];
extern "C" char DAT_14331b430[];
extern "C" char DAT_14331b4c0[];
extern "C" char DAT_14331b510[];
extern "C" char DAT_14331b538[];
extern "C" char DAT_14331b558[];
extern "C" char DAT_14331c370[];
extern "C" char DAT_14331c3b0[];
extern "C" char DAT_14331c3b4[];
extern "C" char DAT_14331c418[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_14331dcf8[];
extern "C" char DAT_14331f570[];
extern "C" char DAT_14332df60[];
extern "C" char DAT_14332e070[];
extern "C" void sub_140127190();
extern "C" void sub_140c03070();
extern "C" void sub_140ceb960();
extern "C" void sub_140cebb40();
extern "C" void sub_140cec380();
extern "C" void sub_140cecb60();
extern "C" void sub_140cf17d0();
extern "C" void sub_140d0cd70();
extern "C" void sub_140d116d0();
extern "C" void sub_140d1f300();
extern "C" void sub_140d2b910();
extern "C" void sub_140d36b90();
extern "C" void sub_140d47dd0();
extern "C" void sub_140d623e0();
extern "C" void sub_140d65620();
extern "C" void sub_140d6d6a0();
extern "C" void sub_140d759b0();
extern "C" void sub_140e05020();
extern "C" void sub_140e052a0();
extern "C" void sub_140e14e50();
extern "C" void sub_140e231d0();
extern "C" void sub_140e260f0();
extern "C" void sub_140e3e040();
extern "C" void sub_140e53310();
extern "C" void sub_140e53400();
extern "C" void sub_140e770e0();
extern "C" void sub_140e77200();
extern "C" void sub_140e7baa0();
extern "C" void sub_140e8c4a0();
extern "C" void sub_140e930a0();
extern "C" void sub_140eac480();
extern "C" void sub_140eac490();
extern "C" void sub_140eac4a0();
extern "C" void sub_140eaf680();
extern "C" void sub_140eaf720();
extern "C" void sub_140eb0170();
extern "C" void sub_140eb1120();
extern "C" void sub_140eb97c0();
extern "C" void sub_140eb9f30();
extern "C" void sub_140ebc070();
extern "C" void sub_140ebe4f0();
extern "C" void sub_140ebf7a0();
extern "C" void sub_140ebf7f0();
extern "C" void sub_140ec0990();
extern "C" void sub_140ecb020();
extern "C" void sub_140ed2030();
extern "C" void sub_140ed2880();
extern "C" void sub_140ed2f90();
extern "C" void sub_140ed3110();
extern "C" void sub_140ed3290();
extern "C" void sub_140ed3730();
extern "C" void sub_140ed38c0();
extern "C" void sub_140ed3a50();
extern "C" void sub_140ee24d0();
extern "C" void sub_140ee2680();
extern "C" void sub_140ee2a40();
extern "C" void sub_140ef7710();
extern "C" void sub_140efc6e0();
extern "C" void sub_140efc720();
extern "C" void sub_140efc760();
extern "C" void sub_140f39b40();
extern "C" void sub_140f39dd0();
extern "C" void sub_140f60df0();
extern "C" void sub_140f62040();
extern "C" void sub_140f70fb0();
extern "C" void sub_140f71940();
extern "C" void sub_140f752e0();
extern "C" void sub_140f86a80();
extern "C" void sub_140fa11c0();
extern "C" void sub_140fc3390();
extern "C" void sub_140fd83c0();
extern "C" void sub_140fe11c0();
extern "C" void sub_140fe1590();
extern "C" void sub_140fe1df0();
extern "C" void sub_140fe94e0();
extern "C" void sub_1415a743c();
extern "C" void sub_1415a97ec();
extern "C" void sub_1415a97f8();

extern "C" void sub_140c03050(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140c03070)((b + 0x30), a, b); return;
}
extern "C" void sub_140ce5420(char* a, char* b, char* c, char* d) {
    *(char**)(d + 0x48) = b;
    *(char**)(d + 0x40) = a;
    *(unsigned char*)(d + 0x50) = (unsigned char)(unsigned long long)(c);
    unsigned int t1 = *(unsigned int*)(a + 0x298);
    ((void(*)(unsigned long long, char*))*(void**)(DAT_1417c8410))((unsigned long long)(t1), d); return;
}
extern "C" char* sub_140ce59e0(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(t1 - 0x10);
    return t2;
}
extern "C" void sub_140ce59f0(char* a, char* b) {
    *(char**)(b) = DAT_141a22288;
    unsigned int t1 = *(unsigned int*)(a + 0x28);
    unsigned int t2 = *(unsigned int*)(a + 0x258);
    unsigned int t3 = *(unsigned int*)(a + 0x20);
    unsigned int t4 = *(unsigned int*)(a + 0x10);
    *(unsigned long long*)(b + 0x10) = (unsigned long long)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)(t1 - t2) + 0xffffu) & 0xffff0000u) + t3) - t4));
    unsigned int t5 = *(unsigned int*)(a + 0x288);
    *(unsigned long long*)(b + 0x28) = (unsigned long long)(t5);
    unsigned int t6 = *(unsigned int*)(a + 0x280);
    unsigned int t7 = *(unsigned int*)(a + 0x278);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)((unsigned int)((unsigned int)(t6 << 4) + t7));
    unsigned int t8 = *(unsigned int*)(a + 0x28);
    unsigned int t9 = *(unsigned int*)(a + 0x10);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)((unsigned int)(t8 - t9));
    *(unsigned long long*)(b + 0x20) = 0x2a0ull;
    return;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140ce5be0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x258);
    if (((unsigned char)((unsigned char)((unsigned int)((unsigned char)(unsigned long long)(b))) - (unsigned char)(unsigned long long)(t1)) & 0xfu) != 0) {
        return 0;
    }
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)((unsigned long long)(unsigned long long)(t1))) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x28);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) >= (unsigned long long)(t2)) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ce80e0(char* a) {
    *(unsigned int*)(a) = 0xffffffffu;
    ((void(*)(char*, char*, unsigned long long))sub_140127190)((a + 0x8), DAT_141b58508, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
extern "C" bool sub_140ce8220(char* a) {
    unsigned int t1 = *(unsigned int*)(a);
    return (t1 != 0xffffffffu);
}
#pragma optimize("t", on)
extern "C" bool sub_140ce8230(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    unsigned int t2 = *(unsigned int*)(b);
    return ((unsigned int)(((t1 == 0xffffffffu) ? 0 : t1)) < (unsigned int)(((t2 == 0xffffffffu) ? 0 : t2)));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_140ce8260(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    unsigned int t2 = *(unsigned int*)(b);
    return ((unsigned int)(((t1 == 0xffffffffu) ? 0 : t1)) > (unsigned int)(((t2 == 0xffffffffu) ? 0 : t2)));
}
#pragma optimize("", on)
extern "C" bool sub_140ce8290(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(a);
    return (t2 == t1);
}
extern "C" bool sub_140ce82a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(a);
    return (t2 != t1);
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140ce82f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a);
    unsigned int t2 = *(unsigned int*)(b);
    if ((unsigned int)(((t1 == 0xffffffffu) ? 0 : t1)) > (unsigned int)(((t2 == 0xffffffffu) ? 0 : t2))) {
        return 0x1u;
    }
    if (t1 == t2) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ce8530(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) != 0) {
        ((void(*)(void*, void*))sub_140cecb60)(a, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140ce8540(char* a, char* b) {
    char* t1 = *(char**)(b - 0x20);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0x1fffffffffffffffull);
}
extern "C" unsigned long long sub_140ce8560(char* a, char* b) {
    char* t1 = *(char**)(b - 0x20);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0x1fffffffffffffffull) + 0xfull) & 0xfffffffffffffff0ull) + 0x20ull);
}
extern "C" void sub_140ce8640(char* a, char* b) {
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c84f8))(b, (unsigned long long)(0), (unsigned long long)(0x8000u)); return;
}
extern "C" unsigned char sub_140ce8b50(char* a, char* b) {
    char* t1 = *(char**)(a + 0x80);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)((unsigned long long)(unsigned long long)(t1))) {
        return 0;
    }
    char* t2 = *(char**)(a + 0x48);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) >= (unsigned long long)((unsigned long long)(unsigned long long)((t1 + ((long long)(unsigned long long)(t2)))))) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140ce8c70(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t1 + 0x20))(a, b, (unsigned long long)(0x8u)); return;
}
extern "C" unsigned char sub_140ce8ca0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) <= (unsigned long long)((unsigned long long)(unsigned long long)(t1))) {
        return 0;
    }
    char* t2 = *(char**)(a + 0x8);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) >= (unsigned long long)((unsigned long long)(unsigned long long)((t1 + ((long long)(unsigned long long)(t2)))))) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned long long sub_140ce8cd0(char* a, char* b) {
    char* t1 = *(char**)(b - 0x8);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) - (unsigned long long)(unsigned long long)(b));
}
extern "C" unsigned char sub_140ce8f60(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) <= (unsigned long long)((unsigned long long)(unsigned long long)(t1))) {
        return 0;
    }
    char* t2 = *(char**)(a + 0x8);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) >= (unsigned long long)((unsigned long long)(unsigned long long)((t1 + ((long long)(unsigned long long)(t2)))))) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140ce91a0() {
    unsigned char t1 = *(unsigned char*)(DAT_143275692);
    *(unsigned char*)(DAT_143275692) = (unsigned char)((((unsigned char)((unsigned int)(t1)) == 0) ? 0x1u : (unsigned int)(t1)));
    return;
}
extern "C" unsigned char sub_140cea520(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x1238);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)(t1)) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x1248);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) >= (unsigned long long)(t2)) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned char sub_140cea710(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x1238);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)(t1)) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x1248);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) >= (unsigned long long)(t2)) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_140ceb390(char* a) {
    char* t1 = *(char**)(DAT_143275698);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*))sub_140ceb960)((t1 + 0x8), a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ceb3b0(char* a) {
    char* t1 = *(char**)(DAT_143275698);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*))sub_140cebb40)((t1 + 0x8), a); return;
}
#pragma optimize("", on)
extern "C" void sub_140cebe30(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t1 + 0x40))(a, b, (unsigned long long)(0)); return;
}
extern "C" void sub_140cec100(char* a, char* b) {
    char* t1 = *(char**)(a + 0x30);
    *(char**)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x68);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(t2);
    unsigned int t3 = *(unsigned int*)(a + 0x58);
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(t3);
    unsigned int t4 = *(unsigned int*)(a + 0x48);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)(t4);
    unsigned int t5 = *(unsigned int*)(a + 0x88);
    *(unsigned long long*)(b + 0x20) = (unsigned long long)((unsigned long long)((unsigned long long)((int)(t5)) << 5) + 0x2a8ull);
    unsigned int t6 = *(unsigned int*)(a + 0x58);
    unsigned int t7 = *(unsigned int*)(a + 0x78);
    *(unsigned long long*)(b + 0x28) = (unsigned long long)((unsigned int)(t6 - t7));
    return;
}
extern "C" void sub_140ced230(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140cec380)(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c)), (unsigned long long)(0)); return;
}
extern "C" unsigned int sub_140ced290(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return 0;
}
extern "C" void sub_140ceece0(char* a) {
    char* t1 = *(char**)(DAT_1420ccd18);
    ((void(*)(char*, char*, unsigned long long))sub_140cf17d0)(a, t1, (unsigned long long)(0x7u)); return;
}
extern "C" void sub_140ceed00(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420ccd18);
    ((void(*)(char*, char*, unsigned long long))sub_140cf17d0)(a, t1, (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
extern "C" void sub_140cefb30(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x124);
    if (t1 != 0x80000000u) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x120);
    *(unsigned int*)(a + 0x124) = t2;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140cefb50(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x124);
    if (t1 == 0x80000000u) {
        return;
    }
    *(unsigned int*)(a + 0x120) = t1;
    *(unsigned int*)(a + 0x124) = 0x80000000u;
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140cefb80(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x120);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x124);
    *(unsigned int*)(c) = t2;
    return t2;
}
extern "C" void sub_140cefba0(char* a, char* b, char* c) {
    *(unsigned int*)(a + 0x120) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x124) = (unsigned int)(unsigned long long)(c);
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140cefbc0(char* a) {
    *(unsigned int*)(a + 0x120) = 0xffffffffu;
    *(unsigned int*)(a + 0x124) = 0x80000000u;
    return;
}
#pragma optimize("", on)
extern "C" bool sub_140cf1750(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a);
    return (t2 == (unsigned long long)(unsigned long long)(t1));
}
extern "C" bool sub_140cf1760(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0xc);
    return (t1 == (unsigned char)(unsigned long long)(b));
}
extern "C" unsigned int sub_140cf54a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)((char*)((((unsigned long long)(unsigned long long)(b) == 0) ? (unsigned long long)(0x78u) : (unsigned long long)(unsigned long long)((b + 0x58)))));
    return t1;
}
extern "C" void sub_140cf8160(char* a, char* b, char* c, char* d) {
    *(char**)(a + 0x10) = b;
    *(char**)(a + 0x18) = c;
    *(unsigned char*)(a + 0x20) = (unsigned char)(unsigned long long)(d);
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140cf8fb0(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(a + 0x38);
    *(tg_s16*)(b) = t1;
    tg_s16 t2 = *(tg_s16*)(a + 0x48);
    *(tg_s16*)(b + 0x10) = t2;
    tg_s16 t3 = *(tg_s16*)(a + 0x58);
    *(tg_s16*)(b + 0x20) = t3;
    tg_s16 t4 = *(tg_s16*)(a + 0x68);
    *(tg_s16*)(b + 0x30) = t4;
    tg_s16 t5 = *(tg_s16*)(a + 0x78);
    *(tg_s16*)(b + 0x40) = t5;
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140cf9770(char* a) {
    char* t1 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x70);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void sub_140cf9790(char* a) {
    char* t1 = *(char**)(a + 0x68);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))((const AttachedEmitter_vtbl*)t2)->Slot_09)(t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140cf9920(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x91);
    if (t1 == 0) {
        return;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x90);
    *(unsigned char*)(DAT_1420ccd50) = (unsigned char)((unsigned int)(t2));
    *(unsigned char*)(a + 0x91) = 0x0u;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_140cfac30(char* a, char* b, char* c, char* d) {
    *(unsigned short*)(a) = (unsigned short)(unsigned long long)(b);
    *(unsigned short*)(a + 0x2) = (unsigned short)(unsigned long long)(c);
    *(unsigned short*)(a + 0x4) = (unsigned short)(unsigned long long)(d);
    return a;
}
extern "C" unsigned int sub_140cfba10(char* a) {
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x4) = 0;
    *(unsigned long long*)(a + 0x560) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x558) = (unsigned long long)(0);
    return 0;
}
extern "C" unsigned char sub_140cfc150(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xcc);
    if (t1 == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(a + 0xc8);
    if (t2 == 0xffffffffu) {
        return 0;
    }
    return 0x1u;
}
extern "C" char* sub_140cfcaa0(char* a, char* b) {
    *(unsigned long long*)(a + 0x18) = 0x200ull;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x20) = (unsigned char)(0);
    *(char**)(a + 0x28) = b;
    return a;
}
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140cfd1d0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(DAT_143275ae0);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*))((const GMemoryHeap_vtbl*)t3)->Free)(t2, t1); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140d008a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x10) = t2;
    *(unsigned int*)(a + 0x20) = 0;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x30) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0x4) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x14) = t5;
    *(unsigned int*)(a + 0x24) = 0;
    unsigned int t6 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x34) = t6;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = 0x3f800000ull;
    *(unsigned int*)(a + 0x38) = 0;
    *(unsigned int*)(a + 0x3c) = 0x3f800000u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" float sub_140d03b90(char* a, char* b, char* c, float d) {
    float t1 = *(float*)(c);
    float t2 = *(float*)(b);
    float t3 = *(float*)(b);
    *(float*)(a) = (((t1 - t2) * d) + t3);
    float t4 = *(float*)(c + 0xc);
    float t5 = *(float*)(b + 0xc);
    float t6 = *(float*)(b + 0xc);
    *(float*)(a + 0xc) = (((t4 - t5) * d) + t6);
    float t7 = *(float*)(c + 0x4);
    float t8 = *(float*)(b + 0x4);
    float t9 = *(float*)(b + 0x4);
    *(float*)(a + 0x4) = (((t7 - t8) * d) + t9);
    float t10 = *(float*)(c + 0x10);
    float t11 = *(float*)(b + 0x10);
    float t12 = *(float*)(b + 0x10);
    *(float*)(a + 0x10) = (((t10 - t11) * d) + t12);
    float t13 = *(float*)(c + 0x8);
    float t14 = *(float*)(b + 0x8);
    float t15 = *(float*)(b + 0x8);
    *(float*)(a + 0x8) = (((t13 - t14) * d) + t15);
    float t16 = *(float*)(c + 0x14);
    float t17 = *(float*)(b + 0x14);
    float t18 = *(float*)(b + 0x14);
    *(float*)(a + 0x14) = (((t16 - t17) * d) + t18);
    return (((t13 - t14) * d) + t15);
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140d06980(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140d07b80(char* a) {
    char* t1 = *(char**)(a + 0x38);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffcull) + 0xcull);
}
#pragma optimize("t", on)
extern "C" void sub_140d0be30(char* a) {
    unsigned char t1 = *(unsigned char*)(a);
    if ((unsigned char)(t1) >= (unsigned char)(0x5u)) {
        ((void(*)(void*))sub_140d0cd70)(a); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140d0dd80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x30);
    ((void(*)(char*, char*, char*))sub_140d2b910)(t1, DAT_141a27ce0, b); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140d11200(char* a) {
    *(char**)(a) = DAT_141a27e60;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void sub_140d12890(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*))((const ScriptObjectMembers_vtbl*)t1)->Slot_0B)(a, (b + 0xf0)); return;
}
extern "C" void sub_140d163b0(char* a) {
    *(char**)(a) = DAT_141a28428;
    *(char**)(a + 0x20) = DAT_141a284b0;
    ((void(*)(void*))sub_140d116d0)(a); return;
}
extern "C" void sub_140d163d0(char* a) {
    *(char**)(a) = DAT_141a28428;
    *(char**)(a + 0x20) = DAT_141a284b0;
    ((void(*)(void*))sub_140d116d0)(a); return;
}
extern "C" void sub_140d1f2e0(char* a, char* b, char* c) {
    ((void(*)(char*, char*, char*, char*))sub_140d1f300)(a, b, c, DAT_141a28fa0); return;
}
extern "C" void sub_140d1f2f0(char* a, char* b, char* c) {
    ((void(*)(char*, char*, char*, char*))sub_140d1f300)(a, b, c, DAT_141a28fb0); return;
}
#pragma optimize("t", on)
extern "C" void sub_140d2b1f0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1 + 0x518);
    *(unsigned int*)(t2 + 0x25e0) |= 0x80000u;
    return;
}
#pragma optimize("", on)
extern "C" void* sub_140d33260(char* a, char* b) {
    return ((void*(*)(char*, char*))sub_140d47dd0)(b, (a + 0x18));
}
extern "C" unsigned int sub_140d35d50(char* a) {
    *(unsigned short*)(a + 0x96) &= (unsigned short)(0xfff3u);
    return 0xfff3u;
}
extern "C" void sub_140d37710(char* a, float b, float c, char* d) {
    *(float*)(a + 0x8c) = b;
    *(unsigned short*)(a + 0x96) &= (unsigned short)(0xfff3u);
    *(float*)(a + 0x90) = c;
    *(unsigned short*)(a + 0x96) |= (unsigned short)((unsigned short)((unsigned short)((unsigned int)((unsigned char)(unsigned long long)(d))) << 2) + 0x4u);
    return;
}
extern "C" char* sub_140d3f060(char* a) {
    *(unsigned char*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141a2ab10;
    return a;
}
extern "C" unsigned short sub_140d483a0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xc);
    unsigned char t2 = *(unsigned char*)(a + 0xb);
    return (unsigned short)((unsigned short)((unsigned short)((unsigned int)(t1)) << 8) | (unsigned short)((unsigned int)(t2)));
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140d51b30(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x8);
    *(unsigned char*)(a) = (unsigned char)((unsigned int)(t1));
    *(unsigned long long*)(a + 0x1) = 0x0ull;
    return (unsigned int)(t1);
}
#pragma optimize("", on)
extern "C" void sub_140d5f4b0(char* a) {
    char* t1 = *(char**)(a + 0x118);
    ((void(*)(char*, char*))sub_140d36b90)(a, t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_140d62f00(char* a) {
    *(unsigned int*)(a + 0x30) = 0x1u;
    ((void(*)(char*, unsigned long long))sub_140d65620)((a + 0x38), (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140d66be0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x310);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned int*)(t1 + 0x24) = (unsigned int)(unsigned long long)(b);
    char* t2 = *(char**)(a + 0x310);
    unsigned char t3 = *(unsigned char*)(t2 + 0x28);
    *(unsigned int*)(t2 + 0x20) = ((t3 != (unsigned char)(0)) ? 0 : (unsigned int)(unsigned long long)(c));
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140d6cbb0(char* a) {
    char* t1 = *(char**)(a + 0x78);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long))sub_140d6d6a0)(a, (unsigned long long)((unsigned int)(unsigned long long)((t1 - 0x1)))); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140d6dcf0(char* a) {
    *(unsigned long long*)(a) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x8) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x10) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x18) = 0x3f800000ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140d6e9b0(char* a) {
    *(unsigned long long*)(a) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x8) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x10) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x18) = 0x3f800000ull;
    return;
}
#pragma optimize("", on)
extern "C" void sub_140d6eb90() {
    ((void(*)())*(void**)(DAT_1417c8248))(); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140d6fc60(char* a, char* b, char* c) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a2d060;
    unsigned char t1 = *(unsigned char*)(a + 0x18);
    *(unsigned char*)(a + 0x10) = 0x0u;
    *(unsigned char*)(a + 0x18) = (unsigned char)((unsigned char)((unsigned char)((unsigned char)((unsigned int)(t1)) & 0xfeu) | (unsigned char)(unsigned long long)(c)) & 0xfdu);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140d70510(char* a, char* b, char* c) {
    *(char**)(a + 0x8) = b;
    *(char**)(a) = DAT_141a2cfe0;
    *(unsigned char*)(a + 0x10) = 0x0u;
    char* t1 = *(char**)(c);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xfffffffffffffffcull) + 0xcull);
    char* t2 = *(char**)(c);
    char* t3 = *(char**)((char*)((unsigned long long)((unsigned long long)(unsigned long long)(t2) & 0xfffffffffffffffcull)));
    *(unsigned long long*)(a + 0x20) = (unsigned long long)((unsigned long long)(unsigned long long)(t3) & 0x7fffffffffffffffull);
    return a;
}
extern "C" char* sub_140d729b0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x28);
    return ((char*)((unsigned long long)((unsigned long long)(unsigned long long)(a) - t1)) + 0x5c);
}
#pragma optimize("t", on)
extern "C" char* sub_140d72a10(char* a, char* b, unsigned long long c) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a - 0x8);
    if (t1 == 0) {
        return b;
    }
    char* t2 = *(char**)(a + 0x10);
    return ((char*(*)(char*, char*, unsigned long long))sub_1415a97ec)(b, t2, c);
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140d759a0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_140d759b0)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140d817f0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xd4);
    if ((int)(t1) > (int)(0x1u)) {
        return;
    }
    *(unsigned char*)(a + 0xdc) = 0x1u;
    return;
}
extern "C" void sub_140d82b90(char* a, char* b, char* c) {
    *(unsigned int*)(a + 0xec) = (unsigned int)(unsigned long long)(c);
    *(unsigned int*)(a + 0xe8) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" unsigned char sub_140d94c20(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((long long)((unsigned long long)(unsigned long long)(t1)) < 0) {
        return 0x1u;
    }
    char* t2 = *(char**)(a);
    unsigned long long t3 = *(unsigned long long*)(t2 + 0x8);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(t1)) >= (unsigned long long)(t3)) {
        return 0x1u;
    }
    return 0;
}
extern "C" unsigned char sub_140d94c40(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((long long)((unsigned long long)(unsigned long long)(t1)) < 0) {
        return 0x1u;
    }
    char* t2 = *(char**)(a);
    unsigned long long t3 = *(unsigned long long*)(t2 + 0x8);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(t1)) >= (unsigned long long)(t3)) {
        return 0x1u;
    }
    return 0;
}
extern "C" void sub_140dd0d40(char* a, char* b) {
    ((void(*)(char*, char*))sub_140d623e0)(b, (a + 0x68)); return;
}
extern "C" char* sub_140dd8870(char* a) {
    char* t1 = *(char**)(a + 0x3e8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return t1;
    }
    return (a + 0x48);
}
extern "C" void sub_140ddd750(char* a) {
    *(char**)(a) = DAT_141a399a8;
    *(char**)(a + 0x20) = DAT_141a399f0;
    ((void(*)(void*))sub_140d116d0)(a); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140dde680(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b);
    *(unsigned char*)(a) = (unsigned char)((unsigned int)(t1));
    unsigned short t2 = *(unsigned short*)(b + 0x2);
    *(unsigned short*)(a + 0x2) = (unsigned short)((unsigned int)(t2));
    unsigned short t3 = *(unsigned short*)(b + 0x4);
    *(unsigned short*)(a + 0x4) = (unsigned short)((unsigned int)(t3));
    unsigned int t4 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x10) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x14) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0x18);
    float t9 = *(float*)(b + 0x1c);
    *(unsigned int*)(a + 0x18) = t8;
    *(float*)(a + 0x1c) = t9;
    unsigned int t10 = *(unsigned int*)(b + 0x20);
    *(unsigned int*)(a + 0x20) = t10;
    unsigned int t11 = *(unsigned int*)(b + 0x24);
    *(unsigned int*)(a + 0x24) = t11;
    unsigned int t12 = *(unsigned int*)(b + 0x28);
    *(unsigned int*)(a + 0x28) = t12;
    tg_s16 t13 = *(tg_s16*)(b + 0x2c);
    *(tg_s16*)(a + 0x2c) = t13;
    tg_s16 t14 = *(tg_s16*)(b + 0x3c);
    *(tg_s16*)(a + 0x3c) = t14;
    unsigned int t15 = *(unsigned int*)(b + 0x4c);
    *(unsigned int*)(a + 0x4c) = t15;
    unsigned int t16 = *(unsigned int*)(b + 0x50);
    *(unsigned int*)(a + 0x50) = t16;
    unsigned int t17 = *(unsigned int*)(b + 0x54);
    *(unsigned int*)(a + 0x54) = t17;
    unsigned int t18 = *(unsigned int*)(b + 0x58);
    *(unsigned int*)(a + 0x58) = t18;
    unsigned int t19 = *(unsigned int*)(b + 0x5c);
    *(unsigned int*)(a + 0x5c) = t19;
    unsigned int t20 = *(unsigned int*)(b + 0x60);
    *(unsigned int*)(a + 0x60) = t20;
    unsigned int t21 = *(unsigned int*)(b + 0x64);
    *(unsigned int*)(a + 0x64) = t21;
    unsigned int t22 = *(unsigned int*)(b + 0x68);
    *(unsigned int*)(a + 0x68) = t22;
    unsigned int t23 = *(unsigned int*)(b + 0x6c);
    *(unsigned int*)(a + 0x6c) = t23;
    unsigned int t24 = *(unsigned int*)(b + 0x70);
    *(unsigned int*)(a + 0x70) = t24;
    unsigned int t25 = *(unsigned int*)(b + 0x74);
    *(unsigned int*)(a + 0x74) = t25;
    unsigned int t26 = *(unsigned int*)(b + 0x78);
    *(unsigned int*)(a + 0x78) = t26;
    unsigned int t27 = *(unsigned int*)(b + 0x7c);
    *(unsigned int*)(a + 0x7c) = t27;
    unsigned int t28 = *(unsigned int*)(b + 0x80);
    *(unsigned int*)(a + 0x80) = t28;
    unsigned int t29 = *(unsigned int*)(b + 0x84);
    *(unsigned int*)(a + 0x84) = t29;
    unsigned int t30 = *(unsigned int*)(b + 0x88);
    *(unsigned int*)(a + 0x88) = t30;
    unsigned int t31 = *(unsigned int*)(b + 0x8c);
    *(unsigned int*)(a + 0x8c) = t31;
    unsigned int t32 = *(unsigned int*)(b + 0x90);
    *(unsigned int*)(a + 0x90) = t32;
    unsigned int t33 = *(unsigned int*)(b + 0x94);
    *(unsigned int*)(a + 0x94) = t33;
    unsigned int t34 = *(unsigned int*)(b + 0x98);
    *(unsigned int*)(a + 0x98) = t34;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140df9620(char* a, char* b) {
    if ((signed char)((unsigned char)(unsigned long long)(b)) < 0) {
        return (unsigned long long)(0);
    }
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(t1 + 0x20);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char t3 = *(unsigned char*)(t2 + 0x18);
    return ((t3 == (unsigned char)(0)) ? (unsigned long long)(unsigned long long)(t2) : (unsigned long long)(0));
}
extern "C" char* sub_140dfc2e0(char* a) {
    char* t1 = *(char**)(a + 0x30);
    *(unsigned int*)(t1) += 1;
    char* t2 = *(char**)(a + 0x30);
    return t2;
}
extern "C" void sub_140e00950(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(t1);
    if ((unsigned int)((unsigned int)(unsigned long long)(b)) >= (unsigned int)(t2)) {
        return;
    }
    *(unsigned int*)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)((b + 0x1)))))*4) = (unsigned int)(unsigned long long)(c);
    return;
}
extern "C" char* sub_140e03a20(char* a) {
    *(unsigned int*)(a + 0x1c) = 0x3f800000u;
    *(char**)(a) = DAT_141a3c850;
    *(unsigned short*)(a + 0x8) = (unsigned short)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x18) = (unsigned short)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140e05000(char* a) {
    unsigned char t1 = *(unsigned char*)(a);
    if (((unsigned char)((unsigned int)(t1)) & 0x10u) != 0) {
        return ((unsigned char(*)())sub_140e05020)();
    }
    if (((unsigned char)((unsigned int)(t1)) & 0x40u) != 0) {
        return ((unsigned char(*)())sub_140e052a0)();
    }
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140e070c0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0xa8);
    if (t2 == 0) {
        return 0x1u;
    }
    unsigned int t3 = *(unsigned int*)(a + 0x20);
    if (t3 == 0) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_140e074f0(char* a) {
    *(unsigned int*)(a + 0x20) = 0x0u;
    *(unsigned char*)(a + 0xb9) = 0x0u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140e11e50(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = DAT_141a3d6a8;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140e11f30(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x18))(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_140e12c00(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1415a97f8)((a + 0x168), (unsigned long long)(0), (unsigned long long)(0x200u)); return;
}
extern "C" unsigned int sub_140e132b0(char* a) {
    *(unsigned long long*)(a + 0x80) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x88) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x90) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x98) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa0) = (unsigned long long)(0);
    return 0;
}
extern "C" void sub_140e14e40(char* a) {
    char* t1 = *(char**)(a + 0x20);
    ((void(*)(char*, char*))sub_140e14e50)(t1, a); return;
}
extern "C" char* sub_140e24780(char* a, char* b) {
    *(unsigned short*)(a + 0x12) = (unsigned short)(unsigned long long)(b);
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x10) = (unsigned short)(0);
    return a;
}
extern "C" char* sub_140e247a0(char* a) {
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x14) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x40) = 0;
    *(unsigned short*)(a + 0x44) = (unsigned short)(0);
    return a;
}
extern "C" void sub_140e291b0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x18);
    unsigned int t2 = *(unsigned int*)(a + 0x14);
    ((void(*)(char*, unsigned long long, unsigned long long, unsigned long long))sub_140e260f0)(a, (unsigned long long)((unsigned int)((unsigned int)(unsigned long long)(b) - t2)), (unsigned long long)((unsigned int)((unsigned int)(unsigned long long)(c) - t1)), (unsigned long long)(0)); return;
}
extern "C" void sub_140e297d0(char* a, char* b, char* c) {
    float t1 = *(float*)(DAT_141b5bf14);
    ((void(*)(char*, char*, char*, float))sub_140e231d0)((a + 0x20), b, c, t1); return;
}
extern "C" unsigned int sub_140e2b4b0(char* a) {
    *(unsigned long long*)(a + 0x4) = (unsigned long long)(0);
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x14) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x40) = 0;
    *(unsigned short*)(a + 0x44) = (unsigned short)(0);
    return 0;
}
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140e2e500(char* a) {
    char* t1 = *(char**)(a);
    unsigned long long t2 = *(unsigned long long*)(a + 0x10);
    if (t1 == (char*)(t2)) {
        return;
    }
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t3 = *(char**)(DAT_143275ae0);
    char* t4 = *(char**)(t3);
    ((void(*)(char*, char*))((const GMemoryHeap_vtbl*)t4)->Free)(t3, t1); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140e2fcb0(char* a, char* b, char* c) {
    return (unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned int)(unsigned long long)(((char*)((unsigned long long)((((unsigned int)(unsigned long long)(c) != 0) ? 0x31u : 0x25u))) + ((long long)(unsigned long long)(a))*8)) & 0xfffffff8u))) + ((long long)(unsigned long long)(b))*8));
}
#pragma optimize("", on)
extern "C" void sub_140e3ba70(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x1c);
    char* t2 = *(char**)(a + 0x8);
    *(char**)(a) = t2;
    if (t1 == 0) {
        unsigned long long t3 = *(unsigned long long*)(a + 0x10);
        if ((unsigned long long)((unsigned long long)(unsigned long long)(t2)) >= (unsigned long long)(t3)) {
            return;
        }
        unsigned short t4 = *(unsigned short*)(t2);
        *(unsigned int*)(a + 0x18) = (unsigned int)(t4);
        *(char**)(a + 0x8) = (t2 + 0x2);
        return;
    }
    unsigned short t5 = *(unsigned short*)(t2);
    if (t5 == 0x26u) {
        ((void(*)(char*, char*))sub_140e3e040)(a, t2); return;
    }
    unsigned long long t6 = *(unsigned long long*)(a + 0x10);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(t2)) >= (unsigned long long)(t6)) {
        return;
    }
    unsigned short t7 = *(unsigned short*)(t2);
    *(unsigned int*)(a + 0x18) = (unsigned int)(t7);
    *(char**)(a + 0x8) = (t2 + 0x2);
    return;
}
extern "C" unsigned char sub_140e436f0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((long long)((unsigned long long)(unsigned long long)(t1)) < 0) {
        return 0x1u;
    }
    char* t2 = *(char**)(a);
    unsigned long long t3 = *(unsigned long long*)(t2 + 0x8);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(t1)) >= (unsigned long long)(t3)) {
        return 0x1u;
    }
    return 0;
}
extern "C" void sub_140e4f7f0(char* a) {
    char* t1 = *(char**)(a + 0x28);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(unsigned char*)(t1 + 0x30) = 0x1u;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140e4f800(char* a, char* b, char* c, char* d, unsigned char e) {
    char* t1 = *(char**)(a + 0x180);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    if (e != 0) {
        ((void(*)(char*))sub_140e53310)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140e530f0(char* a, char* b, char* c, char* d) {
    if (((unsigned char)(unsigned long long)(d) & 0x1u) != 0) {
        return;
    }
    unsigned short t1 = *(unsigned short*)(a + 0x88);
    if ((unsigned char)((unsigned char)((unsigned int)((unsigned char)((unsigned int)(t1)))) & 0x22u) != 0x22u) {
        return;
    }
    *(unsigned short*)(a + 0x88) = (unsigned short)((unsigned short)((unsigned int)(t1)) & (unsigned short)(0xffdfu));
    return;
}
#pragma optimize("", on)
extern "C" void sub_140e538a0(char* a, char* b) {
    *(char**)(a + 0x60) = b;
    ((void(*)(void*))sub_140e53400)(a); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140e62ae0(char* a) {
    *(unsigned int*)(a + 0x50) = 0x7fffffffu;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x64) = 0;
    *(unsigned int*)(a + 0x54) = 0x80000001u;
    *(unsigned int*)(a + 0x58) = 0x3f800000u;
    *(unsigned long long*)(a + 0x5c) = 0x3f800000ull;
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140e62df0(char* a) {
    char* t1 = *(char**)(a + 0x30);
    unsigned long long t2 = *(unsigned long long*)(a + 0x10);
    unsigned long long t3 = *(unsigned long long*)(a + 0x38);
    unsigned long long t4 = *(unsigned long long*)(a + 0x18);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) + t2) << 8) + t3) + t4) << 3);
}
extern "C" char* sub_140e75ec0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x30) = (unsigned short)(0);
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_140e75f80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    *(char**)(b) = t1;
    char* t2 = *(char**)(a + 0x20);
    *(char**)(b + 0x8) = t2;
    char* t3 = *(char**)(a + 0x28);
    *(char**)(b + 0x10) = t3;
    char* t4 = *(char**)(a + 0x30);
    *(char**)(b + 0x18) = t4;
    char* t5 = *(char**)(a + 0x38);
    *(char**)(b + 0x20) = t5;
    unsigned int t6 = *(unsigned int*)(a + 0x40);
    *(unsigned int*)(b + 0x28) = t6;
    unsigned int t7 = *(unsigned int*)(a + 0x44);
    *(unsigned int*)(b + 0x2c) = t7;
    unsigned int t8 = *(unsigned int*)(a + 0x48);
    *(unsigned int*)(b + 0x30) = t8;
    unsigned int t9 = *(unsigned int*)(a + 0x4c);
    *(unsigned int*)(b + 0x34) = t9;
    unsigned char t10 = *(unsigned char*)(a + 0x50);
    *(unsigned char*)(b + 0x38) = (unsigned char)((unsigned int)(t10));
    return b;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140e75ff0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1 + 0x8);
    unsigned long long t3 = *(unsigned long long*)(a + 0x10);
    if ((unsigned long long)(t3) >= (unsigned long long)((unsigned long long)(unsigned long long)(t2))) {
        return t1;
    }
    unsigned long long t4 = *(unsigned long long*)(a + 0x38);
    if (t4 != 0) {
        return ((char*(*)(char*, char*))sub_140e77200)(a, t2);
    }
    return t1;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140e76010(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x10);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(t1)) >= (unsigned long long)(t2)) {
        return t1;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return t1;
    }
    *(unsigned long long*)(a + 0x8) = (unsigned long long)((unsigned long long)(unsigned long long)(t1) + (unsigned long long)(unsigned long long)(b));
    return ((char*(*)(void*))sub_140e770e0)(a);
}
#pragma optimize("", on)
extern "C" bool sub_140e77690(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a + 0x8);
    return ((unsigned long long)(t2) >= (unsigned long long)((unsigned long long)(unsigned long long)(t1)));
}
extern "C" unsigned char sub_140e776a0(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1 + 0x8);
    unsigned long long t3 = *(unsigned long long*)(a + 0x10);
    if ((unsigned long long)(t3) >= (unsigned long long)((unsigned long long)(unsigned long long)(t2))) {
        return 0x1u;
    }
    unsigned long long t4 = *(unsigned long long*)(a + 0x38);
    if (t4 == 0) {
        return 0x1u;
    }
    return 0;
}
extern "C" void sub_140e7b060(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1415a97f8)((a + 0xd8), (unsigned long long)(0), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0x50)))); return;
}
extern "C" void sub_140e7c2d0(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1415a97f8)((a + 0xd8), (unsigned long long)(0), (unsigned long long)(0x120u)); return;
}
extern "C" void sub_140e7c390(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xc8);
    ((void(*)(unsigned long long))sub_140e7baa0)((unsigned long long)(t1)); return;
}
extern "C" void sub_140e7d920(char* a, char* b, char* c) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x98);
    if ((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b))) >= (unsigned long long)(t1)) {
        return;
    }
    char* t2 = *(char**)(a + 0xb0);
    char* t3 = *(char**)(t2 + ((long long)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) >> 6)))*8);
    *(unsigned short*)(t3 + ((long long)((unsigned long long)((unsigned int)((unsigned int)(unsigned long long)(b) & 0x3fu))))*8 + 0x2) = (unsigned short)(unsigned long long)(c);
    return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140e7f360(char* a) {
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140e853c0(char* a) {
    *(unsigned int*)(a + 0x4) = 0x3f800000u;
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x58) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x60) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x68) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x90) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x98) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x7c) = 0;
    *(unsigned int*)(a + 0x80) = 0x7fffffffu;
    *(unsigned int*)(a + 0x84) = 0x7fffffffu;
    *(unsigned int*)(a + 0x88) = 0x80000001u;
    *(unsigned int*)(a + 0x8c) = 0x80000001u;
    *(unsigned int*)(a + 0x70) = 0x7fffffffu;
    *(unsigned long long*)(a + 0x74) = 0x7fffffffull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140e857b0(char* a) {
    *(unsigned int*)(a + 0x70) = 0x7fffffffu;
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x60) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x7c) = 0;
    *(unsigned long long*)(a + 0x90) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x98) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x74) = 0x7fffffffull;
    *(unsigned int*)(a + 0x80) = 0x7fffffffu;
    *(unsigned int*)(a + 0x84) = 0x7fffffffu;
    *(unsigned int*)(a + 0x88) = 0x80000001u;
    *(unsigned int*)(a + 0x8c) = 0x80000001u;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140e86b10(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(DAT_143275ae0);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*))((const GMemoryHeap_vtbl*)t3)->Free)(t2, t1); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140e8cdc0(char* a) {
    *(unsigned int*)(a + 0x1b0) = 0x7149f2cau;
    *(unsigned long long*)(a + 0x58) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x78) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x98) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xb8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xe0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xf0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x1e0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x278) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x298) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x2b8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x2d8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x1a8) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x8) = (unsigned char)(0);
    *(unsigned int*)(a + 0x1b4) = 0x7149f2cau;
    *(unsigned int*)(a + 0x1b8) = 0xf149f2cau;
    *(unsigned int*)(a + 0x1bc) = 0xf149f2cau;
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_140e8e330(char* a) {
    char* t1 = *(char**)((a + 0x278));
    ((void(*)(char*, unsigned long long, char*, char*))sub_140e8c4a0)((a + 0x278), (unsigned long long)(0), t1, (char*)sub_140e930a0); return;
}
extern "C" char* sub_140e963c0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x38) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x50) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x58) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x60) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x68) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x70) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x78) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x80) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x88) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x90) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x98) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xb0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xb8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xc8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xd0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xd8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xe0) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xe8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xf8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x100) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x108) = (unsigned char)(0);
    *(unsigned int*)(a + 0x10c) = 0;
    return a;
}
extern "C" unsigned int sub_140e99440(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x40) = (unsigned long long)(0);
    return 0;
}
extern "C" void sub_140e9f780(char* a, char* b) {
    *(char**)(a + 0xb88) = b;
    *(char**)(a + 0xb80) = b;
    return;
}
extern "C" unsigned short sub_140ea3ab0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x1);
    unsigned char t2 = *(unsigned char*)(a);
    return (unsigned short)((unsigned short)((unsigned short)((unsigned int)(t1)) << 8) | (unsigned short)((unsigned int)(t2)));
}
extern "C" unsigned int sub_140ea3ac0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x2);
    unsigned char t2 = *(unsigned char*)(a + 0x3);
    unsigned char t3 = *(unsigned char*)(a + 0x1);
    unsigned char t4 = *(unsigned char*)(a);
    return (unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)(t2) << 8) | (unsigned int)(t1)) << 8) | (unsigned int)(t3)) << 8) | (unsigned int)(t4));
}
#pragma optimize("t", on)
extern "C" void sub_140ea49e0() {
    unsigned char t1 = *(unsigned char*)(DAT_14327f7f8);
    if (t1 == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c8250))(DAT_14327f828); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ea4a30() {
    unsigned char t1 = *(unsigned char*)(DAT_14327f7f8);
    if (t1 == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c8250))(DAT_14327f800); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140ea4bc0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140ea4bd0(char* a) {
    *(unsigned int*)(a + 0xc) = 0x3f800000u;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return 0;
}
#pragma optimize("", on)
extern "C" char* sub_140ea9ae0(char* a) {
    char* t1 = *(char**)(DAT_1417c8d58);
    *(char**)(DAT_143280d90) = (((unsigned long long)(unsigned long long)(a) != 0) ? a : t1);
    return (((unsigned long long)(unsigned long long)(a) != 0) ? a : t1);
}
extern "C" char* sub_140ea9b00(char* a) {
    char* t1 = *(char**)(DAT_1417c8d60);
    *(char**)(DAT_143280d98) = (((unsigned long long)(unsigned long long)(a) != 0) ? a : t1);
    return (((unsigned long long)(unsigned long long)(a) != 0) ? a : t1);
}
extern "C" unsigned int sub_140ea9d20(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_1420ce938);
    *(unsigned int*)(DAT_1420ce938) = (((unsigned int)(unsigned long long)(a) != 0) ? (unsigned int)(unsigned long long)(a) : t1);
    return (((unsigned int)(unsigned long long)(a) != 0) ? (unsigned int)(unsigned long long)(a) : t1);
}
extern "C" unsigned int sub_140eaae80(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x88) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0xa0) = (unsigned long long)(0);
    return 0;
}
extern "C" void sub_140eac4b0() {
    ((void(*)())*(void**)(DAT_1420ce940))(); return;
}
extern "C" void sub_140eac4d0() {
    ((void(*)())*(void**)(DAT_1420ce950))(); return;
}
extern "C" char* sub_140eac4e0(char* a) {
    *(char**)(DAT_1420ce940) = (((unsigned long long)(unsigned long long)(a) != 0) ? a : (char*)sub_140eac480);
    return (((unsigned long long)(unsigned long long)(a) != 0) ? a : (char*)sub_140eac480);
}
extern "C" char* sub_140eac500(char* a) {
    *(char**)(DAT_1420ce948) = (((unsigned long long)(unsigned long long)(a) != 0) ? a : (char*)sub_140eac490);
    return (((unsigned long long)(unsigned long long)(a) != 0) ? a : (char*)sub_140eac490);
}
extern "C" char* sub_140eac520(char* a) {
    *(char**)(DAT_1420ce950) = (((unsigned long long)(unsigned long long)(a) != 0) ? a : (char*)sub_140eac4a0);
    return (((unsigned long long)(unsigned long long)(a) != 0) ? a : (char*)sub_140eac4a0);
}
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140eaca30(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    char* t1 = *(char**)(DAT_143281328);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))((const NiAllocator_vtbl*)t3)->Deallocate)(t2, a, (unsigned long long)((unsigned int)(unsigned long long)(((char*)(0xffffffffffffffffull) + 0xa))), 0xffffffffffffffffull); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_140eaca60(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    char* t1 = *(char**)(DAT_143281328);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))((const NiAllocator_vtbl*)t3)->Deallocate)(t2, a, (unsigned long long)((unsigned int)(unsigned long long)(((char*)(0xffffffffffffffffull) + 0xb))), 0xffffffffffffffffull); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140eacd30(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    char* t1 = *(char**)(DAT_143281328);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))*(void**)(t3 + 0x28))(t2, a, (unsigned long long)((unsigned int)(unsigned long long)(((char*)(0xffffffffffffffffull) + 0x10))), 0xffffffffffffffffull); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140eacd60(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    char* t1 = *(char**)(DAT_143281328);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(t2);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))*(void**)(t3 + 0x28))(t2, a, (unsigned long long)((unsigned int)(unsigned long long)(((char*)(0xffffffffffffffffull) + 0x11))), 0xffffffffffffffffull); return;
}
#pragma optimize("", on)
extern "C" void sub_140eacd90() {
    ((void(*)())*(void**)(DAT_1417c91e8))(); return;
}
extern "C" void sub_140eacda0() {
    ((void(*)())*(void**)(DAT_1417c9170))(); return;
}
extern "C" void sub_140eadaa0() {
    char* t1 = *(char**)(DAT_143281318);
    ((void(*)(char*, unsigned long long))sub_1415a743c)(t1, (unsigned long long)(0x8u)); return;
}
extern "C" char* sub_140eae130(char* a) {
    *(char**)(a) = DAT_141a414d8;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    return a;
}
extern "C" unsigned int sub_140eae190(char* a, char* b) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(b + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(b + 0x18) = 0;
    return 0;
}
extern "C" char* sub_140eaea00(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned char*)(a + 0x8) = 0x0u;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_140eaea20(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x8);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return;
    }
    char* t3 = *(char**)(t2);
    ((void(*)(char*, unsigned long long))*(void**)(t3))(t2, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
extern "C" void sub_140eaec20(char* a, char* b) {
    *(char**)(DAT_143281330) = a;
    *(char**)(DAT_143281338) = b;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_140eaef80(char* a) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141a41640;
    *(unsigned char*)(a + 0xc) = 0x0u;
    *(unsigned char*)(a + 0x110) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" void* sub_140eaf3c0() {
    return ((void*(*)())*(void**)(DAT_1420ce960))();
}
extern "C" char* sub_140eaf3d0(char* a) {
    *(char**)(DAT_1420ce960) = (((unsigned long long)(unsigned long long)(a) == 0) ? (char*)sub_140eaf680 : a);
    return (char*)sub_140eaf680;
}
extern "C" char* sub_140eaf400(char* a) {
    *(char**)(DAT_1420ce968) = (((unsigned long long)(unsigned long long)(a) == 0) ? (char*)sub_140eaf720 : a);
    return (char*)sub_140eaf720;
}
extern "C" void sub_140eaf5c0(char* a, char* b) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(DAT_141a41404);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t1 + 0x30))(a, b, (unsigned long long)(t2)); return;
}
extern "C" void sub_140eb0100(char* a, char* b, char* c) {
    ((void(*)(char*, char*, unsigned long long))sub_140eb0170)(a, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" char* sub_140eb1250(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(a);
    if (t1 == t2) {
        return a;
    }
    *(char**)(a) = t1;
    *(char**)(b) = t2;
    return a;
}
extern "C" unsigned char sub_140eb4180(char* a) {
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
extern "C" void sub_140eb96e0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t1 + 0x30))(a, b, (unsigned long long)(0x1u)); return;
}
extern "C" char* sub_140eb9810(char* a, char* b) {
    if ((unsigned char)(unsigned long long)(b) != 0) {
        return ((char*(*)())sub_140ebf7a0)();
    }
    *(char**)(a + 0x10) = (char*)sub_140eb97c0;
    *(char**)(a + 0x18) = (char*)sub_140ebf7f0;
    return (char*)sub_140ebf7f0;
}
extern "C" void sub_140eb9ea0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t1 + 0x30))(a, b, (unsigned long long)(0x1u)); return;
}
extern "C" void sub_140eb9ec0(char* a, char* b) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(t1 + 0x88))(a, (unsigned long long)(0), (unsigned long long)((unsigned int)(unsigned long long)(b))); return;
}
extern "C" char* sub_140eb9f40(char* a, char* b) {
    if ((unsigned char)(unsigned long long)(b) != 0) {
        return ((char*(*)())sub_140ebf7a0)();
    }
    *(char**)(a + 0x10) = (char*)sub_140eb9f30;
    *(char**)(a + 0x18) = (char*)sub_140ebf7f0;
    return (char*)sub_140ebf7f0;
}
extern "C" void sub_140eba9d0(char* a, char* b) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(DAT_141a41404);
    ((void(*)(char*, char*, unsigned long long))*(void**)(t1 + 0x30))(a, b, (unsigned long long)(t2)); return;
}
extern "C" void sub_140ebaaf0(char* a) {
    char* t1 = *(char**)(a + 0xa50);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c8430))(t2, (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0x1))), (unsigned long long)(0)); return;
}
extern "C" unsigned int sub_140ebb180(char* a) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(t1 + 0x10);
    return t2;
}
#pragma optimize("t", on)
extern "C" void sub_140ebb1d0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_140ebc070)(t1); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ebb260(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*))sub_140ebe4f0)(t1); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140ebb280(char* a) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(t1 + 0xd0);
    return (unsigned char)((unsigned char)(~(unsigned char)((unsigned int)(t2 >> 1))) & 0x1u);
}
extern "C" char* sub_140ebb350(char* a, char* b) {
    char* t1 = *(char**)(a);
    *(unsigned int*)(t1 + 0xc0) = (unsigned int)(unsigned long long)(b);
    return t1;
}
extern "C" void sub_140ebff00(char* a) {
    *(unsigned int*)(a) = 0x1u;
    ((void(*)(void*))sub_140ec0990)(a); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140ec0190(char* a) {
    *(unsigned int*)(a) = 0x1u;
    *(unsigned long long*)(a + 0x8) = 0xffffffffffffffffull;
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_140ec0230(char* a, char* b) {
    char* t1 = *(char**)(b + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x8);
    return (t2 == (unsigned long long)(unsigned long long)(t1));
}
extern "C" unsigned char sub_140ec0cd0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0x1u;
    }
    unsigned char t1 = *(unsigned char*)(a);
    if (t1 == 0) {
        return 0x1u;
    }
    return 0;
}
extern "C" unsigned int sub_140ec18f0(char* a, char* b) {
    *(unsigned int*)(a + 0x24) += (unsigned int)(unsigned long long)(b);
    unsigned int t1 = *(unsigned int*)(a + 0x24);
    unsigned int t2 = *(unsigned int*)(a + 0x20);
    if ((unsigned int)(t1) < (unsigned int)(t2)) {
        return 0;
    }
    *(unsigned int*)(a + 0x20) = (unsigned int)(t1 + 1);
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_140ec1dd0(char* a, char* b) {
    char* t1 = *(char**)(DAT_143220a98);
    char* t2 = *(char**)(t1 + 0x8);
    char* t3 = *(char**)(t2 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(a))))*8);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return;
    }
    char* t4 = *(char**)(t3);
    char* t5 = *(char**)(t4 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
    ((void(*)(char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c8428))(t5, (unsigned long long)(0xffffffffu), (unsigned long long)((unsigned int)(unsigned long long)(a))); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140ec3320(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x32);
    if (t1 == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x20);
    if ((t2 & 0x5fffffffu) != 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140ec39d0(char* a) {
    *(char**)(a) = DAT_141a42fc0;
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*))*(void**)(DAT_1417c8270))(t1); return;
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" unsigned char sub_140ec3a30(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x8);
    if (t1 == 0) {
        return 0;
    }
    char* t2 = *(char**)(b);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    char* t3 = *(char**)(a);
    return ((unsigned char(*)(char*, char*))((const BSTaskletManager_vtbl*)t3)->OpenTaskGroupData)(a, t2);  // class: GUESS (confidence: medium) (read, not recorded)
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" unsigned char sub_140ec3a50(char* a, char* b, char* c) {
    unsigned char t1 = *(unsigned char*)(a + 0x8);
    if (t1 == 0) {
        return 0;
    }
    char* t2 = *(char**)(b);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    char* t3 = *(char**)(c + 0x8);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return 0;
    }
    char* t4 = *(char**)(a);
    return ((unsigned char(*)(char*, char*, char*))((const BSTaskletManager_vtbl*)t4)->AttachTaskData)(a, t2, t3);  // class: GUESS (confidence: medium) (read, not recorded)
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" unsigned char sub_140ec3a80(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x8);
    if (t1 == 0) {
        return 0;
    }
    char* t2 = *(char**)(b);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return 0;
    }
    char* t3 = *(char**)(a);
    return ((unsigned char(*)(char*, char*))((const BSTaskletManager_vtbl*)t3)->CloseTaskGroupData)(a, t2);  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" char* sub_140ec47b0(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x24ull;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned short*)(a + 0x20) = (unsigned short)(0);
    *(unsigned int*)(a) = 0x415342u;
    *(unsigned int*)(a + 0x4) = 0x69u;
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140ec4a00(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b);
    *(unsigned char*)(a) = (unsigned char)((unsigned char)((unsigned int)(t1)) & 0x7fu);
    unsigned char t2 = *(unsigned char*)(b + 0x1);
    *(unsigned char*)(a + 0x1) = (unsigned char)((unsigned char)((unsigned int)(t2)) & 0x7fu);
    unsigned char t3 = *(unsigned char*)(b + 0x2);
    *(unsigned char*)(a + 0x2) = (unsigned char)((unsigned int)(t3));
    unsigned char t4 = *(unsigned char*)(b + 0x3);
    *(unsigned char*)(a + 0x3) = (unsigned char)((unsigned char)((unsigned int)(t4)) & 0x7fu);
    unsigned int t5 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x10);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(t7);
    return t7;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140ec6630(char* a) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(t1 + 0x18);
    if (t2 == 0) {
        return 0;
    }
    unsigned long long t3 = *(unsigned long long*)(t1 + 0x8);
    if (t3 == 0) {
        return 0;
    }
    return 0x1u;
}
extern "C" char* sub_140ec6680(char* a) {
    char* t1 = *(char**)(a + 0x18);
    return (t1 + 0x8);
}
#pragma optimize("t", on)
extern "C" char* sub_140ec6e50(char* a) {
    char* t1 = *(char**)(a + 0x18);
    unsigned char t2 = *(unsigned char*)(t1 + 0x64);
    if (t2 == 0) {
        return t1;
    }
    return ((char*(*)(char*, unsigned long long))sub_140eb1120)((a + 0x28), (unsigned long long)(0));
}
#pragma optimize("", on)
extern "C" void sub_140ec8c70(char* a, char* b) {
    char* t1 = *(char**)(DAT_14331b4c0);
    ((void(*)(char*, char*, char*))sub_140ecb020)((t1 + 0x10), a, b); return;
}
extern "C" char sub_140ec8eb0(char* a, char* b) {
    char* t1 = *(char**)(DAT_14331b4c0);
    return ((char(*)(char*, char*, char*))sub_140ecb020)((t1 + 0x10), a, b);
}
extern "C" char* sub_140ec8ed0(char* a) {
    return (((unsigned long long)(unsigned long long)(a) == 0) ? DAT_14331b430 : a);
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140ecbb10(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0x8u;
}
#pragma optimize("", on)
extern "C" void sub_140ecc300(char* a, char* b, char* c) {
    *(unsigned long long*)(a + 0x50) += (unsigned long long)(unsigned long long)(c);
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_140ecd3d0(char* a) {
    *(char**)(a) = DAT_141a440b0;
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_140ecdb30(char* a) {
    char* t1 = *(char**)(DAT_142079500);
    *(char**)(DAT_142079500) = a;
    return t1;
}
#pragma optimize("t", on)
extern "C" void sub_140ece630() {
    char* t1 = *(char**)(DAT_14331b558);
    unsigned char t2 = *(unsigned char*)(t1 + 0x8);
    if (t2 == 0) {
        return;
    }
    char* t3 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t3 + 0x10))(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_140ecf240(char* a) {
    char* t1 = *(char**)(DAT_14331b538);
    ((void(*)(char*, char*))sub_140ed2f90)((t1 + 0x68), a); return;
}
extern "C" void sub_140ecf260(char* a) {
    char* t1 = *(char**)(DAT_14331b538);
    ((void(*)(char*, char*))sub_140ed3730)((t1 + 0x68), a); return;
}
extern "C" void sub_140ecf280(char* a) {
    char* t1 = *(char**)(DAT_14331b538);
    ((void(*)(char*, char*))sub_140ed3110)((t1 + 0xc0), a); return;
}
extern "C" void sub_140ecf2a0(char* a) {
    char* t1 = *(char**)(DAT_14331b538);
    ((void(*)(char*, char*))sub_140ed38c0)((t1 + 0xc0), a); return;
}
extern "C" void sub_140ecf2c0(char* a) {
    char* t1 = *(char**)(DAT_14331b538);
    ((void(*)(char*, char*))sub_140ed2880)((t1 + 0xc0), a); return;
}
#pragma optimize("t", on)
extern "C" void sub_140ecf760() {
    char* t1 = *(char**)(DAT_14331b510);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x8);
    if (t2 != 0) {
        return;
    }
    char* t3 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t3 + 0x8))(t1, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
extern "C" void sub_140ecf790(char* a) {
    char* t1 = *(char**)(DAT_14331b538);
    ((void(*)(char*, char*))sub_140ed3290)((t1 + 0x10), a); return;
}
extern "C" void sub_140ecf7b0(char* a) {
    char* t1 = *(char**)(DAT_14331b538);
    ((void(*)(char*, char*))sub_140ed3a50)((t1 + 0x10), a); return;
}
extern "C" void sub_140ecf900() {
    char* t1 = *(char**)(DAT_14331b558);
    ((void(*)(char*))sub_140ed2030)(t1); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140ed1d90(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140ed1da0(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140ed2020(char* a, char* b, char* c, char* d) {
    *(unsigned long long*)(d) = 0x0ull;
    return 0;
}
#pragma optimize("", on)
extern "C" char* sub_140ed3d40(char* a, char* b, char* c) {
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x4) = (unsigned int)(unsigned long long)(c);
    return a;
}
extern "C" void sub_140ed5450(char* a) {
    char* t1 = *(char**)(a + 0x60);
    char* t2 = *(char**)((t1 + 0x30));
    ((void(*)(char*))*(void**)(t2 + 0x20))((t1 + 0x30)); return;
}
extern "C" void sub_140ed5690(char* a, char* b, char* c) {
    *(unsigned int*)(a + 0x30) = (unsigned int)(unsigned long long)(b);
    *(char**)(a + 0x38) = c;
    return;
}
extern "C" char* sub_140ed79d0(char* a) {
    char* t1 = *(char**)(DAT_14331c370);
    char* t2 = *(char**)(t1 + 0x20);
    *(char**)(a) = t2;
    return t1;
}
extern "C" void sub_140eda910(char* a) {
    *(unsigned int*)(DAT_14331c3b0) -= 1;
    char* t1 = *(char**)(a);
    ((void(*)(char*))*(void**)(DAT_1417c8270))(t1); return;
}
extern "C" void sub_140eda9a0(char* a) {
    *(unsigned int*)(DAT_14331c3b4) -= 1;
    char* t1 = *(char**)(a);
    ((void(*)(char*))*(void**)(DAT_1417c8270))(t1); return;
}
extern "C" unsigned long long sub_140ee0a40(char* a, char* b) {
    char* t1 = *(char**)(b);
    unsigned long long t2 = *(unsigned long long*)(a + 0x10);
    return ((t2 == (unsigned long long)(unsigned long long)(t1)) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0));
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140ee0d70(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b + 0x48);
    *(tg_s16*)(a + 0x48) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x58);
    *(tg_s16*)(a + 0x58) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x68);
    *(unsigned int*)(a + 0x68) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x6c);
    *(unsigned int*)(a + 0x6c) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x70);
    *(unsigned int*)(a + 0x70) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x74);
    *(unsigned int*)(a + 0x74) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x78);
    *(unsigned int*)(a + 0x78) = t7;
    tg_s16 t8 = *(tg_s16*)(b + 0x7c);
    *(tg_s16*)(a + 0x7c) = t8;
    tg_s16 t9 = *(tg_s16*)(b + 0x8c);
    *(tg_s16*)(a + 0x8c) = t9;
    unsigned int t10 = *(unsigned int*)(b + 0x9c);
    *(unsigned int*)(a + 0x9c) = t10;
    unsigned int t11 = *(unsigned int*)(b + 0xa0);
    *(unsigned int*)(a + 0xa0) = t11;
    unsigned int t12 = *(unsigned int*)(b + 0xa4);
    *(unsigned int*)(a + 0xa4) = t12;
    unsigned int t13 = *(unsigned int*)(b + 0xa8);
    *(unsigned int*)(a + 0xa8) = t13;
    unsigned int t14 = *(unsigned int*)(b + 0xac);
    *(unsigned int*)(a + 0xac) = t14;
    tg_s16 t15 = *(tg_s16*)(b + 0xb0);
    *(tg_s16*)(a + 0xb0) = t15;
    tg_s16 t16 = *(tg_s16*)(b + 0xc0);
    *(tg_s16*)(a + 0xc0) = t16;
    unsigned int t17 = *(unsigned int*)(b + 0xd0);
    *(unsigned int*)(a + 0xd0) = t17;
    unsigned int t18 = *(unsigned int*)(b + 0xd4);
    *(unsigned int*)(a + 0xd4) = t18;
    unsigned int t19 = *(unsigned int*)(b + 0xd8);
    *(unsigned int*)(a + 0xd8) = t19;
    unsigned int t20 = *(unsigned int*)(b + 0xdc);
    *(unsigned int*)(a + 0xdc) = t20;
    unsigned int t21 = *(unsigned int*)(b + 0xe0);
    *(unsigned int*)(a + 0xe0) = t21;
    return t21;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ee8940(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
extern "C" void sub_140ee9990(char* a, char* b) {
    *(unsigned short*)(b + 0x10) = (unsigned short)(0);
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0x18)))); return;
}
#pragma optimize("t", on)
extern "C" void sub_140ee99b0(char* a, char* b) {
    *(unsigned long long*)(b + 0x10) = 0x0ull;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ee99d0(char* a, char* b) {
    *(unsigned int*)(b + 0x10) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
extern "C" bool sub_140ee99f0(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" bool sub_140ee9a00(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" bool sub_140ee9a10(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_140ee9a60(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" unsigned int sub_140ee9a70(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" unsigned int sub_140ee9a80(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" void sub_140eea290(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned short*)(b + 0x10) = (unsigned short)(unsigned long long)(d);
    return;
}
extern "C" void sub_140eea2a0(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(char**)(b + 0x10) = d;
    return;
}
extern "C" void sub_140eea2b0(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned int*)(b + 0x10) = (unsigned int)(unsigned long long)(d);
    return;
}
extern "C" bool sub_140eec870() {
    unsigned short t1 = *(unsigned short*)(DAT_1420cee1c);
    return (t1 == 0);
}
extern "C" unsigned int sub_140ef1950(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xa0);
    *(unsigned int*)(a + 0xe4) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0xa4);
    *(unsigned int*)(a + 0xe8) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0xa8);
    *(unsigned int*)(a + 0xec) = t3;
    return t3;
}
#pragma optimize("t", on)
extern "C" float sub_140ef5b60(char* a) {
    *(unsigned long long*)(a) = 0x3f800000ull;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = 0x3f800000ull;
    *(unsigned int*)(a + 0x20) = 0x3f800000u;
    float t1 = *(float*)(DAT_14331c458);
    *(float*)(a + 0x24) = t1;
    float t2 = *(float*)(DAT_14331c45c);
    *(float*)(a + 0x28) = t2;
    float t3 = *(float*)(DAT_14331c460);
    *(float*)(a + 0x2c) = t3;
    *(unsigned int*)(a + 0x30) = 0x3f800000u;
    return t3;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140ef71c0(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    char* t1 = *(char**)(b + 0x18);
    unsigned long long t2 = *(unsigned long long*)(a + 0x18);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" char* sub_140ef7470(char* a, char* b, float c) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    *(float*)(a + 0xc) = c;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_140ef76f0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140ef7710)(a, (b + 0x150), (b + 0x7c)); return;
}
extern "C" void sub_140ef8320(char* a, float b) {
    *(unsigned short*)(a + 0x10) |= 0x8u;
    unsigned char t1 = *(unsigned char*)(a + 0x10);
    *(unsigned int*)(a + 0x28) = 0xff7fffffu;
    if ((t1 & 0x1u) == 0) {
        return;
    }
    *(float*)(a + 0x24) = b;
    return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140ef8340(char* a) {
    *(unsigned int*)(a + 0x28) = 0xff7fffffu;
    *(unsigned short*)(a + 0x10) &= (unsigned short)(0xfff7u);
    unsigned char t1 = *(unsigned char*)(a + 0x10);
    if ((t1 & 0x1u) == 0) {
        return 0xfff7u;
    }
    *(unsigned int*)(a + 0x24) = 0xff7fffffu;
    return 0xfff7u;
}
#pragma optimize("", on)
extern "C" char* sub_140ef89d0(char* a, char* b) {
    *(unsigned char*)(a + 0x18) = (unsigned char)(unsigned long long)(b);
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_140ef8a30(char* a, float b, float c, float d, float e) {
    *(float*)(a + 0xc) = e;
    *(float*)(a) = b;
    *(float*)(a + 0x4) = c;
    *(float*)(a + 0x8) = d;
    return a;
}
extern "C" unsigned long long sub_140efb0b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        *(unsigned short*)(a + 0x14) &= (unsigned short)(0x8fffu);
        *(unsigned short*)(a + 0x14) |= (unsigned short)(unsigned long long)(b);
        return (unsigned long long)(0x8fffu);
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x17);
    if (t2 != 0) {
        return (unsigned long long)(unsigned long long)(t1);
    }
    *(unsigned short*)(a + 0x14) &= (unsigned short)(0x8fffu);
    *(unsigned short*)(a + 0x14) |= (unsigned short)(unsigned long long)(b);
    return (unsigned long long)(0x8fffu);
}
extern "C" unsigned long long sub_140efb0e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        *(unsigned short*)(a + 0x14) |= (unsigned short)((unsigned short)(unsigned long long)(b) & (unsigned short)(0xfffu));
        return (unsigned long long)(0xfffu);
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x17);
    if (t2 != 0) {
        return (unsigned long long)(unsigned long long)(t1);
    }
    *(unsigned short*)(a + 0x14) |= (unsigned short)((unsigned short)(unsigned long long)(b) & (unsigned short)(0xfffu));
    return (unsigned long long)(0xfffu);
}
extern "C" unsigned int sub_140f00370(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x1c);
    unsigned int t2 = *(unsigned int*)(a + 0x20);
    return (unsigned int)(t1 - t2);
}
#pragma optimize("t", on)
extern "C" void sub_140f02a70(char* a, char* b) {
    *(unsigned long long*)(b + 0x10) = 0x0ull;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
extern "C" bool sub_140f02a90(char* a, char* b, char* c) {
    return ((unsigned int)(unsigned long long)(b) == (unsigned int)(unsigned long long)(c));
}
extern "C" unsigned int sub_140f02aa0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) % (unsigned long long)(t1)));
}
extern "C" void sub_140f02ba0(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(b + 0x8) = (unsigned int)(unsigned long long)(c);
    *(char**)(b + 0x10) = d;
    return;
}
extern "C" unsigned long long sub_140f05970(char* a, char* b, char* c, char* d, unsigned long long e) {
    *(unsigned int*)(b) = 0;
    *(unsigned int*)(c) = 0;
    *(unsigned int*)(d) = 0;
    *(unsigned int*)((char*)(e)) = 0;
    return e;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140f0ff60(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    unsigned char t1 = *(unsigned char*)(b + 0x18);
    unsigned char t2 = *(unsigned char*)(a + 0x18);
    if (t2 != (unsigned char)((unsigned int)(t1))) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f10c60(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a + 0x18) = t1;
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140f121e0(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    unsigned int t1 = *(unsigned int*)(b + 0x18);
    unsigned int t2 = *(unsigned int*)(a + 0x18);
    if (t2 != t1) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_140f151f0(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(a + 0x12);
    unsigned short t2 = *(unsigned short*)(a + 0x12);
    *(unsigned short*)(a + 0x7c) = (((unsigned short)((unsigned short)(unsigned long long)(b)) > (unsigned short)(t1)) ? t2 : (unsigned short)(unsigned long long)(b));
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140f15d20(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x168) = t1;
    unsigned char t2 = *(unsigned char*)(b + 0x4);
    *(unsigned char*)(a + 0x16c) = (unsigned char)((unsigned char)((unsigned int)(t2)) & 0x1u);
    ((void(*)())sub_140efc6e0)(); return;
}
#pragma optimize("", on)
extern "C" void sub_140f15d40(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x168) = t1;
    ((void(*)())sub_140efc720)(); return;
}
extern "C" void sub_140f15d60(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x168) = t1;
    ((void(*)())sub_140efc760)(); return;
}
extern "C" void sub_140f15e20(char* a) {
    char* t1 = *(char**)(a + 0x158);
    char* t2 = *(char**)(t1 + 0x90);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x1a0))(t2); return;
}
#pragma optimize("t", on)
extern "C" unsigned long long sub_140f17920(char* a, char* b, char* c, char* d, unsigned long long e) {
    unsigned short t1 = *(unsigned short*)(a + 0x68);
    *(unsigned short*)(b) = (unsigned short)((unsigned int)(t1));
    *(unsigned long long*)(c) = 0x0ull;
    char* t2 = *(char**)(a + 0x78);
    *(char**)(d) = t2;
    unsigned short t3 = *(unsigned short*)(a + 0x68);
    *(unsigned int*)((char*)(e)) = (unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(t3))) + ((long long)((unsigned long long)((unsigned int)(t3))))*2));
    return e;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_140f19150(char* a, char* b, char* c, char* d, unsigned long long e) {
    unsigned short t1 = *(unsigned short*)(a + 0x70);
    *(unsigned short*)(b) = (unsigned short)((unsigned int)(t1));
    char* t2 = *(char**)(a + 0x78);
    *(char**)(c) = t2;
    char* t3 = *(char**)(a + 0x80);
    *(char**)(d) = t3;
    unsigned short t4 = *(unsigned short*)(a + 0x68);
    unsigned short t5 = *(unsigned short*)(a + 0x70);
    *(unsigned int*)((char*)(e)) = (unsigned int)((unsigned short)((unsigned short)((unsigned int)(t4)) + (unsigned short)((unsigned short)((unsigned int)(t5)) + (unsigned short)((unsigned int)(t5)))));
    return e;
}
extern "C" char* sub_140f1c2c0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x20);
    *(unsigned int*)(b) = t1;
    char* t2 = *(char**)(a + 0x28);
    return t2;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140f23d90(char* a, char* b, char* c) {
    unsigned char t1 = *(unsigned char*)(a + 0x76);
    if (t1 != 0) {
        return 0x1u;
    }
    if ((unsigned int)((unsigned int)(unsigned long long)(b)) <= (unsigned int)(0x1u)) {
        return 0;
    }
    if ((unsigned int)((unsigned int)(unsigned long long)(c)) > (unsigned int)(0x1u)) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void* sub_140f25ea0(char* a) {
    char* t1 = *(char**)(DAT_14331dcf8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    float t2 = *(float*)(a + 0xc);
    return ((void*(*)(float, char*))(t1))(t2, a);
}
#pragma optimize("", on)
extern "C" unsigned int sub_140f2deb0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x10) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x14) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0x18) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x1c);
    *(unsigned int*)(a + 0x1c) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x20);
    *(unsigned int*)(a + 0x20) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0x24);
    *(unsigned int*)(a + 0x24) = t8;
    unsigned int t9 = *(unsigned int*)(b + 0x28);
    *(unsigned int*)(a + 0x28) = t9;
    unsigned int t10 = *(unsigned int*)(b + 0x2c);
    *(unsigned int*)(a + 0x2c) = t10;
    unsigned int t11 = *(unsigned int*)(b + 0x30);
    *(unsigned int*)(a + 0x30) = t11;
    unsigned int t12 = *(unsigned int*)(b + 0x34);
    *(unsigned int*)(a + 0x34) = t12;
    unsigned int t13 = *(unsigned int*)(b + 0x38);
    *(unsigned int*)(a + 0x38) = t13;
    unsigned int t14 = *(unsigned int*)(b + 0x3c);
    *(unsigned int*)(a + 0x3c) = t14;
    unsigned int t15 = *(unsigned int*)(b + 0x40);
    *(unsigned int*)(a + 0x40) = t15;
    return t15;
}
extern "C" void sub_140f389f0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x10) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x14) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0x18) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x1c);
    *(unsigned int*)(a + 0x1c) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x20);
    *(unsigned int*)(a + 0x20) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0x3c);
    *(unsigned int*)(a + 0x3c) = t8;
    ((void(*)(void*))sub_140f39b40)(a); return;
}
extern "C" void sub_140f39f40(char* a, char* b) {
    ((void(*)(char*, char*))sub_140f39dd0)(a, (b + 0x8)); return;
}
#pragma optimize("t", on)
extern "C" char* sub_140f3bec0(char* a, float b, char* c) {
    *(char**)(a) = DAT_141a510d0;
    float t1 = *(float*)(DAT_14331c458);
    *(float*)(a + 0x8) = t1;
    float t2 = *(float*)(DAT_14331c45c);
    *(float*)(a + 0xc) = t2;
    float t3 = *(float*)(DAT_14331c460);
    *(float*)(a + 0x10) = t3;
    *(unsigned int*)(a + 0x14) = 0x0u;
    unsigned int t4 = *(unsigned int*)(c);
    *(unsigned int*)(a + 0x8) = t4;
    unsigned int t5 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(a + 0xc) = t5;
    unsigned int t6 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(a + 0x10) = t6;
    *(float*)(a + 0x14) = b;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140f3c1a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x10) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x14) = t4;
    return t4;
}
extern "C" char* sub_140f5de20(char* a, char* b) {
    char* t1 = *(char**)(a + 0x50);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*8);
    char* t3 = *(char**)(t2 + 0x10);
    return t3;
}
extern "C" char* sub_140f5df00(char* a, char* b) {
    char* t1 = *(char**)(a + 0x48);
    return (t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*8)))*8);
}
extern "C" char* sub_140f5e260(char* a, char* b) {
    char* t1 = *(char**)(a + 0x48);
    return (t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*8)))*8);
}
extern "C" unsigned long long sub_140f5eb80(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x48);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*4)) << 4) + t1);
}
#pragma optimize("t", on)
extern "C" void sub_140f5ec10(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x58);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*8);
    *(char**)(t2 + 0x8) = c;
    if ((unsigned long long)(unsigned long long)(c) == 0) {
        return;
    }
    *(unsigned int*)(c + 0xf4) |= 0x80u;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_140f5f0e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*8);
    char* t3 = *(char**)(t2 + 0x8);
    char* t4 = *(char**)(t3 + 0x10);
    return t4;
}
extern "C" unsigned long long sub_140f5f1d0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x48);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*4)) << 4) + t1);
}
extern "C" unsigned long long sub_140f5f280(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x48);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*4)) << 4) + t1);
}
#pragma optimize("t", on)
extern "C" void sub_140f61980(char* a, float b, float c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float, float))sub_140f60df0)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f62b50(char* a, float b, float c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x28);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float, float))sub_140f62040)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f630b0(char* a) {
    char* t1 = *(char**)(a + 0x48);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x198))(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_140f63140(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(a + 0x38);
    ((void(*)(char*, char*))*(void**)(t1 + 0x1e0))(a, t2); return;
}
#pragma optimize("t", on)
extern "C" void sub_140f64240(char* a, float b, float c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x38);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float, float))sub_140f70fb0)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f659a0(char* a, float b, float c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float, float))sub_140f60df0)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_140f6ccf0(char* a, char* b, char* c) {
    *(unsigned int*)(b) = 0;
    *(unsigned int*)(c) = 0;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned char sub_140f75cf0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x20);
    if (t1 != 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(DAT_141a55908);
    unsigned char t3 = *(unsigned char*)(a + 0x18);
    if (t3 == (unsigned char)((unsigned int)(t2))) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f75e10(char* a, float b, float c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float, float))sub_140f752e0)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140f783c0(char* a, char* b) {
    if ((unsigned short)(unsigned long long)(b) != 0) {
        return 0xffffu;
    }
    unsigned int t1 = *(unsigned int*)(a + 0x40);
    return t1;
}
extern "C" void sub_140f783e0(char* a, char* b, char* c) {
    if ((unsigned short)(unsigned long long)(c) != 0) {
        return;
    }
    *(unsigned int*)(a + 0x40) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" unsigned int sub_140f7a8c0(char* a, char* b) {
    if ((unsigned short)(unsigned long long)(b) != 0) {
        return 0xffffu;
    }
    unsigned int t1 = *(unsigned int*)(a + 0x34);
    return t1;
}
extern "C" void sub_140f7a8e0(char* a, char* b, char* c) {
    if ((unsigned short)(unsigned long long)(c) != 0) {
        return;
    }
    *(unsigned int*)(a + 0x34) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" unsigned int sub_140f7b030(char* a, char* b) {
    if ((unsigned short)(unsigned long long)(b) != 0) {
        return 0xffffu;
    }
    unsigned int t1 = *(unsigned int*)(a + 0x3c);
    return t1;
}
extern "C" void sub_140f7b050(char* a, char* b, char* c) {
    if ((unsigned short)(unsigned long long)(c) != 0) {
        return;
    }
    *(unsigned int*)(a + 0x3c) = (unsigned int)(unsigned long long)(b);
    return;
}
extern "C" bool sub_140f7e060(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_140f7e090(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" char* sub_140f7ea80(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x50);
    if ((t1 & 0x1u) != 0) {
        return DAT_141a59ca8;
    }
    return DAT_141a59cb0;
}
extern "C" void sub_140f7f090(char* a, char* b) {
    char* t1 = *(char**)(a + 0x38);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0x134);
    *(unsigned int*)(b) = t2;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_140f850d0(char* a, float b, float c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x28);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float, float))sub_140f71940)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f85cc0(char* a, float b, float c) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x28);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, float, float))sub_140f86a80)(t1, b, c); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_140f8a4b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x38);
    unsigned char t2 = *(unsigned char*)(t1 + 0xf4);
    *(unsigned char*)(b) = (unsigned char)((unsigned char)(~(unsigned char)((unsigned int)(t2))) & 0x1u);
    return t1;
}
#pragma optimize("", on)
extern "C" unsigned char sub_140f8a810(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x14) = t1;
    return 0x1u;
}
extern "C" unsigned int sub_140f8d050(char* a, char* b) {
    if ((unsigned short)(unsigned long long)(b) != 0) {
        return 0;
    }
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0x10);
    return t2;
}
extern "C" unsigned int sub_140f8d070(char* a, char* b) {
    if ((unsigned short)(unsigned long long)(b) != 0) {
        return 0;
    }
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(t1 + 0x20);
    return t2;
}
extern "C" unsigned long long sub_140f8d0a0(char* a, char* b) {
    if ((unsigned short)(unsigned long long)(b) != 0) {
        return (unsigned long long)(0);
    }
    char* t1 = *(char**)(a + 0x30);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    char* t2 = *(char**)(t1 + 0x18);
    return (unsigned long long)(unsigned long long)(t2);
}
extern "C" void sub_140f9e800(char* a) {
    char* t1 = *(char**)(a + 0x158);
    char* t2 = *(char**)(t1 + 0xa8);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x1a0))(t2); return;
}
extern "C" char* sub_140fa4460(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x78);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fa4870(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x7c);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fa6290(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x84);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" void sub_140fa8520(char* a, char* b) {
    char* t1 = *(char**)(a + 0x20);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        if ((unsigned long long)(unsigned long long)(b) == 0) {
            ((void(*)(void*, unsigned long long))sub_140fa11c0)(a, (unsigned long long)(b)); return;
        }
        *(unsigned char*)(b + 0x191) = 0x1u;
        ((void(*)(void*, unsigned long long))sub_140fa11c0)(a, (unsigned long long)(b)); return;
    }
    *(unsigned char*)(t1 + 0x191) = 0x0u;
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        ((void(*)(void*, unsigned long long))sub_140fa11c0)(a, (unsigned long long)(b)); return;
    }
    *(unsigned char*)(b + 0x191) = 0x1u;
    ((void(*)(void*, unsigned long long))sub_140fa11c0)(a, (unsigned long long)(b)); return;
}
extern "C" char* sub_140fadec0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x3c);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140faded0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x3c) = b;
    return t1;
}
extern "C" char* sub_140fae2c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x40);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fae2d0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x40) = b;
    return t1;
}
extern "C" char* sub_140fae6c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x5c);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fae6d0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x5c) = b;
    return t1;
}
extern "C" char* sub_140faeac0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x64);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140faead0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x64) = b;
    return t1;
}
extern "C" char* sub_140faeec0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x44);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140faeed0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x44) = b;
    return t1;
}
extern "C" char* sub_140faf2c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x48);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140faf2d0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x48) = b;
    return t1;
}
extern "C" char* sub_140faf6c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x34);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140faf6d0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x34) = b;
    return t1;
}
extern "C" char* sub_140fafac0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x3c);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fafad0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x3c) = b;
    return t1;
}
extern "C" char* sub_140fafec0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x38);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fafed0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x38) = b;
    return t1;
}
extern "C" char* sub_140fb02c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x44);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fb02d0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x44) = b;
    *(float*)(t1 + 0x48) = (b * b);
    return t1;
}
extern "C" char* sub_140fb1300(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x48);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fb1310(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x48) = b;
    return t1;
}
extern "C" char* sub_140fb1ec0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x38);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fb1ed0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x38) = b;
    return t1;
}
extern "C" char* sub_140fb22c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x3c);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fb22d0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x3c) = b;
    return t1;
}
extern "C" char* sub_140fb26c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x30);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fb26d0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x30) = b;
    return t1;
}
extern "C" char* sub_140fb2ac0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned int t2 = *(unsigned int*)(t1 + 0x34);
    *(unsigned int*)(b) = t2;
    return t1;
}
extern "C" char* sub_140fb2ad0(char* a, float b) {
    char* t1 = *(char**)(a + 0x58);
    *(float*)(t1 + 0x34) = b;
    return t1;
}
#pragma optimize("t", on)
extern "C" char* sub_140fb57b0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    unsigned char t2 = *(unsigned char*)(t1 + 0x28);
    *(unsigned char*)(b) = (unsigned char)((unsigned int)(t2));
    return t1;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140fbe0d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0xa8);
    unsigned short t2 = *(unsigned short*)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*4)))*8 + 0x8);
    return (unsigned int)(t2);
}
extern "C" float sub_140fbe130(char* a, char* b) {
    char* t1 = *(char**)(a + 0xa8);
    float t2 = *(float*)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*4)))*8 + 0x1c);
    return t2;
}
extern "C" float sub_140fc0100(char* a) {
    *(unsigned int*)(a + 0x50) = 0x7f7fffffu;
    float t1 = *(float*)(DAT_14331c458);
    *(float*)(a + 0x44) = t1;
    float t2 = *(float*)(DAT_14331c45c);
    *(float*)(a + 0x48) = t2;
    float t3 = *(float*)(DAT_14331c460);
    *(float*)(a + 0x4c) = t3;
    return t3;
}
extern "C" void sub_140fc27b0(char* a) {
    char* t1 = *(char**)(a + 0x50);
    ((void(*)(char*))*(void**)(DAT_1417c8128))(t1); return;
}
extern "C" void sub_140fc27d0(char* a) {
    char* t1 = *(char**)(a + 0x50);
    ((void(*)(char*, unsigned long long))*(void**)(DAT_1417c8428))(t1, (unsigned long long)(0xffffffffu)); return;
}
extern "C" unsigned int sub_140fc3930(char* a, char* b) {
    char* t1 = *(char**)(a + 0x98);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
    unsigned int t3 = *(unsigned int*)(t2 + 0x40);
    return t3;
}
extern "C" void sub_140fc4990(char* a, char* b, char* c) {
    *(char**)(c) = b;
    return;
}
extern "C" unsigned int sub_140fc4f90(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    return (unsigned int)((unsigned int)(unsigned long long)(b) % t1);
}
extern "C" bool sub_140fc5450(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" bool sub_140fc5460(char* a, char* b, char* c) {
    return ((long long)((unsigned long long)(unsigned long long)(b)) >= (long long)((unsigned long long)(unsigned long long)(c)));
}
extern "C" void sub_140fc66e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(DAT_14331f570);
    ((void(*)(char*, char*, unsigned long long))sub_140fc3390)(t2, a, (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xffffffffff00ffffull) + (unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) << 16))); return;
}
extern "C" void sub_140fc6bc0(char* a, char* b, char* c) {
    char* t1 = *(char**)(b + 0x10);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_140fc3390)(a, b, (unsigned long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(c))) << 16) + (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xffffffffff00ffffull)), (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0xffffffffff00ffffull)); return;
}
extern "C" unsigned int sub_140fc7070(char* a, char* b) {
    return (unsigned int)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned char)((long long)((long long)(unsigned long long)(b) >> 56))))) + ((long long)((unsigned long long)((unsigned int)((unsigned char)((long long)((long long)(unsigned long long)(b) >> 16))))))*4));
}
#pragma optimize("t", on)
extern "C" char* sub_140fc8b00(char* a) {
    *(char**)(a) = DAT_1417f75d0;
    *(unsigned long long*)(DAT_1421a3780) = 0x0ull;
    return DAT_1417f75d0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned long long sub_140fc8b20(char* a, char* b, char* c, char* d, unsigned long long e) {
    *(unsigned int*)((char*)(e)) = 0x0u;
    return e;
}
#pragma optimize("", on)
extern "C" unsigned int sub_140fceab0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x1c) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x20) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x24) = t3;
    return t3;
}
extern "C" unsigned char sub_140fd11c0(char* a) {
    *(char**)(a + 0x110) = a;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_140fd11d0(char* a) {
    *(unsigned long long*)(a + 0x110) = 0x0ull;
    return 0x1u;
}
#pragma optimize("", on)
extern "C" char* sub_140fda6c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x58);
    char* t2 = *(char**)(t1 + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*8);
    return t2;
}
extern "C" unsigned char sub_140fdadb0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(b + 0x10);
    if (a != (char*)(t1)) {
        return 0;
    }
    unsigned int t2 = *(unsigned int*)(b + 0x138);
    unsigned int t3 = *(unsigned int*)(a + 0xc0);
    if (t3 != t2) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140fdb610(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x10);
    *(unsigned int*)(b + 0x10) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0x14);
    *(unsigned int*)(b + 0x14) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x18);
    *(unsigned int*)(b + 0x18) = t3;
    *(unsigned char*)(b + 0x44) = 0x1u;
    tg_s16 t4 = *(tg_s16*)(a + 0x1c);
    *(tg_s16*)(b + 0x1c) = t4;
    tg_s16 t5 = *(tg_s16*)(a + 0x2c);
    *(tg_s16*)(b + 0x2c) = t5;
    unsigned int t6 = *(unsigned int*)(a + 0x3c);
    *(unsigned int*)(b + 0x3c) = t6;
    unsigned int t7 = *(unsigned int*)(a + 0x40);
    *(unsigned int*)(b + 0x40) = t7;
    return t7;
}
#pragma optimize("", on)
extern "C" void sub_140fdf300(char* a) {
    ((void(*)(char*, unsigned long long, char*))*(void**)(DAT_1417c91f0))(DAT_14332df60, (unsigned long long)(0x104u), a); return;
}
extern "C" void sub_140fdf320(char* a) {
    ((void(*)(char*, unsigned long long, char*))*(void**)(DAT_1417c91f0))(DAT_14332e070, (unsigned long long)(0x104u), a); return;
}
#pragma optimize("t", on)
extern "C" void sub_140fe0040(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xf4);
    if ((t1 & 0x1u) == 0) {
        ((void(*)())sub_140ee24d0)(); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140fe0060(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xf4);
    if ((t1 & 0x1u) == 0) {
        ((void(*)())sub_140ee2680)(); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140fe0080(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xf4);
    if ((t1 & 0x1u) == 0) {
        ((void(*)())sub_140ee2a40)(); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_140fe0f00(char* a, char* b) {
    *(char**)(a + 0x70) = b;
    ((void(*)(void*))sub_140fe11c0)(a); return;
}
extern "C" void sub_140fe1380(char* a) {
    ((void(*)(char*))sub_140fe1df0)((a + 0x80)); return;
}
extern "C" void sub_140fe13f0(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, char*))sub_140fe1590)(a, c, d); return;
}
extern "C" unsigned int sub_140fe54d0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x18) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x1c) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x20) = t3;
    return t3;
}
extern "C" char* sub_140fe8200(char* a, char* b) {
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
    unsigned int t17 = *(unsigned int*)(b + 0x40);
    *(unsigned int*)(a + 0x40) = t17;
    unsigned int t18 = *(unsigned int*)(b + 0x44);
    *(unsigned int*)(a + 0x44) = t18;
    unsigned int t19 = *(unsigned int*)(b + 0x48);
    *(unsigned int*)(a + 0x48) = t19;
    unsigned int t20 = *(unsigned int*)(b + 0x4c);
    *(unsigned int*)(a + 0x4c) = t20;
    unsigned int t21 = *(unsigned int*)(b + 0x50);
    *(unsigned int*)(a + 0x50) = t21;
    unsigned int t22 = *(unsigned int*)(b + 0x54);
    *(unsigned int*)(a + 0x54) = t22;
    unsigned int t23 = *(unsigned int*)(b + 0x58);
    *(unsigned int*)(a + 0x58) = t23;
    unsigned int t24 = *(unsigned int*)(b + 0x5c);
    *(unsigned int*)(a + 0x5c) = t24;
    unsigned int t25 = *(unsigned int*)(b + 0x60);
    *(unsigned int*)(a + 0x60) = t25;
    unsigned int t26 = *(unsigned int*)(b + 0x64);
    *(unsigned int*)(a + 0x64) = t26;
    unsigned int t27 = *(unsigned int*)(b + 0x68);
    *(unsigned int*)(a + 0x68) = t27;
    unsigned int t28 = *(unsigned int*)(b + 0x6c);
    *(unsigned int*)(a + 0x6c) = t28;
    return a;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_140fe9b70(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0xf8);
    if (t1 != 0) {
        return 0x2u;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x108);
    if (t2 != 0) {
        return 0x2u;
    }
    unsigned long long t3 = *(unsigned long long*)(a + 0x100);
    if (t3 != 0) {
        return 0x1u;
    }
    unsigned long long t4 = *(unsigned long long*)(a + 0x110);
    if (t4 != 0) {
        return 0x1u;
    }
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_140fed210(char* a, char* b) {
    *(unsigned char*)(b + 0xc) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("t", on)
extern "C" void sub_140fed230(char* a, char* b) {
    *(unsigned int*)(b + 0x10) = 0x0u;
    ((void(*)(char*, unsigned long long))sub_1415a743c)(b, (unsigned long long)(0x18u)); return;
}
#pragma optimize("", on)
extern "C" bool sub_140fed260(char* a, char* b, char* c) {
    return ((unsigned int)(unsigned long long)(b) == (unsigned int)(unsigned long long)(c));
}
extern "C" bool sub_140fed270(char* a, char* b, char* c) {
    return (b == c);
}
extern "C" unsigned int sub_140fed280(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) % (unsigned long long)(t1)));
}
extern "C" unsigned int sub_140fed290(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x8);
    return (unsigned int)((unsigned long long)((unsigned long long)(unsigned long long)(b) % (unsigned long long)(t1)));
}
extern "C" void sub_140fed680(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(b + 0x8) = (unsigned int)(unsigned long long)(c);
    *(unsigned char*)(b + 0xc) = (unsigned char)(unsigned long long)(d);
    return;
}
extern "C" void sub_140fed690(char* a, char* b, char* c, char* d) {
    *(char**)(b + 0x8) = c;
    *(unsigned int*)(b + 0x10) = (unsigned int)(unsigned long long)(d);
    return;
}
extern "C" void sub_140feea10(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    ((void(*)(char*, char*, char*))sub_140fe94e0)(b, (a + 0x3c), (t1 + 0xa0)); return;
}
extern "C" void sub_140feea30(char* a, char* b) {
    char* t1 = *(char**)(b + 0x18);
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*, char*))*(void**)(t2 + 0x148))(t1, (a + 0x3c), a); return;
}
extern "C" char* sub_140ff13a0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    return (t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4);
}
extern "C" void sub_140ff3450(char* a) {
    char* t1 = *(char**)(a + 0x128);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x140))(t2); return;
}
extern "C" void sub_140ff3470(char* a) {
    char* t1 = *(char**)(a + 0x128);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))*(void**)(t3 + 0x138))(t2); return;
}
extern "C" char* sub_140ff6680(char* a, char* b, char* c, char* d) {
    char* t1 = *(char**)(a + 0x160);
    *(unsigned int*)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4) = (unsigned int)(unsigned long long)(c);
    char* t2 = *(char**)(a + 0x160);
    *(unsigned int*)(t2 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0x4) = (unsigned int)(unsigned long long)(d);
    char* t3 = *(char**)(a + 0x160);
    *(unsigned int*)(t3 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0xc) = (unsigned int)(unsigned long long)(d);
    *(unsigned char*)(a + 0x170) = 0x1u;
    return t3;
}
#pragma optimize("t", on)
extern "C" char* sub_140ff6730(char* a, char* b) {
    char* t1 = *(char**)(a + 0x160);
    *(unsigned char*)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0x8) = 0x0u;
    char* t2 = *(char**)(a + 0x160);
    *(unsigned int*)(t2 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0x4) = 0;
    char* t3 = *(char**)(a + 0x160);
    *(unsigned int*)(t3 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0xc) = 0;
    char* t4 = *(char**)(a + 0x160);
    *(unsigned int*)(t4 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4) = 0;
    *(unsigned char*)(a + 0x170) = 0x1u;
    return t4;
}
#pragma optimize("", on)
extern "C" void sub_140ff6830(char* a, char* b) {
    char* t1 = *(char**)(a + 0x160);
    *(unsigned char*)(t1 + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))*4 + 0x8) = 0x0u;
    *(unsigned char*)(a + 0x170) = 0x1u;
    return;
}
extern "C" void sub_140ffd860(char* a, char* b) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(b);
    ((void(*)(char*, char*))*(void**)(t1 + 0x188))(a, t2); return;
}
extern "C" char* sub_140ffd880(char* a, char* b) {
    char* t1 = *(char**)(a + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*8 + 0x108);
    return t1;
}
