// name: GFxFileKeyInterface::KeyEquals_140d79e50  // src: GUESS (confidence: low) (virtual slot 5: whether another key has this interface and equal data)
// sub_140d79e50 -- key equality (virtual slot 5) paired with the hash sub_140d79df0: the key {obj, arg} must name
// this same type object, then the two records must agree in the qwords at +0x18, +0x28, +0x20, the string at +0x10
// (Scaleform string node: low 2 bits are flags, characters at +0xc) and the qword at +0x30.
// Not in the Ghidra function list (reached only through the vtable); reconstructed from the retail bytes.
#include "types/GString__DataDesc.h"

namespace {
// Struct_140d79e50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d79e50_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long name;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140d79e50_a2) == 0x38, "Struct_140d79e50_a2 layout");
}

namespace {
// Struct_140d79e50_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d79e50_o {
    unsigned char _pad_0[0x10];
    unsigned long long name;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140d79e50_o) == 0x38, "Struct_140d79e50_o layout");
}
namespace {
struct Key {
    void* obj;
    char* arg;
};
}

extern "C" bool sub_140d79e50(void* self, Struct_140d79e50_a2* lookupRec /* src: GUESS (medium) */, Key* key) {
    if (self != key->obj) return false;
    Struct_140d79e50_o* o = (Struct_140d79e50_o*)key->arg;
    if (lookupRec->unk18 != o->unk18) return false;
    if (lookupRec->unk28 != o->unk28) return false;
    if (lookupRec->unk20 != o->unk20) return false;
    const unsigned char* s = (const unsigned char*)((GString__DataDesc*)(lookupRec->name & ~3ull))->Data;
    const unsigned char* t = (const unsigned char*)((GString__DataDesc*)(o->name & ~3ull))->Data;
    int d;
    for (;;) {
        unsigned c = *t;
        d = (int)*s - (int)c;
        if (d) break;
        ++s;
        ++t;
        if (!c) break;
    }
    if (d) return false;
    return lookupRec->unk30 == o->unk30;
}
