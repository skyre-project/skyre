// PathingDoor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingDoor.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/BGSOpenCloseForm.h"
#include "types/PathingDoor.h"
#include <windows.h>
#include "types/PathingStreamMasterFileRead.h"
#include <intrin.h>
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/Pathing.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/PathingStreamSaveGame.h"
#include "types/BSPathingNumericIDVisitor.h"

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_HandleRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HandleRef_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1404e1630_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404e1630_ret {
    unsigned char _pad_0[0x8];
    unsigned int z;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404e1950_oldRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404e1950_oldRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404e1950_smartRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404e1950_smartRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1404e1950_handles: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404e1950_handles {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1404e1120_refCountBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e1120_refCountBlock {
    unsigned char _pad_0[0x20];
    char* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e1120_refCountBlock) == 0x28, "Struct_1404e1120_refCountBlock layout");
}

namespace {
// Struct_1404e1450_vtblPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e1450_vtblPtr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404e1450_vtblPtr) == 0x10, "Struct_1404e1450_vtblPtr layout");
}

namespace {
// Struct_1404e1bf0_doorRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e1bf0_doorRef {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0x8];
    char* unk20;                        // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404e1bf0_doorRef) == 0x30, "Struct_1404e1bf0_doorRef layout");
}

namespace {
// Struct_1404e1450_resolvedHandleRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e1450_resolvedHandleRef {
    unsigned char _pad_0[0x20];
    Struct_1404e1450_vtblPtr* handleRefObject;    // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e1450_resolvedHandleRef) == 0x30, "Struct_1404e1450_resolvedHandleRef layout");
}

namespace {
// Struct_1404e1450_resolvedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e1450_resolvedRef {
    unsigned char _pad_0[0x20];
    Struct_1404e1450_vtblPtr* handleRefObject;    // 20  src: GUESS (medium)
    unsigned char handleRefCount[0x38];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long ownerData;                    // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e1450_resolvedRef) == 0x68, "Struct_1404e1450_resolvedRef layout");
}

extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" char DAT_1418dd530[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" char DAT_1418dd5c0[];
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_1431df208;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
struct BGSOpenCloseForm;
struct MemoryManager;
extern "C" char* Pathing_GetFormByNumericID(char* a, char* b);  // 1404db7d0
extern "C" unsigned int BGSOpenCloseForm_GetOpenState(BGSOpenCloseForm* self);  // 1401da110
namespace {
struct RefRel {
    char* p;
    RefRel() : p(0) {}
    ~RefRel() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
struct RefHold {
    char* p;  // src: GUESS (medium) ref object whose refcount is released on exit
    RefHold(char* v /* src: GUESS (medium) smart pointer from GetSmartPointer */) : p(v) {}
    __forceinline ~RefHold() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefHold_p*)p)->unk20[0])->DeleteThis();
    }
};
}
// sub_1404e12e0: resolve handle state at self+0x14, bind self+0x18 into outRec, return whether bound
struct Rec;
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* self);  // 1403010a0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
namespace {
struct Buf {
    alignas(8) char d[0x60];  // retail v16[96]
    ~Buf() { BSPathingLocation_dtor_b6ab0(d); }
};
}
struct Rec_1404e1450;
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
typedef char* (*FnFormLookup)(void*, unsigned);
typedef int* (*FnFirstInt)(char*);
typedef void (*FnVoidVtbl)(void*);
namespace {
struct TmpBuf {
    char buf[112];
    ~TmpBuf() { BSPathingLocation_dtor_b6ab0(buf); }
};
}
extern "C" char* TESObjectREFR_GetLinkedDoorTeleportRotation(char* p);  // 1403010e0
namespace {
struct HandleRef {
    char* p;
    ~HandleRef() {
        if (p) {
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_HandleRef_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefHold_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418dd498[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
}

// sub_1404e0e00  name: PathingDoor::PathingDoor  // src: LE_MAP (??0PathingDoor@@QAE@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// PathingDoor ctor: set vtable and fields, construct two embedded members, set flag bits.
PathingDoor* PathingDoor::Construct(int value /* src: GUESS (low) */) {
    SKD_FN(1404e0e00);
    // Byte view used for the embedded-member offsets (+0x18, +0x48).
    try {
        this->BSPathingDoor::_refCount = 0;
        (*(void**)this) = PathingDoor_vftable;
        this->doorID = value;
        this->doorHandle = 0;
        BSPathingLocation_ctor_b65c0(&this->thisSideDoorLoc[0]);
        BSPathingLocation_ctor_b65c0(&this->otherSideDoorLoc[0]);
        this->thisSideDoorLocFlags |= 2;
        this->otherSideDoorLocFlags |= 2;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1404e0ea0  name: PathingDoor::GetType  // src: LE_MAP (?GetType@PathingDoor@@UBEIXZ, matched by vtable slot 0x1 of PathingDoor +1 more)
unsigned int PathingDoor::GetStaticTypeID() {
    SKD_FN(1404e0ea0);
    unsigned int lookupValue;  // src: GUESS (medium)
    BSCRC32_GenerateCRC_e2240(&lookupValue, str_PathingDoor, 0);  // src: GUESS (low)
    return lookupValue;  // src: GUESS (low)
}

// sub_1404e0f00  name: PathingDoor::Read  // src: LE_MAP (?Read@PathingDoor@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of PathingDoor +1 more)
// Virtual dispatch on a2 (vtbl+0x60) with this=a1+0x10, sets two flag bits, copies a global dword into a1+0x14.
unsigned int PathingDoor::Read(PathingStreamMasterFileRead* arStream /* name src: FO4_PDB */) {
    SKD_FN(1404e0f00);
    ((void (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(arStream))->DoReadNumericID_C)(arStream, &this->doorID);
    this->thisSideDoorLocFlags |= 2;  // flag bit set on both status bytes
    this->otherSideDoorLocFlags |= 2;
    unsigned int value = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
    this->doorHandle = value;
    return value;  // src: GUESS (low)
}

// sub_1404e0f60  name: PathingDoor::IsOpen  // src: LE_MAP (?IsOpen@PathingDoor@@UBE_NXZ, matched by vtable slot 0x6 of PathingDoor +1 more)
// sub_1404e0f60: resolve form handle for a1 (cache at a1+0x14), look up object, return refcount==1 and release it.
unsigned int PathingDoor::IsOpen_1404e0f60() {
    SKD_FN(1404e0f60);
    bool isOpen = true;  // src: GUESS (medium) (result flag, starts true)
    unsigned formHandle = this->doorHandle;  // src: GUESS (medium) (cached form handle at +0x14)
    if ((int)formHandle == (BSUntypedPointerHandle_16_10_hNull)) {
        // cache miss: resolve the handle from the stored id at +0x10
        TESForm* lookupRes = (TESForm*)Pathing_GetFormByNumericID(Pathing_pInstance, (char*)(unsigned long long)this->doorID);  // src: GUESS (medium) (lookup result)
        TESObjectREFR* refObj = 0;  // src: GUESS (medium) (object behind the lookup, if type matches)
        if (lookupRes) {
            if ((char)lookupRes->formType == 0x3d)
                refObj = (TESObjectREFR*)lookupRes;
        }
        if (refObj && (refObj->_refCount & 0x3ff) == 0) {
            formHandle = BSUntypedPointerHandle_16_10_hNull;
        } else {
            unsigned newHandle;  // src: GUESS (medium) (out-param of CreateRefHandle)
            CreateRefHandle(&newHandle, refObj);
            formHandle = newHandle;
        }
        this->doorHandle = formHandle;
    }
    unsigned handleCopy = formHandle;  // src: GUESS (medium) (handle passed to GetSmartPointer)
    char* smartPtr = 0;  // src: GUESS (medium) (object returned by GetSmartPointer)
    RefRel guard;  // src: GUESS (high) (RAII release of the smart pointer's refcount)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleCopy, &smartPtr);
    guard.p = smartPtr;
    if (smartPtr)
        isOpen = ((BGSOpenCloseForm*)smartPtr)->GetOpenState() == 1;
    return (unsigned int)(bool)(isOpen);
}

// sub_1404e1040  name: PathingDoor::IsClosed  // src: LE_MAP (?IsClosed@PathingDoor@@UBE_NXZ, matched by vtable slot 0x7 of PathingDoor +1 more)
// sub_1404e1040: resolve cached type id at a1+0x14, query handle, return (type==3) and release the ref.
unsigned int PathingDoor::IsClosed_1404e1040() {
    SKD_FN(1404e1040);
    typedef char* (*FnDb)(char*, unsigned);
    bool isType3 = true;  // src: GUESS (high) result is (type == 3)
    unsigned typeId = this->doorHandle;  // src: GUESS (medium) cached type id at +0x14
    if (typeId == (unsigned)(*(int*)&BSUntypedPointerHandle_16_10_hNull)) {
        TESObjectREFR* lookup = (TESObjectREFR*)((FnDb)&Pathing_GetFormByNumericID)(Pathing_pInstance, this->doorID);  // src: GUESS (medium) db lookup by id at +0x10
        TESObjectREFR* refObj = 0;  // src: GUESS (medium) object found via lookup
        unsigned newHandle;  // src: GUESS (medium) handle created when no cached object
        if (!lookup)
            goto LABEL_8;
        if ((char)lookup->formType == 0x3d)
            refObj = lookup;
        if (refObj && (refObj->_refCount & 0x3ff) == 0) {
            typeId = BSUntypedPointerHandle_16_10_hNull;
        } else {
        LABEL_8:
            CreateRefHandle(&newHandle, refObj);
            typeId = newHandle;
        }
        this->doorHandle = typeId;
    }
    unsigned handleValue = typeId;  // src: GUESS (medium) handle passed to GetSmartPointer
    char* smartPtr = nullptr;  // src: GUESS (medium) out pointer from GetSmartPointer
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleValue, &smartPtr);
    RefHold g(smartPtr);
    if (smartPtr)
        isType3 = ((BGSOpenCloseForm*)smartPtr)->GetOpenState() == 3;
    return (unsigned int)(bool)(isType3);
}

// sub_1404e1120  name: PathingDoor::IsOpening  // src: LE_MAP (?IsOpening@PathingDoor@@UBE_NXZ, matched by vtable slot 0x8 of PathingDoor +1 more)
unsigned int PathingDoor::IsOpening_1404e1120() {
    SKD_FN(1404e1120);
    bool typeOk = true;  // src: GUESS (low) starts true, overwritten by the type==2 test
    int cachedId = this->doorHandle;  // src: GUESS (medium) cached form id at +0x14
    if (cachedId == (BSUntypedPointerHandle_16_10_hNull)) {
        TESForm* form = (TESForm*)Pathing_GetFormByNumericID(Pathing_pInstance, (char*)(unsigned long long)this->doorID);  // src: GUESS (medium)
        TESObjectREFR* refObj = 0;  // src: GUESS (medium) reference found when form is kReference
        if (!form)
            goto LABEL_8;
        if (form->formType == FormType::kReference)
            refObj = (TESObjectREFR*)form;
        if (refObj && (refObj->_refCount & 0x3FF) == 0) {
            cachedId = (BSUntypedPointerHandle_16_10_hNull);
        } else {
        LABEL_8:
            unsigned newHandle;  // src: GUESS (medium) handle from CreateRefHandle
            CreateRefHandle(&newHandle, refObj);
            cachedId = newHandle;
        }
        this->doorHandle = cachedId;
    }
    unsigned handle = cachedId;  // src: GUESS (medium) handle passed to GetSmartPointer
    BGSOpenCloseForm* target = 0;  // src: GUESS (medium) smart-pointer target out value
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&target);
    volatile Struct_1404e1120_refCountBlock* refCountBlock = (Struct_1404e1120_refCountBlock*)target;  // src: GUESS (medium) control block; count at +0x28
    if (target)
        typeOk = target->GetOpenState() == 2;
    if (refCountBlock && ((_InterlockedExchangeAdd((volatile long*)refCountBlock + 0xA, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)&refCountBlock->handleRefObject)->DeleteThis();
    return (unsigned int)(bool)(typeOk);
}

// sub_1404e1200  name: PathingDoor::IsClosing  // src: LE_MAP (?IsClosing@PathingDoor@@UBE_NXZ, matched by vtable slot 0x9 of PathingDoor +1 more)
unsigned int PathingDoor::IsClosing_1404e1200() {
    SKD_FN(1404e1200);
    bool isType4 = true;  // src: GUESS (medium)
    int formId = this->doorHandle;  // src: GUESS (medium)
    unsigned resolvedId;  // src: GUESS (medium)
    unsigned handleId;  // src: GUESS (medium)
    TESObjectREFR* boundObj;  // src: GUESS (low)
    if (formId == (BSUntypedPointerHandle_16_10_hNull)) {
        TESForm* cachedRef = (TESForm*)Pathing_GetFormByNumericID(Pathing_pInstance, (char*)(unsigned long long)this->doorID);  // src: GUESS (medium)
        TESObjectREFR* candidate = 0;  // src: GUESS (medium)
        if (!cachedRef)
            goto LABEL_8;
        if ((unsigned char)cachedRef->formType == 0x3D)
            candidate = (TESObjectREFR*)cachedRef;
        if (candidate && (candidate->_refCount & 0x3FF) == 0) {
            formId = (BSUntypedPointerHandle_16_10_hNull);
        } else {
        LABEL_8:
            CreateRefHandle(&resolvedId, candidate);
            formId = resolvedId;
        }
        this->doorHandle = formId;
    }
    handleId = formId;
    boundObj = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, (char**)&boundObj);
    TESObjectREFR* ref = boundObj;  // src: GUESS (low)
    if (boundObj)
        isType4 = BGSOpenCloseForm_GetOpenState((BGSOpenCloseForm*)boundObj) == 4;
    if (ref && (((unsigned)_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) - 1) & 0x3FF) == 0) {
        BSHandleRefObject* refCountObj = &static_cast<BSHandleRefObject&>(*ref);  // src: GUESS (low)
        (*(const BSHandleRefObject_vtbl**)refCountObj)->DeleteThis(refCountObj);
    }
    return (unsigned int)(bool)(isType4);
}

// sub_1404e12e0  name: PathingDoor::GetThisSideDoorLoc  // src: LE_MAP (?GetThisSideDoorLoc@PathingDoor@@UBE_NAAVBSPathingLocation@@@Z, matched by vtable slot 0xa of PathingDoor +1 more)
unsigned int PathingDoor::GetThisSideDoorLoc(void* outRec /* src: GUESS (medium) */) {
    SKD_FN(1404e12e0);
    bool bound;  // src: GUESS (medium)
    unsigned char boundFlag = this->thisSideDoorLocFlags & 2;  // src: GUESS (medium)
    bound = (boundFlag == 0);
    if (boundFlag) {
        int handle = this->doorHandle;  // src: GUESS (medium)
        if (handle == (BSUntypedPointerHandle_16_10_hNull)) {
            TESForm* lookupResult = (TESForm*)Pathing_GetFormByNumericID((char*)(*(long long*)&Pathing_pInstance), (char*)(size_t)this->doorID);  // src: GUESS (low)
            TESObjectREFR* matched = 0;  // src: GUESS (low)
            if (lookupResult && (char)lookupResult->formType == 0x3d)
                matched = (TESObjectREFR*)lookupResult;
            if (matched && (matched->_refCount & 0x3ff) == 0) {
                handle = (BSUntypedPointerHandle_16_10_hNull);
            } else {
                unsigned resolvedHandle;  // src: GUESS (low)
                CreateRefHandle(&resolvedHandle, matched);
                handle = resolvedHandle;
            }
            this->doorHandle = handle;
        }
        unsigned handleTmp = handle;  // src: GUESS (low)
        TESObjectREFR* refPtr = 0;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleTmp, (char**)&refPtr);
        TESObjectREFR* ref = refPtr;  // src: GUESS (medium)
        if (ref) {
            TESObjectCELL* parentCellRaw = (TESObjectCELL*)(*(long long*)&ref->parentCell);  // src: GUESS (low)
            Pathing* pathingWorld = (Pathing*)(*(long long*)&Pathing_pInstance);  // src: GUESS (low)   full pointer (retail mov rcx, [DAT])
            TESWorldSpace* worldspace = ref->GetWorldSpace();  // src: GUESS (medium)
            void* targetRecord = TESObjectREFR_GetLinkedDoorTeleportPosition(ref);  // src: GUESS (medium)
            Buf b;
            const Rec* locResult = (const Rec*)pathingWorld->MakePathingLocation(b.d, targetRecord, parentCellRaw, worldspace);  // src: GUESS (medium) [retyped locResult -> Rec: GUESS (confidence: medium), read off the code]
            BSPathingLocation_assign((Rec*)&this->thisSideDoorLoc[0], locResult);
            bound = true;
        }
        if (ref && ((_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) - 1) & 0x3ff) == 0)
            static_cast<BSHandleRefObject&>(*ref).DeleteThis();
    }
    BSPathingLocation_assign((Rec*)outRec, (const Rec*)&this->thisSideDoorLoc[0]);
    return (unsigned int)(bool)(bound);
}

// sub_1404e1450  name: PathingDoor::GetOtherSideDoorLoc  // src: LE_MAP (?GetOtherSideDoorLoc@PathingDoor@@UBE_NAAVBSPathingLocation@@@Z, matched by vtable slot 0xb of PathingDoor +1 more)
// sub_1404e1450: resolve cached form/handle for a1, refresh ref at a1+0x48, copy result to a2; returns refresh flag.
unsigned int PathingDoor::GetOtherSideDoorLoc(char* arRetLocation /* name src: FO4_PDB */) {
    SKD_FN(1404e1450);
    unsigned char stateBits /* src: GUESS (low) */ = this->otherSideDoorLocFlags & 2;
    bool refreshed /* src: GUESS (medium) */ = (stateBits == 0);
    if (stateBits) {
        int cachedHandle /* src: GUESS (low) */ = this->doorHandle;
        unsigned formHandle /* src: GUESS (low) */;
        if (cachedHandle == (BSUntypedPointerHandle_16_10_hNull)) {
            TESObjectREFR* form /* src: GUESS (low) */ = (TESObjectREFR*)reinterpret_cast<FnFormLookup>(&Pathing_GetFormByNumericID)(Pathing_pInstance, this->doorID);
            TESObjectREFR* validForm /* src: GUESS (low) */ = 0;
            if (form && (char)form->formType == 0x3d)
                validForm = form;
            if (validForm && (validForm->_refCount & 0x3ff) == 0) {
                cachedHandle = (BSUntypedPointerHandle_16_10_hNull);
            } else {
                CreateRefHandle(&formHandle, validForm);
                cachedHandle = formHandle;
            }
            this->doorHandle = cachedHandle;
        }
        unsigned handleValue /* src: GUESS (low) */ = cachedHandle;
        Struct_1404e1450_resolvedHandleRef* resolvedHandleRef /* src: GUESS (low) */ = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleValue, (char**)&resolvedHandleRef);
        if (resolvedHandleRef) {
            int* idPtr /* src: GUESS (low) */ = reinterpret_cast<FnFirstInt>(&TESObjectREFR_GetTeleport)((char*)resolvedHandleRef);
            int formId /* src: GUESS (low) */ = idPtr ? *idPtr : (*(int*)&BSUntypedPointerHandle_16_10_hNull);
            int formIdCopy /* src: GUESS (low) */ = formId;
            Struct_1404e1450_resolvedRef* resolvedRef /* src: GUESS (medium) */ = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&formIdCopy, (char**)&resolvedRef);
            Struct_1404e1450_resolvedRef* resolvedRefCopy /* src: GUESS (low) */ = resolvedRef;
            if (resolvedRef) {
                TESObjectCELL* ownerData /* src: GUESS (low) */ = (TESObjectCELL*)resolvedRef->ownerData;
                void* dataHandle /* src: GUESS (low) */ = Pathing_pInstance;
                TESWorldSpace* worldspace /* src: GUESS (medium) */ = ((TESObjectREFR*)resolvedRef)->GetWorldSpace();
                void* targetRecord /* src: GUESS (medium) */ = TESObjectREFR_GetLinkedDoorTeleportPosition((TESObjectREFR*)resolvedRef);
                TmpBuf scratch /* src: GUESS (low) */;
                void* pathingLocation /* src: GUESS (medium) */ = ((Pathing*)dataHandle)->MakePathingLocation(scratch.buf, targetRecord, ownerData, worldspace);
                BSPathingLocation_assign((Rec*)&this->otherSideDoorLoc[0], (const Rec*)pathingLocation);
                refreshed = true;
            }
            if (resolvedRefCopy) {
                long refCountBefore /* src: GUESS (low) */ = _InterlockedExchangeAdd((volatile long*)&resolvedRefCopy->handleRefCount, -1);
                if (((refCountBefore - 1) & 0x3ff) == 0) {
                    Struct_1404e1450_vtblPtr* vtblPtr /* src: GUESS (low) */ = resolvedRefCopy->handleRefObject;
                    ((NiRefObject*)&resolvedRefCopy->handleRefObject)->DeleteThis();
                }
            }
        }
        if (resolvedHandleRef) {
            long refCount /* src: GUESS (low) */ = _InterlockedExchangeAdd((volatile long*)&resolvedHandleRef->handleRefCount, -1);
            if (((refCount - 1) & 0x3ff) == 0) {
                Struct_1404e1450_vtblPtr* vtblPtr2 /* src: GUESS (low) */ = resolvedHandleRef->handleRefObject;
                ((NiRefObject*)&resolvedHandleRef->handleRefObject)->DeleteThis();
            }
        }
    }
    BSPathingLocation_assign((Rec*)arRetLocation, (const Rec*)&this->otherSideDoorLoc[0]);
    return (unsigned int)(bool)(refreshed);
}

// sub_1404e1630  name: PathingDoor::GetThisSideHeading  // src: LE_MAP (?GetThisSideHeading@PathingDoor@@UBE_NAAM@Z, matched by vtable slot 0xc of PathingDoor +1 more)
// sub_1404e1630: cached form-id lookup; writes resolved id to *out and releases the handle ref
unsigned int PathingDoor::GetThisSideHeading(unsigned* outId /* src: GUESS (medium) */) {
    SKD_FN(1404e1630);
    bool found = false;  // src: GUESS (medium)
    uint32_t formId = this->doorHandle;  // src: GUESS (medium)
    if (formId == (BSUntypedPointerHandle_16_10_hNull)) {
        TESObjectREFR* lookupResult = (TESObjectREFR*)Pathing_GetFormByNumericID(Pathing_pInstance,  // src: GUESS (low)
                                                                                 (char*)(unsigned long long)this->doorID);  // src: GUESS (low)
        TESObjectREFR* validRef = 0;  // src: GUESS (low)
        if (lookupResult && (char)lookupResult->formType == 0x3d)
            validRef = lookupResult;
        if (validRef && (validRef->_refCount & 0x3ff) == 0) {
            formId = (BSUntypedPointerHandle_16_10_hNull);
        } else {
            uint32_t resolvedId;  // src: GUESS (medium)
            CreateRefHandle(&resolvedId, validRef);
            formId = resolvedId;
        }
        this->doorHandle = formId;
    }
    uint32_t handleVal = formId;  // src: GUESS (medium)
    char* target = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleVal, &target);
    HandleRef refGuard{target};  // src: GUESS (medium)
    if (target) {
        *outId = ((Struct_1404e1630_ret*)(TESObjectREFR_GetLinkedDoorTeleportRotation(target)))->z;
        found = true;
    }
    return (unsigned int)(bool)(found);
}

