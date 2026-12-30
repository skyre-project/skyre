// name: RegisterHkxMaterialShaderSetTypeInfo  // src: GUESS (confidence: medium) (fills a 6-slot static record at DAT_143272640 with the type name "hkxMaterialShaderSet", its "!" var)
// sub_1400e2470: registers the hkxMaterialShaderSet type-info record (6 slots at 0x143272640).
#include "global_names.h"  // global names

namespace {
// Struct_1400e2470_DAT_143272640: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400e2470_DAT_143272640 {
    char* className;                        // 00  src: GUESS (medium)
    char* scopedName;                        // 08  src: GUESS (medium)
    void* finishFunction;                        // 10  src: GUESS (medium)
    void* cleanupFunction;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    unsigned long long classSize;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400e2470_DAT_143272640) == 0x30, "Struct_1400e2470_DAT_143272640 layout");
}
extern "C" void* hkxMaterialShaderSet_getVtable();  // 140c49740
extern "C" void sub_140c47470(char* a);
extern "C" void sub_140c47480(char* a);
extern "C" char DAT_143272640[];

extern "C" void* sub_1400e2470() {
    void* result = hkxMaterialShaderSet_getVtable();
    ((Struct_1400e2470_DAT_143272640*)hkxMaterialShaderSetTypeInfo)->unk20 = result;
    *(const char**)&((Struct_1400e2470_DAT_143272640*)hkxMaterialShaderSetTypeInfo)->className = "hkxMaterialShaderSet";
    *(const char**)&((Struct_1400e2470_DAT_143272640*)hkxMaterialShaderSetTypeInfo)->scopedName = "!hkxMaterialShaderSet";
    ((Struct_1400e2470_DAT_143272640*)hkxMaterialShaderSetTypeInfo)->finishFunction = (void*)sub_140c47470;
    ((Struct_1400e2470_DAT_143272640*)hkxMaterialShaderSetTypeInfo)->cleanupFunction = (void*)sub_140c47480;
    ((Struct_1400e2470_DAT_143272640*)hkxMaterialShaderSetTypeInfo)->classSize = 0x20;
    return result;
}
