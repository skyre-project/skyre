// name: Json::StyledWriter::pushValue  // src: GUESS (confidence: high) (conditional append/forward on container at this+0x68 (size 108))
// sub_140a897c0: conditional append/forward on container at this+0x68 (size 108)
#include "types/Json__StyledWriter.h"

namespace {
// Struct_140a897c0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a897c0_v3 {
    unsigned char _pad_0[0x8];
    unsigned long long last;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a897c0_v3) == 0x10, "Struct_140a897c0_v3 layout");
}

namespace {
// Struct_140a897c0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a897c0_a2 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* length;                        // 10  src: GUESS (medium)
    void* capacity;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a897c0_a2) == 0x20, "Struct_140a897c0_a2 layout");
}
typedef unsigned long long u64;
struct Vec;
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(Vec* v, char* where, const void* val);  // 14010e7e0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140a897c0(Json__StyledWriter* self /* src: GUESS (medium) */, Struct_140a897c0_a2* object /* src: GUESS (low) */) {
    Struct_140a897c0_v3* unk08 = (Struct_140a897c0_v3*)&self->childValues_;
    if (self->addChildValues_) {
        u64* endSlot = *(u64**)&self->childValues_[8];
        if (*(u64**)&self->childValues_[16] == endSlot)
            return (void**)std_vector_std_string_Emplace_reallocate_0e7e0((Vec*)unk08, (char*)endSlot, object);
        void** result = (void**)std_string_ctor_0cbc0(endSlot, (u64*)object);
        unk08->last += 0x20;
        return result;
    }
    void* unk00 = object;
    if ((u64)object->capacity >= 0x10)
        unk00 = object->chars;
    return (void**)std_string_append_14530(&self->outputText, (const char*)unk00, (u64)object->length);
}
