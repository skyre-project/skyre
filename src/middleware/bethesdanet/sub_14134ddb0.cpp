// name: bnet::Mods::MediaInfo::MediaInfo  // src: GUESS (confidence: medium) (initializes a 0x5A8-byte struct with five inline array-like sub-objects)
// The constructor of a picture, for memory that is zero already.
#include "bnet_mods.h"

using bnet::Mods::MediaInfo;

extern "C" MediaInfo* sub_14134ddb0(MediaInfo* self) {
    new (&self->mediaId) decltype(self->mediaId)();
    self->classification = 0;
    self->mediaStatus = 0;
    new (&self->storageBucket) decltype(self->storageBucket)();
    new (&self->storageKey) decltype(self->storageKey)();
    new (&self->fileName) decltype(self->fileName)();
    new (&self->fileType) decltype(self->fileType)();
    self->width = 0;
    self->height = 0;
    self->order = 0;
    self->isDraftDeleted = false;
    return self;
}
