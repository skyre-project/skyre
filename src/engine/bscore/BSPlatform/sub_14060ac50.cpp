// name: BSPlatform_DispatchRecordLookup  // src: GUESS (confidence: low) (copies a record at rec+2 into scratch, tests it, then forwards to one of two engine calls)
// Dispatch on a 0x10-offset record: lookup/test, then forward to one of two engine calls.
#include "global_names.h"  // global names

// Opaque_14060ac50_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060ac50_ctx;
struct Rec;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" long long IsContentEnabled(void* obj, void* rec);  // 140a69070
extern "C" char sub_140a68d10(void* obj, void* rec);
extern "C" void* DAT_1421a36f8;

extern "C" char sub_14060ac50(Opaque_14060ac50_ctx* ctx /* src: GUESS (low) */, void** rec /* src: GUESS (medium) */) {
    if (!rec)
        return 0;
    char recBuf[0x38];  // src: GUESS (medium) scratch record filled by sub_140584b00
    Rec* found = (Rec*)BSPlatform_ContentId_ContentId_Copy(recBuf, rec + 2);  // src: GUESS (low)
    if (!BSPlatform_ContentId_IsSet_AndRelease(found))  // src: GUESS (low)
        return sub_140a68d10(g_Main_Init_ptr, *rec);
    BSPlatform_ContentId_ContentId_Copy(recBuf, rec + 2);
    return IsContentEnabled(g_Main_Init_ptr, recBuf);
}
