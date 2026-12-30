// NiTimeController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTimeController.h
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include <float.h>
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140ef84e0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef84e0_node;

namespace {
// Struct_140ef84e0_geom: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef84e0_geom {
    unsigned char _pad_0[0x120];
    void* childB;                       // 120  src: GUESS (low)
    void* childA;                       // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef84e0_geom) == 0x130, "Struct_140ef84e0_geom layout");
}
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
typedef int (*CountFn)(void*, void*, int, int*, int);
typedef __int64 (*TailFn)(void*, void*);
extern "C" void NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char vtbl_141a49ab0[];
namespace {
struct Flags {
    unsigned short b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1, hi : 8;
};
}
extern "C" char vtbl_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void NiObjectNET_PrependController(NiObjectNET* self, NiTimeController* newController);  // 140eeb2d0
extern "C" void NiTimeController_StartAnimations(NiNode* self);  // 140ef84e0
extern "C" float crt_fmodf(float, float);  // 1415a988e
extern "C" __declspec(thread) int tls_lastCycle;
extern "C" __declspec(thread) float tls_lastHi;
extern "C" __declspec(thread) float tls_lastLo;
extern "C" __declspec(thread) float tls_lastTime;
extern "C" __declspec(thread) float tls_lastScaled;
extern "C" long long NiObject_ProcessClone(NiObject* obj /* src: GUESS (medium) */, long long cloning /* src: GUESS (medium) */);  // 140edca00
extern "C" char DAT_141a49ab0[];
extern "C" char DAT_1417fffb8[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
// Struct_140ef85d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef85d0_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ef85d0_unk00) == 0x40, "Struct_140ef85d0_unk00 layout");
}
namespace {
// Struct_140ef85d0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef85d0_child {
    unsigned char _pad_0[0x40];
    Struct_140ef85d0_child* next;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef85d0_child) == 0x48, "Struct_140ef85d0_child layout");
}
// Opaque_140ef85d0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef85d0_entry;
namespace {
// Struct_140ef85d0_linkA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef85d0_linkA {
    unsigned char _pad_0[0x18];
    long long controllers;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef85d0_linkA) == 0x20, "Struct_140ef85d0_linkA layout");
}
namespace {
// Struct_140ef85d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef85d0_self {
    Struct_140ef85d0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    Struct_140ef85d0_child* controllers;  // 18  src: GUESS (low) (field of NiObjectNET)
    unsigned char _pad_20[0xF8];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140ef85d0_self) == 0x128, "Struct_140ef85d0_self layout");
}
namespace {
// Struct_140ef85d0_avObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef85d0_avObj {
    unsigned char _pad_0[0x120];
    Struct_140ef85d0_linkA* linkB;     // 120  src: GUESS (low)
    Struct_140ef85d0_linkA* linkA;     // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef85d0_avObj) == 0x130, "Struct_140ef85d0_avObj layout");
}
extern "C" long long NiTimeController_StopAnimations(Struct_140ef85d0_self* self);

// sub_140ef7e30  name: NiTimeController::LoadBinary  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ef7e30: five indirect field-writer calls on stream->iStr, then set bit 6 of self->flags (flags &= 0xFF7F, |= 0x40).
void NiTimeController::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140ef7e30);
    NiObject_LoadBinary();
    NiStream_ReadLinkID((char*)kStream);
    int count;  // src: GUESS (medium) // in/out size argument for the stream call
    NiBinaryStream* binStream;  // src: GUESS (medium) // NiBinaryStream* held in stream->iStr
    int bytes0;  // src: GUESS (low)
    int bytes1;  // src: GUESS (low)
    int bytes2;  // src: GUESS (low)
    int bytes3;  // src: GUESS (low)
    int bytes4;  // src: GUESS (low)

    binStream = kStream->iStr;
    count = 2;
    bytes0 = ((int (*)(void*, char*, int, int*, int))(binStream->_readFn))(binStream, (char*)&this->flags, 2, &count, 1);
    count = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytes0;

    binStream = kStream->iStr;
    bytes1 = ((int (*)(void*, char*, int, int*, int))(binStream->_readFn))(binStream, (char*)&this->frequency, 4, &count, 1);
    count = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytes1;

    binStream = kStream->iStr;
    bytes2 = ((int (*)(void*, char*, int, int*, int))(binStream->_readFn))(binStream, (char*)&this->phase, 4, &count, 1);
    count = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytes2;

    binStream = kStream->iStr;
    bytes3 = ((int (*)(void*, char*, int, int*, int))(binStream->_readFn))(binStream, (char*)&this->loKeyTime, 4, &count, 1);
    count = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytes3;

    binStream = kStream->iStr;
    bytes4 = ((int (*)(void*, char*, int, int*, int))(binStream->_readFn))(binStream, (char*)&this->hiKeyTime, 4, &count, 1);
    *(int*)&binStream->_absoluteCurrentPos += bytes4;

    NiStream_ReadLinkID((char*)kStream);
    unsigned short newFlags;  // src: GUESS (medium) // flags word with bit 6 forced on
    newFlags = (this->flags & 0xFF7F) | 0x40;
    this->flags = newFlags;
    return (void)((__int16)newFlags);
}

