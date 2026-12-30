// BSGameSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGameSound.h
#include "types/BSISoundOutputModel.h"
#include "slot_call.h"
#include "types/BSISoundOutputModel__BSIAttenuationCharacteristics.h"
#include "types/BSISoundDescriptor.h"
#include <stdint.h>
#include "types/BSGameSound.h"
#include "types/BSXAudio2GameSound.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "public_slots.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

// Opaque_140cd5e10_fallbackModel: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd5e10_fallbackModel;

// Opaque_140cd5e10_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd5e10_source;
extern "C" char DAT_141a20668[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
struct Node;
extern "C" void BSGameSound_ReleaseNodeList(Node** list) throw(...);  // 140cd4c50
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec) throw(...);  // 140ce2900
extern "C" char BSGameSound_Update(BSXAudio2GameSound*);  // 140cd5af0
namespace {
inline void** VT(void* o) { return *(void***)o; }
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" char BSTArray_u32_SmallHeap_CopyAssign(void* src, void* dst);  // 140cd1240
typedef long long (*VFn)(void*);
namespace {
// Struct_140cd5300_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd5300_ref {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_140cd5300_ref) == 0xC, "Struct_140cd5300_ref layout");
}
namespace {
// Struct_140cd5300_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd5300_self {
    unsigned char _pad_0[0x18];
    void* ref;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd5300_self) == 0x20, "Struct_140cd5300_self layout");
}
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* p);  // 140eec430

// sub_140cd56b0  name: BSGameSound::BSGameSound  // src: FO4_PDB (BSGameSound::BSGameSound, name bridge: our GUESS name, sim 0.77, call graph consistent)
// BSGameSound-style ctor: vtable, sub-object at +0x18, float defaults, fields from a2, returns this.
char* BSGameSound::Construct(unsigned int* resourceID /* src: GUESS (high) */) {
    SKD_FN(140cd56b0);
    (*(void**)this) = BSGameSound_vftable;
    this->requests.unk00 = 0x80000000u;
    // sub-object lives inside the requests array
    BSTArrayBase_ctor((char*)&this->requests.unk10);
    this->beamEnd.x = NiPoint3_ZERO;
    this->beamEnd.y = g_HighProcessData_ctor_float;
    this->beamEnd.z = g_HighProcessData_ctor_float_2;
    this->soundMessageList.head = nullptr;
    this->soundMessageList.tail = nullptr;
    this->resourceID.fileCRC = resourceID[0];
    this->resourceID.ext = resourceID[1];
    *(unsigned int*)&this->resourceID.dirCRC = resourceID[2];
    *(uint64_t*)&this->soundID = 0;
    *(uint64_t*)&this->sourceID = 0;
    // flags = 0x100, durationMilliseconds = 0 (one 64-bit store)
    *(uint64_t*)&this->flags = 0x100;
    *(uint64_t*)&this->staticAttenuation = 0;
    this->faderAttenuation = 0;
    // volume = 1.0f
    *(uint64_t*)&this->volume = 0x3F800000;
    *(uint64_t*)&this->minDistance = 0;
    // listenerDistance = FLT_MAX
    *(unsigned int*)&this->listenerDistance = 0x7F7FFFFFu;
    this->destroyCallback = 0;
    this->completionCallback = nullptr;
    this->destroyCallbackContext = 0;
    this->completionCallbackContext = 0;
    // priority = 0x80, unkAC = 0
    *(uint64_t*)&this->priority = 0x80;
    this->category = nullptr;
    this->outputModel = nullptr;
    *(uint16_t*)&this->frequency = 0x64;
    return reinterpret_cast<char*>(this);
}

namespace {
// the length base of the request list: its destructor is the array base destructor
struct RequestLength_140cd57b0 {
    unsigned int length;
    ~RequestLength_140cd57b0() { BSTArrayBase_dtor_e0ca0(this); }
};
// gives the heap block back when its scope ends
struct RequestRelease_140cd57b0 {
    int* list;
    ~RequestRelease_140cd57b0() { BSTSmallArrayHeapAllocatorCore_Deallocate(list); }
};
// the request list: the room word (sign bit: stored in place), the storage word, then the length base
struct RequestList_140cd57b0 {
    int room;
    int unk04;
    void* storage;  // src: GUESS (low)
    RequestLength_140cd57b0 count;
    // stored in place: the data is the inline storage itself
    void* Data() { return room < 0 ? (void*)&storage : storage; }
    ~RequestList_140cd57b0() {
        if (Data()) {
            { RequestRelease_140cd57b0 release{(int*)this}; }
            count.length = 0;
        }
    }
};
// the sound message list: its destructor releases the node list
struct MessageListGuard_140cd57b0 {
    Node** list;
    ~MessageListGuard_140cd57b0() { BSGameSound_ReleaseNodeList(list); }
};
}

