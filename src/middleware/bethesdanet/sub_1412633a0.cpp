// name: bnet::Record_CopyVectors  // src: GUESS (confidence: low) (copy-constructs the vectors at +0 and +0x18 and the members behind them)
#include <intrin.h>

namespace {
// Struct_1412633a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412633a0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char secondList[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char firstText[0x40];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondText[0x48];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unkB8;           // B8
    unsigned long long textBegin;           // C0  src: GUESS (medium)
    unsigned long long textEnd;           // C8  src: GUESS (medium)
    unsigned long long textLimit;           // D0  src: GUESS (low)
    unsigned long long textLength;           // D8  src: GUESS (medium)
    unsigned char textBuffer;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1412633a0_a1) == 0xE8, "Struct_1412633a0_a1 layout");
}

namespace {
// Struct_1412633a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412633a0_a2 {
    unsigned char _pad_0[0x18];
    unsigned char secondList[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char firstText[0x40];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondText[0x48];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unkB8;           // B8
    char* textBegin;                        // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x8];
    char* textLimit;                        // D0  src: GUESS (low)
    unsigned long long textLength;           // D8  src: GUESS (medium)
    unsigned char textBuffer[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412633a0_a2) == 0xE8, "Struct_1412633a0_a2 layout");
}
// sub_1412633a0: copy-construct record at a2 into a1 (sub-objects, +0xB8 qword, +0xC0 buffer range); returns a1
struct Buf;
extern "C" void FixedString_39_Append(Buf* self, const char* s, unsigned long long n);  // 141270740
extern "C" void std_vector_ctor_6c430(void* dst, void* src);  // 14126c430
extern "C" void FixedString_ctor_6ba90(void* dst, void* src);  // 14126ba90
extern "C" void FixedString_ctor_6bc50(void* dst, void* src);  // 14126bc50

namespace {
struct Mark {
    void* p;
    __forceinline explicit Mark(void* q) : p(q) {}
    __forceinline ~Mark() { _ReadWriteBarrier(); }
};
}

extern "C" void* sub_1412633a0(Struct_1412633a0_a1* self /* src: GUESS (medium) */, Struct_1412633a0_a2* object /* src: GUESS (low) */) {
    {
        Mark m0(((char*)self));
        std_vector_ctor_6c430(self, object);
    }
    {
        Mark m1((char*)&self->secondList);
        std_vector_ctor_6c430(&self->secondList, &object->secondList);
    }
    {
        Mark m2((char*)&self->firstText);
        FixedString_ctor_6ba90(&self->firstText, &object->firstText);
    }
    {
        Mark m3((char*)&self->secondText);
        FixedString_ctor_6bc50(&self->secondText, &object->secondText);
    }
    self->unkB8 = object->unkB8;
    self->textBegin = 0;
    self->textEnd = 0;
    self->textLimit = 0;
    self->textLength = 0;
    self->textBuffer = 0;
    self->textEnd = self->textBegin;
    {
        Mark m4((char*)&self->textBegin);
        unsigned long long n = object->textLength;
        char* unkC0 = object->textBegin;
        if (object->textLimit == unkC0)
            unkC0 = (char*)&object->textBuffer;
        FixedString_39_Append((Buf*)&self->textBegin, unkC0, n);
    }
    return self;
}
