// PatrolActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PatrolActorPackageData.h
#include "types/ExtraDataList.h"
#include "ref_release.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/PatrolActorPackageData.h"
#include <new>
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/PackageLocation.h"
#include "types/TESPackage.h"
#include "ref28_spin_guards.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_assign_rhs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_assign_rhs {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1407bc2c0_handleOut: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407bc2c0_handleOut {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // +20  src: GUESS (medium)
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x40];
    unsigned char extraList[0x8];  // 70  src: GUESS (low) (field of TESObjectREFR)
};
}

namespace {
// Struct_1407bc2c0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bc2c0_entry_2 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bc2c0_entry_2) == 0x30, "Struct_1407bc2c0_entry_2 layout");
}

namespace {
// Struct_1407bc2c0_managed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bc2c0_managed {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bc2c0_managed) == 0x2C, "Struct_1407bc2c0_managed layout");
}

namespace {
// Struct_1407bce20_entryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bce20_entryRef {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407bce20_entryRef) == 0x78, "Struct_1407bce20_entryRef layout");
}

namespace {
// Struct_1407bc2c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bc2c0_entry {
    unsigned char _pad_0[0x20];
    char* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bc2c0_entry) == 0x28, "Struct_1407bc2c0_entry layout");
}

namespace {
// Struct_1407bc590_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bc590_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407bc590_unk20) == 0x10, "Struct_1407bc590_unk20 layout");
}

// Opaque_1407bc700_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407bc700_dst;

namespace {
// Struct_1407bc590_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bc590_refObj {
    unsigned char _pad_0[0x20];
    Struct_1407bc590_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bc590_refObj) == 0x30, "Struct_1407bc590_refObj layout");
}
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void dtor_140ce0cb0(void*);
extern "C" void dtor_140ce0970(void*);
extern "C" char vtbl_141936610[];
extern "C" unsigned DAT_14219e55c;
namespace {
struct A {
    __forceinline A() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~A() { dtor_140ce0cb0(this); }
    alignas(8) char b[16];
};
struct B {
    __forceinline B() { BSTArrayBase_ctor(this); }
    __forceinline ~B() { dtor_140ce0970(this); }
    alignas(8) char b[8];
};
struct PAPD {
    void* vptr;  // src: GUESS (high) vtable pointer, set from vtbl_141936610
    unsigned f8;  // src: GUESS (low) zeroed in ctor body
    unsigned fc;  // src: GUESS (low) not initialised here
    unsigned f10;  // src: GUESS (medium) loaded from DAT_14219e55c
    A a;  // src: GUESS (low) first embedded sub-object
    B b;  // src: GUESS (low) second embedded sub-object
    // Placement-new target is the PatrolActorPackageData at self; fields are built in place.
    __forceinline PAPD() : vptr(vtbl_141936610), f10(0) {
        f8 = 0;
        f10 = BSUntypedPointerHandle_16_10_hNull;
    }
};
}
extern "C" char DAT_141936610[];
extern "C" char* DAT_14219ded8;
extern "C" unsigned int TESDataHandler_GetClearingData(char* handle /* src: GUESS (low) */);  // 1401c2280
extern "C" void ActorPackageData_dtor(void** holder /* src: GUESS (low) */);  // 1406e0fe0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
struct ExtraDataList;
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" char PatrolActorPackageData_ClearReservedPatrolRef(PatrolActorPackageData* self);  // 1407bcda0
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" unsigned char PatrolActorPackageData_BuildReferenceArray(char* self, int* handle, unsigned char a3);  // 1407bcbc0
extern "C" unsigned char PatrolActorPackageData_SetCurrentReference(char* self, int index, unsigned char updateRef);  // 1407bce20
extern "C" void PatrolActorPackageData_StartAtNearestPoint(char* self, char* pos, unsigned char a3, unsigned char a4);  // 1407bcf70
extern "C" int dword_14219E55C;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool ExtraDataList_GetPatrolRefCanBeUsedBy(ExtraDataList* self, Actor* filter);  // 14016e240
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned z);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* buf, unsigned v);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned a5);  // 140639f00
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, long long refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BSTArray_UInt32_Resize(void* p, unsigned n);  // 1401b5890
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" Actor* BGSLoadFormData_GetActor(char* s);  // 140637520
extern "C" void TESObjectREFR_SetTargeted(void* p, bool b);  // 1402e4920
namespace {
struct RefPtr {
    char* p;  // src: GUESS (low)
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* refCountBlock = p + 0x20;  // src: GUESS (medium) (refcount block at +0x20)
            refs::Release((BSHandleRefObject*)refCountBlock);
        }
    }
};
}
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)&((Struct_assign_rhs*)p)->unk28[0];  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* sub = (char*)&((Struct_assign_rhs*)p)->unk20[0];  // src: GUESS (medium)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
namespace {

struct RefPtr_1407bcf70 {
    char* p;