// sub_140cd57b0  name: BSGameSound::~BSGameSound  // src: FO4_PDB (??1BSGameSound@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 5.7)
// sub_140cd57b0: BSGameSound init; sets vptr, builds +0x30 member, releases +8 record, tail-calls helper on +0x18
// body: MUDCRAB (bsaudio/BSGameSound_cd57b0.cpp)
void BSGameSound::Destruct() {
    SKD_FN(140cd57b0);
    (*(void**)this) = BSGameSound_vftable;
    // destroyed in reverse order: message list, then the request list and its length base
    struct ListScope_140cd57b0 {
        RequestList_140cd57b0* list;
        ~ListScope_140cd57b0() { list->~RequestList_140cd57b0(); }
    } listScope{(RequestList_140cd57b0*)&this->requests};
    MessageListGuard_140cd57b0 messageGuard{(Node**)&this->soundMessageList};
}

// sub_140cd5af0  name: BSGameSound::Update  // src: COMMONLIB (vtable slot 0xe: virtual bool Update())
// sub_140cd5af0: per-tick state transition on a float-threshold object; returns 1
char BSGameSound::Update() {
    SKD_FN(140cd5af0);
    BSXAudio2GameSound* self = (BSXAudio2GameSound*)this;
    unsigned char soundTypeBit0;  // src: GUESS (low) (low bit of the soundType byte)
    BSISoundOutputModel* outputModel;  // src: GUESS (medium) (cached self->outputModel)
    unsigned char audible;  // src: GUESS (low) (output-model query result)
    unsigned soundTypeVal, flagsVal, flagsNow;  // src: GUESS (low) (cached copies of soundType/flags)
    void (*callback)(void*, unsigned int);  // src: GUESS (medium) (function pointer stored at +0x90)

    soundTypeBit0 = *(unsigned char*)&self->soundType & 1;
    outputModel = self->outputModel;
    if (outputModel) {
        if (!outputModel->DoGetAttenuatesWithDistance() || !self->outputModel->DoGetUsesHRTF()) {  // src: GUESS (confidence: medium) (read off the code: vcall BSISoundOutputModel)
            outputModel = self->outputModel;
            goto L6;
        }
        goto L10;
    }
    if (soundTypeBit0)
        goto L10;
L6:
    audible = (self->soundType >> 2) & 1;
    if (outputModel) {
        if (!outputModel->DoGetAttenuatesWithDistance())
            goto L17;
        audible = self->outputModel->DoGetHasSpeakerBias();
    }
    if (audible)
        goto L10;
    goto L17;
L10:
    soundTypeVal = self->soundType;
    if (!(soundTypeVal & 0x10)) {
        flagsVal = self->flags;
        if (!(flagsVal & 0x20000) && (flagsVal & 0x20) && (soundTypeVal & 0x3800) && !(soundTypeVal & 0x1000) && self->maxDistance < self->listenerDistance) {
            self->StopImpl();
            self->flags |= 0x20000u;
            return 1;
        }
    }
L17:
    flagsNow = self->flags;
    if ((flagsNow & 0x20000) && !(flagsNow & 0x40) && self->maxDistance > self->listenerDistance) {
        // unk90 is the stored completion callback; it is cleared after being invoked
        callback = *(void (**)(void*, unsigned int))&self->completionCallback;
        self->flags = flagsNow & ~0x20000u;
        if (callback) {
            callback(self->completionCallbackContext, self->durationMilliseconds);
            self->completionCallbackContext = nullptr;
            self->completionCallback = 0;
        }
        self->PlayImpl();
    }
    return 1;
}

