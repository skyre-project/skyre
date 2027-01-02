// BGSProcedureFlightGrabExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureFlightGrabExecState.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "engine_views.h"
#include "types/BSHandleRefObject.h"
#include "types/PathingRequest.h"
#include "types/BGSProcedureFlightGrabExecState.h"
#include <intrin.h>
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418cbc20[];
extern "C" char DAT_1418c6910[];
extern "C" void Actor_StartFlight(long long self, int param_2);  // 1406a4530
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned r8);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned r9, unsigned stk);  // 140639f00
namespace {
struct Obj9 {
    void** vt;
    char d[0x20];
    __forceinline Obj9(char* buf /* src: GUESS (medium) */) { PathingStreamSaveGame_ctor((char*)this, buf); }
    ~Obj9() { PathingStreamSaveGame_dtor((void**)this); }
};
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" int DAT_14219e55c;
namespace {
struct RefGuard {
    char d[24];
    ~RefGuard() { PathingStreamLoadGame_dtor((void**)d); }
};
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14046e260  name: BGSProcedureFlightGrabExecState::~BGSProcedureFlightGrabExecState  // src: FO4_PDB (BGSProcedureFlightGrabExecState::~BGSProcedureFlightGrabExecState, Diaphora partial match (Local affinity, ratio 0.912), agrees with candidate rank 1)
// Destructor for BGSProcedureFlightGrabExecState: restores base vtable, releases refcounted member at +0x10.
void** BGSProcedureFlightGrabExecState::Destruct() {
    SKD_FN(14046e260);
    *(void**)this = BGSProcedureFlightGrabExecState_vftable;  // derived vtable is restored first
    PathingRequest* obj = this->pathRequest;  // src: GUESS (medium) refcounted member at +0x10
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)  // last reference: release object
        ((PolymorphicObject*)obj)->DeletingDtor(1);  // slot 0: virtual destructor, delete flag 1
    *(void**)this = IProcedureTreeExecState_vftable;  // final base vtable
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_14046e2c0  name: BGSProcedureFlightGrabExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureFlightGrabExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureFlightGrabExecState)
void BGSProcedureFlightGrabExecState::CleanUp(void** arContext /* name src: FO4_PDB */) {
    SKD_FN(14046e2c0);
    // Bytes at 0x18/0x19 are flag bytes; either set gates the get-up path.
    if (this->initInFlight || this->grabStarted) {
        if (((TESObjectREFR*)*arContext)->Get3D2()) {
            *(int16_t*)&this->initInFlight = 0;
            Actor_StartFlight((long long)(*arContext), 2);
        }
    }
    PathingRequest* refcounted = this->pathRequest;  // src: GUESS (medium)
    if (refcounted) {
        this->pathRequest = 0;
        // Drop the reference; the last owner runs the object's slot-0 destructor call.
        if (_InterlockedExchangeAdd((volatile long*)&refcounted->_refCount, -1) == 1)
            ((PolymorphicObject*)refcounted)->DeletingDtor(1);
    }
}

// sub_14046e340  name: BGSProcedureFlightGrabExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureFlightGrabExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureFlightGrabExecState)
// Reads self->unk08 via sub_14017ebe0, forwards refs to two sub_140639f00 calls and a vtable-dispatched cleanup on a stack RAII object.
void BGSProcedureFlightGrabExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(14046e340);
    unsigned handle /* src: GUESS (medium) */ = this->target;
    TESObjectREFR* resultObj /* src: GUESS (low) */ = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&resultObj);
    TESObjectREFR* refObj /* src: GUESS (medium) */ = resultObj;
    BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)resultObj, 0u);
    if (refObj && ((_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)&static_cast<BSHandleRefObject&>(*refObj))->DeleteThis();
    Obj9 guard /* src: GUESS (medium) */ ((char*)buf);
    PathingRequest* refHandle /* src: GUESS (low) */ = this->pathRequest;
    if (refHandle)
        _InterlockedIncrement((volatile long*)&refHandle->_refCount);
    (*(void (**)(void*, void*))(*(char**)&guard + 0x60))(&guard, &refHandle);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->initInFlight, 1, 1, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->grabStarted, 1, 1, 0);
    if (refHandle) {
        long prevCount /* src: GUESS (high) */ = _InterlockedExchangeAdd((volatile long*)&refHandle->_refCount, -1);
        if (prevCount == 1)
            ((PolymorphicObject*)refHandle)->DeletingDtor(prevCount);
    }
}

// sub_14046e460  name: BGSProcedureFlightGrabExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureFlightGrabExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureFlightGrabExecState)
// Caches a ref-counted form/ref pair into a1 (+0x10) and updates a1 +0x8, +0x18, +0x19 from a2.
void BGSProcedureFlightGrabExecState::LoadGame(BGSLoadGameBuffer* src /* src: GUESS (low) */) {
    SKD_FN(14046e460);
    char* cachedObj[2];  // src: GUESS (low)
    RefGuard guard;  // src: GUESS (low)
    unsigned formKey = 0;  // src: GUESS (medium)
    int refHandle;  // src: GUESS (medium)
    // BGSLoadGameBuffer::LoadFormID reads the form key
    src->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
    int formHandle;  // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        // CreateRefHandle builds a handle for the resolved ref
        CreateRefHandle((unsigned*)&refHandle, ref);  // src: GUESS (low)
        formHandle = refHandle;
    } else {
        formHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    this->target = formHandle;
    PathingStreamLoadGame_ctor(guard.d, (char*)src);
    cachedObj[0] = 0;
    (*(void (**)(void*, void*))(*(char**)guard.d + 0x68))(guard.d, &cachedObj[0]);
    PathingRequest* newObj = (PathingRequest*)cachedObj[0];  // src: GUESS (low)
    PathingRequest* oldObj = this->pathRequest;  // src: GUESS (low)
    if ((char*)newObj != (char*)oldObj) {
        // Ref-counted swap: take a reference on the new object, release the old one
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        this->pathRequest = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    // BGSLoadGameBuffer::LoadDataEndian reads the two flag bytes
    src->LoadDataEndian(&this->initInFlight, 1);
    src->LoadDataEndian(&this->grabStarted, 1);
    CountedObject* tmpObj = (CountedObject*)cachedObj[0];  // src: GUESS (low)
    if (tmpObj && _InterlockedExchangeAdd((volatile long*)&tmpObj->refCount, -1) == 1)
        ((PolymorphicObject*)tmpObj)->DeletingDtor(1);
}

// sub_14046e780  name: BGSProcedureFlightGrabExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureFlightGrabExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureFlightGrabExecState)
BGSProcedureFlightGrabExecState* BGSProcedureFlightGrabExecState::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14046e780);
    (*(void**)this) = BGSProcedureFlightGrabExecState_vftable;
    PathingRequest* holder = this->pathRequest;  // src: GUESS (medium) (refcounted holder released below)
    if (holder && _InterlockedExchangeAdd((volatile long*)&holder->_refCount, -1) == 1)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