// sub_1404e1710  name: PathingDoor::GetOtherSideHeading  // src: LE_MAP (?GetOtherSideHeading@PathingDoor@@UBE_NAAM@Z, matched by vtable slot 0xd of PathingDoor +1 more)
unsigned int PathingDoor::GetOtherSideHeading(unsigned* arfOutHeading /* name src: FO4_PDB */) {
    SKD_FN(1404e1710);
    bool resolved = false;  // src: GUESS (low)
    unsigned formId = this->doorHandle;  // src: GUESS (medium)
    unsigned refHandle;  // src: GUESS (medium)
    unsigned lookupHandle;  // src: GUESS (medium)
    unsigned baseHandle;  // src: GUESS (medium)
    Struct_1404e1450_resolvedHandleRef* smartOut;  // src: GUESS (low)
    TESObjectREFR* secondOut;  // src: GUESS (low)
    if (formId == (BSUntypedPointerHandle_16_10_hNull)) {
        // Cached id is the sentinel: re-resolve the door's reference and cache the result.
        TESForm* form = (TESForm*)((char* (*)(char* a, unsigned b))Pathing_GetFormByNumericID)(Pathing_pInstance, this->doorID);  // src: GUESS (medium)
        TESObjectREFR* refr = 0;  // src: GUESS (medium)
        if (form) {
            if (form->formType == FormType::kReference)
                refr = (TESObjectREFR*)form;
        }
        if (refr && (refr->_refCount & 0x3ff) == 0) {
            formId = (BSUntypedPointerHandle_16_10_hNull);
        } else {
            CreateRefHandle(&refHandle, refr);
            formId = refHandle;
        }
        this->doorHandle = formId;
    }
    lookupHandle = formId;
    smartOut = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&lookupHandle, (char**)&smartOut);
    Struct_1404e1450_resolvedHandleRef* firstObj = smartOut;  // src: GUESS (medium)
    if (firstObj) {
        int* lookup = ((int* (*)(char* a))TESObjectREFR_GetTeleport)((char*)firstObj);  // src: GUESS (medium)
        unsigned resolvedId;  // src: GUESS (medium)
        if (lookup)
            resolvedId = *(unsigned*)lookup;
        else
            resolvedId = (BSUntypedPointerHandle_16_10_hNull);
        baseHandle = resolvedId;
        secondOut = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&baseHandle, (char**)&secondOut);
        TESObjectREFR* secondObj = secondOut;  // src: GUESS (medium)
        if (secondObj) {
            *arfOutHeading = *((unsigned*)secondObj->GetLinkedDoorTeleportRotation() + 2);
            resolved = true;
        }
        if (secondObj) {
            // Drop the second reference; release the control block when the count hits zero.
            if (((_InterlockedExchangeAdd((volatile long*)&secondObj->_refCount, -1) - 1) & 0x3ff) == 0)
                static_cast<BSHandleRefObject&>(*secondObj).DeleteThis();
            firstObj = smartOut;
        }
    }
    if (firstObj) {
        // Drop the first reference the same way.
        if (((_InterlockedExchangeAdd((volatile long*)&firstObj->handleRefCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&firstObj->handleRefObject)->DeleteThis();
    }
    return (unsigned int)(bool)(resolved);
}

// sub_1404e1950  name: PathingDoor::GetOtherSideDoor  // src: LE_MAP (?GetOtherSideDoor@PathingDoor@@UBE_NAAV?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0xf of PathingDoor +1 more)
// sub_1404e1950: resolve door handle, allocate PathingDoor (0x78) on miss, publish refcounted result into *outRef.
long long PathingDoor::GetOtherSideDoor(long long* aspOutMatchingDoor /* name src: FO4_PDB */) {
    SKD_FN(1404e1950);
    unsigned char result = 0;  // src: GUESS (medium) 1 = a door was published
    int handleVal = this->doorHandle;  // src: GUESS (medium) cached door handle
    long long smartRef;  // src: GUESS (low) smart pointer to the form
    long long handles[3];  // src: GUESS (low) handle/ref scratch slots
    int newHandle, handleIn, formIdIn;  // src: GUESS (low) handle temporaries
    handles[1] = -2;
    if (handleVal == (BSUntypedPointerHandle_16_10_hNull)) {
        TESObjectREFR* found = (TESObjectREFR*)((char* (*)(long long, unsigned))Pathing_GetFormByNumericID)(((long long)Pathing_pInstance), this->doorID);  // src: GUESS (low)
        TESObjectREFR* formPtr = 0;  // src: GUESS (low)
        if (!found)
            goto L8;
        if (found->formType == 0x3D)
            formPtr = found;
        if (formPtr && (formPtr->_refCount & 0x3FF) == 0) {
            handleVal = (BSUntypedPointerHandle_16_10_hNull);
        } else {
        L8:
            CreateRefHandle((unsigned*)&newHandle, formPtr);
            handleVal = newHandle;
        }
        this->doorHandle = handleVal;
    }
    handleIn = handleVal;
    handles[0] = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&handleIn, (char**)&handles[0]);
    if (handles[0]) {
        int* formRec = (int*)((char* (*)(char*))TESObjectREFR_GetTeleport)((char*)handles[0]);  // src: GUESS (low)
        int formId;  // src: GUESS (low)
        if (formRec)
            formId = *formRec;
        else
            formId = (BSUntypedPointerHandle_16_10_hNull);
        formIdIn = formId;
        smartRef = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&formIdIn, (char**)&smartRef);
        if (smartRef) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            PathingDoor* newDoor = (PathingDoor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium) new PathingDoor
            PathingDoor* door = newDoor;  // src: GUESS (medium) same object, refcount target
            handles[2] = (long long)newDoor;
            if (newDoor) {
                int unk14Val = ((TESForm*)smartRef)->formID;  // src: GUESS (low)
                newDoor->_refCount = 0;
                *(void**)newDoor = PathingDoor_vftable;
                newDoor->doorID = unk14Val;
                newDoor->doorHandle = 0;
                BSPathingLocation_ctor_b65c0(&newDoor->thisSideDoorLoc[0]);
                BSPathingLocation_ctor_b65c0(&door->otherSideDoorLoc[0]);
                door->thisSideDoorLocFlags |= 2;
                door->otherSideDoorLocFlags |= 2;
            } else {
                door = 0;
            }
            if (door)
                _InterlockedIncrement((volatile long*)&door->_refCount);
            long long oldRef = *aspOutMatchingDoor;  // src: GUESS (medium) previously published ref
            if (door)
                _InterlockedIncrement((volatile long*)&door->_refCount);
            *aspOutMatchingDoor = (long long)door;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&((Struct_1404e1950_oldRef*)oldRef)->refCount[0], -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
            result = 1;
            if (door && _InterlockedExchangeAdd((volatile long*)&door->_refCount, -1) == 1)
                ((PolymorphicObject*)door)->DeletingDtor(1);
        }
        if (smartRef) {
            long long ctrlBlk = smartRef + 0x20;  // src: GUESS (low) refcount control block
            if ((_InterlockedDecrement((volatile long*)&((Struct_1404e1950_smartRef*)smartRef)->refCount[0]) & 0x3FF) == 0)
                ((NiRefObject*)ctrlBlk)->DeleteThis();
        }
    }
    if (handles[0]) {
        long long ctrlBlk2 = handles[0] + 0x20;  // src: GUESS (low) refcount control block
        if ((_InterlockedDecrement((volatile long*)&((Struct_1404e1950_handles*)handles[0])->refCount[0]) & 0x3FF) == 0)
            ((NiRefObject*)ctrlBlk2)->DeleteThis();
    }
    return result;
}