    __forceinline RefPtr_1407bcf70() : p(nullptr) {}

    __forceinline ~RefPtr_1407bcf70() {
        if (p) {
            char* rc = (char*)&((Struct_assign_rhs*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }

    __forceinline void assign(const RefPtr_1407bcf70& other) {
        char* rhs = other.p;
        char* old = p;
        if (old != rhs) {
            if (rhs) {
                _InterlockedIncrement((volatile long*)&((Struct_assign_rhs*)rhs)->unk28[0]);
                rhs = other.p;
            }
            p = rhs;
            if (old) {
                char* rc = (char*)&((Struct_assign_rhs*)old)->unk20[0];
                if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)rc)->DeleteThis();
                }
            }
        }
    }
};

// Reads the current handle from the path state; falls back to the global null handle when the list is empty.
__forceinline unsigned int GetHandle(char* self /* src: GUESS (medium) */) {
    if (((PatrolActorPackageData*)self)->references.size != 0) {
        unsigned int idx = ((PatrolActorPackageData*)self)->currentReference;
        return ((unsigned int*)(*(char**)&((PatrolActorPackageData*)self)->references.data))[idx];
    }
    return BSUntypedPointerHandle_16_10_hNull;
}

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct TESObjectREFR;
extern "C" TESObjectREFR* TESObjectREFR_GetLinkedRef(TESObjectREFR*, void*) throw(...);  // 140302050

// sub_1407bc0f0  name: PatrolActorPackageData::PatrolActorPackageData  // src: LE_MAP (??0PatrolActorPackageData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407bc0f0 -- PatrolActorPackageData constructor.
void* PatrolActorPackageData::Construct() {
    SKD_FN(1407bc0f0);
    try {
        return new ((void*)this) PAPD;
    } catch (...) { throw; }
}

// sub_1407bc160  name: PatrolActorPackageData::~PatrolActorPackageData  // src: FO4_PDB (order: between 1407bc0b0 and 1407bc200; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 150, here 154)
// sub_1407bc160: PatrolActorPackageData ctor (vtable store, conditional init, field defaults, tail-call base dtor/ctor)
void PatrolActorPackageData::Destruct() {
    SKD_FN(1407bc160);
    try {
        // store the vtable pointer first so base-class calls see the correct type
        *(void**)this = PatrolActorPackageData_vftable;
        if (!(unsigned char)TESDataHandler_GetClearingData(g_pTESDataHandler))
            PatrolActorPackageData_ClearReservedPatrolRef(this);
        this->references.size = 0;
        this->state = 5;
        this->actor = (BSUntypedPointerHandle_16_10_hNull);
        if (*(void**)&this->references) {
            BSTArrayHeapAllocator_Deallocate(&this->references);
            this->references.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->references.size);
        BSTArrayHeapAllocator_dtor(&this->references);
    } catch (...) {
        throw;
    }
    ActorPackageData_dtor((void**)this);
}

// sub_1407bc200  name: PatrolActorPackageData::Init  // src: FO4_PDB (PatrolActorPackageData::Init, name bridge: our GUESS name, sim 0.92, call graph consistent)
// Init routine: seeds record fields, calls sub_1407bcbc0/bce20 and conditionally sub_1407bcf70; returns bcbc0 result.
unsigned char PatrolActorPackageData::Init(TESObjectREFR* refr /* src: GUESS (medium) */, int* srcValue /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */, char runRoute /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1407bc200);
    int copiedValue;  // src: GUESS (low)
    int refFormId;  // src: GUESS (low)
    unsigned char ok;  // src: GUESS (medium)
    // A null or busy reference falls back to the global default value.
    if (!refr || (refr->_refCount & 0x3FF) != 0) {
        BSPointerHandleManager_GetHandle((unsigned*)&copiedValue, refr);
        refFormId = copiedValue;
    } else {
        refFormId = dword_14219E55C;
    }
    this->actor = refFormId;
    this->patrolDirection = 1;
    this->currentReference = 0;
    this->loopAroundIndex = 0;
    copiedValue = *srcValue;
    ok = PatrolActorPackageData_BuildReferenceArray((char*)this, &copiedValue, mode);  // src: GUESS (low)
    PatrolActorPackageData_SetCurrentReference((char*)this, 0, flag);
    if (ok && runRoute)
        PatrolActorPackageData_StartAtNearestPoint((char*)this, (char*)&refr->data.location, mode, flag);
    return ok;  // src: GUESS (low)
}

