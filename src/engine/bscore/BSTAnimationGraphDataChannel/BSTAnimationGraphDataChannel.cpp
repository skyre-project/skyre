// BSTAnimationGraphDataChannel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTAnimationGraphDataChannel.h
#include "types/BSAnimationGraphChannel.h"
#include "types/BSTAnimationGraphDataChannel.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include "types/Actor.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406c0700_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406c0700_this {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1406c0700_this) == 0x30, "Struct_1406c0700_this layout");
}

// Opaque_14073de50_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14073de50_inner;
struct BSStringPool__Entry;
extern "C" char DAT_141802f70[];
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_1407c70d0(void* ctxA /* src: GUESS (low) */, void* ctxB /* src: GUESS (low) */, bool flagValue /* src: GUESS (low) */, void* innerPtr /* src: GUESS (low) */, float* outPtr /* src: GUESS (low) */);
extern "C" void ActorWardHealthChannel_Actor_float_call(void* a, void* b, bool c, void* d, float* e);  // 1407c7060
extern "C" unsigned long long sub_1407c6fd0(char* a, char* b, unsigned char c, char* d, unsigned int* e);
extern "C" void ActorDirectionChannel_Actor_float_call(void* moveRatio, void* p2, unsigned char flag, void* self, void* out);  // 1407c6d60
extern "C" void ActorLeftWeaponSpeedChannel_Actor_float_call(void* a, void* b, unsigned char c, long long d, float* out);  // 1407c6f80
extern "C" void ActorPitchChannel_Actor_float_call(void* a, void* b, unsigned char c, void* d, unsigned int* out);  // 1407c6b70
extern "C" void ActorPitchDeltaChannel_Actor_float_call(void* a, void* b, unsigned char c, void* d, unsigned int* out);  // 1407c6d20
extern "C" void ActorRollChannel_Actor_float_call(void*, void*, unsigned char, void*, unsigned int*);  // 1407c6ba0
extern "C" void ActorSpeedChannel_Actor_float_call(void* target /* src: GUESS (low) */, void* channelName /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */, void* data /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 1407c6a10
extern "C" unsigned int ActorTargetSpeedChannel_Actor_float_call(void* a, void* b, unsigned char c, unsigned long long d, float* out);  // 1407c6b50
extern "C" void ActorTimeDeltaChannel_Actor_float_call(void* a, void* b, unsigned char c, Actor* d, float* out);  // 1407c7010
extern "C" void ActorTurnDeltaChannel_Actor_float_call(void* state /* src: GUESS (low) */, void* channelName /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, void* result /* src: GUESS (medium) */);  // 1407c6be0
extern "C" void ActorWeaponSpeedChannel_Actor_float_call(void* a, void* b, unsigned char c, long long d, float* out);  // 1407c6f30
extern "C" unsigned int sub_140bec830(char* a, char* b);
extern "C" void sub_1407c6ff0(char* a, char* b, unsigned char c, long long d, char* e);
extern "C" void sub_1407c70f0(char* a, char* b, char* c, char* d, unsigned long long e);

// sub_14021f070  name: BSTAnimationGraphDataChannel<Actor,float,ActorCopyGraphVariableChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorCopyGraphVariableChannel>::`scalar deleting destructor', vtable sim 0.73)
// sub_14021f070: BSAnimationGraphChannel scalar deleting dtor (vtable set, base dtor on +0x10, optional free of 0x28 bytes)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorCopyGraphVariableChannel(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14021f070);
    *(void**)this = BSAnimationGraphChannel_vftable;
    // base dtor operates on the channelName member at +0x10
    BSFixedString_Release(&this->channelName);
    // bit 0 of the flags requests freeing the 0x28-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;  // src: GUESS (low)
}

namespace {
// Reads the float the poll callee writes through its out pointer.
inline float ReadVal_14021fca0(void* ctxA, void* ctxB, bool flag, void* innerPtr) {
    float out;
    sub_1407c70d0(ctxA, ctxB, flag, innerPtr, &out);
    return out;
}
}

