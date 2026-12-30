// name: GFxMovieRoot::ReleaseUnloadList  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929; declared void GFxMovieRoot::ReleaseUnloadList(void))
// sub_140d4fe20: walk list at this+0x2b70 via +0xc0 links, release each node, clear head.
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d4fe20_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4fe20_v2 {
    unsigned char _pad_0[0xC0];
    void* next;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4fe20_v2) == 0xC8, "Struct_140d4fe20_v2 layout");
}
extern "C" __int64 GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" __int64 sub_140d4fe20(GFxMovieRoot* self) {
    Struct_140d4fe20_v2* unloadListHead = (Struct_140d4fe20_v2*)self->pUnloadListHead;
    char* unkC0;
    __int64 result;
    if (unloadListHead) {
        do {
            unkC0 = (char*)unloadListHead->next;
            unloadListHead->next = 0;
            result = GRefCountNTSImpl_Release(unloadListHead);
            unloadListHead = (Struct_140d4fe20_v2*)unkC0;
        } while (unkC0);
    }
    self->pUnloadListHead = 0;
    return result;
}
