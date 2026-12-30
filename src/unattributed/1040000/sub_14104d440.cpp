// name: GetIndexedEntryData  // src: GUESS (confidence: low) (calls virtual slot 0x138 for a container, indexes its array at 0x198, returns entry+0x18)

namespace {
// Struct_14104d440_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104d440_container {
    unsigned char _pad_0[0x198];
    void* entries;  // 198  src: GUESS (low)
};
static_assert(sizeof(Struct_14104d440_container) == 0x1A0, "Struct_14104d440_container layout");
}

namespace {
// Struct_14104d440_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104d440_entry {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14104d440_entry) == 0x20, "Struct_14104d440_entry layout");
}
extern "C" void* sub_14104d440(void* self /* src: GUESS (high) */, int index /* src: GUESS (medium) */) {
    Struct_14104d440_container* container = (Struct_14104d440_container*)(*(void* (**)(void*))(*(char**)self + 0x138))(self);  // src: GUESS (medium)
    if (container) {
        Struct_14104d440_entry* entry = (Struct_14104d440_entry*)((void**)container->entries)[index];  // src: GUESS (medium)
        if (entry)
            return entry->unk18;
    }
    return 0;
}
