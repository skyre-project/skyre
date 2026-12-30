// name: bnet::CustomData::SplitLastDot  // src: GUESS (confidence: medium) (Finds the last '.' in a string, stores the result fields in the object at a2, and returns the pointer past the '.' (or null))
// locals: src: GUESS (confidence: medium) (named from their use)
// Finds the last '.' in a string, stores the result fields in the object at a2, and returns the pointer past the '.' (or null).

namespace {
// Struct_1414594d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414594d0_a2 {
    void* bufferStart;                        // 00  src: GUESS (medium)
    void* bufferEnd;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long length;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414594d0_a2) == 0x20, "Struct_1414594d0_a2 layout");
}
extern "C" void bnet_FindChar(char* a, char* b, char* c);  // 14128ee70
extern "C" void FixedString_Append_58f90(void* self, const char* s);  // 141458f90
extern "C" void FixedString_Append_ae090(void* self, const char* s, unsigned long long n);  // 1412ae090

extern "C" char* sub_1414594d0(const char* text /* src: GUESS (medium) */, Struct_1414594d0_a2* textOut /* src: GUESS (medium) */) {
    char* dotPosition = ((char* (*)(char*, char*, char*))bnet_FindChar)((char*)text, (char*)0x2e, 0);
    textOut->length = 0;
    char* savedDot = dotPosition;
    ((char*)textOut)[0x20] = 0;
    textOut->bufferEnd = textOut->bufferStart;
    if (dotPosition) {
        FixedString_Append_ae090(textOut, text, dotPosition - (char*)text);
        return savedDot + 1;
    }
    FixedString_Append_58f90(textOut, text);
    return 0;
}