// sub_1404e1b70  name: PathingDoor::IsEqual  // src: LE_MAP (?IsEqual@PathingDoor@@UBE_NABV?$BSTSmartPointer@$$CBVBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x10 of PathingDoor +1 more)
// sub_1404e1b70: null-check *a2, look up "PathingDoor" id, virtual-check *a2, compare +0x10 fields
bool PathingDoor::IsEqual(char** aspOtherDoor /* name src: FO4_PDB */) {
    SKD_FN(1404e1b70);
    PathingDoor* other = (PathingDoor*)*aspOtherDoor;  // src: GUESS (medium) object pointed to by target
    bool matches = false;  // src: GUESS (medium)
    if (other) {
        unsigned lookupId;  // src: GUESS (medium) out-param of sub_140ce2240
        BSCRC32_GenerateCRC_e2240(&lookupId, str_PathingDoor, 0);
        int typeId = lookupId;  // src: GUESS (medium) id for "PathingDoor"
        // Virtual slot 1 reports the object's type id; must match the looked-up id
        if (((int (*)(void*))(*(PathingDoor_vtbl**)(other))->GetType)(other) == typeId)
            matches = (int)this->doorID == ((PathingDoor*)(*aspOtherDoor))->doorID;
    }
    return matches;  // src: GUESS (low)
}

