// name: MakeIdTextCallable  // src: GUESS (confidence: low) (no symbol; a heap object holding an id and a text, returned as a function-and-object pair)
// sub_14140b800: builds a heap object from the id and the text of the input (the text is moved out of the input), then writes the object and the invoker sub_141408d30 into the output pair and returns the output.

#include <cstddef>
#include "global_names.h"  // global names

namespace {
// Struct_14140b800_text: a character vector with a small inline buffer, as the input holds it; src: SHAPE (a view, no class identity)
struct Struct_14140b800_text {
    char* begin;                        // 00  // src: GUESS (confidence: low) (vector begin)
    char* end;                          // 08  // src: GUESS (confidence: low) (vector end)
    char* capEnd;                       // 10  // src: GUESS (confidence: low) (vector capacity end; equal to begin when the inline buffer is used)
    unsigned long long length;          // 18  // src: GUESS (confidence: low) (text length)
    char inlineChars[0x10];             // 20  // src: GUESS (confidence: low) (inline text buffer)
};
static_assert(sizeof(Struct_14140b800_text) == 0x30, "Struct_14140b800_text layout");

// Struct_14140b800_input: the record the function reads its id and text from; src: SHAPE (a view, no class identity)
struct Struct_14140b800_input {
    unsigned char _pad_0[0x8];
    unsigned int id;  // 08  // src: GUESS (confidence: low) (copied into the new object)
    unsigned char _pad_c[0x4];
    Struct_14140b800_text text;  // 10  // src: GUESS (confidence: low)
};
static_assert(offsetof(Struct_14140b800_input, id) == 0x8, "Struct_14140b800_input id");
static_assert(offsetof(Struct_14140b800_input, text) == 0x10, "Struct_14140b800_input text");

// Struct_14140b800_vec: the vector triple of the new object; src: SHAPE (a view, no class identity)
struct Struct_14140b800_vec {
    char* begin;                        // 00
    char* end;                          // 08
    char* capEnd;                       // 10
};
static_assert(sizeof(Struct_14140b800_vec) == 0x18, "Struct_14140b800_vec layout");

// Struct_14140b800_bound: the heap object this function creates; src: SHAPE (no class identity; the vtable is vtbl_141b106d8)
struct Struct_14140b800_bound {
    void* vtable;                       // 00
    unsigned int id;                    // 08  // src: GUESS (confidence: low)
    unsigned char _pad_c[0x4];
    Struct_14140b800_vec vec;           // 10  // src: GUESS (confidence: low) (the moved text)
    unsigned long long length;          // 28  // src: GUESS (confidence: low)
    unsigned char flag;                 // 30  // src: GUESS (confidence: low)
    unsigned char _pad_31[0x7F];
};
static_assert(sizeof(Struct_14140b800_bound) == 0xB0, "Struct_14140b800_bound layout");
static_assert(offsetof(Struct_14140b800_bound, vec) == 0x10, "Struct_14140b800_bound vec");

// Struct_14140b800_callable: the function-and-object pair the caller receives; src: SHAPE (no class identity)
struct Struct_14140b800_callable {
    void* object;                       // 00
    void* invoke;                       // 08
};
static_assert(sizeof(Struct_14140b800_callable) == 0x10, "Struct_14140b800_callable layout");

// Stores a vtable pointer that retail writes and then overwrites; the volatile write keeps the first store.
__forceinline void StoreVtableVolatile(void** slot, void* value) {
    *(void* volatile*)slot = value;
}
}

extern "C" void FixedString_Append_71510(void* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */, unsigned long long length /* src: GUESS (high) */);  // 141271510
extern "C" void* bnet_DeleteObject_08d30(void* p /* src: GUESS (high) */);  // 141408d30
extern "C" void* (*DAT_143356368)(unsigned long long size /* src: GUESS (high) */);
extern "C" char vtbl_141b10480;  // base vtable, stored first; src: GUESS (medium) (replaced at once by vtbl_141b106d8)
extern "C" char vtbl_141b106d8;  // vtable of the new object; src: GUESS (medium)

extern "C" Struct_14140b800_callable* sub_14140b800(Struct_14140b800_input* input /* src: GUESS (high) */, Struct_14140b800_callable* out /* src: GUESS (high) */) {
    Struct_14140b800_bound* bound = (Struct_14140b800_bound*)g_bnet_ModDetails_dtor_pItem(0xB0);
    StoreVtableVolatile(&bound->vtable, &vtbl_141b10480);
    bound->vtable = &vtbl_141b106d8;
    bound->id = input->id;

    bound->vec.begin = nullptr;
    bound->vec.end = nullptr;
    bound->vec.capEnd = nullptr;
    bound->length = 0;
    bound->flag = 0;
    bound->vec.end = bound->vec.begin;

    Struct_14140b800_text* text = &input->text;
    if (text->capEnd == text->begin) {
        // the input text sits in its inline buffer: append it to the new vector
        FixedString_Append_71510(&bound->vec, text->inlineChars, text->length);
    } else {
        // the input text owns heap storage: take it over and leave the input empty
        if ((void*)&bound->vec != (void*)&input->text) {
            bound->vec.begin = text->begin;
            bound->vec.end = text->end;
            bound->vec.capEnd = text->capEnd;
            text->begin = nullptr;
            text->end = nullptr;
            text->capEnd = nullptr;
        }
        bound->length = text->length;
    }

    text->length = 0;
    text->inlineChars[0] = 0;
    text->end = text->begin;

    out->object = bound;
    out->invoke = (void*)&bnet_DeleteObject_08d30;
    return out;
}