// sub_140cd5e10  name: BSGameSound::SetOutputModel  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cd5e10: rebinds this->+0xb8 to a source object, then (when the source
// reports a valid state) pushes five byte fields and two float fields from it
// into this through vtable slots 0x90 / 0x88. Finally folds state bits into
// the flags at +0x50 and tail-calls this->vtbl[0].
void BSGameSound::SetOutputModel(BSISoundOutputModel* model /* src: GUESS (medium) */) {
    SKD_FN(140cd5e10);
    this->outputModel = model;

    if (model != 0) {
        uint32_t stateBits = 1;  // src: GUESS (low)
        if (((char (*)(void*))((const BSISoundOutputModel_vtbl*)(VT(model)))->DoGetAttenuatesWithDistance)(model) != 0) {  // class: GUESS (confidence: medium) (read, not recorded)
            Opaque_140cd5e10_source* source = (Opaque_140cd5e10_source*)((void* (*)(void*))((const BSISoundOutputModel_vtbl*)(VT(this->outputModel)))->DoGetAttenuation)(this->outputModel);  // src: GUESS (low)
            if (source != 0) {
                // Loaded before the getter calls below, as in the original, so the saved vtable is reused.
                const BSGameSound_vtbl* vtThis = (*(const BSGameSound_vtbl**)(this));  // src: GUESS (medium)
                unsigned char curvePointFour = ((unsigned char (*)(void*, int))VT(source)[SlotOf(BSISoundOutputModel__BSIAttenuationCharacteristics, GetCurvePoint) / 8])(source, 4);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                unsigned char curvePointThree = ((unsigned char (*)(void*, int))VT(source)[SlotOf(BSISoundOutputModel__BSIAttenuationCharacteristics, GetCurvePoint) / 8])(source, 3);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                unsigned char curvePointTwo = ((unsigned char (*)(void*, int))VT(source)[SlotOf(BSISoundOutputModel__BSIAttenuationCharacteristics, GetCurvePoint) / 8])(source, 2);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                unsigned char curvePointOne = ((unsigned char (*)(void*, int))VT(source)[SlotOf(BSISoundOutputModel__BSIAttenuationCharacteristics, GetCurvePoint) / 8])(source, 1);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                unsigned char curvePointZero = ((unsigned char (*)(void*, int))VT(source)[SlotOf(BSISoundOutputModel__BSIAttenuationCharacteristics, GetCurvePoint) / 8])(source, 0);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                // SetAttenuationCurve(uint16 x5): retail zero-extends every value (movzx edx,al / r8d,bx / r9d,di). Declared
                // with unsigned char, only the low byte of rdx/r8/r9 was set and the callee read a garbage high byte: curve
                // gains like 453.6 instead of 0.5, so X3DAudio mixed nearby sounds at up to ~300x (2026-11-07, xa2trace x3d)
                ((void (*)(BSGameSound*, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short))((const BSGameSound_vtbl*)vtThis)->SetAttenuationCurve)(this, curvePointZero, curvePointOne, curvePointTwo, curvePointThree, curvePointFour);  // class: GUESS (confidence: medium) (read, not recorded)
                float maxDistance = ((float (*)(void*))((const BSISoundOutputModel__BSIAttenuationCharacteristics_vtbl*)(VT(source)))->GetMaxDistance)(source);  // src: GUESS (low);  class: GUESS (confidence: medium) (read, not recorded)
                float minDistance = ((float (*)(void*))((const BSISoundOutputModel__BSIAttenuationCharacteristics_vtbl*)(VT(source)))->GetMinDistance)(source);  // src: GUESS (low);  class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(void*, float, float))((const BSGameSound_vtbl*)vtThis)->SetMinMaxDistance)(this, minDistance, maxDistance);
            }
        }

        // +0x50 is the soundType field in the header
        uint32_t* soundTypePtr = &this->soundType;  // src: GUESS (low)
        *soundTypePtr &= 0xfffffff8u;
        uint32_t typeBits = *soundTypePtr;  // src: GUESS (low)

        bool needF83 = true;  // src: GUESS (low)
        Opaque_140cd5e10_fallbackModel* fallbackModel = 0;  // src: GUESS (low)
        if (this->outputModel != 0) {
            void* s = this->outputModel;  // src: GUESS (low)
            if (((char (*)(void*))((const BSISoundOutputModel_vtbl*)(VT(s)))->DoGetAttenuatesWithDistance)(s) != 0 && ((char (*)(void*))((const BSISoundOutputModel_vtbl*)(VT(s)))->DoGetUsesHRTF)(s) != 0) {  // class: GUESS (confidence: low) (read, not recorded)
                needF83 = false;
            } else {
                fallbackModel = (Opaque_140cd5e10_fallbackModel*)s;
            }
        }
        if (needF83) {
            stateBits = (typeBits >> 2) & 1u;
            if (fallbackModel != 0) {
                void* s = this->outputModel;  // src: GUESS (low)
                if (((char (*)(void*))((const BSISoundOutputModel_vtbl*)(VT(fallbackModel)))->DoGetAttenuatesWithDistance)(fallbackModel) == 0 ||  // class: GUESS (confidence: low) (read, not recorded)
                    ((char (*)(void*))((const BSISoundOutputModel_vtbl*)(VT(s)))->DoGetHasSpeakerBias)(s) == 0)  // class: GUESS (confidence: low) (read, not recorded)
                    stateBits = 0;
                else
                    stateBits = 1;
            }
            stateBits = stateBits * 4u | 2u;
        }
        *soundTypePtr |= stateBits;
    }

    (*(const BSGameSound_vtbl**)(this))->OutputModelChangedImpl(this);
}

