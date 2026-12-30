// name: hkpPointToPathConstraintData::setInBodySpace  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared void hkpPointToPathConstraintData::setInBodySpace(hkVector4 const &,hkVector4 const &,hkpParametricCurve *))
// sub_140aff450 -- build a context from two hk objects and run sub_140b1ecb0 on every entry (0x28 stride) of this->+0x10
#include "types/hkpParametricCurve.h"
#include "types/hkbVariableBindingSet.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_140aff450_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aff450_unk58 {
    unsigned char _pad_0[0x12E];
    unsigned char isDirty;  // 12E  src: GUESS (low)
};
static_assert(sizeof(Struct_140aff450_unk58) == 0x12F, "Struct_140aff450_unk58 layout");
}

namespace {
// Struct_140aff450_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aff450_unk00 {
    unsigned char _pad_0[0x50];
    long long unk50;                    // 50
    long long unk58;                    // 58
};
static_assert(sizeof(Struct_140aff450_unk00) == 0x60, "Struct_140aff450_unk00 layout");
}

namespace {
// Struct_140aff450_unk88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aff450_unk88 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140aff450_unk88) == 0x40, "Struct_140aff450_unk88 layout");
}

namespace {
// Struct_140aff450_unk88_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aff450_unk88_2 {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;  // 60
};
static_assert(sizeof(Struct_140aff450_unk88_2) == 0x68, "Struct_140aff450_unk88_2 layout");
}

namespace {
// Struct_140aff450_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aff450_e {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140aff450_e) == 0x14, "Struct_140aff450_e layout");
}

namespace {
// Struct_140aff450_l1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aff450_l1 {
    unsigned char _pad_0[0x40];
    Struct_140aff450_l1* unk40;  // 40
    unsigned char _pad_48[0x38];
    long long unk80;  // 80
};
static_assert(sizeof(Struct_140aff450_l1) == 0x88, "Struct_140aff450_l1 layout");
}

namespace {
// Struct_140aff450_l5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aff450_l5 {
    unsigned char _pad_0[0x88];
    Struct_140aff450_unk88_2* unk88;  // 88
    unsigned char _pad_90[0x38];
    long long unkC8;  // C8
    unsigned char _pad_D0[0x8];
    long long unkD8;  // D8
};
static_assert(sizeof(Struct_140aff450_l5) == 0xE0, "Struct_140aff450_l5 layout");
}

namespace {
// Struct_140aff450_l7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aff450_l7 {
    unsigned char _pad_0[0x88];
    Struct_140aff450_unk88* unk88;  // 88
    unsigned char _pad_90[0x38];
    long long unkC8;                    // C8
    long long unkD0;                    // D0
};
static_assert(sizeof(Struct_140aff450_l7) == 0xD8, "Struct_140aff450_l7 layout");
}

namespace {
// Struct_140aff450_p2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aff450_p2 {
    Struct_140aff450_unk00* context;      // 00  src: GUESS (low)
    Struct_140aff450_l7* unk08;         // 08
};
static_assert(sizeof(Struct_140aff450_p2) == 0x10, "Struct_140aff450_p2 layout");
}
extern "C" void hkReferencedObject_AddReference(void* p);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" long long hkbCharacterSetup_GetCharacterPropertyIdMap(long long p);  // 140b00070
extern "C" void hkbVariableBindingSet_CopyValue(void* ctx, void* e, unsigned char same, long long p4, unsigned char flagRead);  // 140b1ecb0
namespace {
struct Ctx {
    long long f0, f1, f2, f3, f4, f5;
    unsigned long long f6, f7, f8, f9;
    unsigned a38, a34, a30;
    unsigned char a2c;
};
}
extern "C" void sub_140aff450(hkbVariableBindingSet* self, Struct_140aff450_p2* bindCtx /* src: GUESS (low) */, unsigned char flagRead /* src: GUESS (medium) */, hkpParametricCurve* instanceBase /* src: GUESS (low) */) {
    unsigned long long z = 0;
    Struct_140aff450_l7* l7 = bindCtx->unk08;
    Struct_140aff450_l5* l5 = (Struct_140aff450_l5*)(bindCtx->context)->unk58;
    if (l5->unk88 != 0) {
        Ctx c;
        c.f0 = l5->unkD8;
        Struct_140aff450_l1* l1 = (Struct_140aff450_l1*)(bindCtx->context)->unk50;
        long long l98;
        bool b3, b2;
        if (l1 == 0 || (l1 = l1->unk40) == 0) {
            b3 = false;
            b2 = true;
            l98 = 0;
        } else {
            b3 = true;
            b2 = false;
            if (l1->unk80 != 0) hkReferencedObject_AddReference((void*)l1->unk80);
            l98 = l1->unk80;
        }
        c.f1 = l98;
        if (b2 && l98 != 0) hkReferencedObject_RemoveReference((void*)l98);
        if (b3 && l98 != 0) hkReferencedObject_RemoveReference((void*)l98);
        c.f2 = l7->unkC8;
        c.f3 = l5->unkC8;
        c.f4 = l7->unkD0;
        c.f5 = hkbCharacterSetup_GetCharacterPropertyIdMap(bindCtx->context->unk50);
        c.f6 = z;
        if (l7->unk88 != 0) c.f6 = l7->unk88->unk20;
        c.f7 = z;
        if (l7->unk88 != 0) c.f7 = l7->unk88->unk30;
        c.f8 = z;
        if (l5->unk88 != 0) c.f8 = l5->unk88->unk50;
        c.f9 = z;
        if (l5->unk88 != 0) c.f9 = l5->unk88->unk60;
        c.a30 = 0;
        c.a38 = c.a30;
        if (l7->unk88 != 0) c.a38 = l7->unk88->unk28;
        c.a34 = c.a30;
        if (l7->unk88 != 0) c.a34 = l7->unk88->unk38;
        if (l5->unk88 != 0) c.a30 = l5->unk88->unk58;
        long long cnt = self->bindings.size;
        c.a2c = 0;
        unsigned long long off = z;
        unsigned idx = 0;
        unsigned char acc = 0;
        if (0 < cnt) {
            do {
                Struct_140aff450_e* e = (Struct_140aff450_e*)((long long)self->bindings.data + off);
                if (0 < e->unk10) hkbVariableBindingSet_CopyValue(&c, e, (int)idx == self->indexOfBindingToEnable, (long long)instanceBase, flagRead);
                off += 0x28;
                cnt--;
                idx++;
                acc = c.a2c;
            } while (cnt != 0);
        }
        ((Struct_140aff450_unk58*)bindCtx->context->unk58)->isDirty =
            (((Struct_140aff450_unk58*)bindCtx->context->unk58)->isDirty != '\0') | acc;
    }
}
