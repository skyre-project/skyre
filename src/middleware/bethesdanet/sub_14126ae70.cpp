// name: BSUserContent::CopyFromMod  // src: GUESS (confidence: low) (fills the game's record of a Creation from the client library's record of a mod; called by BSUserContent's copy and sub_14125f020)
// sub_14126ae70: copies texts, times, flags, categories and contents of the library's record of a mod into the game's record,
// and the file of the entry for the running platform. The record has the second layout (flags from 7C0 to 7CE, everything after them 8 bytes later); retail has this function twice (also sub_1412698d0).
#include "bnet_user_content_copy.h"

extern "C" void sub_14126ae70(usercontent::UserContent* self /* src: GUESS (high) */, const usercontent::ModRecordB* record /* src: GUESS (high) */) {
    usercontent::CopyFromRecord(self, record);
}
