// name: ComparisonRecord::IsEqual  // src: GUESS (confidence: low) (compares count at +0x28, element arrays pairwise, then two trailing fields via helper equality calls)
// sub_140a785d0: compare two records (count at +0x28, element arrays at +0x18, trailing pair checks).

namespace {
// Struct_140a785d0_otherRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a785d0_otherRec {
    void* firstKey;                        // 00  src: GUESS (low)
    void* secondKey;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a785d0_otherRec) == 0x10, "Struct_140a785d0_otherRec layout");
}

namespace {
// Struct_140a785d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a785d0_self {
    unsigned char _pad_0[0x8];
    unsigned char secondName[0x10];          // 08  src: GUESS (low)
    void* elems;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a785d0_self) == 0x30, "Struct_140a785d0_self layout");
}

namespace {
// Struct_140a785d0_other: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a785d0_other {
    void* firstName;                        // 00  src: GUESS (low)
    void* secondName;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* otherElems;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a785d0_other) == 0x30, "Struct_140a785d0_other layout");
}
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280
extern "C" bool sub_140a78920(void* a, void* b);

extern "C" bool sub_140a785d0(Struct_140a785d0_self* self /* src: GUESS (medium) */, Struct_140a785d0_other* other /* src: GUESS (medium) */) {
    int count = self->count;  // src: GUESS (medium) element count
    if (count != other->count)
        return false;
    unsigned i = 0;  // src: GUESS (high) loop index
    if (count) {
        do {
            void** otherElems = (void**)other->otherElems;  // src: GUESS (medium) element array
            Struct_140a785d0_otherRec* otherRec = (Struct_140a785d0_otherRec*)otherElems[i];  // src: GUESS (medium) element record
            void** selfElems = (void**)self->elems;  // src: GUESS (medium) element array
            Struct_140a785d0_otherRec* selfRec = (Struct_140a785d0_otherRec*)selfElems[i];  // src: GUESS (medium) element record
            if (selfRec->firstKey != otherRec->firstKey || selfRec->secondKey != otherRec->secondKey || !sub_140a78920((void**)selfRec + 2, (void**)otherRec + 2))
                return false;
            i = i + 1;
        } while (i < (unsigned int)self->count);
    }
    return BSFixedString_EqualsNoCase(self, (const char*)other->firstName) &&
           BSFixedString_EqualsNoCase(&self->secondName, (const char*)other->secondName);
}
