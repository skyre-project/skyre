// name: ServiceOptions::ClearContent  // src: GUESS (confidence: low) (empties the list of content records at +1F8)
// Empties the list of content records.
#include "bs_bethesda_platform.h"

struct ServiceOptions {
    char unk000[0x1F8];                 // 000
    BSTArray<ContentData> content;      // 1f8
};

extern "C" void sub_14125dd30(ServiceOptions* self) {
    ClearArray(&self->content, BSPlatform_ContentId_dtor);
}