// sub_1407bc2c0  name: PatrolActorPackageData::SetNextReferenceForPatrol  // src: FO4_PDB (order: between 1407bc200 and 1407bc590; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 491, here 573)
// sub_1407bc2c0: state-machine step over entry array (a1+0x18), refcount release, index update at a1+0x38
unsigned char PatrolActorPackageData::SetNextReferenceForPatrol(char forward /* src: GUESS (medium) */, char doRefCheck /* src: GUESS (low) */) {
    SKD_FN(1407bc2c0);
    PatrolActorPackageData* self /* src: GUESS (high) */ = this;
    unsigned char result;  // src: GUESS (medium)
    unsigned nextIndex;  // src: GUESS (medium)
    char forwardInit = forward;  // src: GUESS (medium)
    for (char dir = forwardInit;; dir = forwardInit) {
        int flags = 0;  // src: GUESS (medium)
        int curIndex = self->currentReference;  // src: GUESS (medium)
        result = 1;
        if (!self->patrolDirection) {
            nextIndex = curIndex - 1;
            if (curIndex)
                goto L17;
            if (dir) {
                if (!self->circularArray) {
                    self->patrolDirection = 1;
                    nextIndex = (int)self->references.size != 1;
                    goto L17;
                }
            } else {
                nextIndex = 0;
            }
            result = 0;
            goto L17;
        }
        nextIndex = curIndex + 1;
        {
            int storedCount = self->references.size;  // src: GUESS (medium)
            if (curIndex + 1 != storedCount)
                goto L17;
            if (!dir) {
                nextIndex = (int)self->currentReference;
                result = 0;
                goto L17;
            }
            if (self->circularArray) {
                nextIndex = self->loopAroundIndex;
            } else {
                self->patrolDirection = 0;
                nextIndex = 0;
                if (storedCount != 1)
                    nextIndex = curIndex - 1;
            }
        }
    L17:
        if (!doRefCheck)
            break;
        if (nextIndex == (unsigned)curIndex || ((bool (*)(char* self, unsigned idx, char flag))PatrolActorPackageData_SetCurrentReference)((char*)self, nextIndex, doRefCheck))
            return result;
        {
            unsigned entryCount = self->references.size;  // src: GUESS (medium)
            unsigned pending = entryCount - 1;  // src: GUESS (low)
            unsigned i = 0;  // src: GUESS (medium)
            if (entryCount) {
                uintptr_t offset = 0;  // src: GUESS (medium)
                do {
                    char* entries = (char*)self->references.data;  // src: GUESS (medium)
                    char* handleOut = 0;  // src: GUESS (medium)
                    BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)(entries + offset), &handleOut);
                    Struct_1407bc2c0_entry* entry = (Struct_1407bc2c0_entry*)handleOut;  // src: GUESS (medium)
                    BaseExtraList* entryForm = (BaseExtraList*)(handleOut ? (char*)&((Struct_1407bc2c0_handleOut*)handleOut)->extraList[0] : 0);  // src: GUESS (medium)
                    if (i == self->currentReference) {
                        if (handleOut) {
                            char* entryRefBase = (char*)&((Struct_1407bc2c0_handleOut*)handleOut)->handleRefObject[0];  // src: GUESS (medium)
                            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_1407bc2c0_handleOut*)handleOut)->refCount[0], -1) - 1) & 0x3FF) == 0)
                                ((NiRefObject*)entryRefBase)->DeleteThis();
                        }
                    } else {
                        bool keep = true;  // src: GUESS (medium)
                        Struct_1407bc2c0_managed* managed;  // src: GUESS (medium)
                        if (entryForm) {
                            managed = 0;
                            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&self->actor, (char**)&managed);
                            flags |= 1;
                            if (ExtraDataList_GetPatrolRefCanBeUsedBy((ExtraDataList*)entryForm, (Actor*)managed))
                                keep = false;
                        }
                        if (flags & 1) {
                            flags &= ~1;
                            if (managed) {
                                BSHandleRefObject* managedRefBase = (BSHandleRefObject*)&managed->handleRefObject;  // src: GUESS (medium)
                                if (((_InterlockedExchangeAdd((volatile long*)&managed->refCount, -1) - 1) & 0x3FF) == 0)
                                    ((void (*)(void*))(*(BSHandleRefObject_vtbl**)managedRefBase)->DeleteThis)(managedRefBase);
                                entry = (Struct_1407bc2c0_entry*)handleOut;
                            }
                        }
                        unsigned nextPending = pending - 1;  // src: GUESS (low)
                        if (!keep)
                            nextPending = pending;
                        pending = nextPending;
                        if (entry && ((_InterlockedExchangeAdd((volatile long*)((Struct_1407bc2c0_entry_2*)entry)->refCount, -1) - 1) & 0x3FF) == 0)
                            ((NiRefObject*)&entry->handleRefObject)->DeleteThis();
                    }
                    ++i;
                    offset += 4;
                } while (i < entryCount);
            }
            if (pending)
                return result;
        }
        doRefCheck = 0;
    }
    self->currentReference = (int)nextIndex;
    return result;
}

