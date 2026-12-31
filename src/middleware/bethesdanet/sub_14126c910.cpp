// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor with bnet's allocator; items of 0x1C8 bytes)
// Copies a vector and its items.
#include "bnet_mods.h"
#include "bnet_vector.h"
#include "bnet_fixed_string.h"

using bnet::Mods::ReleaseNote;

extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length) throw(...);  // 141270740: Append
extern "C" void FixedString_Append_70500(bnet::FixedString<256>* self, const char* text, size_t length) throw(...);  // 141270500
extern "C" bnet::FixedString<32>* FixedString_ctor_6ba90(bnet::FixedString<32>* self, const bnet::FixedString<32>* other) throw(...);  // 14126ba90: copy constructor

// The copy constructor.
__forceinline bnet::Mods::ReleaseNote::ReleaseNote(const ReleaseNote& other)
    : noteId(other.noteId, FixedString_39_Append),
      note(other.note, FixedString_Append_70500),
      versionName(Uninitialized()),
      isPublished(other.isPublished),
      updateTime(other.updateTime),
      creationTime(other.creationTime),
      language(other.language) {
    FixedString_ctor_6ba90(&versionName, &other.versionName);
}

extern "C" void std_Destroy_range_0x1C8(ReleaseNote* first, ReleaseNote* last, bnet::Vector<ReleaseNote>* allocator) throw(...);  // 1412651b0: destroys a range
extern "C" __declspec(noreturn) void std_vector_Xlen_742c0(void* self) throw(...);  // throws std::length_error
extern "C" void std_vector_dtor_73f60(bnet::Vector<ReleaseNote>* self) throw(...);  // 141273f60: _Tidy

namespace {
struct Functions {
    static __forceinline void Copy(ReleaseNote* to, const ReleaseNote* from) { to->ReleaseNote::ReleaseNote(*from); }
    static __forceinline void Destroy(ReleaseNote* first, ReleaseNote* last, bnet::Vector<ReleaseNote>* allocator) { std_Destroy_range_0x1C8(first, last, allocator); }
};
}  // namespace

extern "C" bnet::Vector<ReleaseNote>* sub_14126c910(bnet::Vector<ReleaseNote>* self, const bnet::Vector<ReleaseNote>* other) throw(...) {
    bnet::SetEmpty<ReleaseNote>(self);
    if (bnet::Buy(self, other->last - other->first, std_vector_Xlen_742c0)) {
        try {
            self->last = bnet::CopyGuarded<Functions>(self, (const ReleaseNote*)other->first, (const ReleaseNote*)other->last, self->first);
        } catch (...) {
            std_vector_dtor_73f60(self);
            throw;
        }
    }
    return self;
}
