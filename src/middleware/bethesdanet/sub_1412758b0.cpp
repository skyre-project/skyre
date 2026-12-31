// name: BSPlatform::BSContentDetails::operator=  // src: GUESS (confidence: medium) (Copy-assignment operator for a composite structure with BSString fields and two 0x40-stride BSTArrays)
// Copies the game's record of a collection of Creations: its texts, version, id, flags, images and lists.
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct BSStr;
struct Rec;
struct IAllocatorFunctor;
}

extern "C" void FreeBlockAndNull(void** pp) throw(...);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve) throw(...);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src) throw(...);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src) throw(...);  // 14058ef50
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg) throw(...);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" void BSPlatform_ContentId_dtor(char* self) throw(...);  // 14125ad10
extern "C" char BSTArray_CopyTo_61eb0(char* self, char* target) throw(...);  // 141261eb0
extern "C" char BSTArray_std_shared_ptr_assign_62160(char* other, char* self) throw(...);  // 141262160
extern "C" char BSTArray_CopyTo_626c0(char* from, char* to) throw(...);  // 1412626c0
extern "C" void** std_shared_ptr_assign_6f510(void** self, void** other) throw(...);  // 14126f510

extern "C" char DAT_141b58020[];
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];

namespace {

struct BSStr {
    char* data;
    uint32_t len;
    uint32_t pad;

    __forceinline BSStr(const BSStr& o) {
        data = nullptr;
        len = 0;
        const char* s = o.data ? o.data : str_Empty_19;
        BSString_Set_0d710(this, s, 0);
    }

    __forceinline ~BSStr() {
        FreeBlockAndNull((void**)&data);
    }

    __forceinline void assign(const BSStr& o) {
        const char* s = o.data ? o.data : str_Empty_19;
        BSString_Set_0d710(this, s, 0);
    }
};

struct Rec {
    char bytes[0x28];

    __forceinline Rec(const Rec& o) {
        BSPlatform_ContentId_ContentId_Copy(this, &o);
    }

    __forceinline ~Rec() {
        BSPlatform_ContentId_dtor(bytes);
    }
};

struct Elem {
    Rec contentId;       // 00  src: GUESS (medium)
    uint64_t loadOrder;  // 28  src: GUESS (medium) (from the library's load_order)
    BSStr noteId;        // 30  src: GUESS (medium) (from the library's note_id)

    __forceinline Elem(const Elem& o)
        : contentId(o.contentId), loadOrder(o.loadOrder), noteId(o.noteId) {}