// sub_140ef7f80  name: NiTimeController::LinkObject  // src: COMMONLIB (CommonLibSSE-po3)
void NiTimeController::LinkObject(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140ef7f80);
    // Resolve the new next-controller and take a reference on it before swapping.
    NiTimeController* linked = (NiTimeController*)NiStream_GetObjectFromLinkID(kStream);  // src: GUESS (medium)
    NiTimeController* prevNext = this->next;  // src: GUESS (high)
    if ((void*)prevNext != linked) {
        if (linked)
            _InterlockedIncrement((volatile long*)&linked->_refCount);
        this->next = linked;
        // Release the old next; destroy it when the last reference goes away.
        if (prevNext && _InterlockedExchangeAdd((volatile long*)&prevNext->_refCount, -1) == 1)
            prevNext->DeleteThis();
    }
    NiObjectNET* targetObj = (NiObjectNET*)NiStream_GetObjectFromLinkID(kStream);  // src: GUESS (medium)
    this->target = targetObj;
    return;  // src: GUESS (low)
}

// sub_140ef7ff0  name: NiTimeController::RegisterStreamables  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ef7ff0: if sub_140edc7b0(a1, (NiStream*)a2) succeeds, dispatch a2 to a1->[0x40]'s vslot 0xd0 (if set) and return 1; else return the callee result.
bool NiTimeController::RegisterStreamables(NiStream* stream) {
    SKD_FN(140ef7ff0);
    char result = NiObject_RegisterStreamables(this, stream);
    if (result) {
        NiTimeController* nextCtlr = this->next;  // src: GUESS (confidence: medium)
        if (nextCtlr)
            nextCtlr->RegisterStreamables(stream);
        return 1;
    }
    return result;
}

