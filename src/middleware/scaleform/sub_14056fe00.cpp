// name: ContentMenu_InitLogin  // src: GUESS (confidence: medium) (gives the login menu its movie view and four movie values and takes over the platform state)
// sub_14056fe00: init object fields (+0x48 ptr swap, +0x50/+0x68/+0x80 slot copies, flags), returns vcall result.
#include "types/Struct_14056ffd0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14056fe00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14056fe00_a1 {
    unsigned char _pad_0[0x50];
    unsigned char titleValue[0x30];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char footerValue[0x7E];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unkFE;                         // FE
};
static_assert(sizeof(Struct_14056fe00_a1) == 0xFF, "Struct_14056fe00_a1 layout");
}

extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" void sub_1405f3ce0();
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" long long ContentMenu_ShowSpinner(Struct_14056ffd0* self, const char* s);  // 140570330
extern "C" void* DAT_1432049c0;

extern "C" long long sub_14056fe00(Struct_14056ffd0* object /* src: GUESS (low) */, long long* moviePtr /* src: GUESS (medium) */, long long* titleArg /* src: GUESS (low) */, long long* bodyArg /* src: GUESS (low) */, long long* footerArg /* src: GUESS (low) */) {
    reinterpret_cast<void (*)(void*)>(sub_1405f3ce0)(g_pRequester);
    if (*moviePtr)
        RefCountImpl_AddRef((void*)*moviePtr);
    void* unk48 = object->movieView;
    if (unk48)
        (*(void (**)(void*))(*(char**)unk48 + 0x228))(unk48);
    object->movieView = (void*)*moviePtr;
    GFxValue_assign((long long*)((Struct_14056fe00_a1*)object)->titleValue, titleArg);
    GFxValue_assign((long long*)&object->menuObjectInterface, bodyArg);
    GFxValue_assign((long long*)((Struct_14056fe00_a1*)object)->footerValue, footerArg);
    (((Struct_14056fe00_a1*)object)->unkFE) = 0;
    object->unk158 = 0;
    long long result = ContentMenu_ShowSpinner(object, "$Initializing...");
    *(unsigned int*)&object->unk15C |= 1u;
    if (*moviePtr)
        return (*(long long (**)(void*))(*(char**)*moviePtr + 0x228))((void*)*moviePtr);
    return result;
}
