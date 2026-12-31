// fk11 -- the class owns functions of the original (names from its link map / debug information); its members (below) are the image and
// the collection that ConvertCollectionMediaUploadStatusResponse (sub_1413fe710) reads: how far an uploaded image has come
// Declares the methods of src/engine/bscore/BSPlatform/fk11.cpp;
// keep it in step with the class file.
#pragma once
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "bnet_support.h"
#include "skd.h"

// A text of the client library that starts empty.
template <size_t kRoom> struct fk11_Text : bnet::FixedString<kRoom> {
    __forceinline fk11_Text() {
        this->first = nullptr;
        this->last = nullptr;
        this->end = nullptr;
        this->length = 0;
        this->text[0] = 0;
        _ReadWriteBarrier();  // the original reads the pointer again
        this->last = this->first;
    }
};

struct fk11 {
    __forceinline fk11() : classification(0), mediaStatus(0), width(0), height(0), order(0), isDraftDeleted(false) {}
    SKD_METHOD void* Construct_14134b500();             // sub_14134b500

    fk11_Text<0x28> mediaId;       // 000  // src: EXE (JSON member "media_id" in ConvertMediaItem)
    uint64_t classification;       // 048  // src: EXE (JSON member "classification" in ConvertMediaItem)
    uint64_t mediaStatus;          // 050  // src: EXE (JSON member "media_status" in ConvertMediaItem)
    fk11_Text<0x40> s3Bucket;      // 058  // src: EXE (JSON member "s3bucket" in ConvertMediaItem)
    fk11_Text<0x400> s3Key;        // 0B8  // src: EXE (JSON member "s3key" in ConvertMediaItem)
    fk11_Text<100> fileName;       // 4D8  // src: EXE (JSON member "filename" in ConvertMediaItem)
    fk11_Text<10> fileType;        // 560  // src: EXE (JSON member "file_type" in ConvertMediaItem)
    uint32_t width;                // 590  // src: EXE (JSON member "width" in ConvertMediaItem)
    uint32_t height;               // 594  // src: EXE (JSON member "height" in ConvertMediaItem)
    uint64_t order;                // 598  // src: EXE (JSON member "order" in ConvertMediaItem)
    bool isDraftDeleted;           // 5A0  // src: EXE (JSON member "draft_deleted" in ConvertMediaItem)
    fk11_Text<0x28> collectionId;  // 5A8  // src: EXE (JSON member "collection_id")
};
static_assert(offsetof(fk11, s3Key) == 0xB8 && offsetof(fk11, fileName) == 0x4D8, "fk11 layout");
static_assert(offsetof(fk11, width) == 0x590 && offsetof(fk11, collectionId) == 0x5A8, "fk11 layout");
static_assert(sizeof(fk11) == 0x5F0, "fk11 layout");
