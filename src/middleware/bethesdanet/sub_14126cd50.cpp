// name: bnet::(unknown)::(copy constructor)  // src: GUESS (confidence: low) (sub_14125e910 copies a 0xAB58-byte record with it; the steps are a compiler-made copy constructor's)
// sub_14126cd50: copy constructor of a large record: the first part and a member have copy constructors of their own; two vectors
// that keep up to 12 items inside themselves are copied as such vectors (the heap part as std::vector, the items inside one by one);
// an array of 12 vectors is copied with the runtime's array copy, then one more vector and a word. Returns `self`.
#include "bnet_mods.h"
#include "bnet_support.h"

using bnet::Mods::Content;

namespace {

using Entries = bnet::SmallVector<bnet::Mods::MediaInfo, 12>;
using Items = bnet::SmallVector<bnet::Mods::VideoLinkItem, 12>;

// std::forward_iterator_tag: empty, passed by value
struct Struct_14126cd50_tag {};
}  // namespace

extern "C" void sub_14126cf30(bnet::Mods::ContentBase* self, const bnet::Mods::ContentBase* other);  // copy constructors
extern "C" void bnet_Mods_MediaInfo_ctor_6d710(bnet::Mods::MediaInfo* self, const bnet::Mods::MediaInfo* other);  // 14126d710
extern "C" void unknown_copy_constructor(bnet::Mods::VideoLinkItem* self, const bnet::Mods::VideoLinkItem* other);  // 1412638b0
extern "C" void std_vector_ctor_6c790(bnet::Vector<bnet::Mods::MediaInfo>* self, const bnet::Vector<bnet::Mods::MediaInfo>* other);  // 14126c790: the heap parts
extern "C" void std_vector_ctor_6cad0(bnet::Vector<bnet::Mods::VideoLinkItem>* self, const bnet::Vector<bnet::Mods::VideoLinkItem>* other);  // 14126cad0
extern "C" void bnet_FixedVector_clear_74700(Entries* self);  // 141274700: clear()
extern "C" void bnet_FixedVector_clear_74840(Items* self);  // 141274840
extern "C" void std_vector_assign_0x5A8(bnet::Vector<bnet::Mods::MediaInfo>* self, const bnet::Mods::MediaInfo* first, const bnet::Mods::MediaInfo* last,
                                        Struct_14126cd50_tag tag);  // std::vector::_Assign_range
extern "C" void std_vector_assign_0xC0(bnet::Vector<bnet::Mods::VideoLinkItem>* self, const bnet::Mods::VideoLinkItem* first, const bnet::Mods::VideoLinkItem* last,
                                       Struct_14126cd50_tag tag);
extern "C" void std_vector_ctor_6c910(void* self, void* other);  // 14126c910: std::vector's copy constructor
extern "C" void std_vector_dtor_6e7a0(void* self);  // 14126e7a0: its destructor
extern "C" void __cdecl EHVectorCopyConstructorIterator(void* to, void* from, size_t size, size_t count, void(__cdecl* copy)(void*, void*),
                                                        void(__cdecl* destroy)(void*));  // `eh vector copy constructor iterator'
extern "C" void std_vector_ctor_6c5e0(bnet::HeapVector<bnet::Mods::ContentDownloadInfo>* self, const bnet::HeapVector<bnet::Mods::ContentDownloadInfo>* other);  // 14126c5e0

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

extern "C" Content* sub_14126cd50(Content* self /* src: GUESS (high) */, Content* other /* src: GUESS (high) */) {
    sub_14126cf30(self, other);
    bnet_Mods_MediaInfo_ctor_6d710(&self->coverImage, &other->coverImage);
    CopyVector(&self->screenshotImages, &other->screenshotImages, std_vector_ctor_6c790, bnet_FixedVector_clear_74700, std_vector_assign_0x5A8, bnet_Mods_MediaInfo_ctor_6d710);
    CopyVector(&self->videos, &other->videos, std_vector_ctor_6cad0, bnet_FixedVector_clear_74840, std_vector_assign_0xC0, unknown_copy_constructor);
    EHVectorCopyConstructorIterator(self->releaseNotes, other->releaseNotes, sizeof(other->releaseNotes[0]), 12, std_vector_ctor_6c910, std_vector_dtor_6e7a0);
    std_vector_ctor_6c5e0(&self->download, &other->download);
    self->unkAB50 = other->unkAB50;
    return self;
}
