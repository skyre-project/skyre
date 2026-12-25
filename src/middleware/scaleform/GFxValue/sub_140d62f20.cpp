// name: GFxSprite::Invoke  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.662; declared bool GFxSprite::Invoke(char const *,GASValue *,unsigned int))
// sub_140d62f20 -- Scaleform: hold a reference to the movie/context object for the duration of
// a call to sub_140d268e0(a, b, &obj->+0x98 (or null), &obj->+0x168, flags, index), where index
// is the absolute position of the +0x178 cursor in a 32-entry-per-page array
// (32*(pages-1) + (cur - pageBase)/32).  Returns its bool result.
#include "types/GFxSprite.h"

extern "C" bool GAS_Invoke_268e0(void*, void*, void*, void*, int, int);  // 140d268e0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270

namespace {
struct Elem32 {
    char d[0x20];
};
}

extern "C" bool sub_140d62f20(GFxSprite* obj, void* a, void* b, int flags) {
    if (obj) ++*(volatile int*)&obj->RefCount;
    int idx = 32 * obj->ASEnvironment_Stack_Pages_Size - 32 +
              (int)((Elem32*)obj->ASEnvironment_Stack_pCurrent - (Elem32*)obj->ASEnvironment_Stack_pPageStart);
    bool r = GAS_Invoke_268e0(a, b, obj ? (char*)&obj->unk98 : 0, &obj->ASEnvironment, flags, idx);
    if (obj) GRefCountNTSImpl_Release(obj);
    return r;
}
