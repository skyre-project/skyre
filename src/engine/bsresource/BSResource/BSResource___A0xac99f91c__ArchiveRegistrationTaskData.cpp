// BSResource___A0xac99f91c__ArchiveRegistrationTaskData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xac99f91c__ArchiveRegistrationTaskData.h
#include "types/BSWin32TaskletData.h"
#include "types/BSResource___A0xac99f91c__ArchiveRegistrationTaskData.h"
extern "C" char vtbl_141a44e20[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void ParseArchiveList(const char* target /* src: GUESS (medium) */, void* pair /* src: GUESS (medium) */);  // 140ecfec0
namespace {
// the two 64-bit values handed to ParseArchiveList, copied from +0x40 and +0x48
struct ArchivePair_140ed2d00 {
    long long parentLocation;
    long long fileListener;
};
}

// sub_140ed09e0  name: BSResource::`anonymous namespace'::ArchiveRegistrationTaskData::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSTaskletData; 5 of 5 other sourced functions in this slot have the name)
// sub_140ed09e0 -- BSResource ArchiveRegistrationTaskData scalar deleting destructor (frees 0x50 bytes on bit0)
BSResource___A0xac99f91c__ArchiveRegistrationTaskData* BSResource___A0xac99f91c__ArchiveRegistrationTaskData::Destruct_140ed09e0(unsigned flags /* src: GUESS (low) */) {
    SKD_FN(140ed09e0);
    *((void**)this) = vtbl_141a44e20;
    // base teardown: BSTaskletData::~BSTaskletData
    ((BSWin32TaskletData*)this)->Destruct();  // src: GUESS (low)
    // bit0 requests the delete variant: free the 0x50-byte object
    if ((flags & 1) != 0) operator_delete_sized(this, 0x50);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140ed2d00  name: BSResource::`anonymous namespace'::ArchiveRegistrationTaskData::Process  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of BSTaskletData; 4 of 4 other functions with a known name in this slot have it)
// sub_140ed2d00 -- hand the pair {+0x40,+0x48} to sub_140ecfec0(this[+0x30], &pair), then tail-call the
// optional completion callback at +0x38 with 0.
// body: MUDCRAB (bssystem/ArchiveRegistrationTaskData_ed2d00.cpp)
void BSResource___A0xac99f91c__ArchiveRegistrationTaskData::Complete() {
    SKD_FN(140ed2d00);
    {
        ArchivePair_140ed2d00 pair = {this->parentLocation, this->fileListener};  // src: GUESS (medium) -- copied from +0x40/+0x48
        ParseArchiveList((const char*)this->archiveList, &pair);
    }
    // the pair is out of scope, so the optional callback is the last call and can be a tail jump
    void (*cb)(long long) = (void (*)(long long))this->completionCallback;  // src: GUESS (medium) -- optional completion callback
    if (cb) cb(0);
}
