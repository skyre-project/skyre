// PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor.h
#include "types/IMovementMotionDrivenControl.h"
#include "types/PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor.h"
#include "types/PlayerSleepWaitMovementControllerAdapter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140650e20_arController: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140650e20_arController {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140650e20_arController) == 0x130, "Struct_140650e20_arController layout");
}

// Opaque_140650e20_host: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140650e20_host;
extern "C" void IMovementControllerNPCFunctor_dtor(void** a);  // 14077a070
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14190f9d0[];

// sub_140650e20  name: PlayerSleepWaitMovementControllerAdapter::SwitchToUnloadedSetControllerFunctor::operator()  // src: LE_MAP (??RSwitchToUnloadedSetControllerFunctor@PlayerSleepWaitMovementControllerAdapter@@UAE?AW4ForEachResult@BSContainer@@AAVMovementControllerNPC@@@Z, matched by vtable slot 0x1 of PlayerSleepWaitMovementControllerAdapter::SwitchToUnloadedSetControllerFunctor)
// sub_140650e20: calls obj->vfunc[+0x10]() and obj->vfunc[+0x20](), where obj = a2+0x128; returns 1
long long PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor::Invoke(Opaque_140650e20_host* arController /* name src: FO4_PDB */) {
    SKD_FN(140650e20);
    IMovementMotionDrivenControl* obj = (IMovementMotionDrivenControl*)((Struct_140650e20_arController*)arController)->unk128;  // src: GUESS (low) [retyped obj -> IMovementMotionDrivenControl: GUESS (confidence: medium), read off the code]
    obj->OnMoveToNotHigh();
    obj->SetMotionDriven();
    return 1;
}

// sub_140650e50  name: PlayerSleepWaitMovementControllerAdapter::SwitchToUnloadedSetControllerFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GSwitchToUnloadedSetControllerFunctor@PlayerSleepWaitMovementControllerAdapter@@UAEPAXI@Z, matched by vtable slot 0x0 of PlayerSleepWaitMovementControllerAdapter::SwitchToUnloadedSetControllerFunctor)
PlayerSleepWaitMovementControllerAdapter* PlayerSleepWaitMovementControllerAdapter__SwitchToUnloadedSetControllerFunctor::PlayerSleepWaitMovementControllerAdapter_140650e50(char flags /* src: GUESS (low) */) {
    SKD_FN(140650e50);
    PlayerSleepWaitMovementControllerAdapter* self /* src: GUESS (medium) */ = (PlayerSleepWaitMovementControllerAdapter*)this;
    (*(void**)self) = PlayerSleepWaitMovementControllerAdapter_SwitchToUnloadedSetControllerFunctor_vftable;
    IMovementControllerNPCFunctor_dtor((void**)self);
    if (flags & 1)
        operator_delete_sized(self, 8);
    return self;
}
