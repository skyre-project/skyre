// name: InitTypeInfo_hkxTextureInplace  // src: GUESS (confidence: medium) (fills a 6-slot type-info record with name strings, two function pointers, and size 0x38, returns f)
// sub_1400e30a0: static init of hkxTextureInplace type-info record (6 slots), returns f()
#include "global_names.h"  // global names

namespace {
// Struct_1400e30a0_DAT_143272740: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400e30a0_DAT_143272740 {
    void* className;                        // 00  src: GUESS (medium)
    void* scopedName;                        // 08  src: GUESS (medium)
    void* finishFunction;                        // 10  src: GUESS (medium)
    void* cleanupFunction;                        // 18  src: GUESS (medium)
    void* unk20;                        // 20
    long long classSize;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400e30a0_DAT_143272740) == 0x30, "Struct_1400e30a0_DAT_143272740 layout");
}
extern "C" void* hkxTextureInplace_getVtable(void);  // 140c49910
extern "C" char* hkxTextureInplace_finishLoadedObject(char* a, int d);  // 140c47510
extern "C" void sub_140c47560(char* a);
extern "C" char str_141a157f0[];
extern "C" char str_141a15808[];
extern "C" char DAT_143272740[];

extern "C" void* sub_1400e30a0(void) {
    void* r = hkxTextureInplace_getVtable();
    ((Struct_1400e30a0_DAT_143272740*)hkxTextureInplaceTypeInfo)->className = (void*)str_hkxTextureInplace;
    ((Struct_1400e30a0_DAT_143272740*)hkxTextureInplaceTypeInfo)->scopedName = (void*)str_hkxTextureInplace_2;
    ((Struct_1400e30a0_DAT_143272740*)hkxTextureInplaceTypeInfo)->finishFunction = (void*)hkxTextureInplace_finishLoadedObject;
    ((Struct_1400e30a0_DAT_143272740*)hkxTextureInplaceTypeInfo)->cleanupFunction = (void*)sub_140c47560;
    ((Struct_1400e30a0_DAT_143272740*)hkxTextureInplaceTypeInfo)->unk20 = r;
    ((Struct_1400e30a0_DAT_143272740*)hkxTextureInplaceTypeInfo)->classSize = 0x38;
    return r;
}
