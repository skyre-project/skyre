// name: hkbVariableBindingSet_CopyValue  // src: GUESS (confidence: medium) (copies a variable to or from a bound member by its type: bool, bit, integer, real, pointer or vector)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1ecb0 -- copy one animation-graph variable value between the two value sets, by value type (bool/bitfield/int/float/ref/quat)
#include "types/Struct_140aff450.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"

namespace {
// Struct_140b1ecb0_unk10_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b1ecb0_unk10_el_2 {
    unsigned char _pad_0[0x4];
    signed char unk04;                  // 04
    unsigned char _pad_5[0x1];          // 05
};
}

namespace {
// Struct_140b1ecb0_unk20_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b1ecb0_unk20_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140b1ecb0_lVar9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b1ecb0_lVar9 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140b1ecb0_lVar9) == 0x18, "Struct_140b1ecb0_lVar9 layout");
}

namespace {
// Struct_140b1ecb0_lVar17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b1ecb0_lVar17 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x8];
    long long unk20;  // 20
    unsigned char _pad_28[0x8];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140b1ecb0_lVar17) == 0x38, "Struct_140b1ecb0_lVar17 layout");
}

namespace {
// Struct_140b1ecb0_puVar10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1ecb0_puVar10 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140b1ecb0_puVar10) == 0x10, "Struct_140b1ecb0_puVar10 layout");
}

namespace {
// Struct_140b1ecb0_l12: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkReferencedObject, field names from there)
struct Struct_140b1ecb0_l12 {
    unsigned char _pad_0[0x8];
    short memSizeAndFlags;                        // 08
    short referenceCount;                        // 0A
};
static_assert(sizeof(Struct_140b1ecb0_l12) == 0xC, "Struct_140b1ecb0_l12 layout");
}

