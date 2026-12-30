// name: std::_Func_impl_no_alloc::_Delete_this_1406054e0  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSPlatform::BSContentId>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases the owned object at +0x70, clears the slot, runs member teardown at +8, and conditionally frees this (size 0x78).

namespace {
// Struct_1406054e0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406054e0_v2 {
    unsigned char _pad_0[0x38];
    char* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406054e0_v2) == 0x40, "Struct_1406054e0_v2 layout");
}

namespace {
// Struct_1406054e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406054e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char contentId[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char callbackStorage[0x38];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* callback;                        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406054e0_a1) == 0x78, "Struct_1406054e0_a1 layout");
}
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void sub_1406054e0(Struct_1406054e0_a1* self /* src: GUESS (medium) */, char freeSelf /* src: GUESS (medium) */) {
    Struct_1406054e0_v2* unk38 = (Struct_1406054e0_v2*)&self->callbackStorage;
    char copy = freeSelf;
    char* unk70 = self->callback;
    if (unk70) {
        bool ne = (unk70 != (char*)unk38);
        (*(void (**)(void*, bool))(*(char**)unk70 + 0x20))(unk70, ne);
        unk38->callable = 0;
    }
    BSPlatform_ContentId_dtor((char*)&self->contentId);
    if (copy)
        ((void (*)(char*, unsigned))&operator_delete_sized)((char*)self, 0x78);
}
