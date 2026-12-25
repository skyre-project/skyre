// name: bnet::Record_CopyVectors  // src: GUESS (confidence: low) (copy-constructs the vectors at +0 and +0x18 and the members behind them)
#include <intrin.h>

namespace {
// Struct_1412633a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412633a0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x40];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x48];          // 70  src: SHAPE (embedded object: address only)
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1412633a0_a1) == 0xE8, "Struct_1412633a0_a1 layout");
}

namespace {
// Struct_1412633a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412633a0_a2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x40];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x48];          // 70  src: SHAPE (embedded object: address only)
    unsigned long long unkB8;           // B8
    char* unkC0;                        // C0
    unsigned char _pad_C8[0x8];
    char* unkD0;                        // D0
    unsigned long long unkD8;           // D8
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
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
        Mark m1((char*)&self->unk18);
        std_vector_ctor_6c430(&self->unk18, &object->unk18);
    }
    {
        Mark m2((char*)&self->unk30);
        FixedString_ctor_6ba90(&self->unk30, &object->unk30);
    }
    {
        Mark m3((char*)&self->unk70);
        FixedString_ctor_6bc50(&self->unk70, &object->unk70);
    }
    self->unkB8 = object->unkB8;
    self->unkC0 = 0;
    self->unkC8 = 0;
    self->unkD0 = 0;
    self->unkD8 = 0;
    self->unkE0 = 0;
    self->unkC8 = self->unkC0;
    {
        Mark m4((char*)&self->unkC0);
        unsigned long long n = object->unkD8;
        char* unkC0 = object->unkC0;
        if (object->unkD0 == unkC0)
            unkC0 = (char*)&object->unkE0;
        FixedString_39_Append((Buf*)&self->unkC0, unkC0, n);
    }
    return self;
}
