// name: GetOwnerVirtualQueryResult  // src: GUESS (confidence: low) (gated on obj+0xec, calls owner vtable slot 0x138, returns result+0x430 qword)
// sub_1403fb230: flag-gated vtable query returning qword at result+0x430 (or 0)

namespace {
// Struct_1403fb230_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fb230_result {
    unsigned char _pad_0[0x430];
    long long unk430;  // 430
};
static_assert(sizeof(Struct_1403fb230_result) == 0x438, "Struct_1403fb230_result layout");
}

namespace {
// Struct_1403fb230_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403fb230_obj {
    unsigned char _pad_0[0xE0];
    void* entries;  // E0  src: GUESS (low)
    unsigned char _pad_E8[0x4];
    unsigned short count;  // EC  src: GUESS (medium)
    unsigned char _pad_EE[0x2];
};
static_assert(sizeof(Struct_1403fb230_obj) == 0xF0, "Struct_1403fb230_obj layout");
}
extern "C" long long sub_1403fb230(Struct_1403fb230_obj* self) {
    Struct_1403fb230_obj* obj = self;  // src: GUESS (medium)
    if (obj->count) {
        void* owner = *(void**)(obj->entries);  // src: GUESS (low)
        if (owner) {
            // Virtual slot 0x138 returns a result object whose qword at +0x430 is the answer.
            Struct_1403fb230_result* result = (Struct_1403fb230_result*)(*(void* (**)(void*))(*(char**)owner + 0x138))(owner);  // src: GUESS (low)
            if (result)
                return result->unk430;
        }
    }
    return 0;
}
