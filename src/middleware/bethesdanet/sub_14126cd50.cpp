// name: bnet::(unknown)::(copy constructor)  // src: GUESS (confidence: low) (sub_14125e910 copies a 0xAB58-byte record with it; the steps are a compiler-made copy constructor's)
// sub_14126cd50: copy constructor of a large record: the first part and a member have copy constructors of their own; two vectors
// that keep up to 12 items inside themselves are copied as such vectors (the heap part as std::vector, the items inside one by one);
// an array of 12 vectors is copied with the runtime's array copy, then one more vector and a word. Returns `self`.
#include "bnet_support.h"

namespace {
// Members with copy constructors of their own; src: SHAPE
struct Struct_14126cd50_base {
    unsigned char data[0x5750];
};
struct Struct_14126cd50_entry {
    unsigned char data[0x5A8];
};
struct Struct_14126cd50_item {
    unsigned char data[0xC0];
};
struct Struct_14126cd50_list {
    unsigned char data[0x18];
};  // a std::vector of 0x1C8-byte items (sub_14126c910)

using Entries = bnet::SmallVector<Struct_14126cd50_entry, 12>;
using Items = bnet::SmallVector<Struct_14126cd50_item, 12>;

// Struct_14126cd50_record: src: SHAPE
struct Struct_14126cd50_record {
    Struct_14126cd50_base base;         // 0000
    Struct_14126cd50_entry mediaInfo;     // 5750  src: GUESS (medium)
    Entries entries;                    // 5CF8  // src: GUESS (low)
    Items items;                        // A0F8  // src: GUESS (low)
    Struct_14126cd50_list lists[12];    // AA18  // src: GUESS (low)
    Struct_14126cd50_list extraList;      // AB38  src: GUESS (low)
    unsigned long long unkAB50;         // AB50
};
static_assert(offsetof(Struct_14126cd50_record, entries) == 0x5CF8 && offsetof(Struct_14126cd50_record, items) == 0xA0F8 &&
                  offsetof(Struct_14126cd50_record, lists) == 0xAA18 && offsetof(Struct_14126cd50_record, unkAB50) == 0xAB50 &&
                  sizeof(Struct_14126cd50_record) == 0xAB58,
              "Struct_14126cd50_record layout");

// std::forward_iterator_tag: empty, passed by value
struct Struct_14126cd50_tag {};
}  // namespace

extern "C" void sub_14126cf30(Struct_14126cd50_base* self, const Struct_14126cd50_base* other);  // copy constructors
extern "C" void bnet_Mods_MediaInfo_ctor_6d710(Struct_14126cd50_entry* self, const Struct_14126cd50_entry* other);  // 14126d710
extern "C" void unknown_copy_constructor(Struct_14126cd50_item* self, const Struct_14126cd50_item* other);  // 1412638b0
extern "C" void std_vector_ctor_6c790(bnet::Vector<Struct_14126cd50_entry>* self, const bnet::Vector<Struct_14126cd50_entry>* other);  // 14126c790: the heap parts
extern "C" void std_vector_ctor_6cad0(bnet::Vector<Struct_14126cd50_item>* self, const bnet::Vector<Struct_14126cd50_item>* other);  // 14126cad0
extern "C" void bnet_FixedVector_clear_74700(Entries* self);  // 141274700: clear()
extern "C" void bnet_FixedVector_clear_74840(Items* self);  // 141274840
extern "C" void std_vector_assign_0x5A8(bnet::Vector<Struct_14126cd50_entry>* self, const Struct_14126cd50_entry* first, const Struct_14126cd50_entry* last,
                                        Struct_14126cd50_tag tag);  // std::vector::_Assign_range
extern "C" void std_vector_assign_0xC0(bnet::Vector<Struct_14126cd50_item>* self, const Struct_14126cd50_item* first, const Struct_14126cd50_item* last,
                                       Struct_14126cd50_tag tag);
extern "C" void std_vector_ctor_6c910(void* self, void* other);  // 14126c910: std::vector's copy constructor
extern "C" void std_vector_dtor_6e7a0(void* self);  // 14126e7a0: its destructor
extern "C" void __cdecl EHVectorCopyConstructorIterator(void* to, void* from, size_t size, size_t count, void(__cdecl* copy)(void*, void*),
                                                        void(__cdecl* destroy)(void*));  // `eh vector copy constructor iterator'
extern "C" void std_vector_ctor_6c5e0(Struct_14126cd50_list* self, const Struct_14126cd50_list* other);  // 14126c5e0

namespace {
// FixedVector's copy constructor, inlined: the heap part, then operator=: clear, the heap part as std::vector's, the items inside
// one by one.
template <class T, class CopyHeap, class Clear, class AssignRange, class CopyItem>
__forceinline void CopyVector(bnet::SmallVector<T, 12>* self, const bnet::SmallVector<T, 12>* other, CopyHeap copyHeap, Clear clear,
                              AssignRange assignRange, CopyItem copyItem) {
    copyHeap(self, other);
    self->size = 0;
    clear(self);
    if (self != other) {
        Struct_14126cd50_tag tag;  // src: GUESS (high)
        assignRange(self, other->first, other->last, tag);
    }
    if (other->IsInline()) {
        for (size_t i = 0; i < other->size; ++i)
            copyItem(&self->inlineItems[i], &other->inlineItems[i]);
    }
    self->size = other->size;
}
}  // namespace

extern "C" Struct_14126cd50_record* sub_14126cd50(Struct_14126cd50_record* self /* src: GUESS (high) */, Struct_14126cd50_record* other /* src: GUESS (high) */) {
    sub_14126cf30(&self->base, &other->base);
    bnet_Mods_MediaInfo_ctor_6d710(&self->mediaInfo, &other->mediaInfo);
    CopyVector(&self->entries, &other->entries, std_vector_ctor_6c790, bnet_FixedVector_clear_74700, std_vector_assign_0x5A8, bnet_Mods_MediaInfo_ctor_6d710);
    CopyVector(&self->items, &other->items, std_vector_ctor_6cad0, bnet_FixedVector_clear_74840, std_vector_assign_0xC0, unknown_copy_constructor);
    EHVectorCopyConstructorIterator(self->lists, other->lists, sizeof(Struct_14126cd50_list), 12, std_vector_ctor_6c910, std_vector_dtor_6e7a0);
    std_vector_ctor_6c5e0(&self->extraList, &other->extraList);
    self->unkAB50 = other->unkAB50;
    return self;
}
