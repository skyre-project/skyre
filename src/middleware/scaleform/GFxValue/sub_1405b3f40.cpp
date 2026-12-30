// name: ModManagerMenu_EnablePluginOfObject  // src: GUESS (confidence: low) (reads filename and calls the function for that plugin)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b3f40: reads a filename from a1 via sub_140cf5a40, resolves it, releases the handle, and frees the temp string.
#include "global_names.h"  // global names

namespace {
// Struct_1405b3f40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b3f40_a1 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned int valueType;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* objectData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b3f40_a1) == 0x18, "Struct_1405b3f40_a1 layout");
}
extern "C" char DAT_1418eee68[];
extern "C" char* DAT_14219ded8;
struct VObj;
extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void ModManager_SaveLoadOrder(bool b);  // 1405b4af0

namespace {
struct Ex {
    void* a;
    unsigned int flags;
    char* p;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_1405b3f40(Struct_1405b3f40_a1* movieObject /* src: GUESS (medium) */) {
    Ex e;
    e.a = 0;
    e.flags = 0;
    GFxValue_ObjectInterface_GetMember((void**)movieObject->objectInterface, (VObj*)movieObject->objectData, str_filename,
                                       (char*)&e, ((unsigned char)movieObject->valueType & 0x8f) == 8);
    char* fileName;
    if ((e.flags >> 6) & 1)
        fileName = *(char**)e.p;
    else
        fileName = e.p;
    char* listFile = TESDataHandler_GetListFile(g_pTESDataHandler, fileName);
    if (listFile)
        TESFile_SetChecked(listFile, (char*)1);
    ModManager_SaveLoadOrder(true);
    if ((e.flags >> 6) & 1)
        GFxValue_ObjectInterface_ObjectRelease(e.a, (char*)&e, (int*)e.p);
    return e.flags >> 6;
}