// sub_1407bc520  name: PatrolActorPackageData::GetCurrentReference  // src: FO4_PDB (?GetCurrentReference@PatrolActorPackageData@@QEAA?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 9.9 above the next one)
// sub_1407bc520: writes the current entry of a uint32 array (or the default) to *a2
uint32_t* PatrolActorPackageData::GetCurrentReference(uint32_t* out /* src: GUESS (medium) */) {
    SKD_FN(1407bc520);
    if (this->references.size) {
        *out = ((uint32_t*)(*(void**)&this->references))[this->currentReference];
        return out;  // src: GUESS (low)
    }
    *out = (BSUntypedPointerHandle_16_10_hNull);
    return out;  // src: GUESS (low)
}

// sub_1407bc590  name: PatrolActorPackageData::SaveGame  // src: LE_MAP (?SaveGame@PatrolActorPackageData@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x5 of PatrolActorPackageData)
// Serializes object fields via sub_140639f00/cd0, then releases a ref-counted list of handles.
void PatrolActorPackageData::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407bc590);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->state, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->currentTimeAtReference, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->currentReference, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->patrolDirection, 1, 1, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->circularArray, 1, 1, 0);
    BGSSaveGameBuffer_SaveDataEndian(apSaveGameBuffer, &this->loopAroundIndex, 4, 4, 0);
    char* handleListField = (char*)&this->references;  // src: GUESS (medium) (field at 0x18 holds handle array pointer)
    unsigned count;  // src: GUESS (medium) (element count written to the buffer)
    if (handleListField)
        count = this->references.size;
    else
        count = 0;
    BGSSaveGameBuffer_SaveVariableSizedValue(apSaveGameBuffer, count);
    if (count) {
        unsigned long long byteOffset = 0;  // src: GUESS (medium) (byte offset into handle list)
        unsigned long long remainingCount = count;  // src: GUESS (medium) (loop counter)
        do {
            unsigned handleId = *(unsigned*)(byteOffset + *(char**)handleListField);  // src: GUESS (medium) (handle id read from list)
            Struct_1407bc590_refObj* refObject = 0;  // src: GUESS (medium) (object returned by lookup)
            BSPointerHandleManagerInterface_GetSmartPointer(&handleId, (char**)&refObject);
            Struct_1407bc590_refObj* refObj = refObject;  // src: GUESS (medium) (same object as refObject, typed as pointer)
            BGSSaveGameBuffer_SaveFormID_39b00(apSaveGameBuffer, (unsigned long long)refObject, 0);
            if (refObj) {
                // release the ref-counted object when its refcount drops to zero
                if ((_InterlockedDecrement((volatile long*)&refObj->refCount) & 0x3ff) == 0)
                    ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
            }
            byteOffset += 4;
            --remainingCount;
        } while (remainingCount);
    }
}