// sub_140ef8040  name: NiTimeController::SaveBinary  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ef8040: walk child list, dispatch on a2 vtable, accumulate 5 counters via a2[0x54] vtable, tail-call a2 vfunc 0x60.
void NiTimeController::SaveBinary(NiStream* stream) {
    SKD_FN(140ef8040);
    int elemSize;  // src: GUESS (low)
    NiObject_SaveBinary();
    NiTimeController* child = this->next;  // src: GUESS (medium)
    while (child) {
        if (child->IsStreamable())
            break;
        child = child->next;
    }
    // Vtable slot 0x60 is NiStream::SaveLinkID.
    stream->SaveLinkID(child);
    // Stream at 0x2A0 is oStr; the counters are written through it.
    NiBinaryStream* auxStream0 = stream->oStr;  // src: GUESS (low)
    elemSize = 2;
    int flagsWritten = ((CountFn)(auxStream0->_writeFn))(auxStream0, &this->flags, 2, &elemSize, 1);  // src: GUESS (low)
    elemSize = 4;
    *(int*)&auxStream0->_absoluteCurrentPos += flagsWritten;
    NiBinaryStream* auxStream1 = stream->oStr;  // src: GUESS (low)
    int frequencyWritten = ((CountFn)(auxStream1->_writeFn))(auxStream1, &this->frequency, 4, &elemSize, 1);  // src: GUESS (low)
    elemSize = 4;
    *(int*)&auxStream1->_absoluteCurrentPos += frequencyWritten;
    NiBinaryStream* auxStream2 = stream->oStr;  // src: GUESS (low)
    int phaseWritten = ((CountFn)(auxStream2->_writeFn))(auxStream2, &this->phase, 4, &elemSize, 1);  // src: GUESS (low)
    elemSize = 4;
    *(int*)&auxStream2->_absoluteCurrentPos += phaseWritten;
    NiBinaryStream* auxStream3 = stream->oStr;  // src: GUESS (low)
    int loKeyWritten = ((CountFn)(auxStream3->_writeFn))(auxStream3, &this->loKeyTime, 4, &elemSize, 1);  // src: GUESS (low)
    elemSize = 4;
    *(int*)&auxStream3->_absoluteCurrentPos += loKeyWritten;
    NiBinaryStream* auxStream4 = stream->oStr;  // src: GUESS (low)
    *(int*)&auxStream4->_absoluteCurrentPos += ((CountFn)(auxStream4->_writeFn))(auxStream4, &this->hiKeyTime, 4, &elemSize, 1);
    // Tail call to the same NiStream::SaveLinkID slot with the target object.
    return (void)(((TailFn)((*(const NiStream_vtbl**)(stream))->SaveLinkID))(stream, this->target));
}

// sub_140ef81a0  name: NiTimeController::IsEqual  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ef81a0: compares two records (callee check, word at +0x10, floats +0x14..+0x20, ptr at +0x38 null-agreement).
bool NiTimeController::IsEqual(NiObject* object) {
    SKD_FN(140ef81a0);
    NiTimeController* other = (NiTimeController*)object;  // src: GUESS (medium) (object is the same class, read at header offsets)
    if (!this->NiObject::IsEqual(object))
        return false;
    if (this->flags != other->flags)
        return false;
    if (other->frequency != this->frequency)
        return false;
    if (other->phase != this->phase)
        return false;
    if (other->loKeyTime != this->loKeyTime)
        return false;
    if (other->hiKeyTime != this->hiKeyTime)
        return false;
    NiObjectNET* otherTarget = other->target;  // src: GUESS (high) (loaded from +0x38)
    if (this->target) {
        if (!otherTarget)
            return false;
    } else if (otherTarget) {
        return false;
    }
    return true;
}

// sub_140ef8230  name: NiTimeController::NiTimeController  // src: LE_MAP (??0NiTimeController@@QAE@XZ in nimain:NiTimeController.obj, pair by vtref; the FO4 pair, by vtref, has the same name; CommonLib: NiTimeController::ctor)
// sub_140ef8230 -- NiTimeController-style constructor: base ctor sub_140edcbc0(this); vptr = vtbl_141a49ab0; defaults
// (+0x14 = 1.0f, +0x18 = 0, +0x1c = FLT_MAX, +0x20/+0x24/+0x28/+0x30 = -FLT_MAX, +0x2c = 0, +0x38 = 0, +0x40 = 0) and the
// flags word at +0x10 set via individual bitfield assignments (0 -> clear bit0, set bit3, clear bits 1,4, set bits 2,6, clear bit7).
NiTimeController* NiTimeController::Construct() {
    SKD_FN(140ef8230);
    NiObject_ctor(this);
    // frequency = 1.0f, phase = 0 (written as one 8-byte store)
    *(unsigned long long*)&this->frequency = 0x3f800000ull;
    (*(void**)this) = vtbl_141a49ab0;
    // loKeyTime = FLT_MAX bit pattern
    *(unsigned*)&this->loKeyTime = 0x7f7fffffu;
    this->flags = 0;
    *(unsigned*)&this->weightedLastTime = 0;
    // target pointer (8 bytes) = null
    this->target = nullptr;
    // hiKeyTime, startTime, lastTime, scaledTime = -FLT_MAX bit pattern
    *(unsigned*)&this->hiKeyTime = 0xff7fffffu;
    *(unsigned*)&this->startTime = 0xff7fffffu;
    *(unsigned*)&this->lastTime = 0xff7fffffu;
    *(unsigned*)&this->scaledTime = 0xff7fffffu;
    // next pointer (8 bytes) = null
    this->next = nullptr;
    Flags* f = (Flags*)&this->flags;  // src: GUESS (low)
    f->b0 = 0;
    f->b3 = 1;
    f->b1 = 0;
    f->b4 = 0;
    f->b2 = 1;
    f->b6 = 1;
    f->b7 = 0;
    return this;
}