    __forceinline ~Elem() {}
};

struct IAllocatorFunctor {
    void** vtbl;
    void* array;

    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), array(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct Array0x40 {
    Elem* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;

    __forceinline void clear() {
        Elem* p = data;
        if (p) {
            uint32_t n = size;
            if (n) {
                uint64_t cnt = n;
                do {
                    p->~Elem();
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
    }

    __forceinline void copy_from(const Array0x40& src) {
        clear();
        for (uint32_t i = 0; i < src.size; ++i) {
            Elem tmp(src.data[i]);
            uint32_t idx;
            {
                IAllocatorFunctor fn(this);
                idx = BSTArrayBase_AddUninitialized(&size, &fn, cap, 0x40u);
            }
            Elem* dst = &data[idx];
            __assume(dst != nullptr);  // the original does not check it
            new (dst) Elem(tmp);
        }
    }
};

struct ContentVersion {
    unsigned number;     // 00  src: GUESS (medium)
    BSStr text;          // 08  src: GUESS (medium) (the number as a text)
};

struct ArrayStorage {  // a BSTArray that other functions copy
    void* data;          // 00  src: GUESS (high)
    uint32_t capacity;   // 08  src: GUESS (high)
    uint32_t pad0C;
    uint32_t size;       // 10  src: GUESS (high)
    uint32_t pad14;
};

struct ContentDetails {  // the game's record of a collection of Creations; src: SHAPE
    void* vtbl;                         // 000
    BSStr name;                         // 008  src: GUESS (medium) (from the library's title)
    BSStr description;                  // 018  src: GUESS (medium) (from the library's description)
    BSStr overview;                     // 028  src: GUESS (medium) (from the library's overview)
    BSStr authorName;                   // 038  src: GUESS (medium) (from the library's author_displayname)
    BSStr authorId;                     // 048  src: GUESS (medium) (from the library's author_buid)
    BSStr unk58;                        // 058
    BSStr unk68;                        // 068
    BSStr unk78;                        // 078
    ContentVersion version;             // 088  src: GUESS (medium) (made and emptied by the functions of a content version)
    BSStr unkA0;                        // 0A0
    Rec contentId;                      // 0B0  src: GUESS (medium)
    unsigned char isPublished;          // 0D8  src: GUESS (medium) (from the library's published)
    unsigned char unkD9;                // 0D9
    unsigned char unkDA;                // 0DA
    unsigned char isSubscribed;         // 0DB  src: GUESS (medium) (from the library's subscribed)
    unsigned char isAuthorOfficial;     // 0DC  src: GUESS (medium) (from the library's author_official)
    unsigned char isAuthorVerified;     // 0DD  src: GUESS (medium) (from the library's author_verified)
    unsigned char isDeleted;            // 0DE  src: GUESS (medium) (from the library's deleted)
    unsigned char isModerated;          // 0DF  src: GUESS (medium) (from the library's moderated)
    unsigned char isBookmarked;         // 0E0  src: GUESS (medium) (from the library's bookmarked)
    unsigned char unkE1;                // 0E1
    unsigned char isBeta;               // 0E2  src: GUESS (medium) (from the library's beta)
    unsigned char isInMaintenance;      // 0E3  src: GUESS (medium) (from the library's maintenance)
    unsigned char isAuthor;             // 0E4  src: GUESS (medium) (from the library's is_author)
    unsigned char isEditable;           // 0E5  src: GUESS (medium) (from the library's editable)
    unsigned language;                  // 0E8  src: GUESS (medium) (from the library's language)
    unsigned moderationState;           // 0EC  src: GUESS (medium) (from the library's moderation_state)
    long long updateTime;               // 0F0  src: GUESS (medium) (from the library's utime); not copied here
    long long publishTime;              // 0F8  src: GUESS (medium) (from the library's ptime); not copied here
    void* previewImage[2];              // 100  src: GUESS (medium) (from the library's preview_image); a std::shared_ptr
    void* coverImage[2];                // 110  src: GUESS (medium) (from the library's cover_image); a std::shared_ptr
    ArrayStorage screenshotImages;      // 120  src: GUESS (medium) (from the library's screenshot_images); of std::shared_ptr
    Array0x40 items;                    // 138  src: GUESS (medium) (from the library's content_versions)
    Array0x40 draftItems;               // 150  src: GUESS (medium) (from the library's draft_content_versions)
    ArrayStorage platforms;             // 168  src: GUESS (medium) (from the library's hardware_platforms); of flags
    ArrayStorage categories;            // 180  src: GUESS (medium) (from the library's categories); of BSStrings
};
static_assert(offsetof(ContentDetails, contentId) == 0xB0 && offsetof(ContentDetails, language) == 0xE8 && offsetof(ContentDetails, previewImage) == 0x100, "ContentDetails layout");
static_assert(offsetof(ContentDetails, items) == 0x138 && sizeof(ContentDetails) == 0x198, "ContentDetails layout");

}  // namespace

extern "C" char* sub_1412758b0(ContentDetails* self /* src: GUESS (medium) */, const ContentDetails* object /* src: GUESS (low) */) throw(...) {
    if (self != object) {
        self->name.assign(object->name);
        self->description.assign(object->description);
        self->overview.assign(object->overview);
        self->authorName.assign(object->authorName);
        self->authorId.assign(object->authorId);
        self->unk58.assign(object->unk58);
        self->unk68.assign(object->unk68);
        self->unk78.assign(object->unk78);
        self->version.number = object->version.number;
        self->version.text.assign(object->version.text);
        self->unkA0.assign(object->unkA0);
        BSPlatform_ContentId_assign((int*)&self->contentId, (int*)&object->contentId);
        self->isPublished = object->isPublished;
        self->unkD9 = object->unkD9;
        self->unkDA = object->unkDA;
        self->isSubscribed = object->isSubscribed;
        self->isAuthorOfficial = object->isAuthorOfficial;
        self->isAuthorVerified = object->isAuthorVerified;
        self->isDeleted = object->isDeleted;
        self->isModerated = object->isModerated;
        self->isBookmarked = object->isBookmarked;
        self->unkE1 = object->unkE1;
        self->isBeta = object->isBeta;
        self->isInMaintenance = object->isInMaintenance;
        self->isAuthor = object->isAuthor;
        self->isEditable = object->isEditable;
        self->language = object->language;
        self->moderationState = object->moderationState;
        std_shared_ptr_assign_6f510(self->previewImage, (void**)object->previewImage);
        std_shared_ptr_assign_6f510(self->coverImage, (void**)object->coverImage);
        BSTArray_std_shared_ptr_assign_62160((char*)&object->screenshotImages, (char*)&self->screenshotImages);
        self->items.copy_from(object->items);
        self->draftItems.copy_from(object->draftItems);
        BSTArray_CopyTo_626c0((char*)&object->platforms, (char*)&self->platforms);
        BSTArray_CopyTo_61eb0((char*)&object->categories, (char*)&self->categories);
    }
    return (char*)self;
}
