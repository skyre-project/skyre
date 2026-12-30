// name: BSPlatform_FormatTraceEntry  // src: GUESS (confidence: low) (formats "%s|%s|%d|%s|%d" from name, self/entry name fields, entry int, level; then tears down entry)
// sub_140a775d0: formats "%s|%s|%d|%s|%d" log line via sub_140127190, then sub_14125ad10(self) and tail-calls sub_140ce7b10(entry).
#include "global_names.h"  // global names
struct Opaque_140a775d0_out;

namespace {
// Struct_140a775d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a775d0_self {
    unsigned char _pad_0[0x18];
    void* name;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140a775d0_self) == 0x20, "Struct_140a775d0_self layout");
}

namespace {
// Struct_140a775d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a775d0_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* entryName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a775d0_entry) == 0x10, "Struct_140a775d0_entry layout");
}
extern "C" char DAT_141b58020[];
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void sub_140a775d0(const char* name /* src: GUESS (medium) */, Struct_140a775d0_self* self /* src: GUESS (medium) */, Struct_140a775d0_entry* entry /* src: GUESS (low) */, int level /* src: GUESS (low) */, Opaque_140a775d0_out* out /* src: GUESS (low) */) {
    typedef void (*F7)(void*, void*, void*, void*, int, void*, int);
    try {
        // Fall back to the default string when the optional name fields are unset.
        // entry+8 and self+0x18 hold optional name pointers; DAT_141b58020 is the empty default.
        const char* selfName = str_Empty_19;  // src: GUESS (medium)
        const char* entryName = str_Empty_19;  // src: GUESS (medium)
        if (entry->entryName)
            entryName = (const char*)entry->entryName;
        if (self->name)
            selfName = (const char*)self->name;
        ((F7)FormatString_27190)(out, "%s|%s|%d|%s|%d", (void*)name, (void*)selfName, entry->unk00, (void*)entryName, level);
        BSPlatform_ContentId_dtor(self);
        FreeBlockAndNull_Member08(entry);
    } catch (...) {
        throw;
    }
}
