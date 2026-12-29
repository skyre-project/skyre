// name: BSScript::PropertyTypeInfo::PropertyTypeInfo  // src: GUESS (confidence: high) (constructs the property record in place; callers destroy it with PropertyTypeInfo's destructor)
// flags: -EHs
// sub_141496330: construct a record: three BSFixedString-style members (+0x0, +0x8, +0x38) copied from the empty
// string, plus zeroed fields +0x10..+0x34 (+0x30 = -1). Returns the record pointer.
#include <new>

namespace {
// Struct_141496330_Mid_d: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_141496330_Mid_d {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_141496330_Mid_d) == 0x28, "Struct_141496330_Mid_d layout");
}

struct Opaque_141496330_rec;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* p);  // 140eb1100

namespace {
struct FS {
    void* p;
    __forceinline FS() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    ~FS() { BSFixedString_Release(this); }
};
struct Mid {
    char d[0x28];
    __forceinline Mid() {
        ((Struct_141496330_Mid_d*)d)->unk00 = 0;
        *(unsigned int*)&((Struct_141496330_Mid_d*)d)->unk00 = 0;
        ((Struct_141496330_Mid_d*)d)->unk08 = 0;
        ((Struct_141496330_Mid_d*)d)->unk10 = 0;
        ((Struct_141496330_Mid_d*)d)->unk18 = 0;
        ((Struct_141496330_Mid_d*)d)->unk20 = 0xFFFFFFFFu;
        ((Struct_141496330_Mid_d*)d)->unk24 = 0;
    }
};
struct Rec {
    FS a;
    FS b;
    Mid m;
    FS c;
};
}

extern "C" void* sub_141496330(Opaque_141496330_rec* rec /* src: GUESS (medium) */) {
    new (rec) Rec();
    return rec;  // src: GUESS (low)
}
