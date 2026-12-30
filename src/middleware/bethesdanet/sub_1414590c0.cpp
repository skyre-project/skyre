// name: EntryBuffer::CopyFrom  // src: GUESS (confidence: low) (builds a buffer object from a list of entries; the name follows what it does, no string names it)
// sub_1414590c0: builds a new buffer object from an entry list. The new object gets its vtable and an empty name list. For each
// entry it asks the entry's writer for its size, writes the entry's bytes into the payload after the header, and pushes the entry's
// name (with the writer's handle and its release callback) into the list.

#include <cstddef>
#include "global_names.h"  // global names

namespace {

// Struct_1414590c0_entry: one 0x50-byte entry of the source list; src: SHAPE (class not known)
struct Struct_1414590c0_entry {
    char* text;                         // 00  // src: GUESS (confidence: medium) (heap text; used when it is not equal to textEnd)
    unsigned long long unk08;           // 08
    char* textEnd;                      // 10  // src: GUESS (confidence: medium)
    unsigned long long unk18;           // 18
    char inlineText[0x20];              // 20  // src: GUESS (confidence: medium) (text used when text == textEnd)
    void* writer;                       // 40  // src: GUESS (confidence: high) (object: slot 5 gives the size, slot 1 writes the bytes)
    unsigned long long deleter;           // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1414590c0_entry) == 0x50, "Struct_1414590c0_entry layout");

// Struct_1414590c0_source: the list this function reads; src: SHAPE (class not known)
struct Struct_1414590c0_source {
    void* vtbl;  // 00  // src: SHAPE (virtual; slot 5 runs first)
    unsigned char _pad_08[0x8];
    Struct_1414590c0_entry* first;      // 10  // src: GUESS (confidence: medium) (heap entries; used when first != last)
    Struct_1414590c0_entry* last;       // 18  // src: GUESS (confidence: medium)
    unsigned char _pad_20[0x8];
    unsigned long long count;            // 28  // src: GUESS (confidence: medium) (number of entries)
    Struct_1414590c0_entry inlineFirst;  // 30  // src: GUESS (confidence: low) (first of the inline entries, used when first == last)
};
static_assert(offsetof(Struct_1414590c0_source, first) == 0x10, "Struct_1414590c0_source first");
static_assert(offsetof(Struct_1414590c0_source, count) == 0x28, "Struct_1414590c0_source count");
static_assert(offsetof(Struct_1414590c0_source, inlineFirst) == 0x30, "Struct_1414590c0_source inlineFirst");

// Struct_1414590c0_names: the name list of the new object, four pointers; src: SHAPE (class not known)
struct Struct_1414590c0_names {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_1414590c0_names) == 0x20, "Struct_1414590c0_names layout");

// Struct_1414590c0_dest: the new buffer object; src: SHAPE (class not known)
struct Struct_1414590c0_dest {
    void* vtbl;                         // 00  // src: SHAPE (set to vtbl_141b1a8b8)
    unsigned int unk08;                 // 08
    unsigned char _pad_0C[0x4];
    Struct_1414590c0_names names;  // 10  // src: GUESS (confidence: medium) (name list; sub_141459f40 reserves it, sub_141459d00 adds to it)
    unsigned char _pad_30[0x2800];
    unsigned char payload[0x1];  // 2830  // src: SHAPE (the payload continues past this offset)
};
static_assert(offsetof(Struct_1414590c0_dest, names) == 0x10, "Struct_1414590c0_dest names");
static_assert(offsetof(Struct_1414590c0_dest, payload) == 0x2830, "Struct_1414590c0_dest payload");

typedef void (*ReleaseFn)(void* handle);

// Struct_1414590c0_name: a name text with its own heap buffer plus the writer's handle and its release callback; src: SHAPE (class not known)
struct Struct_1414590c0_name {
    char* data;                         // 00  // src: GUESS (confidence: medium) (heap text, freed after the entry is done)
    unsigned long long last;           // 08  src: GUESS (low)
    unsigned long long end;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned char inlineText;                // 20  // src: GUESS (confidence: low) (flag, cleared); name src: GUESS (low)
    unsigned char _pad_21[0x1F];
    void* handle;                       // 40  // src: GUESS (confidence: medium) (what the writer returned)
    ReleaseFn release;                  // 48  // src: GUESS (confidence: medium) (called with handle unless the list took it over)
};
static_assert(sizeof(Struct_1414590c0_name) == 0x50, "Struct_1414590c0_name layout");
static_assert(offsetof(Struct_1414590c0_name, handle) == 0x40, "Struct_1414590c0_name handle");
static_assert(offsetof(Struct_1414590c0_name, release) == 0x48, "Struct_1414590c0_name release");

__forceinline void** VTable(void* object) { return *(void***)object; }

// The text of an entry: the heap text, or the inline text when there is no heap text; src: GUESS (confidence: medium)
__forceinline const char* EntryText(Struct_1414590c0_entry* entry) {
    return entry->text != entry->textEnd ? entry->text : entry->inlineText;
}

}  // namespace

extern "C" void DestroyObject_57bf0(void* handle);  // 141457bf0
extern "C" void FixedString_Append_58f90(void* name, const char* text);  // 141458f90
extern "C" void bnet_FixedVector_bnet_CustomData_Entry_128_push_back(void* list, void* name);  // 141459d00
extern "C" void std_vector_bnet_CustomData_Entry_reserve(void* list, unsigned long long count);  // 141459f40

extern "C" char vtbl_141b1a8b8;  // vtable of the new buffer object
extern "C" unsigned long long DAT_143356368;  // set when the heap free hook is in use
extern "C" void* DAT_143356370;  // the heap free function

extern "C" Struct_1414590c0_dest* sub_1414590c0(Struct_1414590c0_source* source /* src: GUESS (high) */,
                                                Struct_1414590c0_dest* dest /* src: GUESS (high) */) {
    ((void (*)(void*))VTable(source)[5])(source);

    dest->unk08 = 0;
    dest->vtbl = &vtbl_141b1a8b8;
    dest->names.unk00 = 0;
    dest->names.unk08 = 0;
    dest->names.unk10 = 0;
    dest->names.unk18 = 0;
    unsigned char* out = dest->payload;

    Struct_1414590c0_entry* entry = source->first == source->last ? &source->inlineFirst : source->first;
    Struct_1414590c0_entry* end = entry + source->count;
    if (source->count > 0x80)
        std_vector_bnet_CustomData_Entry_reserve(&dest->names, source->count);

    for (; entry != end; ++entry) {
        void* writer = entry->writer;
        long long size = ((long long (*)(void*))VTable(writer)[5])(writer);
        void* handle = ((void* (*)(void*, unsigned char*, long long))VTable(writer)[1])(writer, out, size);
        out += size;

        Struct_1414590c0_name name;
        name.data = nullptr;
        name.end = 0;
        name.unk18 = 0;
        name.inlineText = 0;
        name.last = 0;
        FixedString_Append_58f90(&name, EntryText(entry));
        name.handle = handle;
        name.release = DestroyObject_57bf0;
        bnet_FixedVector_bnet_CustomData_Entry_128_push_back(&dest->names, &name);
        if (name.release)
            name.release(name.handle);
        name.handle = nullptr;
        if (name.data && g_bnet_ModDetails_dtor_pItem) {
            void* freeFn = g_bnet_ModDetails_dtor_ptr;
            if (freeFn)
                ((void (*)(void*))freeFn)(name.data);
        }
    }
    return dest;
}