// sub_14021fca0  name: BSTAnimationGraphDataChannel<Actor,float,ActorCopyGraphVariableChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorCopyGraphVariableChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorCopyGraphVariableChannel@@)
// Calls sub_1407c70d0 with this+0x20/+0x10 and a byte flag, stores out-result at this+0x18.
// body: MUDCRAB (unmapped/support/Function_21fca0.cpp)
void BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorCopyGraphVariableChannel(bool flag /* src: GUESS (medium) */) {
    SKD_FN(14021fca0);
    float v = ReadVal_14021fca0(&this->sourceActor, &this->channelName, flag, this->sourceActor);
    memcpy(&this->value, &v, sizeof(this->value));
}

// sub_1405c2890  name: BSTAnimationGraphDataChannel<Actor,float,ActorWardHealthChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorWardHealthChannel>::`scalar deleting destructor', vtable sim 0.73)
// BSAnimationGraphChannel scalar deleting destructor (sets vptr, dtor member at +0x10, optional free of 0x28 bytes).
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorWardHealthChannel(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1405c2890);
    *(void**)this = BSAnimationGraphChannel_vftable;
    // destroys the channelName BSFixedString at +0x10
    BSFixedString_Release(&this->channelName);
    // bit 0 requests the memory be freed (0x28 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1405c2f50  name: BSTAnimationGraphDataChannel<Actor,float,ActorWardHealthChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorWardHealthChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorWardHealthChannel@@)
// sub_1405c2f50: forwards to sub_1407c7060 with a float out-param, stores result to this+0x18 and returns it.
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorWardHealthChannel(bool flag /* src: GUESS (low) */) {
    SKD_FN(1405c2f50);
    float outValue;  // src: GUESS (medium) out-param filled by sub_1407c7060
    ActorWardHealthChannel_Actor_float_call(&this->sourceActor, &this->channelName, flag, this->sourceActor, &outValue);
    float copy = outValue;  // src: GUESS (low) local copy, kept as in original
    outValue = copy;
    unsigned int bits = *(unsigned int*)&outValue;  // src: GUESS (medium) float bits of the result
    this->value = bits;
    return bits;  // src: GUESS (low)
}

// sub_1406bbd50  name: BSTAnimationGraphDataChannel<Actor,int,ActorWantBlockChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,int,ActorWantBlockChannel>::`scalar deleting destructor', vtable sim 0.73)
// BSAnimationGraphChannel scalar deleting dtor: vtbl store, member dtor at +0x10, sized delete if flag&1
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Int_ActorWantBlockChannel(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1406bbd50);
    *(char**)this = BSAnimationGraphChannel_vftable;
    BSFixedString_Release(&this->channelName);
    // bit 0 requests the sized delete of the object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1406bbda0  name: BSTAnimationGraphDataChannel<Actor,float,ActorDirectionChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorDirectionChannel>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bbda0: BSAnimationGraphChannel scalar deleting dtor (vptr set, member dtor at +0x10, optional delete of 0x30 bytes)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorDirectionChannel(unsigned int flags /* src: GUESS (high) (bit 0 gates the free) */) {
    SKD_FN(1406bbda0);
    *(void**)this = BSAnimationGraphChannel_vftable;
    // channelName sits at +0x10; destroy it in place
    BSFixedString_Release(&this->channelName);
    // bit 0 of flags is the deleting-destructor flag: free the 0x30-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1406bbdf0  name: BSTAnimationGraphDataChannel<Actor,float,ActorLeftWeaponSpeedChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorLeftWeaponSpeedChannel>::`scalar deleting destructor', vtable sim 0.73)
// BSAnimationGraphChannel scalar deleting dtor: set vptr, dtor member at +0x10, optional sized free (0x28).
void* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorLeftWeaponSpeedChannel(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bbdf0);
    BSAnimationGraphChannel* obj = (BSAnimationGraphChannel*)this;  // src: GUESS (medium)
    *(void**)obj = BSAnimationGraphChannel_vftable;
    BSFixedString_Release(&obj->channelName);
    if (flags & 1)
        operator_delete_sized(obj, 0x28);
    return obj;  // src: GUESS (low)
}

