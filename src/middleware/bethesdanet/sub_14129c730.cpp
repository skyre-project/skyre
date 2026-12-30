// name: BSPlatform::CategoryList::Find  // src: GUESS (confidence: medium) (Scans a counted array at self+0x18 (count at +0x28) for an entry whose name at +8 matches the string; returns the entry or null)
// Scans a counted array at self+0x18 (count at +0x28) for an entry whose name at +8 matches the string; returns the entry or null.

namespace {
// Struct_14129c730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129c730_a1 {
    unsigned char _pad_0[0x18];
    char* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int entryCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14129c730_a1) == 0x30, "Struct_14129c730_a1 layout");
}
extern "C" int AsyncResult_Wait(void* self);  // 14129c100
extern "C" bool BSFixedString_EqualsNoCase(const char** a, const char* b);  // 140eb1280

extern "C" void* sub_14129c730(Struct_14129c730_a1* self /* src: GUESS (medium) */, const char* other /* src: GUESS (medium) */) {
    unsigned int i;
    if (AsyncResult_Wait(self))
        return 0;
    if (!other)
        return 0;
    unsigned long long n = ~0ULL;
    do
        ++n;
    while (other[n]);
    if (!n)
        return 0;
    if (self->entryCount == 0)
        return 0;
    i = 0;
    do {
        if (BSFixedString_EqualsNoCase((const char**)(*(char**)(self->entries + 8 * (unsigned long long)i) + 8), other))
            return *(void**)(self->entries + 8 * (unsigned long long)i);
        i++;
    } while (i < self->entryCount);
    return 0;
}
