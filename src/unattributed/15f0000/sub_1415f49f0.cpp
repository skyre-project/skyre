// name: ObjectNameHolder::SetName  // src: GUESS (confidence: low) (clears +0xD8 payload, assigns string to +0x58, uppercases into +0x78 when flag +0xE0 set)
// Clears the +0xD8 payload, stores the string at +0x58, and rebinds at +0x78 when flag +0xE0 is set.

namespace {
// Struct_1415f49f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f49f0_self {
    unsigned char _pad_0[0x58];
    unsigned char text[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char upperText[0x60];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* cachedLayout;                        // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f49f0_self) == 0xE0, "Struct_1415f49f0_self layout");
}

// Opaque_1415f49f0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f49f0_payload;
typedef unsigned long long u64;
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" unsigned long long* std_string_append_14530(void* self, const char* ptr, unsigned long long count);  // 140114530
extern "C" void BSStringUtil_ToUpperUTF8(void* src, void* dst);  // 1415c09f0

extern "C" void sub_1415f49f0(Struct_1415f49f0_self* self, const char* str /* src: GUESS (medium) */) {
    Opaque_1415f49f0_payload* payload = (Opaque_1415f49f0_payload*)self->cachedLayout;  // src: GUESS (medium)
    if (payload)
        GRefCountNTSImpl_Release(payload);
    self->cachedLayout = 0;
    size_t len = -1;  // src: GUESS (medium)
    // strlen(str): len starts at -1 so the first increment yields index 0
    do
        ++len;
    while (str[len]);
    std_string_append_14530(&self->text, str, len);
    if (((char*)self)[0xe0])
        BSStringUtil_ToUpperUTF8(&self->text, &self->upperText);
}