// sub_1407bc700  name: PatrolActorPackageData::LoadGame  // src: LE_MAP (?LoadGame@PatrolActorPackageData@@UAEXPAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x6 of PatrolActorPackageData)
// sub_1407bc700: archive load of header fields plus count-prefixed form-ID array (RTTI-checked resolve).
long long PatrolActorPackageData::LoadGame(BGSLoadGameBuffer* apCustomLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1407bc700);
    unsigned mode;  // src: GUESS (low)
    unsigned long long* formIDs;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned long long retval;  // src: GUESS (low)
    long long byteOffset;  // src: GUESS (medium)
    unsigned remaining;  // src: GUESS (medium)
    Opaque_1407bc700_dst* dst;  // src: GUESS (medium)
    TESForm* form;  // src: GUESS (medium)
    TESObjectREFR* casted;  // src: GUESS (medium)
    unsigned formKey;  // src: GUESS (medium)
    unsigned refHandle;  // src: GUESS (medium)

    apCustomLoadGameBuffer->LoadDataEndian((unsigned long long*)this + 1, 4u);
    mode = *((unsigned*)this + 2);
    // Clamp the stored mode to the valid range 0..3.
    if (mode > 3)
        mode = 0;
    *((unsigned*)this + 2) = mode;
    apCustomLoadGameBuffer->LoadDataEndian((char*)this + 0xC, 4u);
    apCustomLoadGameBuffer->LoadDataEndian(&this->currentReference, 4u);
    apCustomLoadGameBuffer->LoadDataEndian((char*)this + 0x35, 1u);
    apCustomLoadGameBuffer->LoadDataEndian((char*)this + 0x34, 1u);
    apCustomLoadGameBuffer->LoadDataEndian((unsigned long long*)this + 6, 4u);
    formIDs = (unsigned long long*)this + 3;
    count = apCustomLoadGameBuffer->ReadVarCount();
    retval = BSTArray_UInt32_Resize((unsigned long long*)this + 3, count);  // src: GUESS (low)
    if (count) {
        byteOffset = 0;
        remaining = count;
        do {
            dst = (Opaque_1407bc700_dst*)*formIDs;
            formKey = 0;
            apCustomLoadGameBuffer->ReadTag3((int*)&formKey);
            form = TESForm_GetFormByNumericID(formKey);
            casted = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
            // Unresolved or non-matching type: fall back to the sentinel ID.
            if (!casted || (casted->_refCount & 0x3FF) != 0) {
                CreateRefHandle(&refHandle, (long long)casted);
                retval = refHandle;
            } else {
                retval = BSUntypedPointerHandle_16_10_hNull;
                refHandle = BSUntypedPointerHandle_16_10_hNull;
            }
            *(unsigned*)((char*)dst + byteOffset) = retval;
            byteOffset += 4;
            --remaining;
        } while (remaining);
    }
    return retval;  // src: GUESS (low)
}

