// name: Journal_InputMapping_EndRemap  // src: GUESS (confidence: medium) (ends the waiting for a key, clears the two flags and releases the kept value)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a86a0_DAT_1431dfd78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a86a0_DAT_1431dfd78 {
    unsigned char _pad_0[0x82];
    unsigned char unk82[0x6];  // 82  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409a86a0_DAT_1431dfd78) == 0x88, "Struct_1409a86a0_DAT_1431dfd78 layout");
}

namespace {
// Struct_1409a86a0_DAT_1431a5698: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a86a0_DAT_1431a5698 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409a86a0_DAT_1431a5698) == 0x58, "Struct_1409a86a0_DAT_1431a5698 layout");
}
extern "C" void* DAT_1420bc730;
extern "C" void* DAT_1420bc740;
extern "C" void* DAT_1420bc750;
extern "C" unsigned int DAT_1420bc748;
extern "C" char DAT_1420bc728[];
extern "C" void* DAT_1431dfd78;
extern "C" void* DAT_1431a5698;
extern "C" void* DAT_143204b30;
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void BSTEventSource_UnregisterSink_45140(void* a, void* b);  // 140645140
extern "C" void sub_1409a86a0() {
    if (g_JournalInputMapping_RemapMovieView) {
        *((char*)((Struct_1409a86a0_DAT_1431dfd78*)g_pMenuControls)->unk82) = 0;
        *((char*)((Struct_1409a86a0_DAT_1431a5698*)PlayerControls_pInstance)->unk50) = 0;
        if ((g_JournalInputMapping_RemapValue_Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(g_JournalInputMapping_RemapValue_pObjectInterface, (char*)&g_JournalInputMapping_RemapValue_pObjectInterface, (int*)g_JournalInputMapping_RemapValue_Value);
            g_JournalInputMapping_RemapValue_pObjectInterface = 0;
        }
        g_JournalInputMapping_RemapValue_Type = 0;
        g_JournalInputMapping_RemapMovieView = 0;
        BSTEventSource_UnregisterSink_45140(g_Main_ctor_ptr, g_JournalInputMapping_RemapHandler);
    }
}
