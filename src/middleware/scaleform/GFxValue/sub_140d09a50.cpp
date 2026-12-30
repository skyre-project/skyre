// name: GASString::AppendChar  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.906; declared GASString GASString::AppendChar(unsigned long))
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140d09a50_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d09a50_v5 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d09a50_v5) == 0x18, "Struct_140d09a50_v5 layout");
}

namespace {
// Struct_140d09a50_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d09a50_p {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned int byteLength;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d09a50_p) == 0x20, "Struct_140d09a50_p layout");
}
#pragma check_stack(on)
// Resolves a handle via sub_140d05040/sub_140d09ef0, stores the result in *a2, bumps its refcount, returns a2.
extern "C" void* GASStringManager_CreateStringNode_09ef0(void* self, void* first, unsigned long long, void* r9, unsigned long long stk);  // 140d09ef0
extern "C" void GUTF8Util_EncodeChar(void* out, unsigned long long* pIndex, unsigned int ucsChar);  // 140d05040

extern "C" void** sub_140d09a50(void** self, void** out /* src: GUESS (medium) */, unsigned int ch) {
    unsigned long long poffset = 0;
    unsigned char pbuffer[8];
    GUTF8Util_EncodeChar(pbuffer, &poffset, ch);
    Struct_140d09a50_p* p = (Struct_140d09a50_p*)*self;
    Struct_140d09a50_v5* stringNode = (Struct_140d09a50_v5*)GASStringManager_CreateStringNode_09ef0(*(void**)((unsigned long long)p & ~0x7FFull), p->chars,
                                                                                                    p->byteLength, pbuffer, poffset);
    *out = stringNode;
    ++stringNode->refCount;
    return out;
}