// sub_140cd5fe0  name: BSGameSound::~BSGameSound  // src: COMMONLIB (vtable slot 0x1: virtual ~BSGameSound())
// BSGameSound ctor (sub_140cd5fe0): sets vtable, inits members, optional sized delete (0xC8) when a2&1.
BSGameSound* BSGameSound::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140cd5fe0);
    (*(void**)this) = BSGameSound_vftable;
    BSGameSound_ReleaseNodeList((Node**)&this->soundMessageList);
    char* buffer = (char*)&this->requests.unk08;  // src: GUESS (low)
    if (this->requests.unk00 >= 0)
        buffer = (char*)this->requests.unk08;
    if (buffer) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((int*)&this->requests);
        this->requests.unk10 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->requests.unk10);
    // bit 0 of deleteFlags requests the sized delete of the 0xC8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xc8);
    return this;
}

// sub_140cd5830  name: BSGameSound::Is3DSound  // src: FO4_PDB (BSGameSound::Is3DSound, loose hash (mnemonics + operand kinds), unique on both sides)
bool BSGameSound::Is3DSound() {
    SKD_FN(140cd5830);
    BSXAudio2GameSound* self = (BSXAudio2GameSound*)this;
    // low byte of soundType (0x50), tested as a byte
    bool soundTypeFlag = (*(unsigned char*)&self->soundType & 1) != 0;  // src: GUESS (medium)
    BSISoundOutputModel* model = self->outputModel;  // src: GUESS (medium)
    if (model) {
        // outputModel vtable has no header yet, so the slot calls stay as raw casts
        if (!model->DoGetAttenuatesWithDistance())
            return false;
        model = self->outputModel;
        return model->DoGetUsesHRTF();
    }
    return soundTypeFlag;  // src: GUESS (low)
}

// sub_140cd5880  name: BSGameSound::Is2DRadiusSound  // src: FO4_PDB (BSGameSound::Is2DRadiusSound, loose hash (mnemonics + operand kinds), unique on both sides)
bool BSGameSound::Is2DRadiusSound() {
    SKD_FN(140cd5880);
    BSXAudio2GameSound* self = (BSXAudio2GameSound*)this;
    uint32_t soundType = self->soundType;
    BSISoundOutputModel* model = self->outputModel;  // src: GUESS (medium)
    bool hasFlag4 = (soundType & 4) != 0;  // src: GUESS (medium)
    // A bound output model answers the gate itself via its virtual checks.
    if (model)
        return model->DoGetAttenuatesWithDistance() && (*(BSISoundOutputModel_vtbl**)(self->outputModel))->DoGetHasSpeakerBias(self->outputModel);
    return hasFlag4;  // src: GUESS (low)
}

// sub_140cd5820  name: BSGameSound::IsSoundFinished  // src: COMMONLIB (vtable slot 0x2)
bool BSGameSound::IsSoundFinished() {
    SKD_FN(140cd5820);
    return ((this->flags >> 4) & 1) != 0;
}