// sub_140ef82c0  name: NiTimeController::~NiTimeController  // src: FO4_PDB (??1NiTimeController@@UEAA@XZ, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: NiTimeController::dtor)
// sub_140ef82c0 -- NiTimeController destructor body: set vtable, release the target ref (+0x40),
// fall back to the NiRefObject vtable and decrement the global live-object counter.
void NiTimeController::dtor() noexcept {
    SKD_FN(140ef82c0);
    (*(void**)(this)) = vtbl_141a49ab0;
    NiTimeController* nextCtrl = this->next;  // src: GUESS (medium) (next controller released below)
    if (nextCtrl != 0) {
        // refcount lives at +0x08; last reference frees the object via DeleteThis (slot 1)
        if (_InterlockedExchangeAdd((volatile long*)&nextCtrl->_refCount, -1) == 1) {
            nextCtrl->DeleteThis();
        }
    }
    (*(void**)(this)) = vtbl_1417fffb8;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
}

// sub_140ef8370  name: NiTimeController::SetTarget  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ef8370: swap owner pointer at +0x38 (refcounted at +0x8), relink list nodes, release self on last ref.
void NiTimeController::SetTarget(NiObjectNET* target /* src: GUESS (high) */) {
    SKD_FN(140ef8370);
    if (this->target != target) {
        _InterlockedIncrement((volatile long*)&this->_refCount);
        NiObjectNET* oldTarget = this->target;  // src: GUESS (medium)
        if (oldTarget && oldTarget->controllers)
            oldTarget->RemoveController((NiTransformController*)this);
        this->target = target;
        if (target) {
            NiTimeController* cur = target->controllers;  // src: GUESS (medium)
            if (cur) {
                while (cur != this) {
                    cur = cur->next;
                    if (!cur)
                        goto LABEL_9;
                }
            } else {
            LABEL_9:
                NiObjectNET_PrependController(target, this);
            }
        }
        // Drop the reference taken above; destroy this if it was the last one.
        if (_InterlockedExchangeAdd((volatile long*)&this->_refCount, -1) == 1)
            this->DeleteThis();
    }
}

// sub_140ef84e0  name: NiTimeController::StartAnimations  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ef84e0: recursive tear-down visit: clear a flag on the child list, recurse into the 0x128/0x120 sub-objects and the indexed child array.
void NiTimeController::StartAnimations() {
    SKD_FN(140ef84e0);
    NiNode* self /* src: GUESS (high) */ = (NiNode*)this;
    for (NiTimeController* child = self->controllers; child != 0; child = child->next) {  // src: GUESS (medium)
        // NiTimeController::Start(float time): retail xmm1 = -FLT_MAX (0xff7fffff); was an unsigned in edx, xmm1 garbage (2026-11-12)
        unsigned bits = 0xff7fffffu;
        (*(const NiTimeController_vtbl**)(child))->Start(child, *(float*)&bits);
    }
    Struct_140ef84e0_geom* geom = (Struct_140ef84e0_geom*)self->AsGeometry();  // src: GUESS (medium)
    if (geom != 0) {
        NiObjectNET* childA = (NiObjectNET*)geom->childA;  // src: GUESS (low)
        if (childA != 0 && childA->controllers != nullptr) NiTimeController_StartAnimations((NiNode*)childA);
        NiObjectNET* childB = (NiObjectNET*)geom->childB;  // src: GUESS (low)
        if (childB != 0 && childB->controllers != nullptr) NiTimeController_StartAnimations((NiNode*)childB);
    }
    Opaque_140ef84e0_node* node = (Opaque_140ef84e0_node*)self->AsNode();  // src: GUESS (medium)
    if (node != 0 && self->children.freeIdx != 0) {
        unsigned long long index = 0;  // src: GUESS (medium)
        unsigned int nextIndex;  // src: GUESS (medium)
        do {
            void** children = (void**)self->children.data;  // src: GUESS (medium)
            if (children[index] != 0) NiTimeController_StartAnimations((NiNode*)children[index]);
            nextIndex = (unsigned int)index + 1;
            index = nextIndex;
        } while (nextIndex < self->children.freeIdx);
    }
}

