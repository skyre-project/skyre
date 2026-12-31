// MarketplaceContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceContent.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MarketplaceContent.cpp.
#include "types/MarketplaceContent.h"
#include "types/MarketplaceContentRecord.h"
#include "bs_user_content.h"
#include "game_memory.h"

using BSPlatform::BSUserContent;
using BSPlatform::ContentId;
using BSPlatform::DownloadVersion;
using BSPlatform::SharedPointer;
using BSPlatform::String;
using BSPlatform::StringData;

struct ReleaseNote {
    char unk00[0x98];
    StringData text;  // 98  src: GUESS (medium)
};

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count) throw(...);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count) throw(...);  // 14010c240
extern "C" SharedPointer* std_shared_ptr_assign_8eec0(SharedPointer* dest, SharedPointer* src);  // 14058eec0: move assignment
extern "C" ContentId* BSPlatform_ContentId_assign(ContentId* dst, const ContentId* src) throw(...);  // 14058ef50: operator=
extern "C" SharedPointer* BSPlatform_BSUserContent_GetImage(const BSUserContent* self, SharedPointer* result, unsigned int index) throw(...);  // 14125dfb0
extern "C" std::shared_ptr<ReleaseNote>* sub_14125e360(const BSUserContent* self, std::shared_ptr<ReleaseNote>* result) throw(...);  // the latest release note

namespace {

// What MarketplaceContent has from the catalogue.
struct Details {
    void* vtbl;                      // 00
    ContentId contentId;             // 08  src: GUESS (high)
    StringData catalogExternalId;    // 30  src: GUESS (medium) (copied from the price's field of that name)
    StringData catalogItemExternalId;  // 40  src: GUESS (medium) (copied from the price's field of that name)
    int versionNumber;               // 50  src: GUESS (low)
    StringData versionText;          // 58  src: GUESS (low)
    uint64_t priceId;                // 68  src: GUESS (medium) (copied from the price's field of that name)
    uint64_t fileSize;               // 70  src: GUESS (high)
    StringData releaseNote;          // 78  src: GUESS (medium) (text of the latest one)
    bool unk88;                      // 88
    bool unk89;                      // 89
    bool isOwned;                    // 8A  src: GUESS (medium)
    bool isAvailable;                // 8B  src: GUESS (medium) (bought, or owned if it costs nothing)
    bool isLoaded;                   // 8C  src: GUESS (low)
    bool unk8D;                      // 8D
    bool isUnpublishedByUser;        // 8E  src: GUESS (medium) (the user is its author and has not published it)
    bool isAchievementFriendly;      // 8F  src: GUESS (high)
    bool isDeleted;                  // 90  src: GUESS (high)
    StringData downloadFilePath;     // 98  src: GUESS (medium)
    SharedPointer previewImage;      // A8  src: GUESS (high)
    SharedPointer coverImage;        // B8  src: GUESS (high)
    BSPlatform::Array<SharedPointer> detailedImages;  // C8  src: GUESS (high)
};
static_assert(offsetof(Details, downloadFilePath) == 0x98 && offsetof(Details, detailedImages) == 0xC8, "Details layout");

// BSString::Set for the empty text: the string keeps its block, or gets one of a single byte if it has none.
__forceinline void SetEmpty(StringData* self) {
    const char* const text = "";
    char* const oldData = self->data;
    unsigned int capacity = self->capacity;
    unsigned int size = 1;
    unsigned int length = 0;
    if (capacity < size) {
        self->data = (char*)game::Allocate(size);
        capacity = self->data ? size : 0;
        self->capacity = capacity;
        if (capacity < size)
            size = capacity;
        if (!size)
            length = size - 1;
    }
    if (!self->data)
        return;
    if (capacity < 1) {
        self->length = 0;
    } else {
        if (self->data > text && self->data <= text + length)
            crt_memmove_s_0c1d0(self->data, capacity, text, length);
        else if (self->data != text)
            crt_memcpy_s_0c240(self->data, capacity, text, length);
        self->data[length] = 0;
        self->length = length <= 0xFFFF ? length : 0xFFFF;
    }
    if (oldData != self->data && oldData)
        game::Free(oldData);
}

// ~BSString where the compiler put it in place
struct TemporaryString : StringData {
    __forceinline explicit TemporaryString(const StringData& other) { Construct(other); }
    __forceinline ~TemporaryString() {
        if (data)
            game::Free(data);
    }
};

// The room for a function's result.
template <class T> struct Result {
    alignas(T) char storage[sizeof(T)];
    __forceinline Result() {}
    __forceinline ~Result() { ((T*)storage)->~T(); }
    __forceinline T* operator&() { return (T*)storage; }
};

}  // namespace

// sub_1405898c0  name: MarketplaceContent::CopyEntryFields  // src: GUESS (confidence: low) (copies strings, Rec, handle array, and flags from source offsets into dest; the owning class is unkn)
// Takes over what the catalogue says about the creation: its ids, version, size, states, pictures and the latest release note.
void MarketplaceContent::CopyEntryFields(MarketplaceContentRecord* source /* src: GUESS (low) */) throw(...) {
    SKD_FN(1405898c0);
    Details* const self = (Details*)this;
    const BSUserContent* const content = (const BSUserContent*)source;
    {
        const ContentId contentId(content->contentId, ContentId::kInPlace);
        BSPlatform_ContentId_assign(&self->contentId, &contentId);
    }
    self->catalogExternalId.Set(TemporaryString(content->price.catalogExternalId));
    self->catalogItemExternalId.Set(TemporaryString(content->price.catalogItemExternalId));
    {
        const DownloadVersion version(content->version);
        self->versionNumber = version.number;
        self->versionText.Set(version.text);
    }
    self->priceId = content->price.id;
    self->fileSize = content->fileSize;
    self->unk8D = content->unk0F8 != 0;
    self->isUnpublishedByUser = content->isAuthor && !content->isPublished;
    self->isAchievementFriendly = content->isAchievementFriendly;
    self->isDeleted = content->isDeleted;

    SetEmpty(&self->releaseNote);
    Result<std::shared_ptr<ReleaseNote>> result;
    sub_14125e360(content, &result);
    if (const ReleaseNote* const note = (&result)->get())
        self->releaseNote.Set(note->text);

    self->isAvailable = content->price.originalAmount > 0 ? content->isPurchased : content->isOwned;
    self->isOwned = content->isOwned;
    self->unk89 = content->unk10C;
    self->downloadFilePath.Set(content->downloadFilePath);
    {
        SharedPointer image(content->previewImage);
        std_shared_ptr_assign_8eec0(&self->previewImage, &image);
    }
    {
        SharedPointer image(content->coverImage);
        std_shared_ptr_assign_8eec0(&self->coverImage, &image);
    }
    BSPlatform::Array<SharedPointer>& images = self->detailedImages;
    BSTArray_ReleaseRefEntries(&images, true);
    const unsigned int numImages = content->detailedImages.size;
    for (unsigned int i = 0; i < numImages; ++i) {
        Result<SharedPointer> imageResult;
        SharedPointer& image = *BSPlatform_BSUserContent_GetImage(content, &imageResult, i);
        unsigned int index;
        {
            BSPlatform::AllocatorFunctor functor(&images);
            index = BSTArrayBase_AddUninitialized(&images.size, &functor, images.capacity, sizeof(SharedPointer));
        }
        new ((SharedPointer*)images.items + index) SharedPointer(std::move(image));
    }
}