namespace {
// Struct_140b1ecb0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1ecb0_s {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    unsigned char _pad_40[0x18];
    long long unk58;  // 58
};
static_assert(sizeof(Struct_140b1ecb0_s) == 0x60, "Struct_140b1ecb0_s layout");
}
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(long long a, long long b, long long c);  // 140aa6960
extern "C" unsigned* hkbVariableBindingSet_Binding_getMemberAddress(Struct_140aff450* o, long long p4);  // 140b1f120
extern "C" void sub_140b1f750(void* s, Struct_140aff450* o, unsigned* v, int i, unsigned* p, unsigned char a, int b, unsigned char c);
extern "C" void hkbVariableBindingSetUtils_updateBindingInt8(void* s, Struct_140aff450* o, unsigned* v, int i, unsigned* p, unsigned char a, bool b, unsigned char c);  // 140b1f140
extern "C" void hkbVariableBindingSetUtils_updateBindingInt16(void* s, Struct_140aff450* o, unsigned* v, int i, unsigned* p, unsigned char a, bool b, unsigned char c);  // 140b1f2a0
extern "C" void TransferTypedSettingValue(void* s, Struct_140aff450* o, unsigned* v, int i, unsigned* p, unsigned char a, bool b, unsigned char c);  // 140b1f400
extern "C" void hkbVariableBindingSetUtils_copyVariableToMemberInternal_float(void* s, Struct_140aff450* o, unsigned* v, int i, unsigned* p, unsigned char a, bool b, unsigned char c);  // 140b1f540
extern "C" unsigned hkClass_getObjectSize(long long a);  // 140ab1cb0
extern "C" void hkString_memSet(long long p, int a, unsigned n);  // 140aa5f90
extern "C" long long hkClass_getName(long long a);  // 140ab16c0
extern "C" void hkbVariableValueSet_setObject(long long a, int b, long long c);  // 140adc060
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void sub_140aa2870(long long p);
extern "C" void RefCountedObject_Release(long long p);  // 140aa2890
extern "C" int hkString_strCmp(long long a, long long b);  // 140aa58f0
extern "C" long long* DAT_143270908;
extern "C" long long* DAT_143270910;
extern "C" void sub_140b1ecb0(Struct_140b1ecb0_s* s, Struct_140aff450* o, unsigned char same, long long p4, unsigned char p5) {
    int variableIndex, unk1C;
    long long unk18, unk10;
    if (o->unk21 == 0) {
        unk18 = s->unk18;
        unk10 = s->unk10;
        variableIndex = o->unk1C;
        if (unk10 != unk18) {
            if (unk10 != 0 && -1 < variableIndex) variableIndex = ((int*)(((Struct_140b1ecb0_lVar9*)unk10)->unk10))[(long long)variableIndex];
            if (variableIndex != -1 && unk18 != 0 && -1 < variableIndex) variableIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(unk18 + 0x20, variableIndex + 1, -1);
        }
        unk1C = o->unk1C;
        unk18 = s->unk00;
        unk10 = s->unk30;
    } else {
        variableIndex = o->unk1C;
        unk18 = s->unk20;
        unk10 = s->unk28;
        if (unk18 != unk10) {
            if (unk18 != 0 && -1 < variableIndex) variableIndex = ((int*)(((Struct_140b1ecb0_lVar17*)unk18)->unk10))[(long long)variableIndex];
            if (variableIndex != -1 && unk10 != 0 && -1 < variableIndex) variableIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(unk10 + 0x20, variableIndex + 1, -1);
        }
        unk18 = s->unk08;
        unk1C = o->unk1C;
        unk10 = s->unk38;
    }
    unk1C = *(char*)&((Struct_140b1ecb0_unk10_el_2*)unk10)[(long long)unk1C].unk04;
    bool bVar4 = 0 < (int)s->unk58;
    bool bitMatches;
    if (unk1C == 5)
        bitMatches = p5 == 0;
    else
        bitMatches = p5 == (o->unk24 & 1);
    if (bitMatches && variableIndex != -1 && unk18 != 0) {
        unsigned* puVar16 = &((unsigned*)(((Struct_140b1ecb0_lVar17*)unk18)->unk10))[(long long)variableIndex];
        Struct_140b1ecb0_puVar10* memberAddress = (Struct_140b1ecb0_puVar10*)hkbVariableBindingSet_Binding_getMemberAddress(o, p4);
        switch (unk1C) {
        case 0: {
            unsigned char unk20 = o->unk20;
            if (unk20 == 0xff) {
                sub_140b1f750(s, o, puVar16, variableIndex, &memberAddress->unk00, same, 0, p5);
            } else {
                char unk22 = o->unk22;
                unsigned bitMask = 1u << (unk20 & 0x1f);
                unsigned unk00 = 0;
                if (unk22 == 3)
                    unk00 = (unsigned)(int)(char)memberAddress->unk00;
                else if (unk22 == 5)
                    unk00 = (unsigned)(int)(short)memberAddress->unk00;
                else if (unk22 == 7)
                    unk00 = memberAddress->unk00;
                if (p5 == 0) {
                    unk00 = ((unsigned)(*puVar16 != 0) << (unk20 & 0x1f)) | (~bitMask & unk00);
                    if (unk22 == 3)
                        *(char*)memberAddress = unk00;
                    else if (unk22 == 5)
                        *(short*)memberAddress = unk00;
                    else if (unk22 == 7)
                        memberAddress->unk00 = unk00;
                } else {
                    *puVar16 = (bitMask & unk00) != 0;
                }
            }
            break;
        }
        case 1: hkbVariableBindingSetUtils_updateBindingInt8(s, o, puVar16, variableIndex, &memberAddress->unk00, same, bVar4, p5); break;
        case 2: hkbVariableBindingSetUtils_updateBindingInt16(s, o, puVar16, variableIndex, &memberAddress->unk00, same, bVar4, p5); break;
        case 3: TransferTypedSettingValue(s, o, puVar16, variableIndex, &memberAddress->unk00, same, bVar4, p5); break;
        case 4: hkbVariableBindingSetUtils_copyVariableToMemberInternal_float(s, o, puVar16, variableIndex, &memberAddress->unk00, same, bVar4, p5); break;
        case 5: {
            if (((long long*)(((Struct_140b1ecb0_lVar17*)unk18)->unk30))[(long long)(int)*puVar16] == 0) {
                long long u13 = o->unk08;
                unsigned u8 = hkClass_getObjectSize(u13);
                Struct_140b1ecb0_l12* l12 = (Struct_140b1ecb0_l12*)HkA(u8);
                hkString_memSet((long long)l12, 0, u8);
                l12->memSizeAndFlags = u8;
                l12->referenceCount = 1;
                long long* p1 = hkSingleton_hkTypeInfoRegistry_s_instance;
                long long l9 = *hkSingleton_hkTypeInfoRegistry_s_instance;
                u13 = hkClass_getName(u13);
                (*(void (**)(void*, long long, long long))(l9 + 0x20))(p1, (long long)l12, u13);
                hkbVariableValueSet_setObject(unk18, variableIndex, (long long)l12);
                hkReferencedObject_RemoveReference(l12);
            }
            long long* p1 = hkSingleton_hkVtableClassRegistry_s_instance;
            unk18 = ((long long*)(((Struct_140b1ecb0_lVar17*)unk18)->unk30))[(long long)((int*)(((Struct_140b1ecb0_lVar17*)unk18)->unk10))[(long long)variableIndex]];
            long long u13 = hkClass_getName(o->unk08);
            long long u14 = (*(long long (**)(void*, long long))(*p1 + 0x20))(p1, unk18);
            u14 = hkClass_getName(u14);
            variableIndex = hkString_strCmp(u14, u13);
            if (variableIndex == 0) {
                if (*(long long*)memberAddress != unk18) {
                    if (unk18 != 0) sub_140aa2870(unk18);
                    if (*(long long*)memberAddress != 0) RefCountedObject_Release(*(long long*)memberAddress);
                }
                *(long long*)memberAddress = unk18;
            }
            break;
        }
        case 6:
        case 7:
        case 8:
            if (p5 == 0) {
                long long* pl = (long long*)&((Struct_140b1ecb0_unk20_el*)(((Struct_140b1ecb0_lVar17*)unk18)->unk20))[(long long)(int)*puVar16];
                unk18 = pl[1];
                *(long long*)memberAddress = *pl;
                memberAddress->unk08 = unk18;
            } else {
                unk10 = memberAddress->unk08;
                long long* pl = (long long*)&((Struct_140b1ecb0_unk20_el*)(((Struct_140b1ecb0_lVar17*)unk18)->unk20))[(long long)(int)*puVar16];
                *pl = *(long long*)memberAddress;
                pl[1] = unk10;
            }
        }
    }
}
