// name: Journal_InputMapping_StartRemap  // src: GUESS (confidence: medium) (keeps the name of the control and the movie's answer and starts to wait for a key)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409a8620: stash resolved field pair into globals, call two helpers, set two flag bytes.
#include "types/GFxValue.h"
#include "types/Struct_1409014e0.h"
#include "types/FxDelegateArgs.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a8620_v1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a8620_v1 {
    unsigned char _pad_0[0x18];
    unsigned char userEventName[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a8620_v1) == 0x20, "Struct_1409a8620_v1 layout");
}

namespace {
// Struct_1409a8620_DAT_1431dfd78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a8620_DAT_1431dfd78 {
    unsigned char _pad_0[0x82];
    unsigned char remapMode[0x6];  // 82  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of MenuControls)
};
static_assert(sizeof(Struct_1409a8620_DAT_1431dfd78) == 0x88, "Struct_1409a8620_DAT_1431dfd78 layout");
}

namespace {
// Struct_1409a8620_DAT_1431a5698: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a8620_DAT_1431a5698 {
    unsigned char _pad_0[0x50];
    unsigned char isRemapping[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409a8620_DAT_1431a5698) == 0x58, "Struct_1409a8620_DAT_1431a5698 layout");
}

extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" void BSTEventSource_RegisterSink_44f40(long long a, void* b);  // 140644f40
extern "C" char DAT_1420bc740[];
extern "C" char DAT_1420bc728[];
extern "C" long long DAT_1420bc738;
extern "C" long long DAT_1420bc730;
extern "C" long long DAT_143204b30;
extern "C" void* DAT_1431dfd78;
extern "C" void* DAT_1431a5698;

extern "C" long long sub_1409a8620(FxDelegateArgs* self) {
    GFxValue* value = self->_args;
    long long* userEventName = (long long*)(*(void**)&value->Value);
    if ((value->Type >> 6) & 1)
        userEventName = (long long*)*userEventName;
    long long movieView = (long long)self->_movieView;
    DAT_1420bc738 = (long long)userEventName;
    g_JournalInputMapping_RemapMovieView = movieView;
    GFxValue_assign((long long*)g_JournalInputMapping_RemapValue_pObjectInterface, (long long*)((Struct_1409a8620_v1*)value)->userEventName);
    BSTEventSource_RegisterSink_44f40(g_Main_ctor_ptr, g_JournalInputMapping_RemapHandler);
    *((char*)((Struct_1409a8620_DAT_1431dfd78*)g_pMenuControls)->remapMode) = 1;
    long long result = (long long)PlayerControls_pInstance;
    *((char*)((Struct_1409a8620_DAT_1431a5698*)PlayerControls_pInstance)->isRemapping) = 1;
    return result;
}
