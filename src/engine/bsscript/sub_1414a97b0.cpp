namespace {
// Struct_1414a97b0_function: the fields this code uses; src: SHAPE (class not known)
struct Struct_1414a97b0_function {
    unsigned char _pad_0[0x10];
    unsigned char isNative;                // 10  src: GUESS (medium)
    unsigned char isStatic;                // 11  src: GUESS (medium)
    unsigned char _pad_12[0x2];
    unsigned int functionType;                 // 14  src: GUESS (medium)
    unsigned int userFlags;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long paramNameAllocator;           // 20  src: GUESS (low)
    unsigned long long paramNames;           // 28  src: GUESS (medium)
    unsigned int paramNameCapacity;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned int paramCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned long long paramTypeAllocator;           // 40  src: GUESS (low)
    unsigned long long paramTypeNames;           // 48  src: GUESS (medium)
    unsigned int paramTypeCapacity;                 // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned int paramTypeCount;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    unsigned long long localNameAllocator;           // 60  src: GUESS (low)
    unsigned long long localNames;           // 68  src: GUESS (medium)
    unsigned int localNameCapacity;                 // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
    unsigned int localCount;  // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
    unsigned long long localTypeAllocator;           // 80  src: GUESS (low)
    unsigned long long localTypeNames;           // 88  src: GUESS (medium)
    unsigned int localTypeCapacity;                 // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
    unsigned int localTypeCount;  // 98  src: GUESS (low)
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
    Swap(((Struct_1414a97b0_function*)lhs)->isNative, ((Struct_1414a97b0_function*)rhs)->isNative);
    Swap(((Struct_1414a97b0_function*)lhs)->isStatic, ((Struct_1414a97b0_function*)rhs)->isStatic);
    Swap(((Struct_1414a97b0_function*)lhs)->functionType, ((Struct_1414a97b0_function*)rhs)->functionType);
    Swap(((Struct_1414a97b0_function*)lhs)->userFlags, ((Struct_1414a97b0_function*)rhs)->userFlags);
    Swap(((Struct_1414a97b0_function*)lhs)->paramCount, ((Struct_1414a97b0_function*)rhs)->paramCount);
    Swap(((Struct_1414a97b0_function*)lhs)->paramNameAllocator, ((Struct_1414a97b0_function*)rhs)->paramNameAllocator);
    Swap(((Struct_1414a97b0_function*)lhs)->paramNames, ((Struct_1414a97b0_function*)rhs)->paramNames);
    Swap(((Struct_1414a97b0_function*)lhs)->paramNameCapacity, ((Struct_1414a97b0_function*)rhs)->paramNameCapacity);
    Swap(((Struct_1414a97b0_function*)lhs)->paramTypeCount, ((Struct_1414a97b0_function*)rhs)->paramTypeCount);
    Swap(((Struct_1414a97b0_function*)lhs)->paramTypeAllocator, ((Struct_1414a97b0_function*)rhs)->paramTypeAllocator);
    Swap(((Struct_1414a97b0_function*)lhs)->paramTypeNames, ((Struct_1414a97b0_function*)rhs)->paramTypeNames);
    Swap(((Struct_1414a97b0_function*)lhs)->paramTypeCapacity, ((Struct_1414a97b0_function*)rhs)->paramTypeCapacity);
    Swap(((Struct_1414a97b0_function*)lhs)->localCount, ((Struct_1414a97b0_function*)rhs)->localCount);
    Swap(((Struct_1414a97b0_function*)lhs)->localNameAllocator, ((Struct_1414a97b0_function*)rhs)->localNameAllocator);
    Swap(((Struct_1414a97b0_function*)lhs)->localNames, ((Struct_1414a97b0_function*)rhs)->localNames);
    Swap(((Struct_1414a97b0_function*)lhs)->localNameCapacity, ((Struct_1414a97b0_function*)rhs)->localNameCapacity);
    Swap(((Struct_1414a97b0_function*)lhs)->localTypeCount, ((Struct_1414a97b0_function*)rhs)->localTypeCount);
    Swap(((Struct_1414a97b0_function*)lhs)->localTypeAllocator, ((Struct_1414a97b0_function*)rhs)->localTypeAllocator);
    Swap(((Struct_1414a97b0_function*)lhs)->localTypeNames, ((Struct_1414a97b0_function*)rhs)->localTypeNames);
    Swap(((Struct_1414a97b0_function*)lhs)->localTypeCapacity, ((Struct_1414a97b0_function*)rhs)->localTypeCapacity);
    BSScript_UnlinkedTypes_InstructionStream_Swap(lhs + 0xA0, rhs + 0xA0);  // embedded instruction stream, swapped last
}