// sub_1407bc860  name: PatrolActorPackageData::InitLoadGame  // src: LE_MAP (?InitLoadGame@PatrolActorPackageData@@UAEXPAVActorPackageLoadFormBuffer@@@Z, matched by vtable slot 0x7 of PatrolActorPackageData)
// 1. Walks the handle array (data +0x18, size +0x28): a live ref gets sub_1402e4920(ref, 1); a dead handle is
//    removed (sub_140ce0980 shift, 4-byte elements) and the current index (+0x38) is decremented (not below 0).
// 2. Stores the handle of the actor that owns the package (sub_140637520(*arg + 0x28); the null handle
//    DAT_14219e55c when its handle count bits are zero) at +0x10.
// 3. Clamps the current index to [0, size-1] (the clamp is only stored when the array is empty or the active
//    byte +0x34 is clear) and, when active, hands the actor to the current point's patrol data
//    (sub_14016e140(point + 0x70, actor)).
void PatrolActorPackageData::InitLoadGame(void** actorSlot /* src: GUESS (low) */) {
    SKD_FN(1407bc860);
    unsigned handleCount = this->references.size;  // src: GUESS (medium)
    if (handleCount) {
        unsigned idx = 0;  // src: GUESS (high) (loop index)
        do {
            RefPtr liveRef;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)(*(void**)&this->references) + idx, &liveRef.p);
            if (liveRef.p) {
                TESObjectREFR_SetTargeted(liveRef.p, 1);
            } else {
                unsigned curIndex = this->currentReference;  // src: GUESS (medium)
                this->currentReference = curIndex ? curIndex - 1 : 0;
                unsigned arraySize = this->references.size;  // src: GUESS (medium)
                unsigned tailCount = arraySize - idx - 1;  // src: GUESS (low) (elements after idx)
                unsigned moveCount = 1;  // src: GUESS (low)
                if (tailCount < moveCount)
                    moveCount = tailCount;
                BSTArrayBase_MoveItems(&this->references.size, (char*)(*(void**)&this->references), idx, arraySize - moveCount, moveCount, 4);  // src: GUESS (low)
                --this->references.size;
                --idx;
                --handleCount;
            }
            ++idx;
        } while (idx < handleCount);
    }

    Actor* actor = BGSLoadFormData_GetActor((char*)*actorSlot + 0x28);  // src: GUESS (medium) (actor owning the package)
    unsigned actorHandleValue;  // src: GUESS (medium)
    if (actor && (actor->_refCount & 0x3ff) == 0) {
        actorHandleValue = BSUntypedPointerHandle_16_10_hNull;
    } else {
        unsigned newHandle;  // src: GUESS (medium)
        BSPointerHandleManager_GetHandle(&newHandle, actor);
        actorHandleValue = newHandle;
    }
    unsigned* actorHandle = &this->actor;  // src: GUESS (high) (stored at +0x10)
    *actorHandle = actorHandleValue;
    unsigned handleCopy = actorHandleValue;  // src: GUESS (low)
    RefPtr actorRef;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleCopy, &actorRef.p);

    int curPoint = this->currentReference;  // src: GUESS (medium) (current patrol point index)
    {
        RefPtr probeRef;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(actorHandle, &probeRef.p);
        unsigned arraySize = this->references.size;  // src: GUESS (low)
        int lastIndex = arraySize - 1;  // src: GUESS (medium)
        int clampedIndex = 0;  // src: GUESS (medium)
        if (lastIndex > 0)
            clampedIndex = lastIndex;
        if (!(curPoint > clampedIndex)) {
            clampedIndex = curPoint;
            if (curPoint < 0)
                clampedIndex = 0;
        }
        if (!(arraySize != 0 && this->circularArray != 0))
            this->currentReference = clampedIndex;
    }

    if (this->references.size != 0 && this->circularArray != 0) {
        unsigned pointHandle = ((unsigned*)(*(void**)&this->references))[this->currentReference];  // src: GUESS (medium)
        RefPtr point;  // src: GUESS (medium) (current patrol point)
        BSPointerHandleManagerInterface_GetSmartPointer(&pointHandle, &point.p);
        if (point.p && point.p + 0x70 != 0) {
            unsigned ownerHandle = *actorHandle;  // src: GUESS (low)
            RefPtr owner;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&ownerHandle, &owner.p);
            ((ExtraDataList*)(point.p + 0x70))->SetPatrolRefInUse((Actor*)owner.p);
        }
    }
}

