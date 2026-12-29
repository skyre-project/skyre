// name: std_vector_Rec58_Emplace_reallocate  // src: GUESS (confidence: medium) (STL _Emplace_reallocate pattern with 0x58 element size and Rec58 copy/destroy ops)
// sub_14013be50 -- std::vector<Rec58>::_Emplace_reallocate (element size 0x58): same STL
// algorithm as sub_14013b8d0 (see vector_emplace_reallocate.h) with a plain-data element + embedded pointer vector.
#include "vector_emplace_reallocate.h"

struct Empty {};
extern "C" {
__declspec(noreturn) void std_vector_Xlength_3cce0();                             // _Xlength_error
void  Fk04Entry_MoveConstruct(Empty al, void* slot, void* args);                 // construct new element (alloc ref unused)
void  std_vector_T8_ctor(void* dstVec, void* srcVec);                       // pointer-vector copy ctor
void  UninitializedMoveRecords(void* vec, void* first, void* last, void* dest);   // _Umove range
void  UI_MarkdownText_DestroyRecordRange(void* first, void* last);                          // _Destroy_range
}

struct Rec58Ops {
    static void Xlength() { std_vector_Xlength_3cce0(); }
    static void Construct(char* slot, void* args) { Fk04Entry_MoveConstruct(Empty(), slot, args); }
    static void CopyConstruct(char* d, char* s) {
        FLD<unsigned>(d, 0x00) = FLD<unsigned>(s, 0x00);
        FLD<unsigned>(d, 0x04) = FLD<unsigned>(s, 0x04);
        FLD<float>(d, 0x08) = FLD<float>(s, 0x08);
        FLD<float>(d, 0x0c) = FLD<float>(s, 0x0c);
        FLD<float>(d, 0x10) = FLD<float>(s, 0x10);
        FLD<unsigned>(d, 0x14) = FLD<unsigned>(s, 0x14);
        FLD<float>(d, 0x18) = FLD<float>(s, 0x18);
        FLD<float>(d, 0x1c) = FLD<float>(s, 0x1c);
        FLD<float>(d, 0x20) = FLD<float>(s, 0x20);
        FLD<unsigned>(d, 0x24) = FLD<unsigned>(s, 0x24);
        std_vector_T8_ctor(d + 0x28, s + 0x28);
        FLD<char>(d, 0x40) = FLD<char>(s, 0x40);
        FLD<unsigned long long>(d, 0x48) = FLD<unsigned long long>(s, 0x48);
        FLD<unsigned>(d, 0x50) = FLD<unsigned>(s, 0x50);
    }
    static void Umove(Vec3* v, char* f, char* l, char* dst) { UninitializedMoveRecords(v, f, l, dst); }
    static void Destroy(char* first, char* last) { UI_MarkdownText_DestroyRecordRange(first, last); }
};

H8_DEFINE_EMPLACE_REALLOC(sub_14013be50, 0x58, 0x2e8ba2e8ba2e8ba, Rec58Ops)