namespace {
// Bits of NiTimeController::flags.
constexpr unsigned kRunsOnAppTime = 0x01;  // otherwise from 0 when it starts
constexpr unsigned kPlaysBackwards = 0x10;
enum CycleType { kLoop = 0,
                 kReverse = 1,
                 kClamp = 2 };

// Wraps a time into [begin, end).
__forceinline float Loop(float time, float begin, float end) {
    float length = end - begin;
    if (length == 0.0f)
        return begin;
    float wrapped = crt_fmodf(time - begin, length) + begin;
    return wrapped < begin ? wrapped + length : wrapped;
}

// Runs forwards and backwards in turn.
__forceinline float Reverse(float time, float begin, float end) {
    float length = end - begin;
    if (length == 0.0f)
        return begin;
    float bothWays = length + length;
    float position = crt_fmodf(time, bothWays);
    if (position < 0.0f)
        position += bothWays;
    return position <= length ? begin + position : begin + (bothWays - position);
}
}  // namespace

// sub_140ef86d0  name: NiTimeController::ComputeScaledTime  // src: COMMONLIB (CommonLibSSE-po3)
// Turns the application's time into a time between the controller's first and last key. Controllers that run in step ask for the
// same time one after the other, so each thread keeps its last question and the answer.
float NiTimeController::ComputeScaledTime(float time) {
    SKD_FN(140ef86d0);
    constexpr float kNoTime = -FLT_MAX;

    if (startTime == kNoTime)
        startTime = time;
    unsigned short controllerFlags = flags;
    float elapsed, weighted;
    if (lastTime == kNoTime) {
        elapsed = (controllerFlags & kRunsOnAppTime) ? 0.0f : time;
        weighted = 0.0f;
    } else {
        elapsed = time - lastTime;
        weighted = weightedLastTime;
    }
    float sum = elapsed * frequency + weighted;
    float end = hiKeyTime;
    lastTime = time;
    weightedLastTime = sum;

    float scaled = sum + phase;
    int cycle = (controllerFlags >> 1) & 3;
    if (end == tls_lastHi && loKeyTime == tls_lastLo && scaled == tls_lastTime && tls_lastCycle == cycle)
        return tls_lastScaled;
    float begin = loKeyTime;
    tls_lastCycle = cycle;
    tls_lastLo = begin;
    tls_lastHi = end;
    tls_lastTime = scaled;

    if (end != kNoTime && begin != FLT_MAX) {
        if (cycle == kLoop)
            scaled = Loop(scaled, begin, end);
        else if (cycle == kReverse)
            scaled = Reverse(scaled, begin, end);
    }
    float result = end;
    if (scaled <= end)
        result = begin > scaled ? begin : scaled;
    if (controllerFlags & kPlaysBackwards)
        result = end - (result - begin);
    tls_lastScaled = result;
    return result;
}

// sub_140ef8900  name: NiTimeController::ProcessClone  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ef8900: call sub_140edca00, then virtual dispatch on this->+0x40 (vtbl+0xe8) if set
void NiTimeController::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140ef8900);
    long long baseResult = NiObject_ProcessClone(this, kCloning);  // src: GUESS (medium) (value is returned unchanged when no next controller)
    NiTimeController* next = this->next;
    if (next)
        // slot 0x1D (+0xE8) is ProcessClone; result is taken as long long
        return (void)(((long long (*)(void*, long long))(*(const NiTimeController_vtbl**)(next))->ProcessClone)(next, kCloning));
    return;  // src: GUESS (low)
}