// sub_1404e1bf0  name: PathingDoor::PrintDebugText  // src: LE_MAP (?PrintDebugText@PathingDoor@@UBEXPADH@Z, matched by vtable slot 0x11 of PathingDoor +1 more)
// sub_1404e1bf0: format a door's form id (cached resolve, then refcounted lookup) into a buffer via sprintf_s.
int PathingDoor::GetDebugName(char* dst /* src: GUESS (medium) */, int capacity /* src: GUESS (medium) */) {
    SKD_FN(1404e1bf0);
    unsigned long long cap = (unsigned long long)(long long)capacity;  // src: GUESS (medium)
    int formId = this->doorHandle;  // cached form id; (*(int*)&DAT_14219e55c) is the unresolved sentinel (src: GUESS (low))
    unsigned resolvedId;  // src: GUESS (low)
    if (formId == (BSUntypedPointerHandle_16_10_hNull)) {
        TESForm* lookupEntry = (TESForm*)Pathing_GetFormByNumericID(Pathing_pInstance, (char*)(size_t)this->doorID);  // src: GUESS (medium)
        TESObjectREFR* entry = 0;  // src: GUESS (medium)
        if (!lookupEntry) goto L8;
        if ((char)lookupEntry->formType == 0x3d) entry = (TESObjectREFR*)lookupEntry;
        if (entry && (entry->_refCount & 0x3ff) == 0) {
            formId = (BSUntypedPointerHandle_16_10_hNull);
        } else {
        L8:
            CreateRefHandle(&resolvedId, entry);  // src: GUESS (low)
            formId = resolvedId;
        }
        this->doorHandle = formId;
    }
    int handle = formId;  // src: GUESS (medium)
    TESForm* doorRef = 0;  // refcounted object resolved from the handle; src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&handle, (char**)&doorRef);
    int outLen;  // src: GUESS (low)
    if (doorRef) {
        int objFormId = doorRef->formID;  // src: GUESS (medium)
        const char* objName = doorRef->GetFormEditorID();  // src: GUESS (medium)
        outLen = crt_sprintf_s_18990(dst, cap, "%s(%08x)", objName, objFormId);  // src: GUESS (low)
    } else {
        outLen = crt_sprintf_s_18990(dst, cap, "<Unknown Door>");  // src: GUESS (low)
    }
    if (doorRef) {
        // release the reference; free through the smart-pointer block when it hits zero
        outLen = _InterlockedExchangeAdd((volatile long*)&(*(unsigned char(*)[8])(&((TESObjectREFR*)doorRef)->_refCount)), -1) - 1;
        if ((outLen & 0x3ff) == 0)
            return ((int (*)(void*))((const NiRefObject_vtbl*)(*(char**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)doorRef)))->DeleteThis)(&(*(char**)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)doorRef)));
    }
    return outLen;  // src: GUESS (low)
}

