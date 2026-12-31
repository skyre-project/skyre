// name: ModInfo::CopyFromMetadata  // src: GUESS (confidence: medium) (resets self via vtable, copies strings, arrays, FILETIME-derived timestamps and flags from a parsed )
// sub_141268e00: copies texts, times, flags, categories and contents of the library's record of a bundle into the game's record,
// and the file of the entry for the running platform. The record starts like that of a mod in its first layout (flags from 7C0 to 7C9).
#include "bnet_user_content_copy.h"

extern "C" void sub_141268e00(usercontent::UserContent* self /* src: GUESS (high) */, const usercontent::ModRecordA* record /* src: GUESS (high) */) {
    usercontent::CopyFromRecord(self, record);
}
