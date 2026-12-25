// name: DestroyElementsAndFreeArray  // src: GUESS (confidence: medium) (destroys each 16-byte element, frees the buffer with its size, zeroes begin/end/cap header)
// sub_140585880: destroy 16-byte elements in a {begin,end,cap} vector, free buffer, zero the header

namespace {
// Struct_140585880_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140585880_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140585880_self) == 0x18, "Struct_140585880_self layout");
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_140585880(Struct_140585880_self* vec /* src: GUESS (medium) */) {
    Struct_140585880_self* self = vec;
    long long* begin = (long long*)self->unk00;  // src: GUESS (medium)
    if (self->unk00) {
        long long* end = (long long*)self->unk08;  // src: GUESS (medium)
        if (begin != end) {
            // destroy each 16-byte element
            do {
                FreeBlockAndNull(begin);
                begin += 2;
            } while (begin != end);
            begin = (long long*)self->unk00;
        }
        if ((((unsigned long long)self->unk10 - (unsigned long long)begin) & 0xFFFFFFFFFFFFFFF0ULL) >= 0x1000) {
            // large block: the original allocation pointer is stored just before the user pointer
            if ((unsigned long long)begin - (unsigned long long)begin[-1] - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            begin = (long long*)begin[-1];
        }
        operator_delete_sized(begin, ((((unsigned long long)self->unk10 - (unsigned long long)self->unk00) & 0xFFFFFFFFFFFFFFF0ULL)) >= 0x1000 ? ((((unsigned long long)self->unk10 - (unsigned long long)self->unk00) & 0xFFFFFFFFFFFFFFF0ULL)) + 0x27 : ((((unsigned long long)self->unk10 - (unsigned long long)self->unk00) & 0xFFFFFFFFFFFFFFF0ULL)));  // retail frees (p, size); this was sub_1415a743c() with no arguments
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
    }
}
