// name: Json::Path::resolve  // src: FO4_PDB (Json::Path::resolve, grow rv6 G3)
// Walks a 0x28-byte record list resolving a3 through type-1 index / type-2 name lookups; finalizes via sub_140a7bad0 and returns a2.
#include "types/Struct_140a87520.h"
#include "types/JsonValueNode.h"
#include "global_names.h"

namespace {
// Struct_140a8e1c0_i: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a8e1c0_i {
    unsigned char _pad_0[0x10];
    unsigned long long length;           // 10  src: GUESS (low)
    unsigned long long keyCapacity;           // 18  src: GUESS (medium)
    unsigned int index;                 // 20  src: GUESS (medium)
    unsigned int kind;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8e1c0_i) == 0x28, "Struct_140a8e1c0_i layout");
}

namespace {
// Struct_140a8e1c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a8e1c0_a1 {
    unsigned long long argsBegin;           // 00  src: GUESS (medium)
    unsigned long long argsEnd;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a8e1c0_a1) == 0x10, "Struct_140a8e1c0_a1 layout");
}
extern "C" JsonValueNode* Json_Value_ctor_7bad0(unsigned long long* valueOut, unsigned long long* other);  // 140a7bad0
extern "C" unsigned int Json_Value_size(char* p);  // 140a8ef90
extern "C" void* Json_Value_at_7da10(char* p, unsigned int idx);  // 140a7da10
extern "C" void* Json_Value_find(char* p, const char* begin, const char* end);  // 140a844e0
extern "C" void* DAT_14325a7f0;

extern "C" unsigned long long* sub_140a8e1c0(Struct_140a8e1c0_a1* path /* src: GUESS (high) */, unsigned long long* result /* src: GUESS (high) */, Struct_140a87520* current /* src: GUESS (high) */, unsigned long long* other /* src: GUESS (medium) */) {
    Struct_140a8e1c0_i* i = (Struct_140a8e1c0_i*)path->argsBegin;
    while ((char*)i != (char*)path->argsEnd) {
        unsigned int t = i->kind;
        if (t == 1) {
            if ((unsigned char)(char)current->unk08 != 6)
                goto fail;
            if (i->index >= Json_Value_size((char*)current))
                goto fail;
            current = (Struct_140a87520*)Json_Value_at_7da10((char*)current, i->index);
        } else if (t == 2) {
            if ((unsigned char)(char)current->unk08 != 7)
                goto fail;
            char* b = (char*)i;
            if (i->keyCapacity >= 0x10)
                b = *(char**)i;
            unsigned long long len = i->length;
            void* r = Json_Value_find((char*)current, b, b + len);
            current = (Struct_140a87520*)r;
            if (!r || r == Json_Value_nullRef)
                goto fail;
        }
        ++i;
    }
    Json_Value_ctor_7bad0(result, (unsigned long long*)current);
    return result;
fail:
    Json_Value_ctor_7bad0(result, other);
    return result;
}