// sub_140cd5910  name: BSGameSound::Copy  // src: COMMONLIB (vtable slot 0xc: virtual void Copy(BSGameSound* a_other, bool a_updateImpl))
// sub_140cd5910: copies a configuration block from src to dst (flags keep dst bit 15), then tail-calls sub_140cd1240(src+8, dst+8)
char BSGameSound::Copy_140cd5910(const BSXAudio2GameSound* src /* src: GUESS (high) */) {
    SKD_FN(140cd5910);
    this->sourceID = src->sourceID;
    this->unk58 = src->unk58;
    *(uint32_t*)&this->resourceID.dirCRC = *(const uint32_t*)&src->resourceID.dirCRC[0];
    this->resourceID.fileCRC = src->resourceID.fileCRC;
    this->resourceID.ext = src->resourceID.ext;

    // keep this bit 15 (0x8000) while taking only bits 0, 8 from src
    uint32_t flags = (const uint32_t)src->flags & 0x101u;  // src: GUESS (medium)
    if (this->flags & 0x8000u)
        flags |= 0x8000u;
    this->flags = flags;

    this->durationMilliseconds = src->durationMilliseconds;
    this->staticAttenuation = src->staticAttenuation;
    this->reverbAttenuation = src->reverbAttenuation;
    this->systemAttenuation = src->systemAttenuation;
    this->distanceAttenuation = src->distanceAttenuation;
    *(uint32_t*)&this->volume = *(const uint32_t*)&src->volume;
    *(uint32_t*)&this->minDistance = *(const uint32_t*)&src->minDistance;
    *(uint32_t*)&this->maxDistance = *(const uint32_t*)&src->maxDistance;
    this->audioBytes = src->audioBytes;
    this->frequency = src->frequency;
    this->freqVariance = src->freqVariance;
    this->destroyCallback = src->destroyCallback;
    this->completionCallback = src->completionCallback;
    this->destroyCallbackContext = src->destroyCallbackContext;
    this->completionCallbackContext = src->completionCallbackContext;
    this->category = src->category;
    this->outputModel = src->outputModel;

    return BSTArray_u32_SmallHeap_CopyAssign(const_cast<char*>((const char*)src) + 8, &this->requests);
}

// sub_140cd5ab0  name: BSGameSound::SetVolume  // src: FO4_PDB (?SetVolume@BSGameSound@@QEAAXM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 4.2 above the next one)
// sub_140cd5ab0 -- clamp-and-store a float member (+0x70) into [1e-5, 1], then tail-call virtual slot 0xc0
// (re-apply). Retail stores the unclamped value first.
long long BSGameSound::SetVolume(float value /* src: GUESS (medium) */) {
    SKD_FN(140cd5ab0);
    BSXAudio2GameSound* self = (BSXAudio2GameSound*)this;
    self->volume = value;
    if (value > 1.0f) {
        self->volume = 1.0f;
    } else if (value < 0.0000099999997f) {
        self->volume = 0.0000099999997f;
    }
    return ((long long (*)(void*))(*(const BSXAudio2GameSound_vtbl**)self)->SetVolumeImpl)(self);
}

// sub_140cd5300  name: BSGameSound::~BSGameSound  // src: GUESS (confidence: medium) (releases refcounted member at +0x18, then optionally frees `this` with size 0x40, the scalar deletin)
char* BSGameSound::Destruct_140cd5300(char flags /* src: GUESS (medium) */) {
    SKD_FN(140cd5300);
    Struct_140cd5300_self* self /* src: GUESS (high) */ = (Struct_140cd5300_self*)this;
    Struct_140cd5300_ref* ref = (Struct_140cd5300_ref*)self->ref;  // src: GUESS (medium)
    if (ref) {
        long long refCopy = (long long)ref;  // src: GUESS (medium)
        _InterlockedIncrement((volatile long*)&ref->_refCount);
        QueueNiRefObjectForDeferredRelease(&refCopy);
        long long held = refCopy;  // src: GUESS (medium)
        if (held && _InterlockedExchangeAdd((volatile long*)&((Struct_140cd5300_ref*)held)->_refCount, -1) == 1)
            ((NiRefObject*)held)->DeleteThis();
        NiRefObject* current = (NiRefObject*)self->ref;  // src: GUESS (medium)
        if (current) {
            self->ref = 0;
            if (_InterlockedExchangeAdd((volatile long*)&current->_refCount, -1) == 1)
                current->DeleteThis();
        }
    }
    NiRefObject* last = (NiRefObject*)self->ref;  // src: GUESS (medium)
    if (last && _InterlockedExchangeAdd((volatile long*)&last->_refCount, -1) == 1)
        last->DeleteThis();
    if (flags & 1)
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(self, 0x40);
    return (char*)self;  // src: GUESS (low)
}

