// name: Json::BuiltStyledStreamWriter::pushValue  // src: GUESS (confidence: high) (flag-gated front-pop / tail-dispatch on a container at this+0x10 (size 105))
// sub_140a896f0: flag-gated front-pop / tail-dispatch on a container at this+0x10 (size 105).
#include "types/Json__BuiltStyledStreamWriter.h"

namespace {
// Struct_140a896f0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a896f0_b {
    unsigned char _pad_0[0x8];
    unsigned long long end;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a896f0_b) == 0x10, "Struct_140a896f0_b layout");
}

namespace {
// Struct_140a896f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a896f0_a2 {
    unsigned long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a896f0_a2) == 0x20, "Struct_140a896f0_a2 layout");
}
struct Vec;
extern "C" unsigned long long* std_string_ctor_0cbc0(unsigned long long* self, unsigned long long* other);  // 14010cbc0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(Vec* v, char* where, const void* val);  // 14010e7e0
extern "C" void* std_Insert_string(void* a, const void* b, unsigned long long n);  // 140a7a870

extern "C" void* sub_140a896f0(Json__BuiltStyledStreamWriter* self /* src: GUESS (medium) */, Struct_140a896f0_a2* object /* src: GUESS (low) */) {
    if (self->stateFlags & 1) {
        char* unk18 = (char*)self->childValuesEnd;
        Struct_140a896f0_b* b = (Struct_140a896f0_b*)&self->childValues;
        if ((char*)self->childValuesCapacityEnd == unk18)
            return std_vector_std_string_Emplace_reallocate_0e7e0((Vec*)b, unk18, object);
        void* result = std_string_ctor_0cbc0((unsigned long long*)unk18, (unsigned long long*)object);
        b->end += 0x20;
        return result;
    } else {
        unsigned long long n = object->length;
        if (object->capacity >= 0x10u)
            object = (Struct_140a896f0_a2*)object->next;
        return std_Insert_string(self->sout, object, n);
    }
}
