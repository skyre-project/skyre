// BSFaceGenDB__BaseData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenDB__BaseData.h
#include "types/BSFaceGenDB__BaseData.h"
#include "types/BSResourceFaceGenBinaryFile.h"
#include <windows.h>
namespace {
// Struct_1404279d0_charsPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404279d0_charsPtr {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404279d0_charsPtr) == 0x20, "Struct_1404279d0_charsPtr layout");
}
namespace {
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);

// sub_1404279d0  name: BSFaceGenDB::BaseData::BaseData  // src: FO4_PDB (BSFaceGenDB::BaseData::BaseData, exact hash of the masked bytes, unique on both sides)
// Initializes result as an empty header, selects the string pointer from sourceStr+8 (heap if capacity >= 0x10), and forwards it to sub_140eb0f90 at result+8.
void* BSFaceGenDB__BaseData::BaseData(BSResourceFaceGenBinaryFile* sourceStr /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1404279d0);
    BSFaceGenDB__BaseData* result /* src: GUESS (medium) */ = this;
    Struct_1404279d0_charsPtr* charsPtr = (Struct_1404279d0_charsPtr*)&sourceStr->fileName;  // src: GUESS (medium)
    result->refCount = 0;
    if (charsPtr->capacity >= 0x10u)
        charsPtr = (Struct_1404279d0_charsPtr*)charsPtr->next;  // capacity >= 0x10 means the chars live on the heap
    BSFixedString_ctor_b0f90(&result->name, (char*)charsPtr);
    return result;
}
