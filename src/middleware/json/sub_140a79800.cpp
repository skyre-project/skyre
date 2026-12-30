// name: std::vector<Json::PathArgument>::_Emplace_reallocate_Move  // src: GUESS (confidence: high) (std::vector<T> reallocation insert (sizeof(T) == 0x28, move-construct))
// sub_140a79800: std::vector<T> reallocation insert (sizeof(T) == 0x28, move-construct).
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140a79800_ins_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a79800_ins_ptr {
    unsigned char _pad_0[0x10];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_140a79800_ins_ptr) == 0x28, "Struct_140a79800_ins_ptr layout");
}

extern "C" unsigned long long std_allocator_Json_PathArgument_allocate(void* a1, unsigned long long count);  // 140a7ff80
extern "C" void std_Uninitialized_move_7ada0(void* first, void* last, void* dest, void* alloc);  // 140a7ada0
extern "C" void std_vector_Change_array_7e5d0(void* self, void* new_vec, unsigned long long new_size, unsigned long long new_cap);  // 140a7e5d0
extern "C" void std_vector_Json_PathArgument_Destroy(void* self, void* first, void* last);  // 140a7e710
extern "C" void std_allocator_Json_PathArgument_deallocate(void* self, void* ptr, unsigned long long cap);  // 140a81c30
extern "C" __declspec(noreturn) void std_vector_Xlen_7fa20(void);

namespace {
struct Elem40 {
    char pad[0x28];
};

struct Vec40 {
    Elem40* first;
    Elem40* last;
    Elem40* end;
};
}  // namespace

extern "C" Elem40* sub_140a79800(Vec40* self /* src: GUESS (medium) */, Elem40* insertPos /* src: GUESS (medium) */, Elem40* srcElem /* src: GUESS (medium) */) {
    Elem40* first = self->first;
    int64_t off = insertPos - first;
    int64_t old_size = self->last - first;
    if (old_size == 0x666666666666666LL)
        std_vector_Xlen_7fa20();
    uint64_t new_size = (uint64_t)old_size + 1;
    uint64_t old_cap = self->end - first;
    uint64_t half = old_cap >> 1;
    uint64_t new_cap;
    if (old_cap > 0x666666666666666ULL - half) {
        new_cap = new_size;
    } else {
        new_cap = old_cap + half;
        if (new_cap < new_size)
            new_cap = new_size;
    }

    Elem40* new_vec = (Elem40*)std_allocator_Json_PathArgument_allocate(self, new_cap);
    Elem40* ins_ptr = new_vec + off;
    Elem40* ufirst = ins_ptr + 1;

    ((Struct_140a79800_ins_ptr*)ins_ptr)->length = 0;
    ((Struct_140a79800_ins_ptr*)ins_ptr)->capacity = 0;
    _mm_storeu_si128((__m128i*)ins_ptr, _mm_loadu_si128((const __m128i*)srcElem));
    _mm_storeu_si128((__m128i*)&((Struct_140a79800_ins_ptr*)ins_ptr)->length, _mm_loadu_si128((const __m128i*)(&((Struct_140a79800_ins_ptr*)srcElem)->length)));
    ((Struct_140a79800_ins_ptr*)srcElem)->length = 0;
    ((Struct_140a79800_ins_ptr*)srcElem)->capacity = 0xF;
    *(char*)srcElem = 0;
    ((Struct_140a79800_ins_ptr*)ins_ptr)->unk20 = ((Struct_140a79800_ins_ptr*)srcElem)->unk20;
    ((Struct_140a79800_ins_ptr*)ins_ptr)->unk24 = ((Struct_140a79800_ins_ptr*)srcElem)->unk24;

    try {
        ufirst = ins_ptr;
        Elem40* last = self->last;
        Vec40* alloc = self;
        Elem40* dest = new_vec;
        Elem40* src = self->first;
        if (insertPos != last) {
            std_Uninitialized_move_7ada0(src, insertPos, dest, alloc);
            ufirst = new_vec;
            alloc = self;
            dest = ins_ptr + 1;
            last = self->last;
            src = insertPos;
        }
        std_Uninitialized_move_7ada0(src, last, dest, alloc);
    } catch (...) {
        std_vector_Json_PathArgument_Destroy(self, ufirst, ins_ptr + 1);
        std_allocator_Json_PathArgument_deallocate(self, new_vec, new_cap);
        throw;
    }
    std_vector_Change_array_7e5d0(self, new_vec, new_size, new_cap);
    return self->first + off;
}
