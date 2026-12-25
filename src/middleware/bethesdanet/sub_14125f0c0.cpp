// name: BSPlatform::BSUserContent::CopyFromBundle  // src: GUESS (confidence: medium) (the BSUserContent constructor from a bnet::Mods::Bundle, sub_14125d050, and sub_14133a130 call it with the library's bundle)
// sub_14125f0c0: takes a bundle of the library over into a BSUserContent: the values all contents share (sub_141268e00),
// the mark "bundle", the content ids of its mods, its download (sub_1412923d0), its author and the authors of its mods,
// each one once (compared through their own virtual method), sorted.
#include "bnet_user_content_copy.h"
#include "msvc_shared_ptr.h"
#include "msvc_std.h"

namespace {

struct Author;  // an author record of the library, shared
struct AuthorVtbl {
    void* slots00[4];                                         // 00
    bool (*IsSame)(const Author* self, const Author* other);  // 20
};
struct Author {
    const AuthorVtbl* vtbl;
};
using msvc::SharedPointer;  // std::shared_ptr<Author>

__forceinline Author* AuthorOf(const SharedPointer* pointer) {
    return static_cast<Author*>(pointer->object);
}

struct AuthorRecord {  // the library's record of an author, as the bundle holds it (0x5A8 bytes); src: SHAPE
    unsigned char _pad_000[0x5A8];
};

// bnet::Mods::Bundle (0xAC78 bytes); src: SHAPE (what this function reads)
struct Bundle {
    unsigned char _pad_0000[0x5740];
    bnet::SmallVector<bnet::FixedString<0x40>, 1> contentIds;  // 5740  its inline room is not known
    unsigned char _pad_57C0[0x59A8 - 0x57C0];
    AuthorRecord author;                            // 59A8
    bnet::SmallVector<AuthorRecord, 1> modAuthors;  // 5F50  its inline room is not known
};
static_assert(offsetof(Bundle, contentIds) == 0x5740 && offsetof(Bundle, author) == 0x59A8, "Bundle layout");
static_assert(offsetof(Bundle, modAuthors) == 0x5F50, "Bundle layout");

// BSPlatform::BSUserContent (usercontent::UserContent), the fields this function writes; src: SHAPE
struct UserContentView {
    unsigned char _pad_000[0x88];
    unsigned char download088[0x10];    // 088  what sub_1412923d0 fills in
    unsigned char download098[0x18];    // 098
    unsigned char download0B0[0x88];    // 0B0
    unsigned char download138[0x20];    // 138
    unsigned char _pad_158[0x48];
    SharedPointer author;               // 1A0
    BSTArray<SharedPointer> authors;    // 1B0
    unsigned char _pad_1C8[0x78];
    BSTArray<ContentData> contentIds;  // 240
    unsigned char _pad_258;
    bool isBundle;  // 259
};
static_assert(offsetof(UserContentView, download138) == 0x138 && offsetof(UserContentView, author) == 0x1A0, "BSUserContent layout");
static_assert(offsetof(UserContentView, contentIds) == 0x240 && offsetof(UserContentView, isBundle) == 0x259, "BSUserContent layout");

struct ByName {};  // the sort's comparison (a lambda without captures)

}  // namespace

extern "C" char ModInfo_CopyFromMetadata(UserContentView* self, const Bundle* bundle);  // 141268e00: the values of all contents
extern "C" void BSBNETFile_MarketplaceDownload(const Bundle* bundle, void* download088, void* download098, void* download0B0, void* download138);  // 1412923d0: the download
extern "C" SharedPointer* ReallocInsertElem16(msvc::Vector<SharedPointer>* self, SharedPointer* where, const SharedPointer* value);  // 141265350: emplace, with a new block
extern "C" void std_Sort_unchecked_68480(SharedPointer* first, SharedPointer* last, ptrdiff_t ideal, ByName predicate);  // 141268480: std::sort
extern "C" void std_Destroy_range_std_shared_ptr(SharedPointer* first, SharedPointer* last, msvc::Vector<SharedPointer>* allocator);  // 1412652d0: destroys a range

namespace {

// std::shared_ptr's copy constructor, into an item that has no value yet.
__forceinline void CopyInto(SharedPointer* to, const SharedPointer* from) {
    to->object = nullptr;
    to->count = nullptr;
    if (from->count)
        _InterlockedIncrement(&from->count->uses);
    to->object = from->object;
    to->count = from->count;
}

__forceinline void Release(SharedPointer* pointer) {
    if (pointer->count)
        pointer->count->Release();
}

__forceinline void DestroyContentId(ContentData* id) {
    BSPlatform_ContentId_dtor(id);
}

}  // namespace

extern "C" void sub_14125f0c0(UserContentView* self, const Bundle* bundle) {
    ModInfo_CopyFromMetadata(self, bundle);
    self->isBundle = true;

    const size_t idCount = bundle->contentIds.size;
    const bnet::FixedString<0x40>* ids = usercontent::Items(bundle->contentIds);
    ClearArray<ContentData>(&self->contentIds, DestroyContentId);
    for (const bnet::FixedString<0x40>* text = ids; text != ids + idCount; ++text) {
        alignas(16) ContentData id;  // 16-aligned, as retail has it
        ContentData* made = BSPlatform_ContentId_ctor_5b430(&id, text->Get());
        const unsigned int index = usercontent::AddUninitialized(&self->contentIds, &self->contentIds.size, self->contentIds.capacity, sizeof(ContentData));
        BSPlatform_ContentId_ContentId_Copy(&self->contentIds.data[index], made);
        BSPlatform_ContentId_dtor(&id);
    }

    BSBNETFile_MarketplaceDownload(bundle, self->download088, self->download098, self->download0B0, self->download138);
    {
        alignas(16) SharedPointer author;  // 16-aligned, as retail has it
        std_shared_ptr_assign_8eec0(&self->author, BSTSmartPointer_assign_MakeShared(&author, &bundle->author));
        Release(&author);
    }

    const size_t authorCount = bundle->modAuthors.size;
    const AuthorRecord* records = usercontent::Items(bundle->modAuthors);
    msvc::Vector<SharedPointer> authors = {};
    for (const AuthorRecord* record = records; record != records + authorCount; ++record) {
        SharedPointer author;
        BSTSmartPointer_assign_MakeShared(&author, record);
        SharedPointer* known = authors.first;
        while (known != authors.last && !AuthorOf(known)->vtbl->IsSame(AuthorOf(known), AuthorOf(&author)))
            ++known;
        if (known == authors.last) {
            if (authors.last != authors.endOfBlock) {
                CopyInto(authors.last, &author);
                ++authors.last;
            } else {
                ReallocInsertElem16(&authors, authors.last, &author);
            }
        }
        Release(&author);
    }
    std_Sort_unchecked_68480(authors.first, authors.last, authors.last - authors.first, ByName());
    for (const SharedPointer* author = authors.first; author != authors.last; ++author) {
        const unsigned int index = usercontent::AddUninitialized(&self->authors, &self->authors.size, self->authors.capacity, sizeof(SharedPointer));
        if (index != usercontent::kNoIndex)
            CopyInto(&self->authors.data[index], author);
    }
    if (authors.first) {
        std_Destroy_range_std_shared_ptr(authors.first, authors.last, &authors);
        authors.FreeBlock();
    }
}