// sub_1404e1d00  name: PathingDoor::QDoor  // src: LE_MAP (?QDoor@PathingDoor@@QBE?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@XZ, LE matcher callgraph_x candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1404e1d00 -- lazily resolve a form-id cache slot: if this->+0x14 (cached id) != the invalid-id sentinel, return it via *out;
// else look the form up (sub_1404db7d0(DAT_1431df208, this->+0x10)), and if it's a live (type 0x3d, refcount==0) form cache the sentinel,
// otherwise ask sub_14017e640 for a fresh id and cache that. Always writes *out and returns out.
unsigned* PathingDoor::QDoor(uint32_t* out /* src: GUESS (medium) */) {
    SKD_FN(1404e1d00);
    uint32_t cachedId = this->doorHandle;  // src: GUESS (medium)
    if (cachedId != (BSUntypedPointerHandle_16_10_hNull)) {
        *out = cachedId;
        return out;
    }
    TESForm* form = (TESForm*)((char* (*)(void*, unsigned))Pathing_GetFormByNumericID)(Pathing_pInstance, this->doorID);  // src: GUESS (medium)
    TESObjectREFR* liveForm = 0;  // src: GUESS (medium)
    if (form) {
        liveForm = (TESObjectREFR*)((form->formType == 0x3d) ? form : 0);
        if (liveForm && !(liveForm->_refCount & 0x3ff)) {
            // cache the sentinel: the form is live, so no fresh id is needed
            uint32_t sentinel = (BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium)
            this->doorHandle = sentinel;
            *out = sentinel;
            return out;
        }
    }
    uint32_t newId;  // src: GUESS (medium)
    CreateRefHandle(&newId, liveForm);
    this->doorHandle = newId;
    *out = newId;
    return out;
}

