// name: RemapHandler_Finish  // src: GUESS (confidence: medium) (clears the two flags, releases the kept value and takes the handler out)
// sub_1409a8d00: conditional teardown of a record at a1 (flag at +0x20 bit 6, ptr at +0x18/+0x28), then unregister.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a8d00_DAT_1431dfd78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a8d00_DAT_1431dfd78 {
    unsigned char _pad_0[0x82];
    unsigned char remapMode[0x6];  // 82  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409a8d00_DAT_1431dfd78) == 0x88, "Struct_1409a8d00_DAT_1431dfd78 layout");
}

namespace {
// Struct_1409a8d00_DAT_1431a5698: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a8d00_DAT_1431a5698 {
    unsigned char _pad_0[0x50];
    unsigned char remapMode[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409a8d00_DAT_1431a5698) == 0x58, "Struct_1409a8d00_DAT_1431a5698 layout");
}

namespace {
// Struct_1409a8d00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a8d00_a1 {
    unsigned char _pad_0[0x8];
    void* movie;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* objectInterface;                        // 18  src: GUESS (medium)
    unsigned int valueType;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* valueData;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a8d00_a1) == 0x30, "Struct_1409a8d00_a1 layout");
}

extern "C" void* DAT_1431dfd78;
extern "C" void* DAT_1431a5698;
extern "C" void* DAT_143204b30;
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void BSTEventSource_UnregisterSink_45140(void* g, void* rec);  // 140645140

extern "C" void sub_1409a8d00(Struct_1409a8d00_a1* entry /* src: GUESS (medium) */) {
    if (entry->movie) {
        *((char*)((Struct_1409a8d00_DAT_1431dfd78*)g_pMenuControls)->remapMode) = 0;
        *((char*)((Struct_1409a8d00_DAT_1431a5698*)PlayerControls_pInstance)->remapMode) = 0;
        if ((entry->valueType >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(entry->objectInterface, (char*)&entry->objectInterface, (int*)entry->valueData);
            entry->objectInterface = 0;
        }
        entry->valueType = 0;
        entry->movie = 0;
        BSTEventSource_UnregisterSink_45140(g_Main_ctor_ptr, entry);
    }
}
