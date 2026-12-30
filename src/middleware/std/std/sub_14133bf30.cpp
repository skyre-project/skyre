#include "types/_Ref_count_obj.h"
// name: std::_Ref_count_obj::_Destroy_14133bf30  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BSPlatform::pagedPlayerContentSearch>)
// sub_14133bf30: release member at this+0x50 via vtable slot 4, clear it, then tail-call sub_140eb1100(this+0x10).


namespace {
// Struct_14133bf30_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133bf30_rbx {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* ref;                        // 40  src: GUESS (low)
    unsigned char searchParams[0x680];         // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char results[0x8];          // 6C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133bf30_rbx) == 0x6D0, "Struct_14133bf30_rbx layout");
}
extern "C" void BSTArray_dtor_85690(void*);  // 140585690
extern "C" void bnet_SearchParams_dtor(void*);  // 141282420
extern "C" void BSFixedString_Release(void);  // 140eb1100

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14133bf30(_Ref_count_obj* p) {
    Struct_14133bf30_rbx* rbx = (Struct_14133bf30_rbx*)&p->payload;
    BSTArray_dtor_85690(&rbx->results);
    bnet_SearchParams_dtor(&rbx->searchParams);
    char* heldRef = rbx->ref;
    if (heldRef) {
        (*(void (**)(void*, bool))(*(char**)heldRef + 0x20))(heldRef, heldRef != (char*)&rbx->callbackStorage);
        rbx->ref = 0;
    }
    ((void (*)(void*))BSFixedString_Release)(rbx);
}
