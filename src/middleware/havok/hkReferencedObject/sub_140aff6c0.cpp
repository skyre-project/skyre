// name: hkbVariableBindingSet::addBinding  // src: LE_MAP (?addBinding@hkbVariableBindingSet@@QAEXPBDHW4BindingType@Binding@1@H@Z, matched by unique string "enable")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aff6c0: parse-enable flag update, build 0x28 record, append to array at a1+0x10, bump count.
#include "global_names.h"  // global names

namespace {
// Struct_140aff6c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbVariableBindingSet at the same offsets
struct Struct_140aff6c0_a1 {
    unsigned char _pad_0[0x10];
    long long bindings;                    // 10  src: GUESS (medium)
    int bindingCount;                          // 18  src: GUESS (medium)
    int bindingCapacity;                          // 1C  src: GUESS (medium)
    int indexOfBindingToEnable;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140aff6c0_a1) == 0x28, "Struct_140aff6c0_a1 layout");
}

namespace {
// Struct_140aff6c0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aff6c0_p {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned int unk18;                 // 18
    int variableIndex;                          // 1C  src: GUESS (medium)
    unsigned char bitIndex;                // 20  src: GUESS (medium)
    unsigned char bindingType;                // 21  src: GUESS (medium)
    unsigned char unk22;                // 22
    unsigned char unk23;                // 23
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140aff6c0_p) == 0x28, "Struct_140aff6c0_p layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" int hkString_strCmp(void* o, const char* name);  // 140aa58f0
extern "C" void hkStringPtr_ctor_a76e0(void* out, void* src);  // 140aa76e0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740
extern "C" long long hkStringPtr_dtor(void* rec);  // 140aa77d0

namespace {
struct Rec {
    long long w0;
    long long w1;
    long long w2;
    unsigned int w3;
    int w4;
    unsigned char b0;
    unsigned char b1;
    unsigned short h;
    unsigned char b2;
};
}

struct Opaque_140aff6c0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140aff6c0(Struct_140aff6c0_a1* self, Opaque_140aff6c0_a2* memberPath, int variableIndex, char bindingType, char bitIndex) {
    if (!hkString_strCmp(memberPath, "enable"))
        self->indexOfBindingToEnable = self->bindingCount;
    Rec r;
    hkStringPtr_ctor_a76e0(&r, memberPath);
    r.w1 = 0;
    r.w2 = 0;
    r.w3 = 0xFFFFFFFFu;
    r.b0 = bitIndex;
    int capacity = self->bindingCapacity & 0x3FFFFFFF;
    r.w4 = variableIndex;
    r.b1 = bindingType;
    r.h = 0xFF00;
    r.b2 = 0;
    if (self->bindingCount == capacity)
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->bindings, 0x28);
    long long base = self->bindings;
    Struct_140aff6c0_p* p = &((Struct_140aff6c0_p*)base)[self->bindingCount];
    if (p) {
        hkStringPtr_ctor_a7740((unsigned long long*)p, (unsigned long long*)&r);
        p->unk08 = r.w1;
        p->unk10 = r.w2;
        p->unk18 = r.w3;
        p->variableIndex = r.w4;
        p->bitIndex = r.b0;
        p->bindingType = r.b1;
        p->unk22 = ((unsigned char*)&r.h)[0];
        p->unk23 = ((unsigned char*)&r.h)[1];
        p->unk24 = r.b2;
    }
    ++self->bindingCount;
    return hkStringPtr_dtor(&r);
}
