// name: MarketplaceContent::InitFields  // src: GUESS (confidence: medium) (zeroes fields and initialises sub-objects at 0x00/0x20/0x40/0x90/0x140/0x158)
#include "types/MarketplaceContentEntry.h"
#include "global_names.h"  // global names

extern "C" long long* std_string_assign_0d1b0(void*, const void*, unsigned long long);  // 14010d1b0
extern "C" void sub_140ce80e0(void*);
extern "C" void ClearRecordPool(void*, bool);  // 14010db70
extern "C" char DAT_141b58020[];
extern "C" void sub_1415bda90(MarketplaceContentEntry* self /* src: GUESS (high) */) {
    // three string members assigned from the empty literal (std::string::assign)
    std_string_assign_0d1b0(self, str_Empty_19, 0);
    std_string_assign_0d1b0(&self->description, str_Empty_19, 0);
    std_string_assign_0d1b0(&self->authorName, str_Empty_19, 0);
    *(short*)&self->isAuthorVerified = 0;
    *(int64_t*)&self->rating = 0;
    self->unkD6 = false;
    self->likeCount = 0;
    *(int64_t*)&self->unkC8 = 0;
    self->bundlePrice = 0;
    self->bookmarkCount = 0;
    sub_140ce80e0(&self->versionNumber);
    self->fileSize = 0;
    *(long long*)&self->isOnSale = 0;  // up to isInstalled
    *(long long*)&self->unkDF = 0;  // up to unkE6
    *(short*)&self->isWorkInProgress = 0;  // and unkE8
    // -1 appears to be an "invalid" sentinel for the two handle fields
    self->previewImage = -1LL;
    self->coverImage = -1LL;
    self->images.last = self->images.first;
    // two embedded record pools cleared (ClearRecordPool)
    ClearRecordPool(&self->unk140, true);
    ClearRecordPool(&self->unk158, true);
}