// sub_1404e2030  name: PathingDoor::~PathingDoor  // src: EXE (stores the vtables PathingDoor -> BSPathingDoor into its object in this order (RTTI))
// BSPathingDoor ctor (PathingDoor base, two member inits, optional scalar-deleting dtor on flag bit 0)
void* PathingDoor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e2030);
    PathingDoor* base = this;  // byte view for the member offsets below (src: GUESS (low))
    *(void**)base = PathingDoor_vftable;
    BSPathingLocation_dtor_b6ab0(&base->otherSideDoorLoc[0]);  // src: GUESS (low)
    BSPathingLocation_dtor_b6ab0(&base->thisSideDoorLoc[0]);  // src: GUESS (low)
    *(void**)base = BSPathingDoor_vftable;
    if (flags & 1)
        operator_delete_sized(base, 0x78);
    return base;  // src: GUESS (low)
}

// sub_1404e0dc0  name: PathingDoor::~PathingDoor  // src: FO4_PDB (??1PathingDoor@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 10.0)
// PathingDoor -> BSPathingDoor dtor chain: resets vptr, tears down members at +0x48/+0x18, returns BSPathingDoor vtable.
void* PathingDoor::Destruct_1404e0dc0() {
    SKD_FN(1404e0dc0);
    (*(void**)this) = PathingDoor_vftable;
    BSPathingLocation_dtor_b6ab0(&this->otherSideDoorLoc[0]);
    BSPathingLocation_dtor_b6ab0(&this->thisSideDoorLoc[0]);
    (*(void**)this) = BSPathingDoor_vftable;
    return BSPathingDoor_vftable;
}

