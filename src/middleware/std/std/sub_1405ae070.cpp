// name: std::_Func_impl_no_alloc::_Delete_this_1405ae070  // src: EXE (RTTI: vtable slot 4 of std::_Func_impl_no_alloc<<lambda_2ae18812d988cfa360817fe04af29e22>,void,bool>)
// sub_1405ae070: clear a vector-like container (free buffer, zero 3 slots, optional free of object with size 0x20)

namespace {
// Struct_1405ae070_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ae070_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long entries;           // 08  src: GUESS (medium)
    unsigned long long entriesEnd;           // 10  src: GUESS (medium)
    unsigned long long capacityEnd;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ae070_a1) == 0x20, "Struct_1405ae070_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_1405ae070(Struct_1405ae070_a1* self /* src: GUESS (medium) */, unsigned char freeSelf /* src: GUESS (medium) */) {
    unsigned long long unk08 = self->entries;
    if (unk08) {
        if (((self->capacityEnd - unk08) & ~7ULL) >= 0x1000) {
            if (unk08 - *(unsigned long long*)(unk08 - 8) - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            unk08 = *(unsigned long long*)(unk08 - 8);
        }
        ((void (*)(void*))operator_delete_sized)((void*)unk08);
        self->entries = 0;
        self->entriesEnd = 0;
        self->capacityEnd = 0;
    }
    if (freeSelf)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x20);
}
