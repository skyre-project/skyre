// 384 short functions of the original that do a little more than one thing, written out mechanically.

#include "d3d11_slots.h"
#include "types/hkMemoryAllocator.h"
#include "placeholder_slots.h"

struct tg_s16 { unsigned long long q[2]; };
extern "C" char DAT_1417c8250[];
extern "C" char DAT_1417c8258[];
extern "C" char DAT_1417c8270[];
extern "C" char DAT_1417c8500[];
extern "C" char DAT_1417c9170[];
extern "C" char DAT_1417c91e8[];
extern "C" char DAT_1417c9298[];
extern "C" char DAT_1417c92d0[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_141868408[];
extern "C" char DAT_141935748[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e6b78[];
extern "C" char DAT_141a744a0[];
extern "C" char DAT_141a85198[];
extern "C" char DAT_141a89508[];
extern "C" char DAT_141a89bb8[];
extern "C" char DAT_141a925c8[];
extern "C" char DAT_141a92640[];
extern "C" char DAT_141a92808[];
extern "C" char DAT_141a92888[];
extern "C" char DAT_141a97f80[];
extern "C" char DAT_141a99798[];
extern "C" char DAT_141ab7960[];
extern "C" char DAT_141ab7a98[];
extern "C" char DAT_141abc970[];
extern "C" char DAT_141abc9a0[];
extern "C" char DAT_141ac02e0[];
extern "C" char DAT_141ac3868[];
extern "C" char DAT_141ac49c0[];
extern "C" char DAT_141ac4d48[];
extern "C" char DAT_141ac4e48[];
extern "C" char DAT_141acaf28[];
extern "C" char DAT_141acaf90[];
extern "C" char DAT_141acafb8[];
extern "C" char DAT_141acbd40[];
extern "C" char DAT_141acd7f8[];
extern "C" char DAT_141acd830[];
extern "C" char DAT_141acd868[];
extern "C" char DAT_141acd8a0[];
extern "C" char DAT_141ad1a18[];
extern "C" char DAT_141ad1a50[];
extern "C" char DAT_141ad1a88[];
extern "C" char DAT_141ad3e98[];
extern "C" char DAT_141ad3ed0[];
extern "C" char DAT_141ad3f08[];
extern "C" char DAT_141ad49a0[];
extern "C" char DAT_141ad49d8[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b5b7cc[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_1420cfc00[];
extern "C" char DAT_1420cfc40[];
extern "C" char DAT_1420cff48[];
extern "C" char DAT_1420d01c0[];
extern "C" char DAT_1420d01d0[];
extern "C" char DAT_1420d18d0[];
extern "C" char DAT_1420d2f00[];
extern "C" char DAT_1420d2f10[];
extern "C" char DAT_1420d4470[];
extern "C" char DAT_1420d4c48[];
extern "C" char DAT_1420d4c60[];
extern "C" char DAT_1420d4c78[];
extern "C" char DAT_1420d4ff0[];
extern "C" char DAT_1420d5024[];
extern "C" char DAT_1421a05c8[];
extern "C" char DAT_1431e0138[];
extern "C" char DAT_1431ec8d8[];
extern "C" char DAT_1431ecc58[];
extern "C" char DAT_143250778[];
extern "C" char DAT_143261aa0[];
extern "C" char DAT_143265230[];
extern "C" char DAT_143265238[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_143330184[];
extern "C" char DAT_143331f20[];
extern "C" char DAT_143331f24[];
extern "C" char DAT_143331f28[];
extern "C" char DAT_143331f2c[];
extern "C" char DAT_143331f30[];
extern "C" char DAT_143331f40[];
extern "C" char DAT_143337660[];
extern "C" char DAT_1433379e8[];
extern "C" char DAT_143351380[];
extern "C" char DAT_143351420[];
extern "C" char DAT_1433516e0[];
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];
extern "C" void sub_140127190();
extern "C" void sub_140a971a0();
extern "C" void sub_140b498c0();
extern "C" void sub_140b9dde0();
extern "C" void sub_140c2e410();
extern "C" void sub_140c2e480();
extern "C" void sub_140ce26c0();
extern "C" void sub_140ce3250();
extern "C" void sub_140ce32d0();
extern "C" void sub_140ce3510();
extern "C" void sub_140ce3520();
extern "C" void sub_140eaca30();
extern "C" void sub_140ef8340();
extern "C" void sub_140fbdaa0();
extern "C" void sub_14100a980();
extern "C" void sub_14103e9d0();
extern "C" void sub_141051de0();
extern "C" void sub_1410628a0();
extern "C" void sub_1410668a0();
extern "C" void sub_1410671b0();
extern "C" void sub_14106ae50();
extern "C" void sub_141082620();
extern "C" void sub_14108d610();
extern "C" void sub_14108fed0();
extern "C" void sub_1410d26f0();
extern "C" void sub_1410d2a60();
extern "C" void sub_1410d42c0();
extern "C" void sub_1410da270();
extern "C" void sub_141125010();
extern "C" void sub_141125f90();
extern "C" void sub_14116e2d0();
extern "C" void sub_14116ef00();
extern "C" void sub_14117a990();
extern "C" void sub_141191880();
extern "C" void sub_141196490();
extern "C" void sub_1411964b0();
extern "C" void sub_141196530();
extern "C" void sub_1411a5390();
extern "C" void sub_1411a53a0();
extern "C" void sub_1411a6dc0();
extern "C" void sub_1411b1ab0();
extern "C" void sub_1411b70d0();
extern "C" void sub_1411b75a0();
extern "C" void sub_1411dc8e0();
extern "C" void sub_1411e2ed0();
extern "C" void sub_141225280();
extern "C" void sub_141229100();
extern "C" void sub_141231980();
extern "C" void sub_141244f10();
extern "C" void sub_141287870();
extern "C" void sub_14128aa10();
extern "C" void sub_14128c1a0();
extern "C" void sub_14128c360();
extern "C" void sub_14128e7e0();
extern "C" void sub_14128fa50();
extern "C" void sub_14128fc90();
extern "C" void sub_1412904a0();
extern "C" void sub_1412927d0();
extern "C" void sub_14129a4c0();
extern "C" void sub_14129bc10();
extern "C" void sub_14129bce0();
extern "C" void sub_14129bd70();
extern "C" void sub_14129c020();
extern "C" void sub_1412a4210();
extern "C" void sub_1412cc510();
extern "C" void sub_1415a743c();
extern "C" void sub_1415a97e0();
extern "C" void sub_1415a97fe();
extern "C" void sub_1415a996c();
extern "C" void sub_1415a9a02();

#pragma optimize("t", on)
extern "C" void sub_140ee9970(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x20);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(b + 0x8);
    ((void(*)(char*))sub_140eaca30)(t2); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ee9980(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x20);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(b + 0x8);
    ((void(*)(char*))sub_140eaca30)(t2); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f7dff0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x20);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(b + 0x8);
    ((void(*)(char*))sub_140eaca30)(t2); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140f9aad0(char* a) {
    *(unsigned int*)(a + 0x74) = 0x0u;
    *(unsigned int*)(a + 0x70) = 0xff7fffffu;
    ((void(*)(void*))sub_140ef8340)(a); return;
}
#pragma optimize("", on)
extern "C" float sub_141001eb0(char* a) {
    float t1 = *(float*)(DAT_14331c458);
    *(float*)(a + 0x3c) = t1;
    float t2 = *(float*)(DAT_14331c45c);
    *(float*)(a + 0x40) = t2;
    float t3 = *(float*)(DAT_14331c460);
    *(float*)(a + 0x44) = t3;
    return t3;
}
extern "C" void sub_141002c80(char* a, char* b, char* c) {
    ((void(*)(char*, unsigned long long))sub_140fbdaa0)(b, (unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(c)))); return;
}
extern "C" unsigned char sub_1410058e0(char* a, char* b) {
    unsigned short t1 = *(unsigned short*)(b);
    unsigned short t2 = *(unsigned short*)(a);
    if (t2 != (unsigned short)((unsigned int)(t1))) {
        return 0;
    }
    unsigned short t3 = *(unsigned short*)(b + 0x2);
    unsigned short t4 = *(unsigned short*)(a + 0x2);
    if (t4 != (unsigned short)((unsigned int)(t3))) {
        return 0;
    }
    unsigned short t5 = *(unsigned short*)(b + 0x4);
    unsigned short t6 = *(unsigned short*)(a + 0x4);
    if (t6 != (unsigned short)((unsigned int)(t5))) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned int sub_141008b10(char* a, char* b, char* c, char* d) {
    *(unsigned int*)(a + ((long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)) + (unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))))*8 + 0x60) = (unsigned int)(unsigned long long)(c);
    *(unsigned int*)(a + ((long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)) + (unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*4)))))*8 + 0x64) = (unsigned int)(unsigned long long)(d);
    return (unsigned int)(unsigned long long)(b);
}
extern "C" void sub_141009cf0(char* a) {
    ((void(*)(char*))*(void**)(DAT_1417c8258))((a + 0x27f0)); return;
}
extern "C" void sub_141009d10(char* a) {
    ((void(*)(char*))*(void**)(DAT_1417c8250))((a + 0x27f0)); return;
}
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_14100e460(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    char* t1 = *(char**)(DAT_143331f30);
    char* t2 = *(char**)(b);
    char* t3 = *(char**)(t1);
    ((void(*)(char*, char*, unsigned long long))((const ID3D11DeviceContext_vtbl*)t3)->Unmap)(t1, t2, (unsigned long long)(0)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_14100e4d0(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    char* t1 = *(char**)(DAT_143331f30);
    char* t2 = *(char**)(b);
    char* t3 = *(char**)(t1);
    ((void(*)(char*, char*, unsigned long long))((const ID3D11DeviceContext_vtbl*)t3)->Unmap)(t1, t2, (unsigned long long)(0)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_14100fee0(char* a, char* b) {
    *(unsigned int*)(DAT_1420cfc00) |= 0x400u;
    char* t1 = *(char**)(DAT_143331f30);
    *(char**)(DAT_1420cff48) = b;
    char* t2 = *(char**)(b + 0x8);
    char* t3 = *(char**)(t1);
    ((void(*)(char*, char*, unsigned long long, unsigned long long))((const ID3D11DeviceContext_vtbl*)t3)->VSSetShader)(t1, t2, (unsigned long long)(0), (unsigned long long)(0)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
#pragma optimize("", on)
extern "C" unsigned int sub_141010600(char* a, char* b) {
    *(unsigned int*)(DAT_1420d01d0) = (unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) ^ 0x1u);
    return (unsigned int)((unsigned int)((unsigned char)(unsigned long long)(b)) ^ 0x1u);
}
extern "C" void sub_1410106a0() {
    *(unsigned int*)(DAT_143330184) -= 1;
    return;
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1410106b0(char* a, char* b) {
    char* t1 = *(char**)(DAT_143331f30);
    char* t2 = *(char**)(b);
    char* t3 = *(char**)(t1);
    ((void(*)(char*, char*))((const ID3D11DeviceContext_vtbl*)t3)->Begin)(t1, t2); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
// class: GUESS (confidence: medium) (read, not recorded)
extern "C" void sub_1410106d0(char* a, char* b) {
    char* t1 = *(char**)(DAT_143331f30);
    char* t2 = *(char**)(b);
    char* t3 = *(char**)(t1);
    ((void(*)(char*, char*))((const ID3D11DeviceContext_vtbl*)t3)->End)(t1, t2); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" char* sub_141010900(char* a, char* b) {
    char* t1 = *(char**)(a + ((long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)) + (unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)(unsigned long long)(b))) + ((long long)((unsigned long long)((unsigned int)(unsigned long long)(b))))*2)))))*8 + 0xa58);
    return t1;
}
extern "C" char* sub_141010920(char* a, char* b) {
    char* t1 = *(char**)(a + 0x48);
    *(char**)(b) = t1;
    char* t2 = *(char**)(a + 0x50);
    *(char**)(b + 0x8) = t2;
    return t2;
}
#pragma optimize("t", on)
extern "C" void sub_141015470(char* a, char* b, char* c) {
    tg_s16 t1 = *(tg_s16*)(c);
    *(tg_s16*)(a + ((long long)((unsigned long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) + 0xcbull) + (unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) + 0xcbull))))*8) = t1;
    ((void(*)(char*, char*, char*, char*))sub_14100a980)(DAT_143331f40, b, DAT_141a744a0, c); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_141015570(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_1420cfc40);
    unsigned int t2 = *(unsigned int*)(a + ((long long)(unsigned long long)(((char*)((unsigned long long)((int)(t1))) + ((long long)((unsigned long long)((int)(t1))))*2)))*4 + 0xd70);
    return t2;
}
extern "C" unsigned int sub_141015590(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_1420cfc40);
    unsigned int t2 = *(unsigned int*)(a + ((long long)(unsigned long long)(((char*)((unsigned long long)((unsigned long long)((int)(t1)) + 0x11full)) + ((long long)((unsigned long long)((unsigned long long)((int)(t1)) + 0x11full)))*2)))*4);
    return t2;
}
extern "C" unsigned int sub_1410193a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t4;
    return t4;
}
extern "C" unsigned int sub_14101bd00(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x149);
    if (t1 != 0) {
        return 0x1u;
    }
    unsigned int t2 = *(unsigned int*)(a + 0x140);
    return t2;
}
extern "C" char* sub_14101d730(char* a, char* b) {
    double t1 = *(double*)(DAT_1420d01c0);
    *(double*)(b) = t1;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_14101f130(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long))sub_1415a743c)(t1, (unsigned long long)(0x10u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1410233d0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))*(void**)(DAT_1417c8270))(t1); return;
}
#pragma optimize("", on)
extern "C" void sub_141043e10(char* a, char* b) {
    ((void(*)(char*, char*))sub_14103e9d0)(b, a); return;
}
extern "C" unsigned long long sub_1410488e0(char* a) {
    char* t1 = *(char**)(a + 0x80);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0x28);
    if (t2 != 0x1u) {
        return (unsigned long long)(0);
    }
    unsigned char t3 = *(unsigned char*)(t1 + 0x20);
    return (unsigned long long)((unsigned long long)((signed char)(t3)) + (unsigned long long)(unsigned long long)(t1));
}
extern "C" unsigned int sub_141048940(char* a) {
    char* t1 = *(char**)(a + 0x80);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_141051de0)(t1);
    }
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_141048a70(char* a) {
    char* t1 = *(char**)(a + 0xb8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        char* t2 = *(char**)(t1);
        ((void(*)(char*))*(void**)(t2))(t1); return;
    }
    char* t3 = *(char**)(a + 0xb0);
    if ((unsigned long long)(unsigned long long)(t3) == 0) {
        return;
    }
    char* t4 = *(char**)(t3);
    ((void(*)(char*))*(void**)(t4))(t3); return;
}
#pragma optimize("", on)
extern "C" void sub_14104df50(char* a) {
    *(unsigned int*)(a + 0xc6e0) += 1;
    return;
}
extern "C" void sub_14104e020(char* a) {
    *(unsigned int*)(a + 0xc6e4) += 1;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_14104fca0(char* a) {
    unsigned char t1 = *(unsigned char*)(DAT_1420d18d0);
    if (t1 == 0) {
        return;
    }
    ((void(*)(char*))sub_140ce3250)((a + 0xc598)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14104fcc0(char* a) {
    unsigned char t1 = *(unsigned char*)(DAT_1420d18d0);
    if (t1 == 0) {
        return;
    }
    ((void(*)(char*))sub_140ce3510)((a + 0xc598)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14104fce0(char* a) {
    unsigned char t1 = *(unsigned char*)(DAT_1420d18d0);
    if (t1 == 0) {
        return;
    }
    ((void(*)(char*))sub_140ce32d0)((a + 0xc598)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14104fd00(char* a) {
    unsigned char t1 = *(unsigned char*)(DAT_1420d18d0);
    if (t1 == 0) {
        return;
    }
    ((void(*)(char*))sub_140ce3520)((a + 0xc598)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1410542b0() {
    char* t1 = *(char**)(DAT_143337660);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)())(t1))(); return;
}
#pragma optimize("", on)
extern "C" void sub_141065f00(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x21c);
    if (t1 == 0xbu) {
        return;
    }
    *(unsigned int*)(a + 0x200) = t1;
    *(unsigned int*)(a + 0x21c) = 0xbu;
    return;
}
extern "C" float sub_141065f30(char* a) {
    float t1 = *(float*)(a + 0x88);
    float t2 = *(float*)(a + 0x244);
    *(float*)(a + 0x244) = (t1 + t2);
    return (t1 + t2);
}
extern "C" void sub_1410669d0(char* a) {
    ((void(*)(unsigned long long, char*))sub_1410668a0)((unsigned long long)(0x3eau), a); return;
}
extern "C" char* sub_14107f290(char* a) {
    *(char**)(a + 0x28) = DAT_1419e68c8;
    *(char**)(a + 0x20) = DAT_1419e6908;
    *(char**)(a + 0x18) = DAT_1419e68e0;
    *(char**)(a + 0x10) = DAT_1419e68b0;
    *(char**)(a) = DAT_141820b98;
    return DAT_141820b98;
}
extern "C" unsigned long long sub_141081f00(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return (unsigned long long)(0);
    }
    char* t1 = *(char**)(b + 0x18);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return (unsigned long long)(0);
    }
    unsigned short t2 = *(unsigned short*)(t1 + 0x20);
    unsigned int t3 = *(unsigned int*)(a + 0x8);
    if ((t3 & (unsigned int)(t2)) != 0) {
        return (unsigned long long)(unsigned long long)(t1);
    }
    return (unsigned long long)(0);
}
#pragma optimize("t", on)
extern "C" void sub_141082f90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        ((void(*)(char*, char*, char*))sub_141082620)(a, b, t1); return;
    }
    *(unsigned long long*)(t1 + 0x10) = (((unsigned char)(unsigned long long)(b) != 0) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0));
    ((void(*)(char*, char*, char*))sub_141082620)(a, b, t1); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_141084770(char* a, char* b) {
    char* t1 = *(char**)(a + 0x90);
    unsigned int t2 = *(unsigned int*)(t1 + ((long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) >> 20) + (unsigned long long)((unsigned long long)((unsigned int)(unsigned long long)(b)) >> 20))))*8 + 0x8);
    return t2;
}
extern "C" char* sub_141084b00(char* a) {
    *(char**)(a + 0x20) = DAT_1419e6b78;
    *(char**)(a) = DAT_141820b98;
    return DAT_141820b98;
}
extern "C" bool sub_141085cd0(char* a, char* b) {
    return (b == a);
}
extern "C" void sub_14108cdb0(char* a) {
    *(char**)(a) = DAT_141a85198;
    *(unsigned int*)(DAT_1433379e8) -= 1;
    ((void(*)())sub_14106ae50)(); return;
}
#pragma optimize("t", on)
extern "C" void sub_14108d760(char* a) {
    *(unsigned int*)(a + 0x40) -= 1;
    unsigned int t1 = *(unsigned int*)(a + 0x40);
    if ((int)(t1) > (int)(0x0u)) {
        return;
    }
    *(unsigned int*)(a + 0x40) = 0x0u;
    ((void(*)(void*))sub_14108d610)(a); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1410902b0(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_14108fed0)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_1410902d0(char* a, float b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    *(float*)(t1 + 0x38) = b;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1410923e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        ((void(*)(char*, char*, char*))sub_141082620)(a, b, t1); return;
    }
    *(unsigned long long*)(t1 + 0x58) = (((unsigned char)(unsigned long long)(b) != 0) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0));
    ((void(*)(char*, char*, char*))sub_141082620)(a, b, t1); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141093350(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        ((void(*)(char*, char*, char*))sub_141082620)(a, b, t1); return;
    }
    *(unsigned long long*)(t1 + 0x20) = (((unsigned char)(unsigned long long)(b) != 0) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0));
    ((void(*)(char*, char*, char*))sub_141082620)(a, b, t1); return;
}
#pragma optimize("", on)
extern "C" float sub_141093410(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x78);
    unsigned int t2 = *(unsigned int*)(a + 0x20);
    char* t3 = *(char**)(a + 0x70);
    float t4 = *(float*)(t3 + ((long long)((unsigned long long)((int)((unsigned int)((unsigned int)((unsigned int)(t1 - (unsigned int)(unsigned long long)(c)) * t2) + (unsigned int)(unsigned long long)(b))))))*4);
    float t5 = *(float*)(a + 0x7c);
    return (t4 + t5);
}
extern "C" char* sub_141094190(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" void sub_1410971d0(char* a) {
    *(char**)(a) = DAT_141a89508;
    *(char**)(a + 0xb0) = DAT_141820b98;
    ((void(*)())sub_1410628a0)(); return;
}
#pragma optimize("t", on)
extern "C" void sub_141097230(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a + 0xc0) = t1;
    return;
}
#pragma optimize("", on)
extern "C" void sub_141098180(char* a, char* b, char* c, char* d) {
    ((void(*)(char*, char*, char*))sub_1410671b0)((a + 0x10), c, d); return;
}
#pragma optimize("t", on)
extern "C" void sub_141098a30(char* a, char* b) {
    char* t1 = *(char**)(a + 0x590);
    char* t2 = *(char**)(t1 + 0x10);
    tg_s16 t3 = *(tg_s16*)(t2 + 0x120);
    *(tg_s16*)(b + 0x30) = t3;
    char* t4 = *(char**)(a + 0x590);
    char* t5 = *(char**)(t4 + 0x10);
    tg_s16 t6 = *(tg_s16*)(t5 + 0xf0);
    *(tg_s16*)(b) = t6;
    tg_s16 t7 = *(tg_s16*)(t5 + 0x100);
    *(tg_s16*)(b + 0x10) = t7;
    tg_s16 t8 = *(tg_s16*)(t5 + 0x110);
    *(tg_s16*)(b + 0x20) = t8;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141098b60(char* a, void* b) {  // the added parameters are handed on in the same registers
    char* t1 = *(char**)(a + 0x340);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        ((void(*)(char*, void*))sub_140b9dde0)(t1, b); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_1410999b0(char* a) {
    *(char**)(a) = DAT_141a89bb8;
    *(char**)(a + 0xb0) = DAT_141820b98;
    ((void(*)())sub_1410628a0)(); return;
}
#pragma optimize("t", on)
extern "C" void sub_141099a10(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(a + 0xd0) = t1;
    return;
}
#pragma optimize("", on)
extern "C" char* sub_1410a60d0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_1410a60e0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_1410a60f0(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_1410a6100(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_1410a6110(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_1410a6120(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_1410a6130(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" char* sub_1410a6140(char* a, char* b) {
    *(unsigned char*)(b) = 0x0u;
    return b;
}
extern "C" bool sub_1410a7b70(char* a, char* b) {
    return (b == a);
}
extern "C" void sub_1410c1770(char* a) {
    char* t1 = *(char**)(a);
    ((void(*)(char*, unsigned long long))*(void**)(t1 + 0x140))(a, (unsigned long long)(0)); return;
}
extern "C" char* sub_1410c7c80(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_141a925c8;
    *(unsigned int*)(a + 0x10) = 0x44fa0000u;
    return a;
}
extern "C" char* sub_1410c8000(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_141a92640;
    return a;
}
extern "C" char* sub_1410c82a0(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_141a92808;
    *(unsigned char*)(a + 0x10) = 0x1u;
    return a;
}
extern "C" char* sub_1410c8880(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_141a92888;
    return a;
}
extern "C" void sub_1410d26d0(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_1410d26f0)(b, c, d, e); return;
}
extern "C" void sub_1410d2a40(char* a, char* b, char* c, char* d, unsigned long long e) {
    ((void(*)(char*, char*, char*, unsigned long long))sub_1410d2a60)(b, c, d, e); return;
}
extern "C" char* sub_1410d9f60() {
    *(char**)(DAT_143265230) = (char*)sub_1410d42c0;
    *(char**)(DAT_143265238) = (char*)sub_1410da270;
    return (char*)sub_1410da270;
}
extern "C" unsigned int sub_1410db0a0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x118);
    *(unsigned int*)(b) = t1;
    return t1;
}
extern "C" unsigned int sub_1410db0b0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x118) = t1;
    return t1;
}
#pragma optimize("t", on)
extern "C" void sub_1410dd880(char* a) {
    *(unsigned int*)(a + 0x18) = 0x0u;
    *(unsigned int*)(a + 0x8) = 0x7f7fffeeu;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1410df580(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        ((void(*)(char*, char*, char*))sub_141082620)(a, b, t1); return;
    }
    *(unsigned long long*)(t1 + 0x90) = (((unsigned char)(unsigned long long)(b) != 0) ? (unsigned long long)(unsigned long long)(a) : (unsigned long long)(0));
    ((void(*)(char*, char*, char*))sub_141082620)(a, b, t1); return;
}
#pragma optimize("", on)
extern "C" char* sub_1410e0bb0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned long long t2 = *(unsigned long long*)(a + 0x8);
    *(unsigned long long*)(b) = (unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2);
    char* t3 = *(char**)(a + 0x10);
    unsigned long long t4 = *(unsigned long long*)(a + 0x18);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)((unsigned long long)(unsigned long long)(t3) - t4);
    char* t5 = *(char**)(a + 0x18);
    unsigned long long t6 = *(unsigned long long*)(a + 0x8);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)((unsigned long long)(unsigned long long)(t5) - t6);
    char* t7 = *(char**)(a + 0x28);
    *(char**)(b + 0x10) = t7;
    return t7;
}
extern "C" unsigned long long sub_1410e0bf0(char* a) {
    char* t1 = *(char**)(a + 0x18);
    unsigned long long t2 = *(unsigned long long*)(a + 0x8);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) - t2);
}
extern "C" void sub_1410e0ef0(char* a, char* b) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(b);
    ((void(*)(char*, unsigned long long))((const hkMemoryAllocator_vtbl*)t1)->blockAlloc)(a, (unsigned long long)(t2)); return;  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" unsigned long long sub_1410e24b0(char* a, char* b) {
    char* t1 = *(char**)(b - 0x20);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0x1fffffffffffffffull);
}
extern "C" void sub_1410e24d0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1420d2f00);
    *(char**)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0xbc);
    *(unsigned long long*)(b + 0x8) = (unsigned long long)((int)(t2));
    char* t3 = *(char**)(a + 0x98);
    unsigned long long t4 = *(unsigned long long*)(a + 0x90);
    unsigned long long t5 = *(unsigned long long*)(a + 0x70);
    unsigned long long t6 = *(unsigned long long*)(a + 0x88);
    *(unsigned long long*)(b + 0x10) = (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t3) - t4) - t5) + t6);
    unsigned int t7 = *(unsigned int*)(a + 0xb0);
    *(unsigned long long*)(b + 0x18) = (unsigned long long)((int)(t7));
    unsigned int t8 = *(unsigned int*)(a + 0xc4);
    unsigned int t9 = *(unsigned int*)(a + 0x78);
    unsigned int t10 = *(unsigned int*)(a + 0x70);
    *(unsigned long long*)(b + 0x20) = (unsigned long long)((unsigned int)((unsigned int)((unsigned int)((unsigned int)(t8 << 5) + t9) - t10) + 0xd8u));
    unsigned int t11 = *(unsigned int*)(a + 0xc4);
    char* t12 = *(char**)(a + 0x88);
    unsigned int t13 = *(unsigned int*)(a + 0xbc);
    unsigned long long t14 = *(unsigned long long*)(a + 0x70);
    *(unsigned long long*)(b + 0x28) = (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(t12) - (unsigned long long)((unsigned long long)((int)(t11)) << 5)) - (unsigned long long)((int)(t13))) - t14);
    return;
}
extern "C" unsigned char sub_1410e2640(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x70);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) < (unsigned long long)(t1)) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(a + 0x98);
    if ((unsigned long long)((unsigned long long)(unsigned long long)(b)) >= (unsigned long long)(t2)) {
        return 0;
    }
    return 0x1u;
}
extern "C" unsigned long long sub_1410e2660(char* a, char* b) {
    char* t1 = *(char**)(b - 0x20);
    return (unsigned long long)((unsigned long long)(unsigned long long)(t1) & 0x1fffffffffffffffull);
}
extern "C" bool sub_1410e2860(char* a, char* b) {
    return ((unsigned long long)((unsigned long long)(unsigned long long)(b)) <= (unsigned long long)(0x200ull));
}
extern "C" unsigned char sub_1410e49f0(char* a) {
    if ((unsigned int)(unsigned long long)(a) == 0x400u) {
        return 0x1u;
    }
    if ((unsigned int)(unsigned long long)(a) == 0x800u) {
        return 0x1u;
    }
    if ((unsigned int)(unsigned long long)(a) == 0x1000u) {
        return 0x1u;
    }
    if ((unsigned int)(unsigned long long)(a) == 0x2000u) {
        return 0x1u;
    }
    return 0;
}
extern "C" void sub_1410e6300(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140b498c0)(a, b, DAT_143261aa0); return;
}
extern "C" void sub_1410ec100(char* a, char* b) {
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
extern "C" void sub_1410edac0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(b + 0x10);
    ((void(*)(char*, char*))sub_140c2e410)(t1, t2); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1410edae0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(b + 0x10);
    ((void(*)(char*, char*))sub_140c2e480)(t1, t2); return;
}
#pragma optimize("", on)
extern "C" void sub_1410eec00(char* a, char* b) {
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
extern "C" void sub_1410eec30(char* a, char* b) {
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
extern "C" void sub_1410eec60(char* a, char* b) {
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
extern "C" char* sub_1410f0e70(char* a) {
    *(unsigned int*)(a) = 0x1u;
    *(unsigned int*)(a + 0x4) = 0x34000000u;
    return a;
}
extern "C" unsigned int sub_1410f3230(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x1b8);
    return t2;
}
extern "C" char* sub_1410f34d0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    return (t1 + 0xf0);
}
extern "C" unsigned int sub_1410f36b0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x30);
    return t2;
}
extern "C" char* sub_1410f36c0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(t1 + 0x28);
    return t2;
}
extern "C" unsigned int sub_1410f3820(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x48);
    return t2;
}
extern "C" char* sub_1410f3830(char* a) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(t1 + 0x40);
    return t2;
}
extern "C" char* sub_1410f3b80(char* a, char* b, char* c) {
    char* t1 = *(char**)(b + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(c)))))*8 + 0x10);
    return t1;
}
extern "C" void sub_141101630(char* a, char* b) {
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
extern "C" unsigned int sub_1411018d0(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return 0;
}
#pragma optimize("", on)
extern "C" char* sub_141107580(char* a) {
    *(unsigned int*)(a + 0x8) = 0x1ffffu;
    *(char**)(a) = DAT_141a97f80;
    *(unsigned int*)(a + 0x14) = 0x20000u;
    return a;
}
extern "C" char* sub_141107730(char* a, char* b) {
    *(unsigned char*)(b) = 0x1u;
    return b;
}
extern "C" char* sub_14110c3a0(char* a) {
    *(unsigned long long*)(a) = 0x10ull;
    *(unsigned int*)(a + 0x8) = 0x600u;
    return a;
}
extern "C" void sub_14110c470(char* a, char* b) {
    *(unsigned int*)(a + 0x20) += 1;
    *(char**)(a + 0x28) = b;
    return;
}
extern "C" void sub_14110c480(char* a, char* b) {
    *(unsigned int*)(a + 0x20) -= 1;
    *(char**)(a + 0x28) = b;
    return;
}
#pragma optimize("t", on)
extern "C" char* sub_1411104c0(char* a, char* b) {
    *(unsigned int*)(a) = (unsigned int)(unsigned long long)(b);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    *(unsigned int*)(a + 0x14) = 0x80000000u;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned long long sub_1411111b0(char* a) {
    unsigned int t1 = *(unsigned int*)(a);
    unsigned int t2 = *(unsigned int*)(a + 0x4);
    unsigned int t3 = *(unsigned int*)(a + 0x8);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)(t1 & 0x1fffffu)) << 21) | (unsigned long long)((unsigned int)(t2 & 0x1fffffu))) << 21) | (unsigned long long)((unsigned int)(t3 & 0x1fffffu)));
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_141111510(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    unsigned int t2 = *(unsigned int*)(b + 0x4);
    if (t1 == t2) {
        *(unsigned char*)(a) = 0x1u;
        return a;
    }
    unsigned int t3 = *(unsigned int*)(b + 0x8);
    if (t1 == t3) {
        *(unsigned char*)(a) = 0x1u;
        return a;
    }
    if (t2 == t3) {
        *(unsigned char*)(a) = 0x1u;
        return a;
    }
    *(unsigned char*)(a) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_141111860(char* a, char* b) {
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
extern "C" char* sub_141116690(char* a) {
    *(unsigned long long*)(a + 0x10) = 0x0ull;
    *(char**)(a) = DAT_141820b98;
    return DAT_141820b98;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1411166d0(char* a, char* b, char* c, char* d, char* e, unsigned long long f) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)((char*)(f)) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)((char*)(f) + 0x10) = t2;
    return t2;
}
#pragma optimize("", on)
extern "C" unsigned int sub_141116a80(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(c) = t1;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_141116d50(char* a, char* b, char* c, char* d, char* e, unsigned long long f) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)((char*)(f)) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)((char*)(f) + 0x10) = t2;
    return t2;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_141117150(char* a, char* b, char* c) {
    *(unsigned int*)(c) = 0x0u;
    return 0x1u;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1411173e0(char* a) {
    *(unsigned int*)(a) = 0x3f800000u;
    *(unsigned int*)(a + 0x4) = 0x3f800000u;
    *(unsigned int*)(a + 0x8) = 0x3f800000u;
    *(unsigned int*)(a + 0xc) = 0x3f800000u;
    *(unsigned int*)(a + 0x10) = 0x3f800000u;
    *(unsigned int*)(a + 0x14) = 0x3f000000u;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_141117b80(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0x2);
    unsigned char t2 = *(unsigned char*)(a + 0x1);
    unsigned char t3 = *(unsigned char*)(a + 0x3);
    unsigned char t4 = *(unsigned char*)(a + 0x4);
    return (unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)((unsigned int)(t2) << 8) + (unsigned int)(t1)) << 8) + (unsigned int)(t3)) << 8) + (unsigned int)(t4));
}
#pragma optimize("t", on)
extern "C" void sub_141123fe0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*))(t1))(b); return;
}
#pragma optimize("", on)
extern "C" char* sub_141124270(char* a, char* b, char* c) {
    *(char**)(b) = DAT_1420d2f10;
    *(unsigned int*)(c) = 0x1u;
    return DAT_1420d2f10;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1411244f0(char* a, char* b, char* c) {
    *(unsigned long long*)(b) = (unsigned long long)(0);
    *(unsigned int*)(c) = 0;
    return 0;
}
#pragma optimize("", on)
extern "C" void sub_141124f70(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b + 0x5);
    ((void(*)(char*, unsigned long long))sub_141125010)(a, (unsigned long long)((unsigned long long)((signed char)(t1)) + (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_141124f90(char* a, char* b) {
    char* t1 = *(char**)(b + 0x10);
    ((void(*)(char*, char*))sub_141125010)((a - 0x8), t1); return;
}
extern "C" char* sub_141124fe0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x1c);
    *(unsigned char*)(b) = (unsigned char)(((int)(t2) > (int)(0x0u)));
    return b;
}
extern "C" float sub_141125000(char* a) {
    char* t1 = *(char**)(a + 0x10);
    float t2 = *(float*)(t1 + 0x8);
    return t2;
}
extern "C" void sub_141125f00(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(b + 0x5);
    ((void(*)(char*, unsigned long long))sub_141125f90)(a, (unsigned long long)((unsigned long long)((signed char)(t1)) + (unsigned long long)(unsigned long long)(b))); return;
}
extern "C" void sub_141125f10(char* a, char* b) {
    char* t1 = *(char**)(b + 0x10);
    ((void(*)(char*, char*))sub_141125f90)((a - 0x18), t1); return;
}
extern "C" void sub_141125f20(char* a, char* b) {
    char* t1 = *(char**)(b + 0x20);
    ((void(*)(char*, char*))sub_141125f90)((a - 0x10), t1); return;
}
extern "C" float sub_141125f60(char* a) {
    char* t1 = *(char**)(a + 0x20);
    float t2 = *(float*)(t1 + 0x8);
    return t2;
}
extern "C" char* sub_141125f70(char* a, char* b) {
    char* t1 = *(char**)(a + 0x20);
    unsigned int t2 = *(unsigned int*)(t1 + 0x1c);
    *(unsigned char*)(b) = (unsigned char)(((int)(t2) > (int)(0x0u)));
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_1411274e0(char* a, char* b) {
    unsigned char t1 = *(unsigned char*)(a + 0x24);
    *(unsigned char*)(b) = (unsigned char)((unsigned int)(t1));
    return b;
}
#pragma optimize("", on)
extern "C" void sub_141128360(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x40);
    *(unsigned short*)(t1 + ((long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) + (unsigned long long)((int)((unsigned int)(unsigned long long)(b))))))*8 + 0xc) = (unsigned short)(unsigned long long)(c);
    return;
}
extern "C" unsigned int sub_141129760(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0x38);
    unsigned int t2 = *(unsigned int*)(a + 0x28);
    return (unsigned int)(t1 + t2);
}
#pragma optimize("t", on)
extern "C" unsigned int sub_141134ee0(char* a) {
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned int*)(a + 0x18) = 0;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_141134ef0(char* a) {
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned int*)(a + 0x18) = 0;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_141134f00(char* a) {
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned int*)(a + 0x18) = 0;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_141134f10(char* a) {
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned int*)(a + 0x18) = 0;
    return 0;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_141135e20(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b))) << 5) + t1);
}
extern "C" unsigned long long sub_141135e30(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b))) << 5) + t1);
}
extern "C" unsigned long long sub_141135e40(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) << 5) + t1);
}
extern "C" unsigned long long sub_141135e50(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b))) << 5) + t1);
}
extern "C" unsigned long long sub_141135e60(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*2)) << 4) + t1);
}
extern "C" unsigned long long sub_141135e70(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))) + ((long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b)))))*2)) << 4) + t1);
}
extern "C" unsigned long long sub_141135e80(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2)) << 4) + t1);
}
extern "C" unsigned long long sub_141135e90(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a);
    return (unsigned long long)((unsigned long long)((unsigned long long)(unsigned long long)(((char*)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))) + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*2)) << 4) + t1);
}
#pragma optimize("t", on)
extern "C" char* sub_14115e470(char* a) {
    *(unsigned int*)(a + 0x100) = 0x0u;
    return a;
}
#pragma optimize("", on)
extern "C" unsigned int sub_141160d70(char* a) {
    char* t1 = *(char**)(a + 0x10);
    unsigned int t2 = *(unsigned int*)(t1 + 0x8);
    return t2;
}
extern "C" char* sub_141160e90(char* a, char* b) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(t1);
    char* t3 = *(char**)(t2 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*8);
    return t3;
}
extern "C" char* sub_141166360(char* a) {
    *(char**)(a) = DAT_141a99798;
    *(unsigned long long*)(a + 0x18) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x80) = 0;
    *(unsigned long long*)(a + 0x88) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x90) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x98) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_141166a60(char* a, char* b) {
    char* t1 = *(char**)(a + 0x18);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1 + 0xc8);
    unsigned int t3 = *(unsigned int*)(t2 + 0x10);
    *(unsigned int*)(b) = t3;
    char* t4 = *(char**)(a + 0x18);
    char* t5 = *(char**)(t4 + 0xc8);
    unsigned int t6 = *(unsigned int*)(t5 + 0x70);
    *(unsigned int*)(b + 0x4) = t6;
    char* t7 = *(char**)(a + 0x18);
    char* t8 = *(char**)(t7 + 0xc8);
    unsigned int t9 = *(unsigned int*)(t8 + 0xd0);
    *(unsigned int*)(b + 0x8) = t9;
    char* t10 = *(char**)(a + 0x18);
    char* t11 = *(char**)(t10 + 0xc8);
    unsigned int t12 = *(unsigned int*)(t11 + 0x130);
    *(unsigned int*)(b + 0xc) = t12;
    return;
}
extern "C" void sub_14116e2b0(char* a) {
    char* t1 = *(char**)(DAT_1421a05c8);
    ((void(*)(char*, char*, unsigned long long))sub_14116e2d0)(a, (t1 + 0x10), (unsigned long long)(0x20u)); return;
}
extern "C" void sub_14116eef0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    ((void(*)(char*, char*))sub_14116ef00)(a, t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_14116f0e0(char* a) {
    char* t1 = *(char**)(a + 0x28);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, char*))sub_14117a990)(t1, a); return;
}
#pragma optimize("", on)
extern "C" char* sub_14116f410(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    return a;
}
extern "C" char* sub_14116f610(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)((((unsigned long long)(unsigned long long)(t1) == 0) ? (a + 0x10) : (t1 + 0x20)));
    return t2;
}
extern "C" void sub_141172ad0(char* a, char* b) {
    ((void(*)(unsigned long long, char*, unsigned long long, unsigned long long))*(void**)(DAT_1417c8500))((unsigned long long)(0), b, (unsigned long long)(0x2000u), (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0x4)))); return;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_141172cf0(char* a) {
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x4) = 0;
    return 0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141178c60(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0x40);
    *(unsigned int*)((a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4) + 0x44) += (unsigned int)(t1 * (unsigned int)(unsigned long long)(c));
    return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_141178f90(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4 + 0x44);
    return t1;
}
extern "C" unsigned long long sub_14117a110(char* a, char* b, char* c) {
    *(unsigned int*)(a + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(b)))))*4 + 0x44) = (unsigned int)(unsigned long long)(c);
    return (unsigned long long)((int)((unsigned int)(unsigned long long)(b)));
}
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void sub_14117bd50(char* a) {
    char* t1 = *(char**)(a);
    char* t2 = *(char**)(t1 + 0x18);
    char* t3 = *(char**)(t2);
    ((void(*)(char*))((const RendererOwner_vtbl*)t3)->Slot_04)(t2); return;
}
extern "C" void sub_14117f1d0(char* a, char* b, char* c) {
    ((void(*)(char*, char*, char*))sub_141196530)((a + 0x20), c, b); return;
}
extern "C" char* sub_141181d10(char* a) {
    char* t1 = *(char**)(a + 0x18);
    return (t1 + 0x330);
}
#pragma optimize("t", on)
extern "C" char* sub_141187220(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x8) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0xc) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x10) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x14) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x18);
    *(unsigned int*)(a + 0x18) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x1c);
    *(unsigned int*)(a + 0x1c) = t7;
    tg_s16 t8 = *(tg_s16*)(b + 0x20);
    *(tg_s16*)(a + 0x20) = t8;
    tg_s16 t9 = *(tg_s16*)(b + 0x30);
    *(tg_s16*)(a + 0x30) = t9;
    tg_s16 t10 = *(tg_s16*)(b + 0x40);
    *(tg_s16*)(a + 0x40) = t10;
    tg_s16 t11 = *(tg_s16*)(b + 0x50);
    *(tg_s16*)(a + 0x50) = t11;
    tg_s16 t12 = *(tg_s16*)(b + 0x60);
    *(tg_s16*)(a + 0x60) = t12;
    tg_s16 t13 = *(tg_s16*)(b + 0x70);
    *(tg_s16*)(a + 0x70) = t13;
    tg_s16 t14 = *(tg_s16*)(b + 0x80);
    *(tg_s16*)(a + 0x80) = t14;
    tg_s16 t15 = *(tg_s16*)(b + 0x90);
    *(tg_s16*)(a + 0x90) = t15;
    char* t16 = *(char**)(b + 0xa0);
    *(char**)(a + 0xa0) = t16;
    unsigned int t17 = *(unsigned int*)(b + 0xa8);
    *(unsigned int*)(a + 0xa8) = t17;
    unsigned int t18 = *(unsigned int*)(b + 0xac);
    *(unsigned int*)(a + 0xac) = t18;
    unsigned int t19 = *(unsigned int*)(b + 0xb0);
    *(unsigned int*)(a + 0xb0) = t19;
    unsigned int t20 = *(unsigned int*)(b + 0xb4);
    *(unsigned int*)(a + 0xb4) = t20;
    unsigned int t21 = *(unsigned int*)(b + 0xb8);
    *(unsigned int*)(a + 0xb8) = t21;
    unsigned int t22 = *(unsigned int*)(b + 0xbc);
    *(unsigned int*)(a + 0xbc) = t22;
    unsigned int t23 = *(unsigned int*)(b + 0xd8);
    *(unsigned int*)(a + 0xd8) = t23;
    unsigned int t24 = *(unsigned int*)(b + 0xc0);
    *(unsigned int*)(a + 0xc0) = t24;
    unsigned int t25 = *(unsigned int*)(b + 0xc4);
    *(unsigned int*)(a + 0xc4) = t25;
    unsigned int t26 = *(unsigned int*)(b + 0xc8);
    *(unsigned int*)(a + 0xc8) = t26;
    unsigned int t27 = *(unsigned int*)(b + 0xcc);
    *(unsigned int*)(a + 0xcc) = t27;
    unsigned int t28 = *(unsigned int*)(b + 0xd0);
    *(unsigned int*)(a + 0xd0) = t28;
    unsigned int t29 = *(unsigned int*)(b + 0xd4);
    *(unsigned int*)(a + 0xd4) = t29;
    unsigned int t30 = *(unsigned int*)(b + 0xdc);
    *(unsigned int*)(a + 0xdc) = t30;
    char* t31 = *(char**)(b + 0xe0);
    *(char**)(a + 0xe0) = t31;
    unsigned int t32 = *(unsigned int*)(b + 0xe8);
    *(unsigned int*)(a + 0xe8) = t32;
    return a;
}
#pragma optimize("", on)
extern "C" void sub_1411904a0(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_1411a5390)(a, b, (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x3u)) - 0x1))), (unsigned long long)(0x3u)); return;
}
extern "C" void sub_1411904b0(char* a, char* b) {
    ((void(*)(char*, char*, unsigned long long, unsigned long long))sub_1411a53a0)(a, b, (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0x82u)) - 0x80))), (unsigned long long)(0x82u)); return;
}
extern "C" char* sub_141193050(char* a) {
    *(char**)(a) = DAT_141ab7960;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x28) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x30) = (unsigned long long)(0);
    return a;
}
extern "C" void sub_1411964c0(char* a, char* b, char* c, char* d) {
    *(char**)(a + 0x40) = b;
    *(char**)(a + 0x30) = (char*)sub_141196490;
    *(char**)(a + 0x10) = c;
    *(char**)(a + 0x38) = (char*)sub_1411964b0;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned int*)(a + 0x18) = (unsigned int)(unsigned long long)(d);
    *(unsigned long long*)(a + 0x48) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x50) = 0;
    ((void(*)(char*, char*, unsigned long long))sub_140a971a0)(a, DAT_141ab7a98, (unsigned long long)((unsigned int)(unsigned long long)(((char*)((unsigned long long)(0)) + 0x58)))); return;
}
extern "C" void sub_1411a0e50(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x2001000u;
    return;
}
extern "C" void sub_1411a0ed0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x2001000u;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1411a0ee0(char* a) {
    *(unsigned int*)(a + 0x154) |= 0x4000u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1411a0ef0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x2001000u;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1411a1050(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x400u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411a1060(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x150) |= 0x400000u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1411a1070(char* a) {
    *(unsigned int*)(a + 0x154) |= 0x2001000u;
    return;
}
extern "C" void sub_1411a16b0(char* a, char* b, char* c, char* d) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a + 0x110) = b;
    *(char**)(a + 0x100) = c;
    *(char**)(a + 0x108) = d;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1411a17c0(char* a) {
    char* t1 = *(char**)(a + 0x280);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)())(t1))(); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1411a2100(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    unsigned int t1 = *(unsigned int*)(b + 0xc);
    return t1;
}
#pragma optimize("t", on)
extern "C" unsigned int sub_1411a2140(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    unsigned char t1 = *(unsigned char*)(b + 0x8);
    if ((t1 & 0x2u) == 0) {
        return 0;
    }
    if ((unsigned long long)(unsigned long long)(c) == 0) {
        return 0;
    }
    *(char**)(c) = (b + 0x50);
    return 0x2u;
}
#pragma optimize("", on)
extern "C" unsigned int sub_1411a2360(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return 0;
    }
    unsigned int t1 = *(unsigned int*)(b + 0x8);
    return (unsigned int)(t1 & (unsigned int)(unsigned long long)(c));
}
#pragma optimize("t", on)
extern "C" void sub_1411a3280(char* a, char* b, char* c, char* d, unsigned char e) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    *(unsigned int*)(b + 0x8) |= 0x100u;
    *(unsigned char*)(b + 0x7c) = (unsigned char)((unsigned int)(e));
    *(unsigned int*)(b + 0x74) = (unsigned int)(unsigned long long)(c);
    *(unsigned int*)(b + 0x78) = (unsigned int)(unsigned long long)(d);
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411a3490(char* a, char* b, char* c, char* d, unsigned char e) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    *(unsigned int*)(b + 0x8) |= 0x80u;
    *(unsigned char*)(b + 0x88) = (unsigned char)((unsigned int)(e));
    *(unsigned int*)(b + 0x80) = (unsigned int)(unsigned long long)(c);
    *(unsigned int*)(b + 0x84) = (unsigned int)(unsigned long long)(d);
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411a3540(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(b + 0x50) = t1;
    unsigned char t2 = *(unsigned char*)(c + 0x4);
    *(unsigned int*)(b + 0x8) |= 0x2u;
    *(unsigned char*)(b + 0x54) = (unsigned char)((unsigned int)(t2));
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411a3560(char* a, char* b, char* c, double d, double e) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    *(unsigned int*)(b + 0x8) |= 0x4000u;
    *(double*)(b + 0x120) = e;
    *(double*)(b + 0x118) = d;
    *(unsigned char*)(b + 0x114) = (unsigned char)(unsigned long long)(c);
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411a3820(char* a, char* b, char* c) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    unsigned int t1 = *(unsigned int*)(a + 0x14c);
    if ((t1 & 0x200u) != 0) {
        return;
    }
    char* t2 = *(char**)(c);
    *(unsigned int*)(b + 0x8) |= 0x200u;
    *(char**)(b + 0x48) = t2;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1411a5d70(char* a, char* b) {
    char* t1 = *(char**)(b + 0x38);
    ((void(*)(char*, char*))sub_141191880)((a + 0x10), t1); return;
}
extern "C" void sub_1411a6da0(char* a, char* b) {
    char* t1 = *(char**)(b + 0x38);
    ((void(*)(char*, char*))sub_141191880)((a + 0x10), t1); return;
}
extern "C" void sub_1411a6db0(char* a) {
    ((void(*)(char*, unsigned long long, unsigned long long))sub_1411a6dc0)(a, (unsigned long long)(0), (unsigned long long)(0)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1411a6e60(char* a) {
    if ((unsigned long long)(unsigned long long)(a) != 0) {
        ((void(*)())sub_1415a9a02)(); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" void sub_1411a70c0(char* a, char* b, char* c, char* d) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(char**)(a + 0x420) = b;
    *(char**)(a + 0x428) = c;
    *(char**)(a + 0x430) = d;
    return;
}
extern "C" void sub_1411a7690(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x1u;
    return;
}
extern "C" unsigned int sub_1411a7700(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0x1u;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x253);
    if (t1 == 0) {
        return 0x1u;
    }
    *(unsigned int*)(a + 0x154) |= 0x2u;
    return 0x7u;
}
#pragma optimize("t", on)
extern "C" void sub_1411a7730(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x80000u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1411a7740(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x20u;
    return;
}
extern "C" void sub_1411a7750(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x257);
    if ((unsigned char)(t1) >= (unsigned char)(0x8u)) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x4u;
    *(unsigned char*)(a + 0x258) = 0x8u;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1411a7770(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x257);
    if ((unsigned char)(t1) >= (unsigned char)(0x8u)) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x10000u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411a7790(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x8u;
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x2d5) = t1;
    unsigned char t2 = *(unsigned char*)(b + 0x4);
    *(unsigned char*)(a + 0x2d9) = (unsigned char)((unsigned int)(t2));
    return;
}
#pragma optimize("", on)
extern "C" void sub_1411a77b0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    unsigned char t1 = *(unsigned char*)(a + 0x257);
    if (t1 != 0x10u) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x10u;
    return;
}
#pragma optimize("t", on)
extern "C" void sub_1411a77d0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return;
    }
    *(unsigned int*)(a + 0x154) |= 0x20000u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_1411b16e0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x18);
    ((void(*)(char*, char*, char*, unsigned long long))sub_1411b1ab0)(a, t1, b, (unsigned long long)((unsigned int)(unsigned long long)(c))); return;
}
extern "C" unsigned int sub_1411b2460(char* a) {
    *(unsigned long long*)(a + 0x18) = 0x3f800000ull;
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x20) = (unsigned long long)(0);
    *(unsigned char*)(a + 0x28) = (unsigned char)(0);
    return 0;
}
#pragma optimize("t", on)
extern "C" void sub_1411b24e0(char* a, char* b) {
    if ((unsigned char)(unsigned long long)(b) == 0) {
        return;
    }
    char* t1 = *(char**)(DAT_1417c92d0);
    ((void(*)(char*, unsigned long long))*(void**)(DAT_1417c9298))(t1, (unsigned long long)(0)); return;
}
#pragma optimize("", on)
extern "C" unsigned long long sub_1411b6dc0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return (unsigned long long)(unsigned long long)(t1);
    }
    char* t2 = *(char**)(a + 0x18);
    if ((unsigned long long)(unsigned long long)(t2) == 0) {
        return (unsigned long long)(0);
    }
    unsigned char t3 = *(unsigned char*)(a + 0x2a);
    if ((t3 & 0x1u) == 0) {
        return (unsigned long long)(0);
    }
    char* t4 = *(char**)(t2);
    char* t5 = *(char**)(t4);
    return (unsigned long long)(unsigned long long)(t5);
}
extern "C" unsigned char sub_1411b7080(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned long long t2 = *(unsigned long long*)(t1 + 0x28);
    if (t2 == 0) {
        return 0;
    }
    unsigned short t3 = *(unsigned short*)(a + 0x28);
    if (t3 == (unsigned short)(0xffffu)) {
        return 0;
    }
    return 0x1u;
}
extern "C" void sub_1411b70b0(char* a) {
    char* t1 = *(char**)(DAT_1431ec8d8);
    ((void(*)(char*, char*))sub_1411b70d0)(a, (t1 + 0x8)); return;
}
extern "C" void sub_1411b7580(char* a) {
    char* t1 = *(char**)(DAT_1431ec8d8);
    ((void(*)(char*, char*))sub_1411b75a0)(a, (t1 + 0x8)); return;
}
extern "C" unsigned int sub_1411b7d80(char* a) {
    *(unsigned short*)(a + 0x28) = (unsigned short)(0xffffu);
    return 0xffffu;
}
extern "C" char* sub_1411b8fb0(char* a, float b) {
    *(float*)(a + 0x10) = b;
    *(char**)(a) = DAT_141abc970;
    *(unsigned int*)(a + 0x8) = 0x43340000u;
    *(unsigned int*)(a + 0xc) = 0x42800000u;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_1411b90c0(char* a) {
    *(char**)(a) = DAT_141abc9a0;
    *(char**)(a + 0x8) = DAT_141868408;
    *(unsigned long long*)(DAT_1431ec8d8) = 0x0ull;
    return DAT_141868408;
}
#pragma optimize("", on)
extern "C" bool sub_1411c86e0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x220);
    unsigned long long t2 = *(unsigned long long*)(b + 0x8);
    return (t2 == (unsigned long long)(unsigned long long)(t1));
}
extern "C" unsigned char sub_1411c8b50(char* a, char* b) {
    char* t1 = *(char**)(b + 0x8);
    unsigned long long t2 = *(unsigned long long*)(a + 0x220);
    if (t1 == (char*)(t2)) {
        return 0x1u;
    }
    unsigned char t3 = *(unsigned char*)(t1 + 0x42);
    if ((t3 & 0x40u) != 0) {
        return 0x1u;
    }
    return 0;
}
extern "C" void sub_1411c9b50(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0xb0u)); return;
}
extern "C" void sub_1411cbeb0(char* a) {
    ((void(*)(char*, unsigned long long))sub_141244f10)((a + 0xd8), (unsigned long long)(0)); return;
}
extern "C" void sub_1411cbed0(char* a) {
    ((void(*)(char*, unsigned long long))sub_141244f10)((a + 0xd8), (unsigned long long)(0x1u)); return;
}
extern "C" void sub_1411cc830(char* a, char* b) {
    float t1 = *(float*)(a + 0x8);
    char* t2 = *(char**)(b);
    ((void(*)(char*, float))*(void**)(t2 + 0x8))(b, t1); return;
}
extern "C" void sub_1411cc940(char* a, char* b) {
    float t1 = *(float*)(a + 0x8);
    char* t2 = *(char**)(b);
    ((void(*)(char*, float))*(void**)(t2 + 0x8))(b, t1); return;
}
#pragma optimize("t", on)
extern "C" void sub_1411cd110(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411cd130(char* a) {
    char* t1 = *(char**)(a - 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x20)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411d3170(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1411d54c0(char* a) {
    *(char**)(a) = DAT_141935748;
    *(unsigned long long*)(DAT_143250778) = 0x0ull;
    return DAT_141935748;
}
#pragma optimize("", on)
extern "C" float sub_1411d6ed0(char* a, char* b) {
    float t1 = *(float*)(DAT_14331c458);
    *(float*)(b) = t1;
    float t2 = *(float*)(DAT_14331c45c);
    *(float*)(b + 0x4) = t2;
    float t3 = *(float*)(DAT_14331c460);
    *(float*)(b + 0x8) = t3;
    return t3;
}
extern "C" float sub_1411d6f00(char* a, char* b) {
    float t1 = *(float*)(DAT_14331c458);
    *(float*)(b) = t1;
    float t2 = *(float*)(DAT_14331c45c);
    *(float*)(b + 0x4) = t2;
    float t3 = *(float*)(DAT_14331c460);
    *(float*)(b + 0x8) = t3;
    return t3;
}
#pragma optimize("t", on)
extern "C" void sub_1411d7190(char* a, char* b) {
    if ((unsigned long long)(unsigned long long)(b) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long))sub_1411dc8e0)(b, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
extern "C" void sub_1411d7bc0(char* a, char* b, char* c) {
    *(unsigned int*)(a + 0x88) = (unsigned int)(unsigned long long)(b);
    *(unsigned int*)(a + 0x8c) = (unsigned int)(unsigned long long)(c);
    return;
}
extern "C" unsigned long long sub_1411e01e0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x58);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b))) << 4) + t1);
}
extern "C" unsigned long long sub_1411e02a0(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x58);
    return (unsigned long long)((unsigned long long)((unsigned long long)((unsigned int)((unsigned short)(unsigned long long)(b))) << 4) + t1);
}
extern "C" void sub_1411e2eb0(char* a, char* b) {
    char* t1 = *(char**)(DAT_1431ec8d8);
    ((void(*)(char*, char*, char*))sub_1411e2ed0)(a, b, (t1 + 0x8)); return;
}
extern "C" unsigned int sub_1411e70b0(char* a) {
    unsigned int t1 = *(unsigned int*)(a + 0xa0);
    return (unsigned int)(t1 * t1);
}
extern "C" bool sub_1411eaaa0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x28);
    *(char**)(b) = t1;
    unsigned long long t2 = *(unsigned long long*)(a + 0x28);
    return (t2 != 0);
}
#pragma optimize("t", on)
extern "C" char* sub_1411ef900(char* a) {
    *(char**)(a) = DAT_141ac02e0;
    *(unsigned long long*)(DAT_1431ecc58) = 0x0ull;
    return DAT_141ac02e0;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1411f29d0(char* a) {
    *(unsigned int*)(a) = 0xffffffffu;
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" char* sub_1411f2d90(char* a) {
    *(unsigned char*)(a + 0x9) = 0x0u;
    *(unsigned long long*)(a) = 0x0ull;
    return a;
}
#pragma optimize("", on)
extern "C" bool sub_1411f3b10(char* a) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(t1 + 0x28);
    return (t2 == 0x2u);
}
extern "C" bool sub_1411f3c40(char* a) {
    char* t1 = *(char**)(a);
    unsigned int t2 = *(unsigned int*)(t1 + 0x28);
    return (t2 == 0);
}
extern "C" unsigned char sub_1411fff80(char* a, char* b) {
    char* t1 = *(char**)(a + 0x180);
    unsigned long long t2 = *(unsigned long long*)(b + 0x8);
    if (t2 != (unsigned long long)(unsigned long long)(t1)) {
        return 0;
    }
    unsigned short t3 = *(unsigned short*)(a + 0x188);
    unsigned short t4 = *(unsigned short*)(b + 0x10);
    if (t4 != (unsigned short)((unsigned int)(t3))) {
        return 0;
    }
    return 0x1u;
}
extern "C" char* sub_14120aa80(char* a, char* b) {
    *(char**)(a) = DAT_141ac3868;
    char* t1 = *(char**)(b);
    *(char**)(a + 0x8) = t1;
    return a;
}
extern "C" void sub_14120e4a0(char* a) {
    float t1 = *(float*)(a + 0x4);
    float t2 = *(float*)(a);
    ((void(*)(float, float))sub_1415a996c)(t2, t1); return;
}
extern "C" unsigned char sub_14120eb60(char* a) {
    float t1 = *(float*)(a);
    if (0.0f >= t1) {
        return 0;
    }
    float t2 = *(float*)(a + 0x4);
    if (0.0f >= t2) {
        return 0;
    }
    float t3 = *(float*)(a + 0x8);
    if (0.0f >= t3) {
        return 0;
    }
    float t4 = *(float*)(a + 0xc);
    if (0.0f >= t4) {
        return 0;
    }
    return 0x1u;
}
extern "C" float sub_14120f770(float a, char* b) {
    float t1 = *(float*)(b + 0x14);
    return (a / t1);
}
extern "C" float sub_14120f780(float a, char* b) {
    float t1 = *(float*)(b + 0x14);
    return (a * t1);
}
extern "C" float sub_14120f790(float a, char* b) {
    float t1 = *(float*)(b + 0x28);
    return ((a + a) / t1);
}
extern "C" float sub_14120f7a0(float a, char* b) {
    float t1 = *(float*)(b + 0x28);
    float t2 = *(float*)(DAT_141b5be14);
    return ((a * t1) * t2);
}
extern "C" float sub_14120f7c0(float a, char* b) {
    float t1 = *(float*)(b + 0x28);
    return (a / t1);
}
extern "C" float sub_14120f7d0(float a, char* b) {
    float t1 = *(float*)(b + 0x28);
    return (a * t1);
}
extern "C" unsigned int sub_1412167a0(char* a) {
    *(unsigned long long*)(a) |= 0x1ull;
    return 0x1u;
}
extern "C" unsigned int sub_1412167b0(char* a) {
    *(unsigned long long*)(a) |= 0x1ull;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_1412172a0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*))*(void**)(t2 + 0x28))(t1); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_141217850(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(b + 0x40);
    *(unsigned int*)(c) = t1;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" char* sub_1412186f0(char* a) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141ac49c0;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_141218830(char* a) {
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
    return a;
}
extern "C" unsigned int sub_141218b50(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(a + 0x4) = t1;
    unsigned int t2 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(a + 0x8) = t2;
    unsigned int t3 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(a + 0xc) = t3;
    unsigned int t4 = *(unsigned int*)(d);
    *(unsigned int*)(a + 0x10) = t4;
    unsigned int t5 = *(unsigned int*)(d + 0x4);
    *(unsigned int*)(a + 0x14) = t5;
    unsigned int t6 = *(unsigned int*)(d + 0x8);
    *(unsigned int*)(a + 0x18) = t6;
    unsigned int t7 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x1c) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0x20) = t8;
    unsigned int t9 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x24) = t9;
    unsigned int t10 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0x28) = t10;
    unsigned int t11 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x2c) = t11;
    unsigned int t12 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x30) = t12;
    unsigned int t13 = *(unsigned int*)(b + 0x4c);
    *(unsigned int*)(a + 0x7c) = t13;
    unsigned int t14 = *(unsigned int*)(b + 0x50);
    *(unsigned int*)(a + 0x80) = t14;
    unsigned int t15 = *(unsigned int*)(b + 0x48);
    *(unsigned int*)(a + 0x84) = t15;
    *(unsigned int*)(a) = 0x2u;
    return t15;
}
extern "C" unsigned int sub_141218bc0(char* a, char* b, char* c, char* d) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(a + 0x4) = t1;
    unsigned int t2 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(a + 0x8) = t2;
    unsigned int t3 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(a + 0xc) = t3;
    unsigned int t4 = *(unsigned int*)(d);
    *(unsigned int*)(a + 0x10) = t4;
    unsigned int t5 = *(unsigned int*)(d + 0x4);
    *(unsigned int*)(a + 0x14) = t5;
    unsigned int t6 = *(unsigned int*)(d + 0x8);
    *(unsigned int*)(a + 0x18) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x24);
    *(unsigned int*)(a + 0x1c) = t7;
    unsigned int t8 = *(unsigned int*)(b + 0x28);
    *(unsigned int*)(a + 0x20) = t8;
    unsigned int t9 = *(unsigned int*)(b + 0x2c);
    *(unsigned int*)(a + 0x24) = t9;
    unsigned int t10 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0x28) = t10;
    unsigned int t11 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x2c) = t11;
    unsigned int t12 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x30) = t12;
    unsigned int t13 = *(unsigned int*)(b + 0x4c);
    *(unsigned int*)(a + 0x7c) = t13;
    unsigned int t14 = *(unsigned int*)(b + 0x50);
    *(unsigned int*)(a + 0x80) = t14;
    unsigned int t15 = *(unsigned int*)(b + 0x48);
    *(unsigned int*)(a + 0x84) = t15;
    *(unsigned int*)(a) = 0x3u;
    return t15;
}
#pragma optimize("t", on)
extern "C" char* sub_14121ad50(char* a, char* b) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141ac4d48;
    *(unsigned int*)(a + 0x10) = (unsigned int)(unsigned long long)(b);
    return a;
}
#pragma optimize("", on)
extern "C" void sub_14121b3f0(char* a, char* b) {
    float t1 = *(float*)(a + 0x18);
    char* t2 = *(char**)(b);
    ((void(*)(char*, float))*(void**)(t2 + 0x8))(b, t1); return;
}
extern "C" unsigned char sub_14121d040(char* a) {
    float t1 = *(float*)(a + 0x94);
    float t2 = *(float*)(a + 0x3c);
    if (t1 >= t2) {
        return 0;
    }
    float t3 = *(float*)(DAT_1420d4470);
    float t4 = *(float*)(a + 0x48);
    float t5 = *(float*)(a + 0x40);
    if ((t3 * t4) >= t5) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_14121e4e0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x28);
    if (t1 == 0) {
        return;
    }
    *(unsigned int*)(a + 0x38) = 0x0u;
    return;
}
#pragma optimize("", on)
extern "C" bool sub_14121f030(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(a + 0x2c);
    return (t1 == (unsigned int)(unsigned long long)(b));
}
#pragma optimize("t", on)
extern "C" void sub_141223910(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x60);
    if (t1 == 0) {
        return;
    }
    *(unsigned long long*)(a + 0x60) = 0x0ull;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141223d70(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x48);
    if (t1 == 0) {
        return;
    }
    *(unsigned int*)(a + 0x58) = 0x0u;
    return;
}
#pragma optimize("", on)
extern "C" void sub_141224c60(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_141225280)(a, (b + 0x8), (b + 0x10)); return;
}
#pragma optimize("t", on)
extern "C" void sub_141224f20(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x30);
    if (t1 == 0) {
        return;
    }
    *(unsigned int*)(a + 0x40) = 0x0u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412266d0(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
extern "C" void sub_141226ec0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x78u)); return;
}
#pragma optimize("t", on)
extern "C" void sub_1412280b0(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412280d0(char* a) {
    char* t1 = *(char**)(a - 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x20)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141228170(char* a, void* b) {  // the added parameters are handed on in the same registers
    unsigned int t1 = *(unsigned int*)(a + 0x20);
    if (t1 != 0x1u) {
        return;
    }
    ((void(*)(char*, void*))sub_141229100)((a - 0x18), b); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412283e0(char* a, char* b, char* c) {
    *(unsigned int*)(c) = 0x0u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141229f90(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141229fb0(char* a) {
    char* t1 = *(char**)(a - 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x20)); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_14122bf90(char* a, char* b) {
    char* t1 = *(char**)(b);
    char* t2 = *(char**)(b + 0x8);
    unsigned int t3 = *(unsigned int*)(t1 + 0x4c);
    *(unsigned int*)(t2 + 0xc) = t3;
    return t3;
}
#pragma optimize("t", on)
extern "C" void sub_14122d610(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x30);
    if (t1 == 0) {
        return;
    }
    *(unsigned long long*)(a + 0x30) = 0x0ull;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122d730(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122d750(char* a) {
    char* t1 = *(char**)(a - 0x20);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x20)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14122f5d0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x28);
    if (t1 == 0) {
        return;
    }
    *(unsigned long long*)(a + 0x28) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" void sub_141230e20(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_141231980)(a, (b + 0x98), (b + 0xb8)); return;
}
#pragma optimize("t", on)
extern "C" unsigned char sub_141231090(char* a, char* b) {
    tg_s16 t1 = *(tg_s16*)(a + 0x8);
    *(tg_s16*)(b) = t1;
    tg_s16 t2 = *(tg_s16*)(a + 0x18);
    *(tg_s16*)(b + 0x10) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0x28);
    *(unsigned int*)(b + 0x20) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0x2c);
    *(unsigned int*)(b + 0x24) = t4;
    unsigned int t5 = *(unsigned int*)(a + 0x30);
    *(unsigned int*)(b + 0x28) = t5;
    unsigned int t6 = *(unsigned int*)(a + 0x34);
    *(unsigned int*)(b + 0x2c) = t6;
    unsigned int t7 = *(unsigned int*)(a + 0x38);
    *(unsigned int*)(b + 0x30) = t7;
    return 0x1u;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1412310d0(char* a, char* b, char* c) {
    unsigned int t1 = *(unsigned int*)(a + 0xa4);
    *(unsigned int*)(b) = t1;
    unsigned int t2 = *(unsigned int*)(a + 0xa8);
    *(unsigned int*)(b + 0x4) = t2;
    unsigned int t3 = *(unsigned int*)(a + 0xac);
    *(unsigned int*)(b + 0x8) = t3;
    unsigned int t4 = *(unsigned int*)(a + 0xb0);
    *(unsigned int*)(c) = t4;
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_1412313c0(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x160);
    if (t1 == 0) {
        return;
    }
    *(unsigned int*)(a + 0x170) = 0x0u;
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" unsigned int sub_1412329c0(char* a, char* b, char* c) {
    tg_s16 t1 = *(tg_s16*)(b);
    *(tg_s16*)(c) = t1;
    tg_s16 t2 = *(tg_s16*)(b + 0x10);
    *(tg_s16*)(c + 0x10) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x20);
    *(unsigned int*)(c + 0x20) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x24);
    *(unsigned int*)(c + 0x24) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0x28);
    *(unsigned int*)(c + 0x28) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x2c);
    *(unsigned int*)(c + 0x2c) = t6;
    unsigned int t7 = *(unsigned int*)(b + 0x30);
    *(unsigned int*)(c + 0x30) = t7;
    return t7;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141232a00(char* a) {
    char* t1 = *(char**)(a - 0x18);
    ((void(*)(char*))*(void**)(t1 + 0x8))((a - 0x18)); return;
}
#pragma optimize("", on)
extern "C" bool sub_141232a20(char* a, char* b) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x38);
    return (t1 == (unsigned long long)(unsigned long long)(b));
}
#pragma optimize("t", on)
extern "C" unsigned int sub_141234bb0(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b + 0x18);
    return ((t1 == 0) ? 0xffffffffu : 0);
}
#pragma optimize("", on)
extern "C" bool sub_141238b70(char* a, char* b) {
    char* t1 = *(char**)(b + 0x8);
    unsigned int t2 = *(unsigned int*)(t1);
    return (t2 == 0x3u);
}
extern "C" void sub_14123e6a0(char* a, char* b, char* c) {
    char* t1 = *(char**)(a + 0x8);
    ((void(*)(char*, char*, char*, unsigned long long))sub_140ce26c0)(t1, b, c, (unsigned long long)(0x60u)); return;
}
extern "C" char* sub_141241400(char* a, char* b) {
    *(char**)(a) = DAT_141acaf28;
    unsigned int t1 = *(unsigned int*)(b + 0x88);
    *(unsigned int*)(a + 0x8) = t1;
    return a;
}
extern "C" char* sub_141241940(char* a) {
    *(unsigned int*)(a) = 0x3eb2b8c3u;
    *(unsigned int*)(a + 0x4) = 0x42480000u;
    *(unsigned int*)(a + 0x8) = 0x40060a92u;
    *(unsigned int*)(a + 0xc) = 0x3f860a92u;
    return a;
}
extern "C" char* sub_141241970(char* a, char* b, char* c, char* d) {
    *(char**)(a + 0x8) = d;
    *(char**)(a) = DAT_141acaf90;
    *(char**)(a + 0x10) = c;
    unsigned int t1 = *(unsigned int*)(b + 0xc0);
    *(unsigned int*)(a + 0x18) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0xc4);
    *(unsigned int*)(a + 0x1c) = t2;
    return a;
}
extern "C" char* sub_141241d30(char* a, char* b, char* c, char* d, unsigned long long e, unsigned long long f) {
    *(unsigned long long*)(a + 0x8) = f;
    *(char**)(a) = DAT_141acafb8;
    *(char**)(a + 0x10) = c;
    unsigned int t1 = *(unsigned int*)(b + 0xc0);
    *(unsigned int*)(a + 0x18) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0xc4);
    *(unsigned int*)(a + 0x1c) = t2;
    unsigned int t3 = *(unsigned int*)(d);
    *(unsigned int*)(a + 0x20) = t3;
    unsigned int t4 = *(unsigned int*)(d + 0x4);
    *(unsigned int*)(a + 0x24) = t4;
    unsigned int t5 = *(unsigned int*)(d + 0x8);
    *(unsigned int*)(a + 0x28) = t5;
    unsigned int t6 = *(unsigned int*)((char*)(e));
    *(unsigned int*)(a + 0x2c) = t6;
    unsigned int t7 = *(unsigned int*)((char*)(e) + 0x4);
    *(unsigned int*)(a + 0x30) = t7;
    unsigned int t8 = *(unsigned int*)((char*)(e) + 0x8);
    *(unsigned int*)(a + 0x34) = t8;
    return a;
}
extern "C" char* sub_141244c00(char* a) {
    float t1 = *(float*)(DAT_1420d4c60);
    *(float*)(a) = t1;
    float t2 = *(float*)(DAT_1420d4c78);
    *(float*)(a + 0x4) = t2;
    unsigned short t3 = *(unsigned short*)(DAT_1420d4c48);
    *(unsigned short*)(a + 0x8) = (unsigned short)((unsigned int)(t3));
    *(unsigned short*)(a + 0xa) = (unsigned short)(0x8u);
    return a;
}
extern "C" unsigned long long sub_141245e50(char* a, char* b, float c, float d, float e, unsigned long long f) {
    *(float*)(a + 0x10) = e;
    *(unsigned long long*)(a + 0x18) = f;
    *(float*)(a + 0x8) = c;
    *(float*)(a + 0xc) = d;
    return f;
}
extern "C" unsigned int sub_141246900(char* a, char* b) {
    unsigned int t1 = *(unsigned int*)(b);
    *(unsigned int*)(a + 0x8) = t1;
    unsigned int t2 = *(unsigned int*)(b + 0x10);
    *(unsigned int*)(a + 0x18) = t2;
    unsigned int t3 = *(unsigned int*)(b + 0x4);
    *(unsigned int*)(a + 0xc) = t3;
    unsigned int t4 = *(unsigned int*)(b + 0x8);
    *(unsigned int*)(a + 0x10) = t4;
    unsigned int t5 = *(unsigned int*)(b + 0xc);
    *(unsigned int*)(a + 0x14) = t5;
    unsigned int t6 = *(unsigned int*)(b + 0x14);
    *(unsigned int*)(a + 0x1c) = t6;
    return t6;
}
extern "C" unsigned long long sub_141246b70(char* a, char* b, char* c, float d, unsigned long long e) {
    unsigned int t1 = *(unsigned int*)(c);
    *(unsigned int*)(a + 0x8) = t1;
    unsigned int t2 = *(unsigned int*)(c + 0x4);
    *(unsigned int*)(a + 0xc) = t2;
    unsigned int t3 = *(unsigned int*)(c + 0x8);
    *(unsigned int*)(a + 0x10) = t3;
    *(unsigned long long*)(a + 0x18) = e;
    *(float*)(a + 0x14) = d;
    return e;
}
extern "C" char* sub_141247980(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x8) = 0;
    *(unsigned long long*)(a + 0x10) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x18) = 0;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141250970(char* a) {
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141acbd40;
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141252ef0(char* a) {
    unsigned char t1 = *(unsigned char*)(a + 0xa);
    if (t1 == 0) {
        return;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x9);
    if (t2 == 0) {
        return;
    }
    char* t3 = *(char**)(a + 0x38);
    if ((unsigned long long)(unsigned long long)(t3) != 0) {
        ((void(*)(char*))sub_1412a4210)(t3); return;
    }
    return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141256100(char* a, void* b, void* c) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x9);
    if (t1 == 0) {
        return;
    }
    char* t2 = *(char**)(a + 0xc0);
    if ((unsigned long long)(unsigned long long)(t2) != 0) {
        ((void(*)(char*, void*, void*))sub_1412cc510)(t2, b, c); return;
    }
    return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1412565f0(char* a, void* b, void* c) {  // the added parameters are handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x9);
    if (t1 == 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0xd0);
    if ((unsigned long long)(unsigned long long)(t2) != 0) {
        return ((unsigned char(*)(char*, void*, void*))sub_14129c020)(t2, b, c);
    }
    return 0;
}
extern "C" unsigned char sub_1412566d0(char* a, void* b) {  // b: handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x9);
    if (t1 == 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0xd0);
    if ((unsigned long long)(unsigned long long)(t2) != 0) {
        return ((unsigned char(*)(char*, void*))sub_14129bce0)(t2, b);
    }
    return 0;
}
extern "C" unsigned char sub_1412566f0(char* a, void* b) {  // b: handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x9);
    if (t1 == 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0xd0);
    if ((unsigned long long)(unsigned long long)(t2) != 0) {
        return ((unsigned char(*)(char*, void*))sub_14129bd70)(t2, b);
    }
    return 0;
}
extern "C" unsigned char sub_141256710(char* a, void* b, void* c) {  // b, c: handed on in the same registers
    unsigned char t1 = *(unsigned char*)(a + 0x9);
    if (t1 == 0) {
        return 0;
    }
    char* t2 = *(char**)(a + 0xd0);
    if ((unsigned long long)(unsigned long long)(t2) != 0) {
        return ((unsigned char(*)(char*, void*, void*))sub_14129bc10)(t2, b, c);
    }
    return 0;
}
extern "C" void sub_141257a20(char* a, char* b, char* c) {
    ((void(*)(char*, char*))sub_1412927d0)(b, c); return;
}
extern "C" void sub_1412584b0(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_1420d5024);
    ((void(*)(char*, unsigned long long))sub_14128c1a0)(a, (unsigned long long)(t1)); return;
}
extern "C" void sub_141258690(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_1420d5024);
    ((void(*)(unsigned long long, unsigned long long))sub_14128c360)((unsigned long long)(t1), (unsigned long long)((unsigned int)(unsigned long long)(a))); return;
}
#pragma optimize("t", on)
extern "C" void sub_141259250(char* a) {
    unsigned long long t1 = *(unsigned long long*)(a + 0x28);
    if (t1 == 0) {
        return;
    }
    *(unsigned long long*)(a + 0x28) = 0x0ull;
    return;
}
#pragma optimize("", on)
extern "C" void sub_14125a6e0(char* a, char* b) {
    ((void(*)(char*))*(void**)(a + 0x8))(b); return;
}
extern "C" char* sub_14125a890(char* a, char* b) {
    *(char**)(b) = DAT_141acd7f8;
    return b;
}
extern "C" char* sub_14125a8a0(char* a, char* b) {
    *(char**)(b) = DAT_141acd830;
    return b;
}
extern "C" char* sub_14125a8b0(char* a, char* b) {
    *(char**)(b) = DAT_141acd868;
    return b;
}
extern "C" char* sub_14125a8c0(char* a, char* b) {
    *(char**)(b) = DAT_141acd8a0;
    return b;
}
extern "C" char* sub_14125aab0(char* a, char* b) {
    *(char**)(b) = DAT_141acd7f8;
    return b;
}
extern "C" char* sub_14125aac0(char* a, char* b) {
    *(char**)(b) = DAT_141acd830;
    return b;
}
extern "C" char* sub_14125aad0(char* a, char* b) {
    *(char**)(b) = DAT_141acd868;
    return b;
}
extern "C" char* sub_14125aae0(char* a, char* b) {
    *(char**)(b) = DAT_141acd8a0;
    return b;
}
#pragma optimize("t", on)
extern "C" char* sub_14125b070(char* a) {
    char* t1 = *(char**)(a + 0x8);
    return (((unsigned long long)(unsigned long long)(t1) != 0) ? t1 : DAT_141b58020);
}
#pragma optimize("", on)
extern "C" void sub_14125b1b0(char* a, char* b) {
    ((void(*)(char*, char*, char*))sub_140127190)(b, DAT_141b5b7cc, a); return;
}
extern "C" unsigned char sub_14125bfe0(char* a) {
    unsigned short t1 = *(unsigned short*)(a + 0x8);
    if (t1 == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(a + 0x20);
    if (t2 == 0) {
        return 0;
    }
    return 0x1u;
}
#pragma optimize("t", on)
extern "C" void sub_141274930(char* a, char* b) {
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
extern "C" void sub_141274950(char* a, char* b) {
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
extern "C" void sub_141274970(char* a, char* b) {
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
extern "C" char* sub_141274f40(char* a, char* b) {
    *(char**)(a) = b;
    *(unsigned int*)(a + 0x8) = 0xbeu;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_141274f60(char* a, char* b) {
    *(unsigned long long*)(a) = 0xffffffffffffffffull;
    *(unsigned int*)(a + 0x8) = (unsigned int)(unsigned long long)(b);
    return a;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14127acf0(char* a, char* b) {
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
extern "C" void sub_1412834f0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void sub_141283510(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))((const ServiceCallbackTarget_vtbl*)t2)->Call)(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141283530(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void sub_141283550(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))((const ServiceCallbackTarget_vtbl*)t2)->Call)(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141283570(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
extern "C" char* sub_141285240(char* a, char* b) {
    *(char**)(b) = DAT_141ad1a18;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_141285260(char* a, char* b) {
    *(char**)(b) = DAT_141ad1a50;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_1412852a0(char* a, char* b) {
    *(char**)(b) = DAT_141ad1a88;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_1412856e0(char* a, char* b) {
    *(char**)(b) = DAT_141ad1a18;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_141285700(char* a, char* b) {
    *(char**)(b) = DAT_141ad1a50;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_141285740(char* a, char* b) {
    *(char**)(b) = DAT_141ad1a88;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_141285bc0(char* a, char* b) {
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
extern "C" void sub_141285be0(char* a, char* b) {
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
extern "C" unsigned int sub_141286ac0() {
    char* t1 = *(char**)(DAT_1431e0138);
    unsigned int t2 = *(unsigned int*)(t1 + 0x10);
    return ((t2 != 0) ? 0 : 0xffffffffu);
}
#pragma optimize("", on)
extern "C" bool sub_141286ae0() {
    char* t1 = *(char**)(DAT_1431e0138);
    unsigned int t2 = *(unsigned int*)(t1 + 0x10);
    return (t2 != 0);
}
extern "C" void sub_141289120(char* a) {
    char* t1 = *(char**)(a + 0x10);
    char* t2 = *(char**)(a + 0x8);
    char* t3 = *(char**)(a);
    ((void(*)(char*, char*, char*))sub_141287870)(t3, t2, t1); return;
}
extern "C" char* sub_14128a960(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
extern "C" char* sub_14128a980(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14128a990(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = (char*)sub_14128aa10;
    return a;
}
#pragma optimize("", on)
extern "C" char* sub_14128a9b0(char* a, char* b) {
    char* t1 = *(char**)(b);
    *(char**)(a) = t1;
    char* t2 = *(char**)(b + 0x8);
    *(char**)(a + 0x8) = t2;
    return a;
}
#pragma optimize("t", on)
extern "C" char* sub_14128aa20(char* a) {
    *(unsigned long long*)(a + 0x8) = 0x0ull;
    *(char**)(a) = (char*)sub_14128aa10;
    return (char*)sub_14128aa10;
}
#pragma optimize("", on)
#pragma optimize("t", on)
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void sub_14128c180(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))((const ServiceCallbackTarget_vtbl*)t2)->Call)(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
extern "C" unsigned int sub_14128c340(char* a) {
    unsigned int t1 = *(unsigned int*)(DAT_1420d4ff0 + ((long long)((unsigned long long)((int)((unsigned int)(unsigned long long)(a)))))*4);
    return t1;
}
extern "C" bool sub_14128c380() {
    unsigned long long t1 = *(unsigned long long*)(DAT_143351380);
    return (t1 != 0);
}
extern "C" void sub_14128e9c0(char* a) {
    ((void(*)(char*, char*))sub_14128e7e0)(DAT_143351420, a); return;
}
extern "C" void sub_14128eb20() {
    ((void(*)())*(void**)(DAT_1417c91e8))(); return;
}
extern "C" void sub_14128eb30() {
    ((void(*)())*(void**)(DAT_1417c9170))(); return;
}
extern "C" void sub_14128ee70(char* a, char* b, char* c) {
    if ((unsigned char)(unsigned long long)(c) != 0) {
        ((void(*)(char*, unsigned long long))sub_1415a97fe)(a, (unsigned long long)((unsigned int)((signed char)((unsigned char)(unsigned long long)(b))))); return;
    }
    ((void(*)(char*, unsigned long long))sub_1415a97e0)(a, (unsigned long long)((unsigned int)((signed char)((unsigned char)(unsigned long long)(b))))); return;
}
extern "C" unsigned char sub_14128eeb0(char* a) {
    if ((unsigned char)((unsigned char)((unsigned int)(unsigned long long)((a - 0x61)))) <= (unsigned char)(0x19u)) {
        return 0x1u;
    }
    if ((unsigned char)((unsigned char)((unsigned int)(unsigned long long)((a - 0x41)))) <= (unsigned char)(0x19u)) {
        return 0x1u;
    }
    if ((unsigned char)((unsigned char)((unsigned char)(unsigned long long)(a) - 0x30u)) <= (unsigned char)(0x9u)) {
        return 0x1u;
    }
    return 0;
}
extern "C" unsigned char sub_14128eed0(char* a) {
    if ((unsigned long long)(unsigned long long)(a) == 0) {
        return 0x1u;
    }
    unsigned char t1 = *(unsigned char*)(a);
    if (t1 == 0) {
        return 0x1u;
    }
    return 0;
}
extern "C" unsigned char sub_14128ef00(char* a) {
    if ((unsigned char)((unsigned char)((unsigned int)(unsigned long long)((a - 0x61)))) <= (unsigned char)(0x19u)) {
        return 0x1u;
    }
    if ((unsigned char)((unsigned char)((unsigned int)(unsigned long long)((a - 0x41)))) <= (unsigned char)(0x19u)) {
        return 0x1u;
    }
    if ((unsigned char)((unsigned char)((unsigned int)(unsigned long long)((a - 0x30)))) <= (unsigned char)(0x9u)) {
        return 0x1u;
    }
    if ((unsigned char)((unsigned char)((unsigned int)(unsigned long long)((a - 0x2d)))) <= (unsigned char)(0x2u)) {
        return 0x1u;
    }
    if ((unsigned char)(unsigned long long)(a) == 0x5fu) {
        return 0x1u;
    }
    if ((unsigned char)(unsigned long long)(a) == 0x7eu) {
        return 0x1u;
    }
    return 0;
}
extern "C" char* sub_14128efa0(char* a) {
    return (((unsigned long long)(unsigned long long)(a) == 0) ? DAT_141b58020 : a);
}
extern "C" bool sub_14128f330(char* a) {
    return ((int)((unsigned int)(unsigned long long)(a)) < (int)(0x11u));
}
extern "C" char* sub_141291d20(char* a) {
    *(unsigned long long*)(a) = (unsigned long long)(0);
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    *(unsigned int*)(a + 0x10) = 0;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_141293cc0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141293ce0(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, unsigned long long))*(void**)(t2))(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
extern "C" char* sub_141296670(char* a, char* b) {
    *(char**)(b) = DAT_141ad3e98;
    return b;
}
extern "C" char* sub_141296680(char* a, char* b) {
    *(char**)(b) = DAT_141ad3f08;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_1412966a0(char* a, char* b) {
    *(char**)(b) = DAT_141ad3ed0;
    return b;
}
extern "C" void sub_1412966f0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1) = t2;
    return;
}
extern "C" char* sub_141296740(char* a, char* b) {
    *(char**)(b) = DAT_141ad3e98;
    return b;
}
extern "C" char* sub_141296750(char* a, char* b) {
    *(char**)(b) = DAT_141ad3f08;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_141296770(char* a, char* b) {
    *(char**)(b) = DAT_141ad3ed0;
    return b;
}
#pragma optimize("t", on)
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void sub_14129a7e0(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))((const ServiceCallbackTarget_vtbl*)t2)->Call)(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14129a800(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
extern "C" char* sub_14129b320(char* a, char* b) {
    *(char**)(b) = DAT_141ad49a0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_14129b340(char* a, char* b) {
    *(char**)(b) = DAT_141ad49d8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_14129b3a0(char* a) {
    char* t1 = *(char**)(a + 0x10);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    ((void(*)(char*, unsigned long long))sub_14129a4c0)(t1, (unsigned long long)(0x1u)); return;
}
#pragma optimize("", on)
extern "C" void sub_14129b3c0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1) = t2;
    return;
}
extern "C" void sub_14129b3d0(char* a, char* b) {
    char* t1 = *(char**)(a + 0x8);
    unsigned int t2 = *(unsigned int*)(b);
    *(unsigned int*)(t1) = t2;
    return;
}
extern "C" char* sub_14129b400(char* a, char* b) {
    *(char**)(b) = DAT_141ad49a0;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
extern "C" char* sub_14129b420(char* a, char* b) {
    *(char**)(b) = DAT_141ad49d8;
    char* t1 = *(char**)(a + 0x8);
    *(char**)(b + 0x8) = t1;
    return b;
}
#pragma optimize("t", on)
extern "C" void sub_14129e900(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14129e920(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
extern "C" char* sub_14129f330(char* a, char* b, char* c) {
    *(char**)(a) = b;
    *(char**)(a + 0x8) = c;
    return a;
}
#pragma optimize("t", on)
extern "C" void sub_1412a2830(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412a2850(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
extern "C" unsigned char sub_1412a3830(char* a) {
    char* t1 = *(char**)(a);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return 0;
    }
    unsigned char t2 = *(unsigned char*)(t1 + 0xa);
    if (t2 == 0) {
        return 0;
    }
    char* t3 = *(char**)(DAT_1433516e0);
    return ((unsigned char(*)(char*))sub_1412904a0)(t3);
}
extern "C" unsigned int sub_1412a3920() {
    char* t1 = *(char**)(DAT_1433516e0);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_14128fc90)(t1);
    }
    return 0;
}
extern "C" unsigned int sub_1412a3940() {
    char* t1 = *(char**)(DAT_1433516e0);
    if ((unsigned long long)(unsigned long long)(t1) != 0) {
        return ((unsigned int(*)(char*))sub_14128fa50)(t1);
    }
    return 0;
}
#pragma optimize("t", on)
// class: GUESS (confidence: low) (placeholder: class not known)
extern "C" void sub_1412ae320(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))((const ServiceCallbackTarget_vtbl*)t2)->Call)(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412ae340(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412ae360(char* a) {
    char* t1 = *(char**)(a + 0x8);
    if ((unsigned long long)(unsigned long long)(t1) == 0) {
        return;
    }
    char* t2 = *(char**)(t1);
    ((void(*)(char*, char*))*(void**)(t2 + 0x8))(t1, (a + 0x78)); return;
}
#pragma optimize("", on)
