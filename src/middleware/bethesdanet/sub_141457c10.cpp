// name: bnet::CustomData::Entry::Entry_Clone  // src: GUESS (confidence: medium) (Initializes a string-like object from a2 and invokes a2's +0x40 object's vtable slot 0x10 on a1+0x40)
// Initializes a string-like object from a2 and invokes a2's +0x40 object's vtable slot 0x10 on a1+0x40.
#include <windows.h>

namespace {
// Struct_141457c10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457c10_a1 {
    unsigned long long textBegin;           // 00  src: GUESS (medium)
    unsigned long long textEnd;           // 08  src: GUESS (medium)
    unsigned long long textOwner;           // 10  src: GUESS (low)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char inlineText;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x1F];
    unsigned char entryValue[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141457c10_a1) == 0x48, "Struct_141457c10_a1 layout");
}

namespace {
// Struct_141457c10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141457c10_a2 {
    void* textBegin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* textOwner;                        // 10  src: GUESS (low)
    unsigned long long textLength;           // 18  src: GUESS (medium)
    unsigned char inlineText[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* entryValue;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_141457c10_a2) == 0x48, "Struct_141457c10_a2 layout");
}
extern "C" void FixedString_Append_ae090(void*, void*, unsigned long long);  // 1412ae090
extern "C" void* sub_141457c10(Struct_141457c10_a1* self, Struct_141457c10_a2* object /* src: GUESS (low) */) {
    try {
        self->textBegin = 0;
        self->textEnd = 0;
        self->textOwner = 0;
        self->textLength = 0;
        self->inlineText = 0;
        *(void**)&self->textEnd = (void*)self->textBegin;
        void* unk00 = object->textBegin;
        if (object->textOwner == unk00)
            unk00 = &object->inlineText;
        FixedString_Append_ae090(self, unk00, object->textLength);
        void* obj = object->entryValue;
        (*(void (**)(void*, void*))(*(char**)obj + 0x10))(obj, &self->entryValue);
    } catch (...) {
        throw;
    }
    return self;
}
