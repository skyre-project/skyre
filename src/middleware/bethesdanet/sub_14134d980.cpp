// name: bnet::Mods::CollectionInfo::CollectionInfo  // src: GUESS (confidence: medium) (constructor/initialiser of a large network-session record (0xED0 bytes): zeroes scalar fields, builds six small ring-buffer headers {base, cur=base, ...)
// sub_14134d980: constructor of the record that ConvertCollectionBase (sub_1413fde80) fills: every text starts empty, every optional
// value without a value.
#include <new>
#include <string.h>
#include <intrin.h>
#include "bnet_callback.h"
#include "bnet_fixed_string.h"

namespace {
// A text that starts empty.
template <size_t kRoom> struct Text : bnet::FixedString<kRoom> {
    __forceinline Text() {
        bnet::SetEmpty((bnet::Vector<char>*)this);
        this->length = 0;
        this->text[0] = 0;
        _ReadWriteBarrier();  // the original reads the pointer again
        this->last = this->first;
    }
};
// The same, without a heap part.
struct ProductText : bnet::InlineString<0x100> {
    __forceinline ProductText() { Clear(); }
};
template <class T> struct OptionalValue {
    T value;        // 00
    bool hasValue;  // +sizeof(T)
    __forceinline OptionalValue() : hasValue(false) {}
};
// An empty list whose first items are stored in the list itself.
template <size_t kInlineBytes> struct List {
    void* first;                              // 00
    void* last;                               // 08
    void* endOfBlock;                         // 10
    size_t size;                              // 18
    unsigned char inlineItems[kInlineBytes];  // 20
    __forceinline List() : first(nullptr), last(nullptr), endOfBlock(nullptr), size(0) {}
};
struct PointerVector {
    void* first;       // 00
    void* last;        // 08
    void* endOfBlock;  // 10
    __forceinline PointerVector() : first(nullptr), last(nullptr), endOfBlock(nullptr) {}
};
}  // namespace

extern "C" void bnet_Mods_MediaInfo_ctor(void* self);  // 14134ddb0

namespace {
struct MediaInfo {  // an image of the collection
    unsigned char unk000[0x5A8];
    __forceinline MediaInfo() {
        memset(this, 0, sizeof(*this));
        bnet_Mods_MediaInfo_ctor(this);
    }
};

// Most names are those of the members in the JSON text, as ConvertCollectionBase reads them.
struct CollectionInfo {
    Text<0x28> collectionId;                               // 000  src: EXE (JSON member "collection_id")
    ProductText product;                                   // 048  src: EXE (JSON member "product")
    Text<0x40> title;                                      // 158  src: EXE (JSON member "title")
    Text<0x100> description;                               // 1B8  src: EXE (JSON member "description")
    Text<0x100> overview;                                  // 2D8  src: EXE (JSON member "overview")
    Text<0x100> customData;                                // 3F8  src: EXE (JSON member "custom_data")
    int language;                                          // 518  src: EXE (JSON member "language")
    bool isDeleted;                                        // 51C  src: EXE (JSON member "deleted")
    bool isModerated;                                      // 51D  src: EXE (JSON member "moderated")
    bool isSubscribed;                                     // 51E  src: EXE (JSON member "subscribed")
    bool isBookmarked;                                     // 51F  src: EXE (JSON member "bookmarked")
    bool isBeta;                                           // 520  src: EXE (JSON member "beta")
    bool isMaintenance;                                    // 521  src: EXE (JSON member "maintenance")
    bool isPublished;                                      // 522  src: EXE (JSON member "published")
    bool isAuthor;                                         // 523  src: EXE (JSON member "is_author")
    bool isEditable;                                       // 524  src: EXE (JSON member "editable")
    bool isAuthorVerified;                                 // 525  src: EXE (JSON member "author_verified")
    bool isAuthorOfficial;                                 // 526  src: EXE (JSON member "author_official")
    Text<0x28> authorBuid;                                 // 528  src: EXE (JSON member "author_buid")
    Text<0x40> authorDisplayName;                          // 570  src: EXE (JSON member "author_displayname")
    Text<0x28> updatedBuid;                                // 5D0  src: EXE (JSON member "updated_buid")
    OptionalValue<bnet::FixedString<0x28>> publishedBuid;  // 618  src: EXE (JSON member "published_buid")
    OptionalValue<bnet::FixedString<0x28>> deletedBuid;    // 668  src: EXE (JSON member "deleted_buid")
    long long createTime;                                  // 6B8  src: EXE (JSON member "ctime")
    long long updateTime;                                  // 6C0  src: EXE (JSON member "utime")
    OptionalValue<long long> publishTime;                  // 6C8  src: EXE (JSON member "ptime")
    OptionalValue<long long> deleteTime;                   // 6D8  src: EXE (JSON member "dtime")
    List<0x180> categories;                                // 6E8  src: EXE (JSON member "categories")
    List<0x48> hardwarePlatforms;                          // 888  src: EXE (JSON member "hardware_platforms")
    MediaInfo previewImage;                                // 8F0  src: EXE (JSON member "preview_image")
    PointerVector contentVersions;                         // E98  src: EXE (JSON member "content_versions")
    PointerVector draftContentVersions;                    // EB0  src: EXE (JSON member "draft_content_versions")
    long long moderationState;                             // EC8  src: EXE (JSON member "moderation_state")

    __forceinline CollectionInfo()
        : language(0x11), isDeleted(false), isModerated(false), isSubscribed(false), isBookmarked(false), isBeta(false), isMaintenance(false),
          isPublished(false), isAuthor(false), isEditable(false), isAuthorVerified(false), isAuthorOfficial(false), createTime(0), updateTime(0),
          moderationState(0) {}
};
static_assert(sizeof(CollectionInfo) == 0xED0, "CollectionInfo layout");
}  // namespace

extern "C" CollectionInfo* sub_14134d980(CollectionInfo* self /* src: GUESS (high) */) {
    return new (self) CollectionInfo;
}
