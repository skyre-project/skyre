// name: GASStringManager_CreateStringPart  // src: GUESS (confidence: low) (makes a string from the characters between two pointers; an empty one when they are equal)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db33a0: compute clamped length (strlen if a4==0, else a4-a3), fetch pooled string object via sub_140d0a130 or a2's cached empty, store into *a1 with refcount++, return a1

namespace {
// Struct_140db33a0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db33a0_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db33a0_v8) == 0x14, "Struct_140db33a0_v8 layout");
}

namespace {
// Struct_140db33a0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db33a0_v7 {
    unsigned char _pad_0[0x10];
    long long emptyStringNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4E0];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db33a0_v7) == 0x500, "Struct_140db33a0_v7 layout");
}
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130

extern "C" long long* sub_140db33a0(long long* outString /* src: GUESS (high) */, long long* contextPtr /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, long long length /* src: GUESS (low) */) {
    int n;
    if (length == 0) {
        unsigned long long v = -1;
        do {
            ++v;
        } while (str[v]);
        n = v;
    } else {
        n = (unsigned int)length - (unsigned int)(unsigned long long)str;
    }
    int c = n < 0 ? 0 : n;
    Struct_140db33a0_v7* globalContext = (Struct_140db33a0_v7*)*contextPtr;
    Struct_140db33a0_v8* unk10;
    if (c <= 0) {
        unk10 = (Struct_140db33a0_v8*)globalContext->emptyStringNode;
    } else {
        unk10 = (Struct_140db33a0_v8*)GASStringManager_CreateStringNode_0a130(globalContext->stringManager, (char*)str, (unsigned long long)(long long)c);
    }
    *outString = (long long)unk10;
    ++unk10->refCount;
    return outString;
}
