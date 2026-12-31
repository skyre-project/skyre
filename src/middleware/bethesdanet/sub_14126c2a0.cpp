// name: std::vector::vector  // src: GUESS (confidence: high) (the runtime's copy constructor with bnet's allocator; items of 0x108 bytes)
// Copies a vector and its items.
#include "bnet_mods.h"
#include "bnet_fixed_string.h"
#include "bnet_vector.h"

using bnet::Mods::BinarySlot;

extern "C" void std_vector_ctor_6c430(bnet::Vector<BinarySlot>* self, const bnet::Vector<BinarySlot>* other) throw(...);  // 14126c430: copy constructors
extern "C" bnet::FixedString<32>* FixedString_ctor_6ba90(bnet::FixedString<32>* self, const bnet::FixedString<32>* other) throw(...);  // 14126ba90
extern "C" bnet::FixedString<40>* FixedString_ctor_6bc50(bnet::FixedString<40>* self, const bnet::FixedString<40>* other) throw(...);  // 14126bc50
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length) throw(...);  // 141270740: Append

extern "C" void std_vector_dtor_73d00(bnet::Vector<BinarySlot>* self) throw(...);  // 141273d00: destructor

// bnet::Mods::BinaryReleaseInfo with the constructors and destructors that a copy needs.
struct Files : bnet::Vector<BinarySlot> {
    __forceinline Files(const Files& other) { std_vector_ctor_6c430(this, &other); }
    __forceinline ~Files() { std_vector_dtor_73d00(this); }
};
struct VersionName : bnet::FixedString<32> {
    __forceinline VersionName(const VersionName& other) : bnet::FixedString<32>(bnet::Uninitialized()) { FixedString_ctor_6ba90(this, &other); }
};
struct VersionId : bnet::FixedString<40> {
    __forceinline VersionId(const VersionId& other) : bnet::FixedString<40>(bnet::Uninitialized()) { FixedString_ctor_6bc50(this, &other); }
};
struct BinaryReleaseInfo {
    Files clientFiles;                 // 00
    Files serverFiles;                 // 18
    VersionName versionName;           // 30
    VersionId versionId;               // 70
    unsigned long long creationTime;   // B8
    bnet::FixedString<40> noteId;      // C0

    __forceinline BinaryReleaseInfo(const BinaryReleaseInfo& other)
        : clientFiles(other.clientFiles),
          serverFiles(other.serverFiles),
          versionName(other.versionName),
          versionId(other.versionId),
          creationTime(other.creationTime),
          noteId(other.noteId, FixedString_39_Append) {}
};
static_assert(sizeof(BinaryReleaseInfo) == sizeof(bnet::Mods::BinaryReleaseInfo), "BinaryReleaseInfo layout");
extern "C" __declspec(noreturn) void std_vector_Xlen_74200(void* self) throw(...);  // throws std::length_error
extern "C" void std_vector_dtor_73c80(bnet::Vector<BinaryReleaseInfo>* self) throw(...);  // 141273c80: _Tidy
extern "C" void BinaryReleaseInfo_dtor(BinaryReleaseInfo* item) throw(...);  // 14126e8c0: ~BinaryReleaseInfo

namespace {
struct Functions {
    static __forceinline void Copy(BinaryReleaseInfo* to, const BinaryReleaseInfo* from) { to->BinaryReleaseInfo::BinaryReleaseInfo(*from); }
    static __forceinline void Destroy(BinaryReleaseInfo* first, BinaryReleaseInfo* last, bnet::Vector<BinaryReleaseInfo>* allocator) {
        for (; first != last; ++first)
            BinaryReleaseInfo_dtor(first);
    }
};
}  // namespace

extern "C" bnet::Vector<BinaryReleaseInfo>* sub_14126c2a0(bnet::Vector<BinaryReleaseInfo>* self, const bnet::Vector<BinaryReleaseInfo>* other) throw(...) {
    bnet::SetEmpty<BinaryReleaseInfo>(self);
    if (bnet::Buy(self, other->last - other->first, std_vector_Xlen_74200)) {
        try {
            self->last = bnet::CopyGuarded<Functions>(self, (const BinaryReleaseInfo*)other->first, (const BinaryReleaseInfo*)other->last, self->first);
        } catch (...) {
            std_vector_dtor_73c80(self);
            throw;
        }
    }
    return self;
}