namespace {
// the `next` NiPointer member: drops its reference when it is destroyed
struct NextRef_140ef8940 {
    NiTimeController* ptr;
    explicit NextRef_140ef8940(NiTimeController* p) : ptr(p) {}
    ~NextRef_140ef8940() noexcept {
        if (ptr && _InterlockedExchangeAdd((volatile long*)&ptr->_refCount, -1) == 1)
            ptr->DeleteThis();
    }
};
}

// sub_140ef8940  name: NiTimeController::~NiTimeController  // src: COMMONLIB (vtable slot 0x0: ~NiObject() override = default)
// body: MUDCRAB (gamebryo/nianimation/NiTimeController_ef8940.cpp)
NiTimeController* NiTimeController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140ef8940);
    (*(void**)(this)) = NiTimeController_vftable;
    {
        // the next link is released here, after the vtable is switched and before the base vtable is restored
        NextRef_140ef8940 link(this->next);
    }
    (*(void**)(this)) = NiRefObject_vftable;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    // bit 0 of the flags requests freeing the object memory
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1410054a0  name: BSProceduralGeometry::Geometry::Clear  // src: GUESS (confidence: medium) (frees the vertex block and resets all fields; destructors of the lightning instance run it)
void NiTimeController::Clear() {
    SKD_FN(1410054a0);
    void* buffer = *(void**)this;  // src: GUESS (low)
    if (*(void**)this) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            buffer = *(void**)this;
        }
        MemoryManager_Instance_cbuffer.Deallocate(buffer, true);
        *(void**)this = 0;
    }
    // reset the remaining fields of the object
    *(void**)&this->phase = 0;
    *(void**)&this->_refCount = 0;
    *(void**)&this->flags = 0;
    *(void**)&this->hiKeyTime = 0;
    *(int*)&this->lastTime = 0;
    this->weightedLastTime = NiPoint3_ZERO;
    this->scaledTime = g_HighProcessData_ctor_float;
    this->unk34 = g_HighProcessData_ctor_float_2;
    *(int*)&this->target = 0;
}

// sub_140ef85d0  name: NiTimeController::StopAnimations  // src: FO4_PDB (NiTimeController::StopAnimations, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140ef85d0: recursive teardown walker over child/sibling object graph (vcalls +0x130, +0x38, +0x18).
// static
long long NiTimeController::StopAnimations(void* self__p) {
    SKD_FN(140ef85d0);
    Struct_140ef85d0_self* self = (Struct_140ef85d0_self*)self__p;
    // Walk the child list (sibling link at +0x40), calling vslot 0x130/8 on each.
    Struct_140ef85d0_child* child = self->controllers;  // src: GUESS (medium)
    while (child) {
        (*(void (**)(void*))(*(char**)child + 0x130))(child);
        child = child->next;
    }
    Struct_140ef85d0_avObj* avObj = (Struct_140ef85d0_avObj*)(*(void* (**)(void*))(self->vtbl)->unk38)(self);  // src: GUESS (medium)
    if (avObj) {
        // Recurse into the two linked objects at +0x128 / +0x120 when they have a nonzero field at +0x18.
        Struct_140ef85d0_linkA* linkA = avObj->linkA;  // src: GUESS (low)
        if (linkA && linkA->controllers)
            NiTimeController_StopAnimations((Struct_140ef85d0_self*)linkA);
        Struct_140ef85d0_linkA* linkB = avObj->linkB;  // src: GUESS (low)
        if (linkB && linkB->controllers)
            NiTimeController_StopAnimations((Struct_140ef85d0_self*)linkB);
    }
    long long ret = (long long)((NiObjectNET*)self)->AsNode();  // src: GUESS (low)
    if (ret) {
        // Recurse over the pointer array at +0x118, whose count is the ushort at +0x122.
        unsigned int idx = 0;  // src: GUESS (medium)
        if (self->childCount) {
            do {
                Opaque_140ef85d0_entry* entry = (Opaque_140ef85d0_entry*)*(char**)((char*)self->children + 8 * idx);  // src: GUESS (medium)
                if (entry)
                    NiTimeController_StopAnimations((Struct_140ef85d0_self*)entry);
                ret = self->childCount;
                idx = idx + 1;
            } while (idx < (unsigned int)ret);
        }
    }
    return ret;  // src: GUESS (low)
}
