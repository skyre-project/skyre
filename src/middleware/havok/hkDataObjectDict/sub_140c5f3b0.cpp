// name: hkDataObjectDict::accessByName  // src: HAVOK_SDK (vtable slot 0x3 of hkDataObjectDict, declared by hkDataObjectImpl)
// Lookup-or-insert in a table reached via a1->+0x10->+0x10->+0x10 (+0x78); writes (a1, result) to out pair a2.
#include "types/hkDataObjectDict.h"
#include <windows.h>

namespace {
// Struct_140c5f3b0_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5f3b0_r14 {
    unsigned char _pad_0[0x78];
    unsigned char internedStrings[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5f3b0_r14) == 0x80, "Struct_140c5f3b0_r14 layout");
}

namespace {
// Struct_140c5f3b0_r9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5f3b0_r9 {
    unsigned char _pad_0[0x10];
    char* tracker;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5f3b0_r9) == 0x18, "Struct_140c5f3b0_r9 layout");
}

namespace {
// Struct_140c5f3b0_rax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5f3b0_rax {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c5f3b0_rax) == 0x18, "Struct_140c5f3b0_rax layout");
}

namespace {
// Struct_140c5f3b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5f3b0_a2 {
    void* dict;                        // 00  src: GUESS (medium)
    void* internedName;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5f3b0_a2) == 0x10, "Struct_140c5f3b0_a2 layout");
}

struct Tab140ab5b10;

extern "C" void hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140c5f3b0(hkDataObjectDict* self /* src: GUESS (medium) */, Struct_140c5f3b0_a2* out /* src: GUESS (medium) */, void* object /* src: GUESS (low) */) {
    void* internedName;
    if (object) {
        Struct_140c5f3b0_rax* rax = (Struct_140c5f3b0_rax*)self->dataClass;
        Struct_140c5f3b0_r9* r9 = (Struct_140c5f3b0_r9*)rax->unk10;
        Struct_140c5f3b0_r14* r14 = (Struct_140c5f3b0_r14*)r9->tracker;
        internedName = hkCachedHashMap_getWithDefault(&r14->internedStrings, object, 0);
        if (!internedName) {
            typedef void* (*fn_t)(void*);
            internedName = ((fn_t)&hkString_strDup_a5e80)(object);
            hkCachedHashMap_insert_b5b10((Tab140ab5b10*)&r14->internedStrings, (const char*)internedName, internedName);
        }
    } else {
        internedName = 0;
    }
    out->dict = self;
    out->internedName = internedName;
    return (void**)out;
}
