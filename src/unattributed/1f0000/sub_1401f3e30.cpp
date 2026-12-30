#include "types/_nested.h"

namespace {
// Struct_1401f3e30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3e30_obj {
    unsigned char _pad_0[0x28];
    unsigned long long key;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f3e30_obj) == 0x30, "Struct_1401f3e30_obj layout");
}

namespace {
// Struct_1401f3e30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3e30_self {
    unsigned int insertCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char lookupMap[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f3e30_self) == 0x18, "Struct_1401f3e30_self layout");
}
// name: HashMap::Insert  // src: GUESS (confidence: medium) (derives key via vfunc+0x20 on obj, forwards to HashMap::Set on self+0x10, bumps self's modification )
extern "C" bool HashMap_Set(void*, void*, void*, void*);  // 1401f4020

// sub_1401f3e30: vfunc+0x20 on a2, forward to sub_1401f4020 with a1+0x10, bump *(u32*)a1.
extern "C" bool sub_1401f3e30(Struct_1401f3e30_self* self /* src: GUESS (medium) */, Struct_1401f3e30_obj* obj /* src: GUESS (medium) */) {
    unsigned long long vfuncResult;  // src: GUESS (medium)
    char flag;  // src: GUESS (low)
    // Callee is declared with 3 params but receives a 4th (flag) through this cast.
    vfuncResult = (*(unsigned long long (**)(char*))(*(char**)obj + 0x20))((char*)obj);
    bool ok = HashMap_Set(  // src: GUESS (low)
        &self->lookupMap, &obj->key, &vfuncResult, &flag);  // src: GUESS (medium)
    ++self->insertCount;  // bump counter at offset 0
    return ok;  // src: GUESS (low)
}
