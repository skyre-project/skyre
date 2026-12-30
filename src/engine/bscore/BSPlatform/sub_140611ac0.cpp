// name: BSPlatform::LookupAndCompareRecord  // src: GUESS (confidence: low) (looks up entry by key, compares its +0x28 Rec with arg, releases both; caller is ScanRecordsForMatch)
// sub_140611ac0: look up an entry via sub_140611980; if found, compare its +0x28 sub-object with a2 and release both args.

namespace {
// Struct_140611ac0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140611ac0_entry {
    unsigned char _pad_0[0x28];
    unsigned char version[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140611ac0_entry) == 0x30, "Struct_140611ac0_entry layout");
}

// Opaque_140611ac0_keyCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140611ac0_keyCopy;

// Opaque_140611ac0_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140611ac0_other;
struct Rec;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" char* sub_140611980(void* p);
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" bool IsVersionOlder(void* a, void* b);  // 140ce8230
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" char sub_140611ac0(Rec* key /* src: GUESS (medium) */, Opaque_140611ac0_other* other /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: key -> Rec)
    char entrySub[24];  // src: GUESS (medium) copy of entry+0x28 sub-object
    char keyTemp[72];  // src: GUESS (low) temp Rec filled from key
    Opaque_140611ac0_keyCopy* keyCopy = (Opaque_140611ac0_keyCopy*)BSPlatform_ContentId_ContentId_Copy(keyTemp, key);  // src: GUESS (low)
    Struct_140611ac0_entry* entry = (Struct_140611ac0_entry*)sub_140611980(keyCopy);  // src: GUESS (medium) lookup result
    if (entry) {
        Rec_ctor_e7ac0(entrySub, &entry->version);
        char matched = IsVersionOlder(other, entrySub);  // src: GUESS (medium) compare result
        FreeBlockAndNull_Member08(entrySub);
        BSPlatform_ContentId_dtor(key);
        FreeBlockAndNull_Member08(other);
        return matched;  // src: GUESS (low)
    } else {
        BSPlatform_ContentId_dtor(key);
        FreeBlockAndNull_Member08(other);
        return 0;
    }
}
