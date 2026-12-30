// name: GFxIMEManager::OnMouseDown  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.964; declared void GFxIMEManager::OnMouseDown(GFxMovieView *,int,GFxASCharacter *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd5b10: vtable-guarded release of self->[0x18]->[8] when it matches a4
#include "types/GFxMovieView.h"
#include "types/GFxASCharacter.h"
#include "types/GFxIMEManager.h"

namespace {
// Struct_140dd5b10_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5b10_result {
    unsigned char _pad_0[0x8];
    long long activeTextField;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd5b10_result) == 0x10, "Struct_140dd5b10_result layout");
}

namespace {
// Struct_140dd5b10_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5b10_v8 {
    unsigned char _pad_0[0x8];
    long long candidateList;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd5b10_v8) == 0x10, "Struct_140dd5b10_v8 layout");
}

namespace {
// Struct_140dd5b10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd5b10_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140dd5b10_a1) == 0x20, "Struct_140dd5b10_a1 layout");
}
extern "C" long long GRefCountNTSImpl_Release(long long a);  // 140cf3270

extern "C" long long sub_140dd5b10(GFxIMEManager* self, GFxMovieView* pmovie, long long buttonsState, GFxASCharacter* pitemUnderMousePtr) {
    Struct_140dd5b10_result* result = (Struct_140dd5b10_result*)((long long (*)(GFxIMEManager*))self->vtbl->IsMovieActive)(self);
    if ((char)(char*)result) {
        result = (Struct_140dd5b10_result*)self->pImpl;
        long long unk08 = result->activeTextField;
        if (unk08) {
            if ((long long)pitemUnderMousePtr == unk08) {
                result = (Struct_140dd5b10_result*)(((long long (*)(GFxIMEManager*))self->vtbl->OnFinalize)(self));
                Struct_140dd5b10_v8* impl = (Struct_140dd5b10_v8*)self->pImpl;
                long long oldCandidateList = impl->candidateList;
                if (oldCandidateList)
                    result = (Struct_140dd5b10_result*)(GRefCountNTSImpl_Release(oldCandidateList));
                impl->candidateList = 0;
            }
        }
    }
    return (long long)result;
}
