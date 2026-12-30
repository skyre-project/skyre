// name: hkDataObjectDict::assign  // src: HAVOK_SDK (vtable slot 0x18 of hkDataObjectDict, declared by hkDataObjectImpl: void assign(const char* name, hkDataObject__Value* valueIn))
// sub_140c60000: copies property descriptor and value slot between containers
#include "types/hkDataObjectDict.h"
#include <stdint.h>

namespace {
// Struct_140c60000_unk18_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c60000_unk18_el_2 {
    unsigned char _pad_0[0x8];
    char* memberValue;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140c60000_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c60000_unk18_el {
    unsigned char _pad_0[0x8];
    long long memberValue;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140c60000_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c60000_src {
    unsigned char _pad_0[0x18];
    char* members;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c60000_src) == 0x20, "Struct_140c60000_src layout");
}

namespace {
// Struct_140c60000_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c60000_val {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c60000_val) == 0x10, "Struct_140c60000_val layout");
}

namespace {
// Struct_140c60000_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c60000_a3 {
    unsigned long long dict;           // 00  src: GUESS (medium)
    unsigned long long memberKey;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c60000_a3) == 0x10, "Struct_140c60000_a3 layout");
}

namespace {
struct Out {
    char* ptr;
    int32_t index;
    int32_t pad;
};
}  // namespace

extern "C" Out* hkDataObjectDict_readAccess(char* dict, Out* outRecord, long long key);  // 140c5edb0
extern "C" __int64 hkDataObjectDict_writeAccess(__int64 self, __int64 result, __int64 name);  // 140c5f220

extern "C" int64_t sub_140c60000(hkDataObjectDict* self, int64_t key /* src: GUESS (low) */, Struct_140c60000_a3* sourceLink /* src: GUESS (low) */) {
    Struct_140c60000_src* src = (Struct_140c60000_src*)sourceLink->dict;
    Out out;
    hkDataObjectDict_readAccess((char*)src, &out, sourceLink->memberKey);

    intptr_t srcIdx = out.index;
    Struct_140c60000_val* val = (Struct_140c60000_val*)((Struct_140c60000_unk18_el_2*)src->members)[srcIdx].memberValue;
    if ((out.ptr[0x18] & 0x18) != 0 && val != nullptr) {
        ++val->refCount;
    }

    hkDataObjectDict_writeAccess((__int64)self, (__int64)&out, key);

    int64_t res = *(int64_t*)&((Struct_140c60000_unk18_el_2*)src->members)[srcIdx].memberValue;
    *(int64_t*)&((Struct_140c60000_unk18_el*)(char*)self->memberEntries)[(intptr_t)out.index].memberValue = res;
    return res;
}
