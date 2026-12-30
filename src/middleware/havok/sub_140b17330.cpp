// name: hkbRotateCharacterModifier::modify  // src: LE_MAP (?modify@hkbRotateCharacterModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbRotateCharacterModifier)
// Profiler scope: push TthkbRotateCharacterModifier tag+rdtsc record, call sub_140b29250, push matching end tag.
#include "types/hkbRotateCharacterModifier.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b17330_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17330_obj {
    unsigned char _pad_0[0x14];
    short unk14;  // 14
};
static_assert(sizeof(Struct_140b17330_obj) == 0x16, "Struct_140b17330_obj layout");
}

namespace {
// Struct_140b17330_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17330_cur {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b17330_cur) == 0x18, "Struct_140b17330_cur layout");
}

namespace {
// Struct_140b17330_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17330_p {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140b17330_p) == 0x48, "Struct_140b17330_p layout");
}

namespace {
// Struct_140b17330_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17330_v11 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b17330_v11) == 0x18, "Struct_140b17330_v11 layout");
}

namespace {
// Struct_140b17330_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b17330_o {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
    unsigned char _pad_58[0x30];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_140b17330_o) == 0x90, "Struct_140b17330_o layout");
}

namespace {
// Struct_140b17330_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b17330_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b17330_v10) == 0x20, "Struct_140b17330_v10 layout");
}

namespace {
// Struct_140b17330_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b17330_value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b17330_value) == 0x20, "Struct_140b17330_value layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
extern "C" void hkbRotateCharacterModifierUtils_modifyInternal(void* a, void* b, void* c, void* d);  // 140b29250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b17330(hkbRotateCharacterModifier* modifier /* src: GUESS (medium) */, void** context /* name src: FO4_PDB */, void** inOut /* name src: FO4_PDB */) {
    Struct_140b17330_value* value = (Struct_140b17330_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b17330_cur* cur = (Struct_140b17330_cur*)value->unk08;
    if ((unsigned long long)cur < value->unk18) {
        cur->unk00 = "TthkbRotateCharacterModifier";
        unsigned long long t = __rdtsc();
        cur->unk08 = t;
        value->unk08 = (unsigned long long)&cur->unk10;
    }
    Struct_140b17330_o* o = (Struct_140b17330_o*)*context;
    Struct_140b17330_p* p = (Struct_140b17330_p*)o->unk50;
    Struct_140b17330_obj* obj = (Struct_140b17330_obj*)*inOut;
    hkbRotateCharacterModifierUtils_modifyInternal(modifier,
                                                   o->unk88,
                                                   p->unk40 + 0x30,
                                                   (char*)obj + obj->unk14);
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b17330_v10* monitorStream = (Struct_140b17330_v10*)result;
    Struct_140b17330_v11* record = (Struct_140b17330_v11*)monitorStream->unk08;
    if ((unsigned long long)record < monitorStream->unk18) {
        record->unk00 = str_Et;
        unsigned long long t = __rdtsc();
        record->unk08 = t;
        monitorStream->unk08 = (unsigned long long)&record->unk10;
    }
    return result;
}
