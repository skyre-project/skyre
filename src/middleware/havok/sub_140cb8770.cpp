// name: hkaSparseLSQMatrix<float>::operator*  // src: LE_MAP (??D?$hkaSparseLSQMatrix@M@@QBE?AV?$hkaMatrix@M@@ABV1@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cb8770: computes two 40-byte-buffer helper calls and returns a2.
extern "C" unsigned int hkaMatrix_float_Height(char* a);  // 140cb89a0
extern "C" unsigned int hkaSparseLSQMatrix_float_Height(char* a);  // 140cb89b0
extern "C" unsigned int hkaMatrix_float_Width(char* a);  // 140cb9300
extern "C" void hkaMatrix_float_hkaMatrix_Value(char* out, unsigned int x, unsigned int y, float z);  // 140cb8540
extern "C" void hkaMatrix_float_dtor(char* p);  // 140cb8650
extern "C" void hkaSparseLSQMatrix_float_MultiplyAdd(char* a, char* b, char* c, char* d);  // 140cb8aa0

extern "C" char* sub_140cb8770(char* object /* src: GUESS (low) */, char* outMat /* src: GUESS (medium) */, char* other /* src: GUESS (low) */) {
    char buffer[40];
    unsigned int ebx = hkaMatrix_float_Width(other);
    unsigned int eax = hkaMatrix_float_Height(other);
    hkaMatrix_float_hkaMatrix_Value(outMat, eax, ebx, 0.0f);
    unsigned int ebx2 = hkaMatrix_float_Width(other);
    unsigned int eax2 = hkaSparseLSQMatrix_float_Height(object);
    hkaMatrix_float_hkaMatrix_Value(buffer, eax2, ebx2, 0.0f);
    hkaSparseLSQMatrix_float_MultiplyAdd(object, outMat, other, buffer);
    hkaMatrix_float_dtor(buffer);
    return outMat;
}
