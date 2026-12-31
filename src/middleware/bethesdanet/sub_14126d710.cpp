// name: bnet::Mods::MediaInfo::MediaInfo  // src: GUESS (confidence: high) (copy constructor of the 0x5A8 record that MediaInfo's constructor sets up; preview and screenshot images of a content)
// Copy constructor of a record with five texts.
#include "bnet_mods.h"
#include "bnet_fixed_string.h"

using bnet::Mods::MediaInfo;

extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length) throw(...);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<64>* self, const char* text, size_t length) throw(...);  // 141270a00
extern "C" void FixedString_Append_70e50(bnet::FixedString<1024>* self, const char* text, size_t length) throw(...);  // 141270e50
extern "C" void FixedString_Append_71380(bnet::FixedString<100>* self, const char* text, size_t length) throw(...);  // 141271380
extern "C" void FixedString_Append_70130(bnet::FixedString<10>* self, const char* text, size_t length) throw(...);  // 141270130

// The copy constructor.
__forceinline bnet::Mods::MediaInfo::MediaInfo(const MediaInfo& other)
    : mediaId(other.mediaId, FixedString_39_Append),
      classification(other.classification),
      mediaStatus(other.mediaStatus),
      storageBucket(other.storageBucket, FixedString_Append_70a00),
      storageKey(other.storageKey, FixedString_Append_70e50),
      fileName(other.fileName, FixedString_Append_71380),
      fileType(other.fileType, FixedString_Append_70130),
      width(other.width),
      height(other.height),
      order(other.order),
      isDraftDeleted(other.isDraftDeleted) {}

extern "C" MediaInfo sub_14126d710(const MediaInfo* other) throw(...) { return MediaInfo(*other); }
