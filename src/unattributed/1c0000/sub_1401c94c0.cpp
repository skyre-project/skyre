// name: TESDataHandler::InsertEditorID  // src: GUESS (confidence: medium) (builds a BSFixedString key from the name, inserts into self+8 map, and the only caller is ConstructO)
// sub_1401c94c0 -- EditorID map insert: key = BSFixedString(name) (the default/empty string sub_14017eed0() when name is null),
// then sub_1401c5fb0(self+8, &key, &value, scratch).

namespace {
// Struct_1401c94c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c94c0_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c94c0_self) == 0x10, "Struct_1401c94c0_self layout");
}

// Opaque_1401c94c0_scratch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c94c0_scratch;
typedef unsigned long long u64;
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void* InputEvent_QUserEvent_7eed0();  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void*, void*);  // 140eb11e0
extern "C" char BSTScatterTable_BSFixedString_8_byte_value_insert_or_assign_c5fb0(void*, void*, void*, void*);  // 1401c5fb0
namespace {
struct FS {
    void* h;
    __forceinline FS(const char* s) { BSFixedString_ctor_b0f90(&h, s); }
    __forceinline ~FS() { BSFixedString_Release(&h); }
};
}
extern "C" char sub_1401c94c0(Struct_1401c94c0_self* self /* src: GUESS (medium) */, const char* name /* src: GUESS (high) */, u64 value /* src: GUESS (low) */) {
    FS key(name);
    if (!name) BSFixedString_assign_b11e0(&key.h, InputEvent_QUserEvent_7eed0());
    Opaque_1401c94c0_scratch* scratch;  // src: GUESS (low) out-slot passed to the insert
    char inserted = BSTScatterTable_BSFixedString_8_byte_value_insert_or_assign_c5fb0(&self->map, &key.h, &value, &scratch);  // src: GUESS (medium) insert result
    return inserted;  // src: GUESS (low)
}
