// PathingRequestFlyAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestFlyAction.h
#include "types/PathingRequestFly.h"
#include "types/PathingRequestFlyAction.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct PathingRequest;
extern "C" char DAT_1418df568[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned DAT_1431ee968;
extern "C" char DAT_1418df5a0[];
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
// Opaque_1404f5a00_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f5a00_self;
namespace {
// Struct_1404f5b40_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f5b40_v4 {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f5b40_v4) == 0x18, "Struct_1404f5b40_v4 layout");
}
// Opaque_1404f5b40_v11: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f5b40_v11;
// Opaque_1404f5b40_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f5b40_v6;
// Opaque_1404f5b40_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f5b40_v9;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);
// 14017ed00
namespace {
struct StreamVtbl {
    void (*fn00)(void*);
    void (*writeFloat)(void*, float);
    void* fn10;
    void* fn18;
    void (*writeU32)(void*, unsigned int);
    void* fn28;
    void* fn30;
    void* fn38;
    void* fn40;
    void* fn48;
    void (*writeBool)(void*, bool);
    void (*writeFormID)(void*, unsigned int);
};

struct Stream {
    StreamVtbl* vtbl;
};

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* rcx = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcx + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcx)->DeleteThis();
            }
        }
    }
};
}
struct TESObjectREFR;
struct PathingStream;
// BSPathingStreamRead
struct PathingStreamVtbl {
    void* unk00;
    void (*ReadFloat)(PathingStream* self, float* value);  // 08
    void* unk10[2];
    long long (*ReadUInt32)(PathingStream* self, unsigned int* value);  // 20
    void* unk28[5];
    void (*ReadBool)(PathingStream* self, bool* value);  // 50
    void* unk58;
    void (*ReadFormID)(PathingStream* self, unsigned int* formID);  // 60
};
struct PathingStream {
    const PathingStreamVtbl* vtbl;
};
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned int* CreateRefHandle(void* handle, TESObjectREFR* reference);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int formID);
// 1401e5860: TESForm::LookupByID
static __forceinline TESForm* ReadForm(PathingStream* stream) {
    unsigned int formID;
    stream->vtbl->ReadFormID(stream, &formID);
    return TESForm_GetFormByNumericID(formID);
}
static __forceinline unsigned int ReadReferenceHandle(PathingStream* stream) {
    const int kAsReference = 0x160 / 8;  // virtual slot
    const unsigned int kRefCountMask = 0x3FF;

    TESObjectREFR* reference = nullptr;
    if (TESForm* form = ReadForm(stream)) {
        reference = ((TESObjectREFR * (*)(TESForm*))(*(const TESForm_vtbl**)form)->AsReference2)(form);  // class: GUESS (confidence: medium) (read, not recorded)
        if (reference && (reference->_refCount & kRefCountMask) == 0)  // it is being deleted
            return BSUntypedPointerHandle_16_10_hNull;
    }
    unsigned int handle;
    CreateRefHandle(&handle, reference);
    return handle;
}
// A flag says whether an animation follows.
static __forceinline void ReadIdleForm(PathingStream* stream, bool* isPresent, void** idleForm) {
    const unsigned char kIdleForm = 0x4E;  // TESIdleForm's form type

    stream->vtbl->ReadBool(stream, isPresent);
    if (*isPresent) {
        TESForm* form = ReadForm(stream);
        *idleForm = form && (unsigned char)form->formType == kIdleForm ? form : nullptr;
    }
}

// sub_1404f58b0  name: PathingRequestFlyAction::PathingRequestFlyAction  // src: LE_MAP (??0PathingRequestFlyAction@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// PathingRequestFlyAction ctor: base init, vtable, float defaults at +0x130..+0x138, zeroed tail; returns this
PathingRequestFlyAction* PathingRequestFlyAction::Construct_1404f58b0() {
    SKD_FN(1404f58b0);
    this->Construct_1404f5230();
    // 8-byte store covers unk128 and unk12C together
    *(long long*)&this->actionType = 0x174;
    // vtable pointer for PathingRequestFlyAction
    *(void**)this = PathingRequestFlyAction_vftable;
    this->targetLocation.x = NiPoint3_ZERO;
    this->targetLocation.y = g_HighProcessData_ctor_float;
    this->targetLocation.z = g_HighProcessData_ctor_float_2;
    // zero the tail: unk140, unk148, unk150 (8 bytes each)
    this->formEntry = nullptr;
    this->formAction = nullptr;
    this->formActionFailed = nullptr;
    this->disableCollisionChecks = 0;
    this->targetCollisionGroup = 0;
    return this;
}

