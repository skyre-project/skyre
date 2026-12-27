// MessageHandlerWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MessageHandlerWrapper.h
#include "types/MessageHandlerWrapper.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14191c5c8[];

// sub_1406bc240  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageActivateDoor>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageActivateDoor>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bc240: IMessageHandlerWrapper scalar deleting dtor (sets vptr, frees with size 0x18 if flags&1)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc240(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406bc240);
    MessageHandlerWrapper* self = this;
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x18u);
    return self;
}

// sub_1406bc270  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageActorCollision>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageActorCollision>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bc270: ActorMovementMessageMap<16>::IMessageHandlerWrapper scalar deleting dtor (vptr set, free if flags&1, size 0x18)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc270(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406bc270);
    MessageHandlerWrapper* self /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> MessageHandlerWrapper)
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1406bc2a0  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageApproachingDoor>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageApproachingDoor>::`scalar deleting destructor', vtable sim 0.73)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc2a0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406bc2a0);
    MessageHandlerWrapper* self /* src: GUESS (high) */ = this;
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;  // reset vtable pointer
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1406bc2d0  name: ActorMovementMessageMap::IMessageHandlerWrapper::~IMessageHandlerWrapper  // src: EXE (RTTI IMessageHandlerWrapper@?$ActorMovementMessageMap@$0BA; scalar deleting destructor stores vtbl_14191c5c8)
// ActorMovementMessageMap<16>::IMessageHandlerWrapper scalar deleting dtor (sets vptr, optional sized free).
MessageHandlerWrapper* MessageHandlerWrapper::Destruct_1406bc2d0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc2d0);
    MessageHandlerWrapper* self /* src: GUESS (high) */ = this;
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1406bc300  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageFreezeDirection>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageFreezeDirection>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bc300: IMessageHandlerWrapper scalar deleting dtor (sets vtable, frees 0x18-byte object if flags&1)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc300(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406bc300);
    MessageHandlerWrapper* self /* src: GUESS (medium) */ = this;
    *(char**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}

// sub_1406bc330  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageJump>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageJump>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bc330: IMessageHandlerWrapper scalar deleting dtor (vptr store, optional sized free of 0x18 bytes)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc330(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc330);
    MessageHandlerWrapper* self = this;  // src: GUESS (confidence: low) (read off the code: self -> MessageHandlerWrapper)
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    // bit 0 requests the sized free (deleting-destructor behaviour)
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;
}

// sub_1406bc360  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageMovementTypeChange>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of ActorMovementMessageMap<16>::IMessageHandlerWrapper; the LE vtable of the class has the same number of slots and this function there; 14 of 14 other sourced functions in this slot have the name)
// Sets IMessageHandlerWrapper vftable; if (flag & 1) frees this via sub_1415a743c(this, 0x18); returns this.
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc360(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc360);
    void** self /* src: GUESS (high) */ = (void**)this;
    // Vtable pointer lives at offset 0 of the object.
    *self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    // Bit 0 requests deleting the object (size 0x18).
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return (MessageHandlerWrapper*)self;
}

// sub_1406bc390  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageNewPath>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageNewPath>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bc390: ActorMovementMessageMap<16>::IMessageHandlerWrapper scalar deleting dtor (vptr store; free(this, 0x18) if flags&1)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc390(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc390);
    MessageHandlerWrapper* self /* src: GUESS (high) */ = this;
    // Store the wrapper's vtable pointer before the optional free.
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1406bc3c0  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessagePathComplete>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessagePathComplete>::`scalar deleting destructor', vtable sim 0.73)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc3c0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1406bc3c0);
    MessageHandlerWrapper* self /* src: GUESS (high) */ = this;
    *(char**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;  // reset vtable pointer
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x18);  // delete path: frees storage  // src: GUESS (low)
    return self;  // src: GUESS (low)
}

// sub_1406bc3f0  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessagePathFailed>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessagePathFailed>::`scalar deleting destructor', vtable sim 0.73)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc3f0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1406bc3f0);
    MessageHandlerWrapper* self /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> MessageHandlerWrapper)
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1406bc420  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessagePlayIdle>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessagePlayIdle>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bc420: ActorMovementMessageMap<16>::IMessageHandlerWrapper scalar deleting thunk (vptr store, optional free of 0x18 bytes).
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc420(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc420);
    void** self /* src: GUESS (high) */ = (void**)this;
    // store the wrapper's vtable pointer
    *self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    // bit 0 requests freeing the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return (MessageHandlerWrapper*)self;
}

// sub_1406bc450  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageSetStaticPath>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageSetStaticPath>::`scalar deleting destructor', vtable sim 0.73)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc450(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406bc450);
    MessageHandlerWrapper* self /* src: GUESS (high) */ = this;
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    // bit 0 of flags is the "free after destruction" request, size 0x18
    if ((flags & 1) != 0) operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1406bc480  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageWarpToLocation>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageWarpToLocation>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bc480: ActorMovementMessageMap<16>::IMessageHandlerWrapper scalar deleting dtor (vptr set, optional free of 0x18-byte object)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc480(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc480);
    MessageHandlerWrapper* self /* src: GUESS (high) */ = this;
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1406bc4b0  name: ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageWarpToMultiple>::`scalar deleting destructor'  // src: FO4_PDB (ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageWarpToMultiple>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bc4b0: ActorMovementMessageMap<16>::IMessageHandlerWrapper scalar deleting dtor (vptr set, optional sized delete 0x18)
MessageHandlerWrapper* MessageHandlerWrapper::DeletingDtor_1406bc4b0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc4b0);
    MessageHandlerWrapper* self /* src: GUESS (high) */ = this;
    // Install the wrapper vtable pointer before any optional free.
    *(void**)self = ActorMovementMessageMap_16_IMessageHandlerWrapper_vftable;
    // Bit 0 of flags requests freeing the 0x18-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return self;  // src: GUESS (low)
}
