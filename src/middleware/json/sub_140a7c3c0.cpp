// name: std::vector<Json::PathArgument>::~vector  // src: GUESS (confidence: high) (destroy a 0x28-stride vector-like container (release buffer, zero begin/cur/end))
// sub_140a7c3c0: destroy a 0x28-stride vector-like container (release buffer, zero begin/cur/end)

namespace {
// Struct_140a7c3c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7c3c0_a1 {
    void* memBase;                        // 00  src: GUESS (low)
    void* last;                        // 08  src: GUESS (medium)
    long long end;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7c3c0_a1) == 0x18, "Struct_140a7c3c0_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void std_Destroy_range_78f30(void*, void*, void*);  // 140a78f30
extern "C" void _invalid_parameter_noinfo_noreturn();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140a7c3c0(Struct_140a7c3c0_a1* object /* src: GUESS (low) */) {
    unsigned long long result = 0;
    Struct_140a7c3c0_a1* self = object;
    char* unk00 = (char*)object->memBase;
    if (unk00) {
        std_Destroy_range_78f30(unk00, object->last, object);
        long long memBase = (long long)object->memBase;
        long long n = (object->end - (long long)object->memBase) / 0x28LL;
        if ((unsigned long long)(0x28ULL * (unsigned long long)n) >= 0x1000ULL) {
            if ((unsigned long long)(memBase - *(long long*)(memBase - 8) - 8) > 0x1FULL)
                _invalid_parameter_noinfo_noreturn();
            memBase = *(long long*)(memBase - 8);
        }
        ((void (*)(long long))operator_delete_sized)(memBase);
        result = 0;
        self->memBase = 0;
        self->last = 0;
        self->end = 0;
    }
    return result;
}
