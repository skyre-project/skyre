// CharacterCollisionMessagePlayerAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CharacterCollisionMessagePlayerAdapter.h
#include "types/CharacterCollisionMessagePlayerAdapter.h"
#include "types/PositionPlayerEvent.h"
#include "skd.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417f3e58[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140650c70_DAT_143230a18: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140650c70_DAT_143230a18 {
    unsigned char _pad_0[0xA];
    signed char sendMessages;  // 0A  src: GUESS (low) (field of CharacterCollisionHandler)
};
static_assert(sizeof(Struct_140650c70_DAT_143230a18) == 0xB, "Struct_140650c70_DAT_143230a18 layout");
}
extern "C" __declspec(thread) unsigned cellaudit_tls768;
namespace {
// sets the thread's allocation tag for a scope and restores the previous one on exit
struct AllocTagScope140650c70 {
    unsigned int previous;
    explicit AllocTagScope140650c70(unsigned int tag) : previous(cellaudit_tls768) { cellaudit_tls768 = tag; }
    ~AllocTagScope140650c70() { cellaudit_tls768 = previous; }
};
}
extern "C" char* DAT_143230a18;

// sub_140650cd0  name: CharacterCollisionMessagePlayerAdapter::`scalar deleting destructor'  // src: LE_MAP (??_GCharacterCollisionMessagePlayerAdapter@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140650cd0: BSTEventSink<PositionPlayerEvent> scalar deleting dtor (vftable store, conditional free of 8 bytes)
CharacterCollisionMessagePlayerAdapter* CharacterCollisionMessagePlayerAdapter::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140650cd0);
    *((void**)this) = BSTEventSink_PositionPlayerEvent_vftable;
    // bit 0 of deleteFlags requests freeing the object's 8-byte storage
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140650c70  name: CharacterCollisionMessagePlayerAdapter::ProcessEvent  // src: COMMONLIB (BSTEventSink<PositionPlayerEvent>::ProcessEvent, slot 1 of vtable 14190f9a8 by the exe's RTTI)
// sub_140650c70: with alloc tag 0x4b: *a2 == 0 clears, *a2 == 3 sets the byte at DAT_143230a18+0xA. Returns 0.
// body: MUDCRAB (unmapped/support/CharacterCollisionMessagePlayerAdapter_650c70.cpp)
BSEventNotifyControl CharacterCollisionMessagePlayerAdapter::ProcessEvent_140650c70(int* mode /* src: GUESS (medium) */) {
    SKD_FN(140650c70);
    AllocTagScope140650c70 tag(0x4b);
    if (*mode == 0) {
        ((Struct_140650c70_DAT_143230a18*)CharacterCollisionHandler_pInstance)->sendMessages = 0;
    } else if (*mode == 3) {
        ((Struct_140650c70_DAT_143230a18*)CharacterCollisionHandler_pInstance)->sendMessages = 1;
    }
    return BSEventNotifyControl::kContinue;
}
