// name: bnet::Mods::CollectionInfo::CollectionInfo_MoveBase  // src: GUESS (confidence: medium) (Move-constructs an object at a1 from a2 (request/descriptor record): base at +0, string at +0x48, several sub-objects)
// Moves a collection of the client library into new memory: every text, optional value and list takes over what the other
// one holds and leaves it empty.
#include <stddef.h>
#include <new>
#include "bnet_inline_string.h"
#include "bnet_support.h"

namespace {
struct Text40;
struct Text64;
struct Text256;
struct AuthorNameText;
struct CategoryList;
struct PlatformList;
struct MediaInfo;
}  // namespace

extern "C" void FixedString_FixedString_Move_0c6e0(Text40* self, Text40* other) throw(...);  // 14130c6e0
extern "C" void FixedString_Append_59dd0(bnet::InlineString<0x100>* self, const char* text, size_t length) throw(...);  // 141259dd0
extern "C" void FixedString_FixedString_Move_f9910(Text64* self, Text64* other) throw(...);  // 1413f9910
extern "C" void FixedString_FixedString_Move_f9700(Text256* self, Text256* other) throw(...);  // 1413f9700
extern "C" void FixedString_FixedString_Move_7c470(AuthorNameText* self, AuthorNameText* other) throw(...);  // 14137c470
extern "C" void bnet_FixedVector_FixedVector_Move_f9db0(CategoryList* self, CategoryList* other) throw(...);  // 1413f9db0
extern "C" void bnet_FixedVector_unsigned_int64_FixedVector_Move(PlatformList* self, PlatformList* other) throw(...);  // 1413fa300
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(MediaInfo* self, MediaInfo* other) throw(...);  // 1413fb480