// sub_1404e0e70  name: PathingDoor::GetClassType  // src: FO4_PDB (PathingDoor::GetClassType, Diaphora partial match (Same low complexity and names, ratio 0.715), agrees with candidate rank 1)
// static
unsigned int PathingDoor::GetClassType() {
    SKD_FN(1404e0e70);
    unsigned int icrc /* name src: FO4_PDB */;  // name was: value (GUESS low) (out-parameter of sub_140ce2240, purpose unclear)
    BSCRC32_GenerateCRC_e2240(&icrc, str_PathingDoor, 0);  // src: GUESS (low)
    return icrc;  // src: GUESS (low)
}

// sub_1404e0ed0  name: PathingDoor::GetNumericID  // src: COMMONLIB (vtable slot 0x2)
unsigned int PathingDoor::GetNumericID() {
    SKD_FN(1404e0ed0);
    return this->doorID;
}

// sub_1404e0ee0  name: PathingDoor::Write  // src: LE_MAP (?Write@PathingDoor@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of PathingDoor +1 more)
// sub_1404e0ee0: tail-calls saveStream->vfunc_0x58(*(unsigned int*)(a1 + 0x10)).
uint64_t PathingDoor::Write_1404e0ee0(PathingStreamSaveGame* saveStream /* src: GUESS (medium) */) {
    SKD_FN(1404e0ee0);
    uint32_t val = this->doorID;
    return ((uint64_t (*)(void*, uint32_t))(*(PathingStreamSaveGame_vtbl**)(saveStream))->DoWriteNumericID)(saveStream, val);
}

// sub_1404e0f40  name: PathingDoor::FixupNumericID  // src: LE_MAP (?FixupNumericID@PathingDoor@@UAEXAAVBSPathingNumericIDVisitor@@@Z, matched by vtable slot 0x5 of PathingDoor +1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404e0f40: forwards (visitor, doorObject + 0x10) to visitor's vtable method at +0x8
uint64_t PathingDoor::FixupNumericID_1404e0f40(void* visitor /* src: GUESS (medium) */) {
    SKD_FN(1404e0f40);
    PathingDoor* doorObject = this;
    return ((unsigned long long (*)(void*, void*))(*(const BSPathingNumericIDVisitor_vtbl**)visitor)->FixupNumericID)(visitor, &doorObject->doorID);
}
