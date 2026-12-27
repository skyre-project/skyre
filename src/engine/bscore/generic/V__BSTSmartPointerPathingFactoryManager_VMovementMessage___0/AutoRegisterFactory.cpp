// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141930e28[];

// sub_1407a6a20  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageActorCollision,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessageActorCollision,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vptr, free this (size 8) if flag bit0 set, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageActorCollision(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a6a20);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    // bit0 = free the object after the vptr is set (deleting-dtor flag)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407a7220  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageMovementTypeChange,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<MovementMessageMovementTypeChange,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >; destroys the object and frees it when bit 0 of the flags is set)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageMovementTypeChange(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a7220);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1412170e0  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageActivateDoor,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessageActivateDoor,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1412170e0: scalar deleting dtor for IBSTCreator<MovementMessage>; sets vtable, frees via sub_1415a743c if (a2&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageActivateDoor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412170e0);
    // Reset the vtable pointer to the base IBSTCreator vtable before freeing.
    *(char**)this = IBSTCreator_MovementMessage_vftable;
    // Bit 0 of flags requests that the object's memory be freed.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_141217b00  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageWarpToLocation,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessageWarpToLocation,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_141217b00: scalar deleting dtor for IBSTCreator<MovementMessage>; sets vptr, frees via sized delete if flag bit 0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageWarpToLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141217b00);
    // Reset the vptr to the IBSTCreator<MovementMessage> vtable before freeing.
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_141217f30  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageWarpToMultiple,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessageWarpToMultiple,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vptr, optionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageWarpToMultiple(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141217f30);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141218660  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageBlocked,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessageBlocked,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageBlocked(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141218660);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121a700  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessagePlayIdle,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessagePlayIdle,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessagePlayIdle(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121a700);
    *(char**)this = IBSTCreator_MovementMessage_vftable;
    // bit 0 of flags: free the object after the vtable is reset (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121ac90  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageFreezeDirection,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessageFreezeDirection,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14121ac90: MovementMessage-style scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageFreezeDirection(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121ac90);
    (*(void**)this) = IBSTCreator_MovementMessage_vftable;
    // bit 0 set: free the object (size 8) through the shared deallocator
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14121af60  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageSetStaticPath,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessageSetStaticPath,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageSetStaticPath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121af60);
    // reset vtable to this class's table
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14121b220  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageJump,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessageJump,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vptr, conditionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageJump(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14121b220);
    *((void**)this) = IBSTCreator_MovementMessage_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141237270  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessageNewPath,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessageNewPath,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<MovementMessage> scalar deleting dtor: set vptr, free if (flags&1) with size 8, return this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessageNewPath(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141237270);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1412373c0  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessagePathComplete,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessagePathComplete,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1412373c0: scalar deleting dtor for IBSTCreator<MovementMessage> (sets vtable, conditional sized free, returns this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessagePathComplete(unsigned int flags) {
    SKD_FN(1412373c0);
    *(void**)this = IBSTCreator_MovementMessage_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_141237510  name: AutoRegisterFactory<BSTDerivedCreator<MovementMessagePathFailed,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementMessagePathFailed,MovementMessage>,BSTSmartPointerPathingFactoryManager<MovementMessage,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementMessagePathFailed(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141237510);
    (*(void**)this) = IBSTCreator_MovementMessage_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}
