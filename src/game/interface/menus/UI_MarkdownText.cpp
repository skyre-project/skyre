// UI_MarkdownText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_MarkdownText.h
#include "types/UI_MarkdownText.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14160fc70_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160fc70_a3;

// Opaque_14160fc70_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160fc70_a4;

// Opaque_14160fc70_initRect__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160fc70_initRect__p;
extern "C" char DAT_141b5adc8[];
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void UI_MarkdownText_DestroyRecordRange(void* first, void* last);  // 14013c6e0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_141b5adc8[];
struct V4 {
    unsigned a, b, c, d;
};

// sub_14160f3b0  name: UI_MarkdownText::~UI_MarkdownText  // src: GUESS (confidence: medium) (vtable reset, string and vector frees, base dtor tail call)
// UI_MarkdownText teardown: reset vtable, free string buffer and 0x58-stride vector, tail-call base dtor.
void UI_MarkdownText::Destruct() {
    SKD_FN(14160f3b0);
    *(void**)this = UI_MarkdownText_vftable;
    this->ClearRecordEntries();
    u64 capacity = this->textCapacity;  // src: GUESS (medium) string capacity field
    if (capacity >= 0x10) {
        char* buffer = *(char**)&this->unk70;  // src: GUESS (medium) heap string buffer
        if (capacity + 1 >= 0x1000) {
            if ((unsigned long long)((unsigned long long)buffer - *(unsigned long long*)(buffer - 8) - 8) > 0x1F)
                goto bad;
            buffer = *(char**)(buffer - 8);
        }
        ((void (*)(char*))operator_delete_sized)(buffer);
    }
    this->textCapacity = 0xF;
    this->unk80 = 0;
    ((char*)this)[0x70] = 0;
    char* vecFirst = (char*)this->recordsBegin;  // src: GUESS (medium) vector begin
    if (vecFirst) {
        UI_MarkdownText_DestroyRecordRange(vecFirst, this->recordsEnd);
        char* vecData = (char*)this->recordsBegin;  // src: GUESS (medium) vector storage
        long long count = (this->recordsCapacityEnd - (long long)vecData) / 0x58;  // src: GUESS (medium) 0x58-byte elements
        if ((unsigned long long)(0x58ULL * (unsigned long long)count) < 0x1000) {
            goto release;
        }
        if ((unsigned long long)((unsigned long long)vecData - *(unsigned long long*)(vecData - 8) - 8) <= 0x1F) {
            vecData = *(char**)(vecData - 8);
            goto release;
        }
    bad:
        _invalid_parameter_noinfo_noreturn();
    release:
        ((void (*)(char*))operator_delete_sized)(vecData);
        this->recordsBegin = nullptr;
        this->recordsEnd = nullptr;
        this->recordsCapacityEnd = 0;
        return this->UI_element::Destruct();
    }
    return this->UI_element::Destruct();
}



// sub_14160fc70  name: UI_MarkdownText::UI_MarkdownText  // src: GUESS (confidence: low) (sets vtable, zeroes members, std::string-style capacity 0xf, calls base init; class name only inferr)
// sub_14160fc70 -- UI_MarkdownText-style ctor
// body: MUDCRAB (skyrim/interface/UI_MarkdownText.cpp)
UI_MarkdownText* UI_MarkdownText::Construct(void* parent /* src: GUESS (low) */, Opaque_14160fc70_a3* a3 /* src: GUESS (low) */, Opaque_14160fc70_a4* a4 /* src: GUESS (low) */, Opaque_14160fc70_initRect__p* initRect__p) {
    SKD_FN(14160fc70);
    UI_MarkdownText* self = this;
    V4* initRect /* src: GUESS (medium) */ = (V4*)initRect__p;
    V4 rect = *initRect;  // src: GUESS (high) (copy of the init rect passed to the base ctor)
    self->UI_element::Construct(parent, 0x320, (const float*)&rect);  // base init with a 0x320 size argument
    *(void**)self = vtbl_141b5adc8;
    this->recordsBegin = nullptr;
    this->recordsEnd = nullptr;
    this->recordsCapacityEnd = 0;
    struct Str { char buf[0x10]; unsigned long long size; unsigned long long cap; void Clear() { size = 0; cap = 0xf; buf[0] = 0; } };
    ((Str*)&this->unk70)->Clear();
    this->unk90 = 0x39;
    return self;
}