namespace {
struct Text40 : bnet::FixedString<0x28> {
    __forceinline Text40() {}
    __forceinline Text40(Text40&& other) { FixedString_FixedString_Move_0c6e0(this, &other); }
};
struct Text64 : bnet::FixedString<0x40> {
    __forceinline Text64(Text64&& other) { FixedString_FixedString_Move_f9910(this, &other); }
};
struct Text256 : bnet::FixedString<0x100> {
    __forceinline Text256(Text256&& other) { FixedString_FixedString_Move_f9700(this, &other); }
};
struct AuthorNameText : bnet::FixedString<0x40> {  // it has a move constructor of its own
    __forceinline AuthorNameText(AuthorNameText&& other) { FixedString_FixedString_Move_7c470(this, &other); }
};
struct Product : bnet::InlineString<0x100> {
    __forceinline Product(Product&& other) {
        this->Clear();
        FixedString_Append_59dd0(this, other.text, other.length);
        other.Clear();
    }
};
struct CategoryList : bnet::SmallVector<bnet::InlineString<80>, 4> {
    __forceinline CategoryList(CategoryList&& other) { bnet_FixedVector_FixedVector_Move_f9db0(this, &other); }
};
struct PlatformList : bnet::SmallVector<unsigned long long, 9> {
    __forceinline PlatformList(PlatformList&& other) { bnet_FixedVector_unsigned_int64_FixedVector_Move(this, &other); }
};
struct MediaInfo {  // an image; src: SHAPE
    unsigned long long data[0x5A8 / 8];
    __forceinline MediaInfo(MediaInfo&& other) { bnet_Mods_MediaInfo_MediaInfo_Move(this, &other); }
};

// bnet::Optional: a value and whether it is there
template <class T> struct Optional {
    union {
        T value;                        // 00  src: GUESS (high)
    };
    bool hasValue;                      // src: GUESS (high)
    __forceinline Optional(Optional&& other) : hasValue(other.hasValue) {
        if (other.hasValue) {
            new (&value) T(static_cast<T&&>(other.value));
            other.hasValue = false;
        }
    }
};

template <class T> struct MovedVector : bnet::Vector<T> {
    __forceinline MovedVector(MovedVector&& other) {
        bnet::SetEmpty(this);
        this->first = other.first;
        this->last = other.last;
        this->endOfBlock = other.endOfBlock;
        bnet::SetEmpty(&other);
    }
};

struct ModItem {  // one item of the library's collection; src: SHAPE
    bnet::FixedString<0x28> serverNoteId;  // 00  src: EXE (JSON member note_id.server)
    bnet::FixedString<0x28> clientNoteId;  // 48  src: EXE (JSON member note_id.client)
    unsigned long long loadOrder;       // 90  src: EXE (JSON member load_order)
    bnet::FixedString<0x28> contentId;  // 98  src: EXE (JSON member content_id)
};
static_assert(offsetof(ModItem, loadOrder) == 0x90 && sizeof(ModItem) == 0xE0, "ModItem layout");

struct CollectionInfo {
    Text40 id;                          // 000  src: EXE (JSON member collection_id)
    Product product;                    // 048  src: EXE (JSON member product)
    Text64 title;                       // 158  src: EXE (JSON member title)
    Text256 description;                // 1B8  src: EXE (JSON member description)
    Text256 overview;                   // 2D8  src: EXE (JSON member overview)
    Text256 customData;                 // 3F8  src: EXE (JSON member custom_data)
    unsigned language;                  // 518  src: EXE (JSON member language)
    bool isDeleted;                     // 51C  src: EXE (JSON member deleted)
    bool isModerated;                   // 51D  src: EXE (JSON member moderated)
    bool isSubscribed;                  // 51E  src: EXE (JSON member subscribed)
    bool isBookmarked;                  // 51F  src: EXE (JSON member bookmarked)
    bool isBeta;                        // 520  src: EXE (JSON member beta)
    bool isInMaintenance;               // 521  src: EXE (JSON member maintenance)
    bool isPublished;                   // 522  src: EXE (JSON member published)
    bool isAuthor;                      // 523  src: EXE (JSON member is_author)
    bool isEditable;                    // 524  src: EXE (JSON member editable)
    bool isAuthorVerified;              // 525  src: EXE (JSON member author_verified)
    bool isAuthorOfficial;              // 526  src: EXE (JSON member author_official)
    Text40 authorId;                    // 528  src: EXE (JSON member author_buid)
    AuthorNameText authorName;          // 570  src: EXE (JSON member author_displayname)
    Text40 updatedById;                 // 5D0  src: EXE (JSON member updated_buid)
    Optional<Text40> publishedById;     // 618  src: EXE (JSON member published_buid)
    Optional<Text40> deletedById;       // 668  src: EXE (JSON member deleted_buid)
    long long creationTime;             // 6B8  src: EXE (JSON member ctime; 100 ns ticks)
    long long updateTime;               // 6C0  src: EXE (JSON member utime; 100 ns ticks)
    Optional<long long> publishTime;    // 6C8  src: EXE (JSON member ptime; 100 ns ticks)
    Optional<long long> deletionTime;   // 6D8  src: EXE (JSON member dtime; 100 ns ticks)
    CategoryList categories;            // 6E8  src: EXE (JSON member categories)
    PlatformList platforms;             // 888  src: EXE (JSON member hardware_platforms)
    MediaInfo previewImage;             // 8F0  src: EXE (JSON member preview_image)
    MovedVector<ModItem> items;         // E98  src: EXE (JSON member content_versions)
    MovedVector<ModItem> draftItems;    // EB0  src: EXE (JSON member draft_content_versions)
    unsigned long long moderationState; // EC8  src: EXE (JSON member moderation_state)

    __forceinline CollectionInfo(CollectionInfo&& other) = default;
};
static_assert(offsetof(CollectionInfo, title) == 0x158 && offsetof(CollectionInfo, language) == 0x518 && offsetof(CollectionInfo, authorName) == 0x570, "CollectionInfo layout");
static_assert(offsetof(CollectionInfo, publishTime) == 0x6C8 && offsetof(CollectionInfo, platforms) == 0x888 && offsetof(CollectionInfo, items) == 0xE98, "CollectionInfo layout");
static_assert(sizeof(CollectionInfo) == 0xED0, "CollectionInfo layout");
}  // namespace

extern "C" CollectionInfo* sub_1413faa70(CollectionInfo* self /* src: GUESS (medium) */, CollectionInfo* other /* src: GUESS (medium) */) noexcept {
    __assume(self != nullptr);
    return new (self) CollectionInfo(static_cast<CollectionInfo&&>(*other));
}
