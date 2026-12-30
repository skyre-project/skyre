// name: GFxMovieRoot::ProcessUnloadQueue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.926; declared void GFxMovieRoot::ProcessUnloadQueue(void))
// sub_140d4f680: drain intrusive list at this+0x2b70, per node clear +0xC0 link, vcall +0x110, optional vcall +0x120 on +0x30 member, then sub_140cf3270(node).
#include "types/GFxMovieRoot.h"
#include <windows.h>

namespace {
// Struct_140d4f680_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4f680_vt {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4f680_vt) == 0x118, "Struct_140d4f680_vt layout");
}

namespace {
// Struct_140d4f680_vt5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4f680_vt5 {
    unsigned char _pad_0[0x120];
    unsigned char unk120[0x8];  // 120  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4f680_vt5) == 0x128, "Struct_140d4f680_vt5 layout");
}

namespace {
// Struct_140d4f680_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4f680_v1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* parent;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x88];
    void* nextUnloaded;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4f680_v1) == 0xC8, "Struct_140d4f680_v1 layout");
}
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" long long sub_140d4f680(GFxMovieRoot* self) {
    Struct_140d4f680_v1* unloadListHead = (Struct_140d4f680_v1*)self->pUnloadListHead;
    char* unkC0;
    long long result = 0;
    if (unloadListHead) {
        do {
            unkC0 = (char*)unloadListHead->nextUnloaded;
            Struct_140d4f680_vt* vt = (Struct_140d4f680_vt*)unloadListHead->unk00;
            unloadListHead->nextUnloaded = 0;
            (*(void (**)(void*))vt->unk110)(unloadListHead);
            char* unk30 = (char*)unloadListHead->parent;
            if (unk30) {
                Struct_140d4f680_vt5* vt5 = (Struct_140d4f680_vt5*)*(void***)unk30;
                (*(void (**)(void*, void*))vt5->unk120)(unk30, unloadListHead);
            }
            result = GRefCountNTSImpl_Release(unloadListHead);
            unloadListHead = (Struct_140d4f680_v1*)unkC0;
        } while (unkC0);
        self->pUnloadListHead = 0;
    }
    return result;
}