// sub_1404f5940  name: PathingRequestFlyAction::PathingRequestFlyAction  // src: FO4_PDB (PathingRequestFlyAction::PathingRequestFlyAction, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1404f5940: PathingRequestFlyAction copy constructor (base ctor, vtable, field copy, return this)
PathingRequestFlyAction* PathingRequestFlyAction::Construct_1404f5940(PathingRequestFlyAction* other /* src: GUESS (high) */) {
    SKD_FN(1404f5940);
    PathingRequestFlyAction* src = other;  // src: GUESS (high) copy source
    this->Construct_1404f5290((PathingRequestFlyOrbit*)other);
    *(void**)this = PathingRequestFlyAction_vftable;  // vtable of PathingRequestFlyAction
    this->actionType = src->actionType;
    this->targetHandle = src->targetHandle;
    this->targetLocation.x = src->targetLocation.x;
    this->targetLocation.y = src->targetLocation.y;
    this->targetLocation.z = src->targetLocation.z;
    this->formEntry = src->formEntry;
    this->formAction = src->formAction;
    this->formActionFailed = src->formActionFailed;
    this->disableCollisionChecks = src->disableCollisionChecks;
    this->targetCollisionGroup = src->targetCollisionGroup;
    return this;
}

// sub_1404f5ac0  name: PathingRequestFlyAction::GetType  // src: LE_MAP (?GetType@PathingRequestFlyAction@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestFlyAction)
// sub_1404f5ac0: lazy-init guard; if g==0 call sub_140ce2240(&g,"PathingRequestFlyAction",0); return g
unsigned PathingRequestFlyAction::GetStaticTypeID() {
    SKD_FN(1404f5ac0);
    if (!PathingRequestFlyAction_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestFlyAction_GetClassType_icrc, str_PathingRequestFlyAction, 0);
    }
    return PathingRequestFlyAction_GetClassType_icrc;
}

// sub_1404f5ec0  name: PathingRequestFlyAction::~PathingRequestFlyAction  // src: GUESS (confidence: high) (vtable slot 0 of PathingRequestFlyAction; calls destructor sub_1404e3290, frees 0x160 bytes when flags&1)
// Destructor-style helper: calls sub_1404e3290(this), then if (flags & 1) calls sub_1415a743c(this, 0x160); returns this.
PathingRequestFlyAction* PathingRequestFlyAction::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f5ec0);
    PathingRequest_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x160);  // 0x160 is the object's size, freed when bit 0 is set (src: GUESS (low))
    return this;  // src: GUESS (low)
}

// sub_1404f5a00  name: PathingRequestFlyAction::operator=  // src: FO4_PDB (PathingRequestFlyAction::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
void* PathingRequestFlyAction::sub_1404f5a00(PathingRequestFlyAction* handler /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1404f5a00);
    Opaque_1404f5a00_self* self /* src: GUESS (low) */ = (Opaque_1404f5a00_self*)this;
    // Double dispatch: handler's vtable slot 0x10 is called with self as its argument.
    handler->CopyTo((BSPathingRequest*)self);
    return self;  // src: GUESS (low)
}

// sub_1404f5b00  name: PathingRequestFlyAction::GetClassType  // src: FO4_PDB (PathingRequestFlyAction::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// sub_1404f5b00 -- lazy-registered id for "PathingRequestFlyAction"
// static
int PathingRequestFlyAction::GetClassType_1404f5b00() {
    SKD_FN(1404f5b00);
    if ((*(int*)&PathingRequestFlyAction_GetClassType_icrc) == 0) ((void (*)(int* g, const char* name, int a))BSCRC32_GenerateCRC_e2240)(&(*(int*)&PathingRequestFlyAction_GetClassType_icrc), "PathingRequestFlyAction", 0);
    return (*(int*)&PathingRequestFlyAction_GetClassType_icrc);
}

