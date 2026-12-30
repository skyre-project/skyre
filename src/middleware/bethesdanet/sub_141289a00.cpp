// name: std::vector<0x40>::_Change_array  // src: GUESS (confidence: high) (Resets a 0x40-stride array: destroys elements, frees old block, rebinds begin/end/cap to new base)
// Resets a 0x40-stride array: destroys elements, frees old block, rebinds begin/end/cap to new base.
#include <stdint.h>

namespace {
// Struct_141289a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141289a00_self {
    char* begin;                        // 00  src: GUESS (medium)
    char* end;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141289a00_self) == 0x18, "Struct_141289a00_self layout");
}
extern "C" void Record_dtor(void* p);  // 1412895e0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_141289a00(Struct_141289a00_self* self /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */, __int64 size /* src: GUESS (medium) */, __int64 capacity /* src: GUESS (medium) */) {
    if (self->begin) {
        char* unk08 = self->end;
        char* unk00 = self->begin;
        if (unk00 != unk08) {
            do {
                Record_dtor(unk00);
                unk00 += 0x40;
            } while (unk00 != unk08);
            unk00 = self->begin;
        }
        if ((((uintptr_t)self->capacityEnd - (uintptr_t)unk00) & ~(uintptr_t)0x3F) >= 0x1000) {
            if ((uintptr_t)unk00 - *(uintptr_t*)(unk00 - 8) - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            unk00 = *(char**)(unk00 - 8);
        }
        ((void (*)(void*))operator_delete_sized)(unk00);
    }
    self->begin = (char*)block;
    self->end = (char*)block + (size << 6);
    self->capacityEnd = (char*)block + (capacity << 6);
}