// sub_1406bbe40  name: BSTAnimationGraphDataChannel<Actor,float,ActorPitchChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorPitchChannel>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bbe40: BSAnimationGraphChannel ctor (vptr store, base init at +0x10, optional delete of size 0x28)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorPitchChannel(unsigned int freeFlag /* src: GUESS (medium) (bit 0 gates the 0x28-byte delete) */) {
    SKD_FN(1406bbe40);
    *(void**)this = BSAnimationGraphChannel_vftable;
    BSFixedString_Release(&this->channelName);
    if (freeFlag & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1406bbe90  name: BSTAnimationGraphDataChannel<Actor,float,ActorPitchDeltaChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorPitchDeltaChannel>::`scalar deleting destructor', vtable sim 0.73)
// BSAnimationGraphChannel scalar deleting dtor: set vtbl, destroy +0x10 member, sized free if flags&1
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorPitchDeltaChannel(unsigned int flags) {
    SKD_FN(1406bbe90);
    *(char**)this = BSAnimationGraphChannel_vftable;
    // channelName (BSFixedString) sits at +0x10; release it
    BSFixedString_Release(&this->channelName);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1406bbee0  name: BSTAnimationGraphDataChannel<Actor,float,ActorRollChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorRollChannel>::`scalar deleting destructor', vtable sim 0.73)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorRollChannel(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bbee0);
    *(void**)this = BSAnimationGraphChannel_vftable;
    // member dtor for channelName (BSFixedString::Release), at offset 0x10
    BSFixedString_Release(&this->channelName);
    // bit 0 requests freeing the object (scalar deleting destructor), 0x28 is its size
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1406bbf30  name: BSTAnimationGraphDataChannel<Actor,float,ActorSpeedChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorSpeedChannel>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bbf30: BSAnimationGraphChannel scalar deleting dtor (vtable store, member dtor at +0x10, free 0x30 bytes if flag&1)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorSpeedChannel(unsigned int flags /* src: GUESS (medium) (bit 0 = free storage after dtor) */) {
    SKD_FN(1406bbf30);
    *(void**)this = BSAnimationGraphChannel_vftable;
    BSFixedString_Release(&this->channelName);
    // bit 0 of flags is the "delete" request, so the object storage is freed here
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1406bbf80  name: BSTAnimationGraphDataChannel<Actor,float,ActorSpeedSmoothedChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorSpeedSmoothedChannel>::`scalar deleting destructor', tufill sim 0.61)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorTargetSpeedChannel(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406bbf80);
    *(void**)this = BSAnimationGraphChannel_vftable;
    BSFixedString_Release(&this->channelName);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1406bbfd0  name: BSTAnimationGraphDataChannel<Actor,float,ActorTimeDeltaChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorTimeDeltaChannel>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bbfd0: BSAnimationGraphChannel scalar deleting dtor (vptr set, +0x10 member dtor, sized free if flag&1)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorTimeDeltaChannel(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bbfd0);
    // install the base-class vtable before tearing down members
    *(void**)this = BSAnimationGraphChannel_vftable;
    BSFixedString_Release(&this->channelName);
    // bit 0 requests the sized free of the object (0x28 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1406bc020  name: BSTAnimationGraphDataChannel<Actor,float,ActorTurnDeltaChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorTurnDeltaChannel>::`scalar deleting destructor', vtable sim 0.73)
// BSAnimationGraphChannel scalar deleting destructor: vptr, member dtor at +0x10, optional sized delete (0x30).
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorTurnDeltaChannel(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1406bc020);
    *(void**)this = BSAnimationGraphChannel_vftable;
    // release the channelName BSFixedString member (at +0x10)
    BSFixedString_Release(&this->channelName);
    // bit 0 set: free the object with its 0x30-byte size
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1406bc070  name: BSTAnimationGraphDataChannel<Actor,float,ActorWeaponSpeedChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,float,ActorWeaponSpeedChannel>::`scalar deleting destructor', vtable sim 0.73)
// sub_1406bc070: BSAnimationGraphChannel scalar deleting dtor (vptr set, member dtor at +0x10, optional delete size 0x28)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Float_ActorWeaponSpeedChannel(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406bc070);
    ((void**)this)[0] = BSAnimationGraphChannel_vftable;
    BSFixedString_Release((clib::BSFixedString*)&((BSTAnimationGraphDataChannel*)((void**)this))->channelName.data);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1406bc0c0  name: BSTAnimationGraphDataChannel<Actor,bool,ActorLookAtChannel>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSAnimationGraphChannel; the LE vtable of the class has the same number of slots and this function there; 15 of 15 other sourced functions in this slot have the name)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Bool(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1406bc0c0);
    *(void**)this = BSAnimationGraphChannel_vftable;
    BSFixedString_Release(&this->channelName);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_1406c06c0  name: BSTAnimationGraphDataChannel<Actor,int,ActorWantBlockChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@HVActorWantBlockChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@HVActorWantBlockChannel@@)
// sub_1406c06c0: calls sub_1407c6fd0(a1+0x20, a1+0x10, a2, *(a1+0x20), &v4), then stores v4 to a1+0x18.
// body: MUDCRAB (unmapped/support/BSTAnimationGraphDataChannel_6c06c0.cpp)
void BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Int_ActorWantBlockChannel(bool flag /* src: GUESS (low) */) {
    SKD_FN(1406c06c0);
    // the channel polls its source; the polled value is kept in the local and then stored
    unsigned int polled;  // src: GUESS (medium) out-param filled by sub_1407c6fd0
    sub_1407c6fd0((char*)&this->sourceActor, (char*)&this->channelName, flag, (char*)this->sourceActor, &polled);
    this->value = polled;
}

// sub_1406c0700  name: BSTAnimationGraphDataChannel<Actor,float,ActorDirectionChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorDirectionChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorDirectionChannel@@)
// sub_1406c0700: forwards (a1+0x20, a1+0x10, flag, a1+0x28 value, &out) to sub_1407c6d60, stores out to a1+0x18, returns it.
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorDirectionChannel(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(1406c0700);
    float out;  // src: GUESS (medium)
    ActorDirectionChannel_Actor_float_call(&this->sourceActor, &this->channelName, flag, ((Struct_1406c0700_this*)this)->unk28, &out);
    float t = out;  // src: GUESS (low)
    out = t;
    unsigned int bits = *(unsigned int*)&out;  // src: GUESS (medium)
    this->value = bits;
    return bits;  // src: GUESS (low)
}

namespace {
// the left-weapon-speed poll: the float comes back by value, the caller keeps it in a local
inline float ReadLeftWeaponSpeed_1406c0750(BSTAnimationGraphDataChannel* self, unsigned char flag) {
    float out;
    ActorLeftWeaponSpeedChannel_Actor_float_call(&self->sourceActor, &self->channelName, flag, (long long)self->sourceActor, &out);
    return out;
}
}

// sub_1406c0750  name: BSTAnimationGraphDataChannel<Actor,float,ActorLeftWeaponSpeedChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorLeftWeaponSpeedChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorLeftWeaponSpeedChannel@@)
// sub_1406c0750: forwards to sub_1407c6f80 with an out-float, stores the result bits at +0x18 and returns them.
// body: MUDCRAB (unmapped/support/Function_6c0750.cpp)
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorLeftWeaponSpeedChannel(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406c0750);
    float v = ReadLeftWeaponSpeed_1406c0750(this, flag);
    unsigned int resultBits = *(unsigned int*)&v;  // src: GUESS (medium)
    this->value = resultBits;
    return resultBits;  // src: GUESS (low)
}

namespace {
// the pitch poll writes its value through an out-pointer; it is read back as a float
inline float PollPitch_1406c07a0(BSTAnimationGraphDataChannel* channel, unsigned char flag) {
    float out;  // src: GUESS (medium) out-param of sub_1407c6b70
    ActorPitchChannel_Actor_float_call(&channel->sourceActor, &channel->channelName, flag, channel->sourceActor, (unsigned int*)&out);
    return out;
}
}

// sub_1406c07a0  name: BSTAnimationGraphDataChannel<Actor,float,ActorPitchChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorPitchChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorPitchChannel@@)
// sub_1406c07a0: calls sub_1407c6b70 with an out-param, stores the result to +0x18 and returns it.
// body: MUDCRAB (unmapped/support/Function_6c07a0.cpp)
unsigned long long BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorPitchChannel(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406c07a0);
    float v = PollPitch_1406c07a0(this, flag);
    unsigned int result = *(unsigned int*)&v;  // src: GUESS (medium)
    this->value = result;
    return result;
}

namespace {
// the callee writes a float through its out pointer; the helper hands that float back by value
inline float ReadPitchDelta_1406c07f0(BSTAnimationGraphDataChannel* self, unsigned char mode) {
    float out;
    ActorPitchDeltaChannel_Actor_float_call(&self->sourceActor, &self->channelName, mode, self->sourceActor, (unsigned int*)&out);
    return out;
}
}

// sub_1406c07f0  name: BSTAnimationGraphDataChannel<Actor,float,ActorPitchDeltaChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorPitchDeltaChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorPitchDeltaChannel@@)
// sub_1406c07f0: calls sub_1407c6d20 with this+0x20/+0x10 and a2, copies out-dword to this+0x18, returns it.
// body: MUDCRAB (unmapped/support/Function_6c07f0.cpp)
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorPitchDeltaChannel(unsigned char mode /* src: GUESS (low) */) {
    SKD_FN(1406c07f0);
    float outFloat = ReadPitchDelta_1406c07f0(this, mode);
    unsigned int outDword;  // src: GUESS (medium) (holds the out-param of sub_1407c6d20)
    memcpy(&outDword, &outFloat, sizeof(outDword));
    this->value = outDword;
    return outDword;  // src: GUESS (low)
}

namespace {
__forceinline float ReadRoll(void* source, void* name, unsigned char flag, void* actor) {
    float roll;
    ActorRollChannel_Actor_float_call(source, name, flag, actor, (unsigned int*)&roll);
    return roll;
}
}

// sub_1406c0840  name: BSTAnimationGraphDataChannel<Actor,float,ActorRollChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorRollChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorRollChannel@@)
// Wrapper: forwards to sub_1407c6ba0, stores 32-bit out-value into this+0x18 and returns it.
// body: MUDCRAB (unmapped/support/Function_6c0840.cpp)
void BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorRollChannel(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406c0840);
    const float roll = ReadRoll(&this->sourceActor, &this->channelName, flag, this->sourceActor);
    memcpy(&this->value, &roll, sizeof(roll));
}

// sub_1406c0890  name: BSTAnimationGraphDataChannel<Actor,float,ActorSpeedChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorSpeedChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorSpeedChannel@@)
// sub_1406c0890: forwards this+0x20/+0x10/+0x28 and flag to sub_1407c6a10, stores float result bits at this+0x18.
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorSpeedChannel(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406c0890);
    float value;  // src: GUESS (medium)
    ActorSpeedChannel_Actor_float_call(&this->sourceActor, &this->channelName, flag, ((Struct_1406c0700_this*)this)->unk28, &value);
    __m128 x = _mm_load_ss(&value);
    _mm_store_ss(&value, x);
    unsigned int bits;  // src: GUESS (medium)
    memcpy(&bits, &value, 4);
    this->value = bits;
    return bits;  // src: GUESS (low)
}

namespace {
// Target-speed poll: the callee writes the float through its last argument, which is returned by value.
inline float ReadTargetSpeed_1406c08e0(void* source, void* name, unsigned char flag, void* actor) {
    float out;  // src: GUESS (low)
    ActorTargetSpeedChannel_Actor_float_call(source, name, flag, (unsigned long long)actor, &out);
    return out;
}
}

// sub_1406c08e0  name: BSTAnimationGraphDataChannel<Actor,float,ActorTargetSpeedChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorTargetSpeedChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorTargetSpeedChannel@@)
// Forwards self+0x20 / self+0x10 / flag to sub_1407c6b50, stores the float out-value bits to self->value and returns them
// body: MUDCRAB (unmapped/support/Function_6c08e0.cpp)
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorTargetSpeedChannel(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406c08e0);
    const float polled = ReadTargetSpeed_1406c08e0(&this->sourceActor, &this->channelName, flag, this->sourceActor);
    unsigned int bits;  // src: GUESS (medium)
    memcpy(&bits, &polled, sizeof(bits));
    this->value = bits;
    return bits;  // src: GUESS (low)
}

// sub_1406c0930  name: BSTAnimationGraphDataChannel<Actor,float,ActorTimeDeltaChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorTimeDeltaChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorTimeDeltaChannel@@)
// sub_1406c0930: forwards this+0x20/+0x10 and a2 to sub_1407c7010, stores float out-param into this+0x18
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorTimeDeltaChannel(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406c0930);
    Actor* target = (Actor*)this->sourceActor;  // src: GUESS (medium)
    float outValue;  // src: GUESS (medium)
    ActorTimeDeltaChannel_Actor_float_call(&this->sourceActor, &this->channelName, flag, target, &outValue);
    float value = outValue;  // src: GUESS (medium)
    unsigned int bits = *(unsigned int*)&value;  // src: GUESS (medium)
    this->value = bits;
    return bits;  // src: GUESS (low)
}

// sub_1406c0980  name: BSTAnimationGraphDataChannel<Actor,float,ActorTurnDeltaChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorTurnDeltaChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorTurnDeltaChannel@@)
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorTurnDeltaChannel(unsigned char flags /* src: GUESS (low) */) {
    SKD_FN(1406c0980);
    float value;  // src: GUESS (medium)
    ActorTurnDeltaChannel_Actor_float_call(&this->sourceActor, &this->channelName, flags, ((Struct_1406c0700_this*)this)->unk28, &value);
    unsigned int bits = *(unsigned int*)&value;  // src: GUESS (high)
    this->value = bits;
    return bits;
}

// sub_1406c09d0  name: BSTAnimationGraphDataChannel<Actor,float,ActorWeaponSpeedChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@MVActorWeaponSpeedChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@MVActorWeaponSpeedChannel@@)
// sub_1406c09d0: forwards a1+0x20/a1+0x10/a2 + *(a1+0x20) and an out-float to sub_1407c6f30, stores result to a1+0x18.
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Float_ActorWeaponSpeedChannel(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406c09d0);
    float outFloat;  // src: GUESS (medium)
    ActorWeaponSpeedChannel_Actor_float_call(&this->sourceActor, &this->channelName, flag, (long long)this->sourceActor, &outFloat);
    // Round-trip through an xmm register; keeps the emitted code identical to the original.
    _mm_store_ss(&outFloat, _mm_load_ss(&outFloat));
    unsigned int bits = *(unsigned int*)&outFloat;  // src: GUESS (medium)
    this->value = bits;
    return bits;  // src: GUESS (low)
}

// sub_1406c0a20  name: BSTAnimationGraphDataChannel<Actor,bool,ActorLookAtChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@_NVActorLookAtChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@_NVActorLookAtChannel@@)
// sub_1406c0a20: forwards a1+0x20/a1+0x10 + flag to sub_1407c6ff0 into a local, then returns sub_140bec830(a1, &local).
unsigned int BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Bool(unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406c0a20);
    char out;  // src: GUESS (low) - filled by sub_1407c6ff0, consumed by sub_140bec830
    sub_1407c6ff0((char*)&this->sourceActor, (char*)&this->channelName, flag, (long long)this->sourceActor, &out);
    return sub_140bec830((char*)this, &out);
}

// sub_14073ddb0  name: BSTAnimationGraphDataChannel<Actor,int,ActorCopyGraphVariableChannel>::`scalar deleting destructor'  // src: FO4_PDB (BSTAnimationGraphDataChannel<Actor,int,ActorCopyGraphVariableChannel>::`scalar deleting destructor', vtable sim 0.73)
BSTAnimationGraphDataChannel* BSTAnimationGraphDataChannel::DeletingDtor_Actor_Int_ActorCopyGraphVariableChannel(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14073ddb0);
    *(char**)this = BSAnimationGraphChannel_vftable;
    BSFixedString_Release(&this->channelName);
    // bit 0 of flags requests freeing the object itself
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_14073de50  name: BSTAnimationGraphDataChannel<Actor,int,ActorCopyGraphVariableChannel>::PollChannelUpdateImpl  // src: LE_MAP (?PollChannelUpdateImpl@?$BSTAnimationGraphDataChannel@VActor@@HVActorCopyGraphVariableChannel@@@@EAEXXZ, matched by vtable slot 0x1 of ?$BSTAnimationGraphDataChannel@VActor@@HVActorCopyGraphVariableChannel@@)
// sub_14073de50: forwards this+0x10/+0x20 and byte arg to sub_1407c70f0, stores out dword at +0x18, returns it
unsigned long long BSTAnimationGraphDataChannel::PollChannelUpdateImpl_Actor_Int_ActorCopyGraphVariableChannel(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(14073de50);
    unsigned int outValue;  // src: GUESS (medium) (out param written by callee)
    Opaque_14073de50_inner* inner = (Opaque_14073de50_inner*)this->sourceActor;  // src: GUESS (medium) (pointer loaded from +0x20, passed as 4th arg)
    sub_1407c70f0((char*)&this->sourceActor, (char*)&this->channelName, (char*)(uintptr_t)flag, (char*)inner, (unsigned long long)&outValue);
    u64 result = outValue;
    this->value = outValue;
    return result;
}
