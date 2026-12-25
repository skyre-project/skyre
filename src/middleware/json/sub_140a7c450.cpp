// name: Json::BuiltStyledStreamWriter::~BuiltStyledStreamWriter  // src: FO4_PDB (matching code, 0x140a7c450, callgraph_seq, 0.444; the body resets Json::StreamWriter members)
// sub_140a7c450: releases five std::string members (last to first) and the vector at +0x10, sets the vtable to Json::StreamWriter's, and returns that vtable address.

#include <cstddef>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c: src: GUESS (confidence: high) (CRT heap free; retail passes the block in rcx)
extern "C" void vector_Tidy_Thunk(void* vec);  // 14010ca40: src: GUESS (confidence: high) (destroys the vector at +0x10)
extern "C" char vtbl_1419b5a10;  // src: GUESS (confidence: high) (Json::StreamWriter vftable)
extern "C" void (*DAT_1417c8ed8)(void);  // src: GUESS (confidence: high) (invalid-parameter handler pointer)

namespace {

// StringField: a std::string as this code resets it: 16-byte inline buffer (heap pointer when capacity >= 0x10), size, capacity; src: SHAPE (std::string layout)
struct StringField {
    unsigned char buf[0x10];            // 00
    unsigned long long size;            // 10
    unsigned long long capacity;        // 18
};
static_assert(sizeof(StringField) == 0x20, "StringField layout");

// Struct_140a7c450_writer: the members this function resets; src: SHAPE (class not known)
struct Struct_140a7c450_writer {
    void* vtbl;  // 00
    unsigned char _pad_08[0x8];
    unsigned char vec[0x18];            // 10  (passed to sub_14010ca40)
    StringField s28;                    // 28
    unsigned char _pad_48[0x8];
    StringField s50;  // 50
    unsigned char _pad_70[0x8];
    StringField s78;                    // 78
    StringField s98;                    // 98
    StringField sB8;                    // B8
};
static_assert(sizeof(Struct_140a7c450_writer) == 0xD8, "Struct_140a7c450_writer layout");
static_assert(offsetof(Struct_140a7c450_writer, s28) == 0x28, "s28 offset");
static_assert(offsetof(Struct_140a7c450_writer, s50) == 0x50, "s50 offset");
static_assert(offsetof(Struct_140a7c450_writer, s78) == 0x78, "s78 offset");
static_assert(offsetof(Struct_140a7c450_writer, s98) == 0x98, "s98 offset");
static_assert(offsetof(Struct_140a7c450_writer, sB8) == 0xB8, "sB8 offset");

// FreeHeapBuffer: frees the heap buffer of a string if it has one; large blocks store their real allocation just before the pointer. src: GUESS (confidence: medium) (the free part of the string destructor)
void FreeHeapBuffer(StringField* s) {
    if (s->capacity < 0x10)
        return;
    void* block = *(void**)s->buf;
    if (s->capacity + 1 >= 0x1000) {
        char* ptr = (char*)block;
        unsigned long long header = *(unsigned long long*)(ptr - 8);
        if ((unsigned long long)(ptr - (char*)header - 8) > 0x1F)
            import_invalid_parameter_noinfo_noreturn();
        block = (void*)header;
    }
    operator_delete_sized(block, 0);
}

// ResetString: frees the buffer and makes the string empty again (inline buffer, size 0, capacity 15). src: GUESS (confidence: medium) (std::string reset after free)
void ResetString(StringField* s) {
    FreeHeapBuffer(s);
    s->size = 0;
    s->capacity = 0xF;
    s->buf[0] = 0;
}

}  // namespace

extern "C" void* sub_140a7c450(Struct_140a7c450_writer* self /* src: GUESS (high) */) {
    ResetString(&self->sB8);
    ResetString(&self->s98);
    ResetString(&self->s78);
    ResetString(&self->s50);
    ResetString(&self->s28);
    vector_Tidy_Thunk(self->vec);
    self->vtbl = &vtbl_1419b5a10;
    return &vtbl_1419b5a10;
}
