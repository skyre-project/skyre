// name: BSUserContent::CopyFromMod  // src: GUESS (confidence: low) (fills the game's record of a Creation from the client library's record of a mod; called by ModDownload::Start)
// sub_14126a3a0: copies texts, times, flags, categories and contents of the library's record of a mod into the game's record,
// and the file of the entry for the running platform. The record has the first layout (flags from 7C0 to 7C9).
#include "bnet_user_content_copy.h"

extern "C" void sub_14126a3a0(usercontent::UserContent* self /* src: GUESS (high) */, const usercontent::ModRecordA* record /* src: GUESS (high) */) {
    usercontent::CopyFromRecord(self, record);
}
