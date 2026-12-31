// bs_user_content_images.h -- the pictures of a Creation or a collection: the game makes shared picture objects from the library's records,
// each picture once, sorted. src: GUESS (confidence: medium) (what sub_14125f0c0 and sub_1412755e0 do)
#pragma once
#include "bnet_user_content_copy.h"
#include "msvc_std.h"

extern "C" msvc::SharedPointer* ReallocInsertElem16(msvc::Vector<msvc::SharedPointer>* self, msvc::SharedPointer* where, const msvc::SharedPointer* value);  // 141265350: emplace, with a new block
extern "C" void std_Destroy_range_std_shared_ptr(msvc::SharedPointer* first, msvc::SharedPointer* last, msvc::Vector<msvc::SharedPointer>* allocator);  // 1412652d0: destroys a range

namespace usercontent {
using msvc::SharedPointer;  // std::shared_ptr<Image>

struct Image;
struct ImageVtbl {
    void* slots00[4];                                       // 00
    bool (*IsSame)(const Image* self, const Image* other);  // 20
};
struct Image {
    const ImageVtbl* vtbl;
};
__forceinline Image* ImageOf(const SharedPointer* pointer) {
    return static_cast<Image*>(pointer->object);
}

struct ByOrder {};  // the sort's comparison (a lambda without captures); src: GUESS (low)
using SortImages = void(SharedPointer* first, SharedPointer* last, ptrdiff_t ideal, ByOrder predicate);

// std::shared_ptr's copy constructor, into an item that has no value yet.
__forceinline void CopyInto(SharedPointer* to, const SharedPointer* from) {
    to->object = nullptr;
    to->count = nullptr;
    if (from->count)
        _InterlockedIncrement(&from->count->uses);
    to->object = from->object;
    to->count = from->count;
}
struct LocalImage : SharedPointer {  // a std::shared_ptr of its own
    __forceinline ~LocalImage() {
        if (count)
            count->Release();
    }
};
struct ImageList : msvc::Vector<SharedPointer> {  // a std::vector of its own
    __forceinline ImageList() {
        first = nullptr;
        last = nullptr;
        endOfBlock = nullptr;
    }
    __forceinline ~ImageList() {
        if (first) {
            std_Destroy_range_std_shared_ptr(first, last, this);
            FreeBlock();
        }
    }
};

__forceinline void SetImage(SharedPointer* to, const bnet::Mods::MediaInfo* record) {
    SharedPointer image;
    std_shared_ptr_assign_8eec0(to, BSTSmartPointer_assign_MakeShared(&image, record));
    if (image.count)
        image.count->Release();
}

__forceinline SharedPointer* FindSame(SharedPointer* first, SharedPointer* last, const SharedPointer* image) {
    for (; first != last; ++first) {
        if (ImageOf(first)->vtbl->IsSame(ImageOf(first), ImageOf(image)))
            break;
    }
    return first;
}

template <size_t kInline>
__forceinline void AddImages(BSTArray<SharedPointer>* to, const bnet::SmallVector<bnet::Mods::MediaInfo, kInline>& from, SortImages* sort) {
    const size_t count = from.size;
    const bnet::Mods::MediaInfo* record = Items(from);
    ImageList images;
    SharedPointer* last = images.last;
    for (const bnet::Mods::MediaInfo* end = record + count; record != end; ++record) {
        LocalImage image;
        BSTSmartPointer_assign_MakeShared(&image, record);
        if (FindSame(images.first, last, &image) == last) {
            if (images.endOfBlock != last) {
                CopyInto(last, &image);
                images.last = ++last;
            } else {
                ReallocInsertElem16(&images, last, &image);
                last = images.last;
            }
        }
    }
    SharedPointer* image = images.first;
    sort(image, last, last - image, ByOrder());
    for (; image != last; ++image) {
        const unsigned int index = AddUninitialized(to, &to->size, to->capacity, sizeof(SharedPointer));
        if (index != kNoIndex)
            CopyInto(&to->data[index], image);
    }
}

}  // namespace usercontent