// sub_1404f5b40  name: PathingRequestFlyAction::Write  // src: COMMONLIB (slot 0x3 of BSPathingRequest: virtual void Write(BSPathingStreamWrite* a_stream); class PathingRequestFlyAction by the exe's RTTI, vtbl_1418df568+0x18)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404f5b40: serializes object fields (handles, floats, form IDs, flags) to a stream
// Draft fk05 checked line by line against the retail asm (2026-11-25); it was a trap stub.
void PathingRequestFlyAction::Write_1404f5b40(void* object__p) {
    SKD_FN(1404f5b40);
    Stream* object /* src: GUESS (low) */ = (Stream*)object__p;
    this->PathingRequestFly::Write((char*)object);
    object->vtbl->writeU32(object, this->actionType);

    char* out = nullptr;
    RefGuard g;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->targetHandle, &out);
    Struct_1404f5b40_v4* savedOut = (Struct_1404f5b40_v4*)out;
    g.p = (char*)savedOut;

    object->vtbl->writeBool(object, savedOut != nullptr);
    if (savedOut) {
        object->vtbl->writeFormID(object, savedOut->formID);
    }

    object->vtbl->writeFloat(object, this->targetLocation.x);
    object->vtbl->writeFloat(object, this->targetLocation.y);
    object->vtbl->writeFloat(object, this->targetLocation.z);

    Opaque_1404f5b40_v6* formEntry = (Opaque_1404f5b40_v6*)*(char**)&this->formEntry;
    object->vtbl->writeBool(object, formEntry != nullptr);
    if (formEntry) {
        object->vtbl->writeFormID(object, *(unsigned int*)((char*)this->formEntry + 0x14));
    }

    Opaque_1404f5b40_v9* formAction = (Opaque_1404f5b40_v9*)*(char**)&this->formAction;
    object->vtbl->writeBool(object, formAction != nullptr);
    if (formAction) {
        object->vtbl->writeFormID(object, *(unsigned int*)((char*)this->formAction + 0x14));
    }

    Opaque_1404f5b40_v11* formActionFailed = (Opaque_1404f5b40_v11*)*(char**)&this->formActionFailed;
    object->vtbl->writeBool(object, formActionFailed != nullptr);
    if (formActionFailed) {
        object->vtbl->writeFormID(object, *(unsigned int*)((char*)this->formActionFailed + 0x14));
    }

    object->vtbl->writeBool(object, *(bool*)&this->disableCollisionChecks);
    object->vtbl->writeU32(object, this->targetCollisionGroup);
}

// sub_1404f5ce0  name: PathingRequestFlyAction::Read  // src: COMMONLIB (slot 0x4 of BSPathingRequest: virtual void Read(BSPathingStreamRead* a_stream); class PathingRequestFlyAction by the exe's RTTI, vtbl_1418df568+0x20)
// Loads the request from a saved game. References and idle animations are stored as form IDs.
long long PathingRequestFlyAction::Read_1404f5ce0(void* stream__p) {
    SKD_FN(1404f5ce0);
    PathingStream* stream = (PathingStream*)stream__p;
    this->PathingRequestFly::Read((long long*)stream);

    unsigned int actionType = 0;
    stream->vtbl->ReadUInt32(stream, &actionType);
    this->actionType = actionType;

    bool hasTarget = false;
    stream->vtbl->ReadBool(stream, &hasTarget);
    if (hasTarget)
        this->targetHandle = ReadReferenceHandle(stream);

    stream->vtbl->ReadFloat(stream, &this->targetLocation.x);
    stream->vtbl->ReadFloat(stream, &this->targetLocation.y);
    stream->vtbl->ReadFloat(stream, &this->targetLocation.z);

    bool hasIdle = false;
    ReadIdleForm(stream, &hasIdle, &this->formEntry);
    ReadIdleForm(stream, &hasIdle, &this->formAction);
    ReadIdleForm(stream, &hasIdle, &this->formActionFailed);

    stream->vtbl->ReadBool(stream, (bool*)&this->disableCollisionChecks);
    return stream->vtbl->ReadUInt32(stream, &this->targetCollisionGroup);
}
