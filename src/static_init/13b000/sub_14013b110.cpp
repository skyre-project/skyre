// name: BSStringT::MoveToInlineBuffer  // src: GUESS (confidence: low) (copies heap string into inline buffer, frees heap block, sets capacity to 0xF MSVC std::string-like )
// Copies string into inline buffer, resolves heap base via header if large-capacity, calls sub_1415a743c, sets capacity=0xF.

namespace {
// Struct_14013b110_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013b110_a1 {
    char* buffer;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013b110_a1) == 0x20, "Struct_14013b110_a1 layout");
}
extern "C" void crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_14013b110(Struct_14013b110_a1* object /* src: GUESS (low) */) {
    char* unk00 = object->buffer;
    crt_memcpy(object, unk00, object->length + 1);
    if (object->capacity + 1 >= 0x1000) {
        unsigned long long d = (unsigned long long)unk00 - *(unsigned long long*)(unk00 - 8) - 8;
        if (d > 0x1f)
            _invalid_parameter_noinfo_noreturn();
        unk00 = *(char**)(unk00 - 8);
    }
    operator_delete_sized(unk00);
    object->capacity = 0xf;
}