// sub_1407bce20  name: PatrolActorPackageData::SetCurrentReference  // src: FO4_PDB (PatrolActorPackageData::SetCurrentReference, tufill sim 0.71)
// Reconstructed sub_1407bce20: clamps index and updates target reference state
bool PatrolActorPackageData::SetCurrentReference(int index /* src: GUESS (medium) */, bool updateRef /* src: GUESS (medium) */) {
    SKD_FN(1407bce20);
    char* target = nullptr;  // src: GUESS (medium)
    RefGuard targetGuard{nullptr};  // src: GUESS (medium)
    // GetSmartPointer resolves the handle at this+0x10 to the target
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actor, &target);
    targetGuard.p = target;

    int count = this->references.size;  // src: GUESS (low)
    int maxIdx = 0;  // src: GUESS (medium)
    if (count - 1 > 0)
        maxIdx = count - 1;
    int clamped = maxIdx;  // src: GUESS (medium)
    if (index <= maxIdx) {
        clamped = index;
        if (index < 0)
            clamped = 0;
    }

    bool res;  // src: GUESS (medium)
    if (count != 0 && this->circularArray != 0) {
        res = true;
        if (updateRef) {
            unsigned* arr = (unsigned*)(*(void**)&this->references);  // src: GUESS (low)
            char* entry = nullptr;  // src: GUESS (medium)
            RefGuard entryGuard{nullptr};  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&arr[clamped], &entry);
            Struct_1407bce20_entryRef* entryRef = (Struct_1407bce20_entryRef*)entry;  // src: GUESS (medium)
            entryGuard.p = (char*)entryRef;
            if (entryRef && (&entryRef->extraList) != nullptr) {
                Actor* targetKey = (Actor*)target;  // src: GUESS (low)
                if (ExtraDataList_GetPatrolRefCanBeUsedBy((ExtraDataList*)&entryRef->extraList, targetKey)) {
                    PatrolActorPackageData_ClearReservedPatrolRef(this);
                    ((ExtraDataList*)&entryRef->extraList)->SetPatrolRefInUse(targetKey);
                    this->currentReference = clamped;
                } else {
                    res = false;
                }
            }
        }
    } else {
        this->currentReference = clamped;
        res = true;
    }

    return res;
}

// sub_1407bcf70  name: PatrolActorPackageData::StartAtNearestPoint  // src: FO4_PDB (order: between 1407bce20 and 1407bd2b0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 893, here 825)
// sub_1407bcf70: iterates patrol/path points to select the closest valid index and updates state
void PatrolActorPackageData::StartAtNearestPoint(float* pos /* src: GUESS (medium) */, bool pingPong /* src: GUESS (low) */, bool force /* src: GUESS (low) */) {
    SKD_FN(1407bcf70);
    RefPtr_1407bcf70 target;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actor, &target.p);
    if (!target.p) {
        return;
    }

    int numPoints = this->references.size;  // src: GUESS (medium)
    char* targetName = (char*)((TESObjectREFR*)target.p)->GetSpace();  // src: GUESS (medium)

    unsigned int handle = GetHandle((char*)this);  // src: GUESS (medium)
    RefPtr_1407bcf70 curRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &curRef.p);
    if (!curRef.p) {
        return;
    }

    float* curPos = (float*)(curRef.p + 0x54);  // src: GUESS (medium)
    unsigned int fltMaxBits = 0x7F7FFFFF;
    float bestDist = *(float*)&fltMaxBits;
    unsigned int bestIdx = 0;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)

    for (int i = 0; i < numPoints; ++i) {
        unsigned int curIdx = this->currentReference;  // src: GUESS (medium)
        TESObjectREFR* prevRef = (TESObjectREFR*)(curRef.p);  // src: GUESS (medium)
        unsigned int nextIdx = curIdx;  // src: GUESS (medium)

        if ((char)this->patrolDirection != 0) {
            ++nextIdx;
            unsigned int numPts = this->references.size;  // src: GUESS (low)
            if (nextIdx == numPts) {
                if (pingPong) {
                    if (this->circularArray != 0) {
                        nextIdx = this->loopAroundIndex;
                    } else {
                        this->patrolDirection = 0;
                        nextIdx = (numPts != 1) ? (curIdx - 1) : 0;
                    }
                } else {
                    nextIdx = curIdx;
                }
            }
        } else {
            --nextIdx;
            if (nextIdx == (unsigned int)-1) {
                if (pingPong) {
                    if (this->circularArray == 0) {
                        this->patrolDirection = 1;
                        nextIdx = (this->references.size != 1) ? 1 : 0;
                    }
                } else {
                    nextIdx = 0;
                }
            }
        }

        this->currentReference = nextIdx;

        unsigned int nextHandle = GetHandle((char*)this);  // src: GUESS (medium)
        RefPtr_1407bcf70 nextRef;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&nextHandle, &nextRef.p);

        TESObjectREFR* nextPtr = (TESObjectREFR*)nextRef.p;  // src: GUESS (medium)
        if (!nextPtr || !(&nextPtr->extraList) || ExtraDataList_GetPatrolRefCanBeUsedBy((ExtraDataList*)&nextPtr->extraList, (Actor*)target.p)) {
            {
                unsigned int handle2 = GetHandle((char*)this);  // src: GUESS (low)
                RefPtr_1407bcf70 refAfter;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle2, &refAfter.p);
                curRef.assign(refAfter);
            }
            if (!curRef.p) {
                break;
            }
            if (targetName == (char*)prevRef->GetSpace()) {
                float dy = curPos[1] - pos[1];
                float dx = curPos[0] - pos[0];
                float dist = dx * dx + dy * dy;  // src: GUESS (medium)
                if (dist < bestDist) {
                    bestDist = dist;
                    bestIdx = curIdx;
                    found = true;
                }
            }
        }
    }

    if (found) {
        this->SetCurrentReference(bestIdx, force);
    }
    this->patrolDirection = 1;
}

