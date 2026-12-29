// name: std::vector<0x38>::assign  // src: GUESS (confidence: high) (std::vector<56-byte>::assign(first, last))
// sub_1412f27f0: std::vector<56-byte>::assign(first, last)
#include <stdint.h>

namespace {
// Struct_1412f27f0_a2_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412f27f0_a2_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_1412f27f0_a2_el) == 0x38, "Struct_1412f27f0_a2_el layout");
}

extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" __declspec(noreturn) void std_vector_Xlen_8a7b0();
extern "C" unsigned long long* std_Copy_0x38(unsigned long long* a1, unsigned long long* a2, unsigned long long* a3);  // 1412f29c0
extern "C" char* std_uninitialized_copy_f3e80(char* first, char* last, char* dst, void* al);  // 1412f3e80
extern "C" void BSPlatform_StringRecord38_dtor(void* a1);  // 1412f4280
extern "C" char std_vector_Buy_f4390(unsigned long long* self, unsigned long long capacity);  // 1412f4390
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {
struct Elem56 {
    char data[0x38];
};

struct Vec56 {
    Elem56* first;
    Elem56* last;
    Elem56* end;
};
}

extern "C" void sub_1412f27f0(Vec56* self, Elem56* a2, Elem56* a3) {
    Elem56* v3 = self->last;
    Elem56* v5 = self->first;
    unsigned long long new_size = a3 - a2;
    unsigned long long old_size = v3 - v5;
    unsigned long long old_cap = self->end - v5;

    if (new_size > old_cap) {
        if (new_size > 0x492492492492492ULL)
            std_vector_Xlen_8a7b0();
        unsigned long long half = old_cap >> 1;
        unsigned long long new_cap;
        if (old_cap > 0x492492492492492ULL - half) {
            new_cap = new_size;
        } else {
            new_cap = half + old_cap;
            if (new_cap < new_size)
                new_cap = new_size;
        }
        if (v5) {
            if (v5 != v3) {
                do {
                    BSPlatform_StringRecord38_dtor(v5);
                    ++v5;
                } while (v5 != v3);
                v5 = self->first;
            }
            char* raw = (char*)v5;
            unsigned long long bytes = old_cap * 0x38;
            if (bytes >= 0x1000) {
                char* orig = *(char**)(raw - 8);
                bytes += 0x27;
                if ((unsigned long long)(raw - orig - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                raw = orig;
            }
            operator_delete_sized((__int64)raw);
        }
        std_vector_Buy_f4390((unsigned long long*)self, new_cap);
        self->last = (Elem56*)std_uninitialized_copy_f3e80((char*)a2, (char*)a3, (char*)self->first, self);
    } else if (new_size > old_size) {
        Elem56* mid = (Elem56*)((Struct_1412f27f0_a2_el*)a2)[old_size].unk00;
        std_Copy_0x38((unsigned long long*)a2, (unsigned long long*)mid, (unsigned long long*)v5);
        self->last = (Elem56*)std_uninitialized_copy_f3e80((char*)mid, (char*)a3, (char*)self->last, self);
    } else {
        Elem56* new_last = (Elem56*)((Struct_1412f27f0_a2_el*)v5)[new_size].unk00;
        std_Copy_0x38((unsigned long long*)a2, (unsigned long long*)a3, (unsigned long long*)v5);
        Elem56* cur_last = self->last;
        for (Elem56* p = new_last; p != cur_last; ++p)
            BSPlatform_StringRecord38_dtor(p);
        self->last = new_last;
    }
}
