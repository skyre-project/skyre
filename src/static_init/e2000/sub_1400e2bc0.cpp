// name: hkxSkinBinding_RegisterTypeInfo  // src: GUESS (confidence: high) (writes "hkxSkinBinding" name and "!hkxSkinBinding" tag into 6-slot type record, returns init result)
// Initializes the hkxSkinBinding type-info record (6 slots) and returns the call result.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400e2bc0_DAT_143272f30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400e2bc0_DAT_143272f30 {
    char* className;                        // 00  src: GUESS (medium)
    char* scopedName;                        // 08  src: GUESS (medium)
    void* finishFunction;                        // 10  src: GUESS (medium)
    void* cleanupFunction;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    long long classSize;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400e2bc0_DAT_143272f30) == 0x30, "Struct_1400e2bc0_DAT_143272f30 layout");
}

extern "C" void* GetGlobal_49880();  // 140c49880
extern "C" void hkxSkinBinding_dtor_479e0(char* a);  // 140c479e0
extern "C" void sub_140c47a00(char* a);
extern "C" char DAT_143272f30[];

extern "C" void* sub_1400e2bc0() {
    void* r = GetGlobal_49880();
    ((Struct_1400e2bc0_DAT_143272f30*)hkxSkinBindingTypeInfo)->unk20 = r;
    *(const char**)&((Struct_1400e2bc0_DAT_143272f30*)hkxSkinBindingTypeInfo)->className = "hkxSkinBinding";
    *(const char**)&((Struct_1400e2bc0_DAT_143272f30*)hkxSkinBindingTypeInfo)->scopedName = "!hkxSkinBinding";
    ((Struct_1400e2bc0_DAT_143272f30*)hkxSkinBindingTypeInfo)->finishFunction = (void*)hkxSkinBinding_dtor_479e0;
    ((Struct_1400e2bc0_DAT_143272f30*)hkxSkinBindingTypeInfo)->cleanupFunction = (void*)sub_140c47a00;
    ((Struct_1400e2bc0_DAT_143272f30*)hkxSkinBindingTypeInfo)->classSize = 0x80;
    return r;
}