// sub_140cd53d0  name: BSGameSound::OpenResult  // src: FO4_PDB (BSGameSound::OpenResult, confidence: medium; stands at the same place in 5 paired functions; 3 neighbours of the same source file paired; size 0.93; callees same 0, other 0)
// sub_140cd53d0 -- flag-word setter (+0x5c): a != 0 sets the "on" bits, a == 0 clears them and stores 1 into +0x60.
// Returns the argument (zero-extended byte).
// body: MUDCRAB (bsaudio/BSXAudio2GameSound_cd53d0.cpp)
unsigned int BSGameSound::OpenResult(bool on) {
    SKD_FN(140cd53d0);
    if (on) {
        flags = (flags & ~0x1000u) | 0x101;
    } else {
        durationMilliseconds = 1;
        flags = (flags & 0xffffeeffu) | 0x11;
    }
    return on;
}

// sub_140cd5a40  name: BSGameSound::Unattributed_InvokeCallbackThenVirtualUpdate  // src: GUESS (confidence: low) (conditionally calls stored fn ptr at +0x90 with context, clears it, then tail-dispatches vtbl+0xA8)
// sub_140cd5a40: conditional callback invoke + clear, then tail virtual call at vtbl+0xA8
long long BSGameSound::Unattributed_InvokeCallbackThenVirtualUpdate() {
    SKD_FN(140cd5a40);
    typedef void (*Fn)(void*, unsigned int);
    Fn callback = (Fn)this->completionCallback;  // src: GUESS (medium) (function pointer stored at +0x90, invoked when set)
    if (callback) {
        callback(this->completionCallbackContext, this->durationMilliseconds);
        this->completionCallbackContext = 0;  // callback context cleared after invoke
        this->completionCallback = 0;
    }
    return ((long long (*)(char*))(*(BSGameSound_vtbl**)this)->PlayImpl)((char*)this);
}

// sub_140cd5c20  name: BSGameSound::GetVolume  // src: GUESS (confidence: low) (Returns cached float at +0x78 unless output model's virtual gate passes; then queries a sub-object f)
// Returns float: this->[0xB8] gated virtual query; else cached float at +0x78, or tail virtual float call on sub-object.
float BSGameSound::GetVolume() {
    SKD_FN(140cd5c20);
    BSISoundOutputModel* model = this->outputModel;  // src: GUESS (medium)
    if (!model || !model->DoGetAttenuatesWithDistance())
        return this->minDistance;
    // Virtual slot 0x38 yields a sub-object; its float getter (slot 0x10) is the result.
    void* subObject = (*(BSISoundOutputModel_vtbl**)(this->outputModel))->DoGetAttenuation(this->outputModel);  // src: GUESS (medium)
    return (*(float (**)(void*))(*(char**)subObject + 0x10))(subObject);  // src: GUESS (medium)
}

// sub_140cd5c70  name: BSGameSound::GetVolume  // src: GUESS (confidence: low) (returns cached float field when no output model, else queries output model sub-object for a float)
float BSGameSound::GetVolume_140cd5c70() {
    SKD_FN(140cd5c70);
    BSISoundOutputModel* outputModel = this->outputModel;  // src: GUESS (high)
    if (!outputModel || !outputModel->DoGetAttenuatesWithDistance())
        return this->maxDistance;
    char* subObject = (char*)(*(BSISoundOutputModel_vtbl**)(this->outputModel))->DoGetAttenuation(this->outputModel);  // src: GUESS (low)
    return (*(float (**)(void*))(*(char**)subObject + 8))(subObject);
}
