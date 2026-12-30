#include "global_names.h"
// name: Json::Path::resolve  // src: FO4_PDB (Json::Path::resolve, grow rv6 G3)
// sub_140a8e2a0: iterate 0x28-byte records, transforming a2 by kind (1 or 2); returns running value.

namespace {
// Struct_140a8e2a0_i: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a8e2a0_i {
    unsigned char _pad_0[0x10];
    unsigned long long size;           // 10  src: GUESS (low)
    unsigned long long capacity;           // 18  src: GUESS (low)
    unsigned int index;                 // 20  src: GUESS (medium)
    unsigned int kind;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8e2a0_i) == 0x28, "Struct_140a8e2a0_i layout");
}

namespace {
// Struct_140a8e2a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a8e2a0_a2 {
    unsigned char _pad_0[0x8];
    unsigned char valueType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8e2a0_a2) == 0x9, "Struct_140a8e2a0_a2 layout");
}

namespace {
// Struct_140a8e2a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8e2a0_a1 {
    void* argsBegin;                        // 00  src: GUESS (medium)
    void* argsEnd;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8e2a0_a1) == 0x10, "Struct_140a8e2a0_a1 layout");
}
extern "C" void Json_Value_size(void*);  // 140a8ef90
extern "C" void* Json_Value_at_7da10(void*, unsigned int);  // 140a7da10
extern "C" void* Json_Value_find(void*, void*, void*);  // 140a844e0
extern "C" void* DAT_14325a7f0;

extern "C" __int64 sub_140a8e2a0(Struct_140a8e2a0_a1* path /* src: GUESS (high) */, Struct_140a8e2a0_a2* current /* src: GUESS (high) */) {
    Struct_140a8e2a0_i* i = (Struct_140a8e2a0_i*)path->argsBegin;
    while ((char*)i != (char*)path->argsEnd) {
        unsigned int v = i->kind;
        if (v == 1) {
            if (current->valueType == 6)
                Json_Value_size(current);
            current = (Struct_140a8e2a0_a2*)Json_Value_at_7da10(current, i->index);
        } else if (v == 2) {
            unsigned long long cap = i->capacity;
            char* begin = (cap >= 0x10) ? *(char**)i : (char*)i;
            unsigned long long size = i->size;
            void* r = Json_Value_find(current, begin, begin + size);
            current = (Struct_140a8e2a0_a2*)(r ? (__int64)r : (__int64)Json_Value_nullRef);
        }
        ++i;
    }
    return (__int64)current;
}
