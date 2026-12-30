// name: BSPlatform::LanguageSetting::Set  // src: GUESS (confidence: low) (caches a dword global into a1+4, assigns a BSString from a global (or Default) into a1+8, and calls a singleton update when non-empty)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141291fe0: caches a dword global into a1+4, assigns a BSString from a global (or Default) into a1+8, and calls a singleton update when non-empty.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_141291fe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141291fe0_a1 {
    unsigned char _pad_0[0x4];
    int productID;                          // 04  src: GUESS (medium)
    unsigned char folderName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141291fe0_a1) == 0x10, "Struct_141291fe0_a1 layout");
}
extern "C" int DAT_1420d50e0;
extern "C" const char* DAT_1420d50f8;
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

struct BSStr {
    void* p;
    unsigned int w;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141291fe0(Struct_141291fe0_a1* self /* src: GUESS (medium) */) {
    if (iBethesdaEntitlementsProductId_Bethesda_net > 0)
        self->productID = iBethesdaEntitlementsProductId_Bethesda_net;
    struct {
        BSStr a;
        unsigned b;
    } v4_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    BSStr& text = v4_s.a;
    text.p = nullptr;
    text.w = 0;
    BSString_Set_0d710(&text, DAT_1420d50f8, 0);
    void* textBuffer = text.p;
    if ((unsigned short)text.w) {
        const char* folderText = str_Empty_19;
        if (textBuffer)
            folderText = (const char*)textBuffer;
        BSString_Set_0d710((BSStr*)&self->folderName, folderText, 0);
    }
    if (textBuffer) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(textBuffer, 0);
    }
}