// sub_1407bd2b0  name: PatrolActorPackageData::`scalar deleting destructor'  // src: LE_MAP (??_GPatrolActorPackageData@@UAEPAXI@Z, matched by vtable slot 0x0 of PatrolActorPackageData)
// sub_1407bd2b0: PatrolActorPackageData ctor (vptr init, field setup, optional delete-flag call).
PatrolActorPackageData* PatrolActorPackageData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) bit 0 requests free of 0x40 bytes */) {
    SKD_FN(1407bd2b0);
    (*(void**)this) = PatrolActorPackageData_vftable;
    if (!(unsigned char)TESDataHandler_GetClearingData((char*)(*(void**)&g_pTESDataHandler)))
        PatrolActorPackageData_ClearReservedPatrolRef(this);
    this->references.size = 0;
    this->state = 5;
    this->actor = (BSUntypedPointerHandle_16_10_hNull);
    if (*(void**)&this->references) {
        BSTArrayHeapAllocator_Deallocate(&this->references);
        this->references.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->references.size);
    BSTArrayHeapAllocator_dtor(&this->references);
    ActorPackageData_dtor((void**)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1407bc510  name: PatrolActorPackageData::QHasPatrolPoints  // src: FO4_PDB (?QHasPatrolPoints@PatrolActorPackageData@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 8.5 above the next one)
bool PatrolActorPackageData::QHasPatrolPoints() {
    SKD_FN(1407bc510);
    return this->references.size != 0;
}

namespace {
// Holds a reference to an object for the length of a scope.
struct ScopedRefrPtr {
    TESObjectREFR* ref;
    __forceinline ScopedRefrPtr() : ref(nullptr) {}
    __forceinline ~ScopedRefrPtr() {
        if (ref)
            Ref28 last((char*)ref);
    }
    __forceinline void operator=(TESObjectREFR* other) {
        if (ref != other) {
            if (other)
                _InterlockedIncrement((volatile long*)&other->_refCount);
            if (ref)
                Ref28 last((char*)ref);
            ref = other;
        }
    }
};
}

// sub_1407bcb10  name: PatrolActorPackageData::GetInitialReferenceForSetup  // src: FO4_PDB (PatrolActorPackageData::GetInitialReferenceForSetup, tufill sim 0.77)
// sub_1407bcb10 -- out = handle of the object resolved from b->+0x38 (sub_1404a3550) or, failing that, from a
// (sub_140302050); the temporary reference is released. Returns out.
// static
// body: MUDCRAB (skyrim/ai/FreeFunction_7bcb10.cpp)
unsigned* PatrolActorPackageData::GetInitialReferenceForSetup(unsigned* out /* src: GUESS (high) */, TESObjectREFR* apActor /* name src: FO4_PDB */, TESPackage* apPack /* name src: FO4_PDB */) {
    SKD_FN(1407bcb10);
    ScopedRefrPtr place;
    *out = 0;
    if (apPack->packLoc)
        place = (TESObjectREFR*)apPack->packLoc->GetLocReference();
    if (!place.ref)
        place = TESObjectREFR_GetLinkedRef(apActor, 0);
    if (place.ref) {
        char handleBuf[8];  // src: GUESS (low)
        unsigned handle;
        *out = *place.ref->GetHandle(&handle);
    }
    return out;
}
