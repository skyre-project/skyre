namespace {
// Struct_1414a97b0_function: the fields this code uses; src: SHAPE (class not known)
struct Struct_1414a97b0_function {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x2];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned int unk38;  // 38
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned int unk78;  // 78
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned int unk90;                 // 90
    unsigned char _pad_94[0x4];
    unsigned int unk98;  // 98
};
}
// sub_1414a97b0  name: BSScript::UnlinkedTypes::Function::Swap  // src: LE_MAP (?Swap@Function@UnlinkedTypes@BSScript@@QAEXAAV123@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414a97b0 -- UnlinkedTypes::Function swap(lhs, rhs): exchanges the two leading BSFixedStrings (return type, docstring)
// through a temporary copy, then every scalar / array-header field of the 0xA0-byte head, and finally tail-calls the
// InstructionStream swap (sub_1414d74d0) on the embedded streams at +0xA0.
extern "C" {
void BSFixedString_ctor_b1040(void* dst, void* src);
void BSFixedString_Release(void* fs);
char** BSFixedString_assign_b11e0(void* dst, void* src);
void BSScript_UnlinkedTypes_InstructionStream_Swap(void* a, void* b);
}

namespace {
struct FS {
    char* h;
    __forceinline FS(void* src) { BSFixedString_ctor_b1040(&h, src); }
    __forceinline ~FS() { BSFixedString_Release(&h); }
};
template <class T>
__forceinline void Swap(T& a, T& b) {
    T t = b;
    b = a;
    a = t;
}
}

extern "C" void sub_1414a97b0(char* lhs /* src: GUESS (medium) */, char* rhs /* src: GUESS (medium) */) {
    {
        FS tmpReturnType(rhs);  // src: GUESS (medium) -- saved copy of rhs's BSFixedString at +0x00
        BSFixedString_assign_b11e0(rhs, lhs);
        BSFixedString_assign_b11e0(lhs, &tmpReturnType.h);
    }
    {
        FS tmpDoc(rhs + 8);  // src: GUESS (medium) -- saved copy of rhs's BSFixedString at +0x08
        BSFixedString_assign_b11e0(rhs + 8, lhs + 8);
        BSFixedString_assign_b11e0(lhs + 8, &tmpDoc.h);
    }
    Swap(((Struct_1414a97b0_function*)lhs)->unk10, ((Struct_1414a97b0_function*)rhs)->unk10);
    Swap(((Struct_1414a97b0_function*)lhs)->unk11, ((Struct_1414a97b0_function*)rhs)->unk11);
    Swap(((Struct_1414a97b0_function*)lhs)->unk14, ((Struct_1414a97b0_function*)rhs)->unk14);
    Swap(((Struct_1414a97b0_function*)lhs)->unk18, ((Struct_1414a97b0_function*)rhs)->unk18);
    Swap(((Struct_1414a97b0_function*)lhs)->unk38, ((Struct_1414a97b0_function*)rhs)->unk38);
    Swap(((Struct_1414a97b0_function*)lhs)->unk20, ((Struct_1414a97b0_function*)rhs)->unk20);
    Swap(((Struct_1414a97b0_function*)lhs)->unk28, ((Struct_1414a97b0_function*)rhs)->unk28);
    Swap(((Struct_1414a97b0_function*)lhs)->unk30, ((Struct_1414a97b0_function*)rhs)->unk30);
    Swap(((Struct_1414a97b0_function*)lhs)->unk58, ((Struct_1414a97b0_function*)rhs)->unk58);
    Swap(((Struct_1414a97b0_function*)lhs)->unk40, ((Struct_1414a97b0_function*)rhs)->unk40);
    Swap(((Struct_1414a97b0_function*)lhs)->unk48, ((Struct_1414a97b0_function*)rhs)->unk48);
    Swap(((Struct_1414a97b0_function*)lhs)->unk50, ((Struct_1414a97b0_function*)rhs)->unk50);
    Swap(((Struct_1414a97b0_function*)lhs)->unk78, ((Struct_1414a97b0_function*)rhs)->unk78);
    Swap(((Struct_1414a97b0_function*)lhs)->unk60, ((Struct_1414a97b0_function*)rhs)->unk60);
    Swap(((Struct_1414a97b0_function*)lhs)->unk68, ((Struct_1414a97b0_function*)rhs)->unk68);
    Swap(((Struct_1414a97b0_function*)lhs)->unk70, ((Struct_1414a97b0_function*)rhs)->unk70);
    Swap(((Struct_1414a97b0_function*)lhs)->unk98, ((Struct_1414a97b0_function*)rhs)->unk98);
    Swap(((Struct_1414a97b0_function*)lhs)->unk80, ((Struct_1414a97b0_function*)rhs)->unk80);
    Swap(((Struct_1414a97b0_function*)lhs)->unk88, ((Struct_1414a97b0_function*)rhs)->unk88);
    Swap(((Struct_1414a97b0_function*)lhs)->unk90, ((Struct_1414a97b0_function*)rhs)->unk90);
    BSScript_UnlinkedTypes_InstructionStream_Swap(lhs + 0xA0, rhs + 0xA0);  // embedded instruction stream, swapped last
}
