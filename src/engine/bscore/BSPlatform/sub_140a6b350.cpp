// name: LookupRecordWithFallback  // src: GUESS (confidence: low) (copies a record from key+2, tries sub_140a6b3e0, then falls back to sub_140a76e60 on ctx+0x10 and ct)
// sub_140a6b350: look up a record via sub_140a6b3e0, falling back to sub_140a76e60 on two slots.
struct Rec;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(void* rec);  // 14125b1d0
extern "C" long long FindInstalledContent(long long a, void* p);  // 140a6b3e0
extern "C" long long FindEntryByName_76e60(long long a, void* p);  // 140a76e60

extern "C" long long sub_140a6b350(long long ctx /* src: GUESS (low) */, long long* key /* src: GUESS (low) */) {
    char buf[56];  // src: GUESS (medium) scratch record copied from key+2
    long long ret;  // src: GUESS (medium) lookup result
    Rec* found = (Rec*)BSPlatform_ContentId_ContentId_Copy(buf, key + 2);  // src: GUESS (low)
    // The record is copied again before the second lookup; the copy is kept as-is.
    if (!BSPlatform_ContentId_IsSet_AndRelease(found) ||  // src: GUESS (low)
        (BSPlatform_ContentId_ContentId_Copy(buf, key + 2), (ret = FindInstalledContent(ctx, buf)) == 0)) {
        ret = FindEntryByName_76e60(*key, (void*)(ctx + 0x10));  // src: GUESS (low)
        if (!ret)
            return FindEntryByName_76e60(*key, (void*)(ctx + 0x28));
    }
    return ret;  // src: GUESS (low)
}
