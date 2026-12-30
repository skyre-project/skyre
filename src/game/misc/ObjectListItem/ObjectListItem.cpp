// ObjectListItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ObjectListItem.h
#include "types/NiRefObject.h"
#include "types/ObjectListItem.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_140451520_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451520_out_2 {
    unsigned char _pad_0[0x8];
    int targetHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    unsigned char unk1C[0x4];  // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140451520_out_2) == 0x20, "Struct_140451520_out_2 layout");
}

namespace {
// Struct_140450f40_fallback: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140450f40_fallback {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140450f40_fallback) == 0x2C, "Struct_140450f40_fallback layout");
}

namespace {
// Struct_140451110_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451110_candidate {
    unsigned char _pad_0[0x40];
    long long acquireType;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140451110_candidate) == 0x48, "Struct_140451110_candidate layout");
}

namespace {
// Struct_140451520_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451520_out {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140451520_out) == 0x18, "Struct_140451520_out layout");
}

namespace {
// Struct_140451080_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140451080_refObj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long baseObject;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140451080_refObj) == 0x48, "Struct_140451080_refObj layout");
}

namespace {
// Struct_140451420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140451420_self {
    unsigned char _pad_0[0x8];
    unsigned int refHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long ref;           // 10  src: GUESS (low) (field of ObjectListItem)
    unsigned char object[0x4];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ObjectListItem)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char amount[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ObjectListItem)
    unsigned char acquireType[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ObjectListItem)
};
static_assert(sizeof(Struct_140451420_self) == 0x28, "Struct_140451420_self layout");
}

// Opaque_140451110_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140451110_context;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" float TESObjectREFR_GetRadius(char* self);  // 1402ffd70
extern "C" __int64 BGSAIWorldLocationRefRadius_Allocate(__int64* slot, float f);  // 140448940
extern "C" char DAT_1420a0280[];
namespace {

extern "C" __declspec(thread) unsigned tls_tag_768;

struct TagScope {
    unsigned old;
    TagScope() {
        old = tls_tag_768;
        tls_tag_768 = 0x73;
    }
    ~TagScope() { tls_tag_768 = old; }
};

struct Holder {
    char* p;
    Holder(char* v) : p(v) {
        if (p) _InterlockedIncrement((volatile long*)(p + 0x28));
    }
    ~Holder() {
        if (p) {
            char* o = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool sub_140449940(float* self, long long* a2, float baseRadius);
namespace {
struct TagScope_140450f40 {
    unsigned old;
    __forceinline TagScope_140450f40(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140450f40() {
        core1_tlsAllocTag = old;
    }
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;  // src: GUESS (low)
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};
}
extern "C" char vtbl_1418c5bf8[];
extern "C" char vtbl_1418c5c68[];
extern "C" uint32_t DAT_14219e55c;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" bool BGSLoadGameBuffer_LoadFormID_37ab0(BGSLoadGameBuffer* s, int* out);  // 140637ab0
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n);  // 140637e70
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba80[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c5bf8[];
extern "C" char DAT_1418c5c68[];
extern "C" char DAT_1418c5518[];
extern "C" char DAT_1418c5588[];
namespace {
// Struct_140451170_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140451170_ptr {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140451170_ptr) == 0xC, "Struct_140451170_ptr layout");
}
namespace {
// Struct_140451170_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140451170_a1 {
    unsigned char _pad_0[0x8];
    unsigned int targetHandle;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140451170_a1) == 0x10, "Struct_140451170_a1 layout");
}
namespace {
struct HandleEntry {
    uint32_t flags;
    uint32_t pad;
    Struct_140451170_ptr* ptr;
};
}
extern "C" HandleEntry DAT_1421a4280[];

// sub_140450e00  name: ObjectListItem::AllocateLocation  // src: LE_MAP (?AllocateLocation@ObjectListItem@@UBEPBVIAIWorldLocation@@AAVAIWorldLocationContext@@@Z, matched by vtable slot 0x1 of ObjectListItem)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140450e00: TLS-tagged scope; resolves a refcounted object pointer via sub_14017ed00/sub_140448940 with a float score, releasing both refs on exit.
__int64 ObjectListItem::AllocateLocation(__int64* handleSlot /* src: GUESS (medium) */) {
    SKD_FN(140450e00);
    TagScope ts;  // src: GUESS (low)
    Holder fallbackRef((char*)*handleSlot);  // src: GUESS (low)
    Holder resolvedRef(0);  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&this->ref, &resolvedRef.p);
    float score = this->aiDistanceRadiusMinLocation;  // src: GUESS (medium)
    if (!(score > 0.0f)) {
        score = *(float*)fAIDistanceRadiusMinLocation;
        if (resolvedRef.p && resolvedRef.p[0x1a] == 0x3e)
            score = score + TESObjectREFR_GetRadius(resolvedRef.p);
    }
    char** target = resolvedRef.p ? &resolvedRef.p : &fallbackRef.p;  // src: GUESS (medium)
    __int64 result = BGSAIWorldLocationRefRadius_Allocate((__int64*)target, score);  // src: GUESS (low)
    return result;
}

// sub_140450f40  name: ObjectListItem::IsRefAtLocation  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x3 of IAIWorldLocationHandle; the name our header has for it from CommonLib; LE: GetRefOrContainer)
unsigned int ObjectListItem::IsRefAtLocation(void** fallbackPtr /* src: GUESS (low) */, TESObjectREFR* ctx /* src: GUESS (low) */) {
    SKD_FN(140450f40);
    TagScope_140450f40 tag(0x73);  // src: GUESS (low)
    bool result = false;  // src: GUESS (medium)
    TESObjectREFR* actor = nullptr;  // src: GUESS (low)
    HandleGuard ref;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)&this->ref, &ref.p);
    TESObjectREFR* p = (TESObjectREFR*)ref.p;  // src: GUESS (confidence: medium) (read off the code: p -> TESObjectREFR)
    if (!p) {
        Struct_140450f40_fallback* fallback = (Struct_140450f40_fallback*)*fallbackPtr;
        if (!fallback)
            return (unsigned int)(bool)(result);
        _InterlockedIncrement((volatile long*)&fallback->refCount);
        p = (TESObjectREFR*)fallback;
        ref.p = (char*)fallback;
    }
    float radius = this->aiDistanceRadiusMinLocation;  // src: GUESS (low)
    if (radius <= 0.0f) {
        radius = (*(float*)&fAIDistanceRadiusMinLocation);
        if (p->formType == 0x3E)
            actor = p;
        if (actor)
            radius += p->GetRadius();
    }
    result = sub_140449940((float*)p, (long long*)ctx, radius);
    return (unsigned int)(bool)(result);
}

// sub_140451080  name: ObjectListItem::GetAcquireType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IAITarget; the LE vtables of the classes with this slot have it there)
__int64 ObjectListItem::GetAcquireType(__int64 context /* src: GUESS (low) */) {
    SKD_FN(140451080);
    __int64 result;  // src: GUESS (medium)
    try {
        result = (int64_t)this->object;
        if (!result) {
            char tempBuf;  // src: GUESS (low)
            unsigned* handle = (unsigned*)this->GetObjectA((void*)&tempBuf, (void*)context);  // src: GUESS (medium)
            Struct_140451080_refObj* refObj = 0;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, (char**)&refObj);
            if (refObj) {
                result = refObj->baseObject;
                char* refHolder = (char*)&refObj->handleRefObject;  // src: GUESS (low)
                // Release the temp ref; the object is freed when the count drops to zero.
                if ((_InterlockedDecrement((volatile long*)&refObj->refCount) & 0x3FF) == 0)
                    ((NiRefObject*)refHolder)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}

// sub_140451110  name: ObjectListItem::IsValidTarget  // src: FO4_PDB (order: between 140450f40 and 140451160; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 31, here 28)
bool ObjectListItem::IsValidTarget(Opaque_140451110_context* context /* src: GUESS (low) */, ObjectListItem* candidate /* src: GUESS (low) */) {
    SKD_FN(140451110);
    long long candidateKey = ((Struct_140451110_candidate*)candidate)->acquireType;  // src: GUESS (low)
    return candidateKey == ((long long (*)(void*, void*))(*(const ObjectListItem_vtbl**)this)->GetAcquireType)(this, context);  // src: GUESS (low)
}

// sub_1404511d0  name: ObjectListItem::ObjectListItem  // src: FO4_PDB (??0ObjectListItem@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 6.6 above the next one)
// sub_1404511d0: ObjectListItem constructor (two vtables, default id/flags)
ObjectListItem* ObjectListItem::Construct() {
    SKD_FN(1404511d0);
    // primary vtable at 0x00, secondary IPackageData vtable at 0x08
    (*(void**)this) = vtbl_1418c5bf8;
    (*(void**)&static_cast<IPackageData&>(*this)) = vtbl_1418c5c68;
    this->ref = BSUntypedPointerHandle_16_10_hNull;
    this->object = nullptr;
    // 0x20..0x28 are default id/flag fields; 0xFFFFFFFF in unk24 is a sentinel
    this->sortDist = 0;
    this->amount = 1;
    this->acquireType = -1;
    this->aiDistanceRadiusMinLocation = (*(float*)&fAIDistanceRadiusMinLocation);
    return this;
}

// sub_140451420  name: ObjectListItem::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of IPackageData; 4 of 4 other sourced functions in this slot have the name)
// sub_140451420: serializes handle ref, string/handle field, and four 32-bit fields to stream.
void ObjectListItem::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140451420);
    Struct_140451420_self* self /* src: GUESS (medium) */ = (Struct_140451420_self*)this;
    unsigned handle = self->refHandle;  // src: GUESS (medium)
    char* refPtr = nullptr;  // src: GUESS (medium)
    {
        // guard releases the resolved ref when the scope ends
        RefGuard guard{nullptr};  // src: GUESS (high)
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &refPtr);
        guard.p = refPtr;
        BGSSaveGameBuffer_SaveFormID_39b00(buf, (unsigned long long)refPtr, 0);
    }
    BGSSaveGameBuffer_SaveFormID_39b00(buf, self->ref, 0);
    // four 32-bit fields at +0x18, +0x1C, +0x20, +0x24
    BGSSaveGameBuffer_SaveDataEndian(buf, &self->object, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &self->unk1C, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &self->amount, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &self->acquireType, 4, 4, 0);
}

// sub_140451520  name: ObjectListItem::LoadBuffer  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x8 of IPackageData; the name our header has for it from CommonLib; LE: LoadGame)
// sub_140451520: serialize form-ref pair (two RTTI-checked form lookups plus four 4-byte reads into *a1).
void ObjectListItem::LoadBuffer(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140451520);
    ObjectListItem* out /* src: GUESS (medium) */ = this;
    unsigned formId = 0;  // src: GUESS (medium)
    BGSLoadGameBuffer_LoadFormID_37ab0(apLoadGameBuffer, (int*)&formId);
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
    int refHandle;  // src: GUESS (medium)
    if (!ref || (ref->_refCount & 0x3ff) != 0) {
        int createdHandle;  // src: GUESS (medium)
        CreateRefHandle((unsigned*)&createdHandle, ref);
        refHandle = createdHandle;
    } else {
        refHandle = (BSUntypedPointerHandle_16_10_hNull);
    }
    (((Struct_140451520_out_2*)out)->targetHandle) = refHandle;
    formId = 0;
    BGSLoadGameBuffer_LoadFormID_37ab0(apLoadGameBuffer, (int*)&formId);
    TESForm* secondForm = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    (*(void**)&out->ref) = RTDynamicCast_a97da(secondForm, 0, TESForm_TypeDescriptor, TESBoundObject_TypeDescriptor, 0);
    BGSLoadGameBuffer_LoadDataEndian(apLoadGameBuffer, &out->object, 4);
    BGSLoadGameBuffer_LoadDataEndian(apLoadGameBuffer, ((Struct_140451520_out_2*)out)->unk1C, 4);
    BGSLoadGameBuffer_LoadDataEndian(apLoadGameBuffer, &out->amount, 4);
    BGSLoadGameBuffer_LoadDataEndian(apLoadGameBuffer, &out->acquireType, 4);
}

// sub_1404532a0  name: ObjectListItem::~ObjectListItem  // src: EXE (stores the vtables ObjectListItem -> IAIWorldLocationHandle into its object in this order (RTTI))
// sub_1404532a0: ObjectListItem-style ctor (IAIWorldLocationHandle/IPackageData vtables); optional sub_1415a743c(this,0x30) when (a2&1).
ObjectListItem* ObjectListItem::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404532a0);
    (*(void**)this) = ObjectListItem_vftable;
    (*(void**)&static_cast<IPackageData&>(*this)) = ObjectListItem_vftable_IPackageData;
    this->ref = (BSUntypedPointerHandle_16_10_hNull);
    this->object = nullptr;
    this->amount = 0;
    this->sortDist = 0;
    this->acquireType = -1;
    float f = (*(float*)&fAIDistanceRadiusMinLocation);
    (*(void**)&static_cast<IPackageData&>(*this)) = IPackageData_vftable;
    (*(void**)this) = IAIWorldLocationHandle_vftable;
    this->aiDistanceRadiusMinLocation = f;
    // flag bit 0 requests the extra init call with 0x30
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_140451100  name: ObjectListItem::IsValidTarget  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of IAITarget; the LE vtables of the classes with this slot have it there)
unsigned int ObjectListItem::IsValidTarget_140451100() {
    SKD_FN(140451100);
    return this->acquireType;
}

// sub_140451160  name: ObjectListItem::GetCount  // src: COMMONLIB (vtable slot 0xa)
unsigned int ObjectListItem::GetCount_140451160() {
    SKD_FN(140451160);
    return this->amount;
}

// sub_140451170  name: ObjectListItem::Validate  // src: LE_MAP (?Validate@ObjectListItem@@UBE_NAAVBGSPackageDataValidationContext@@@Z, matched by vtable slot 0x5 of ObjectListItem (+0x8))
// locals: src: GUESS (confidence: medium) (named from their use)
// Validates a handle stored at self+8 against the global handle table and object entry.
unsigned int ObjectListItem::Validate_140451170() {
    SKD_FN(140451170);
    const Struct_140451170_a1* item = (const Struct_140451170_a1*)this;
    uint32_t handle = item->targetHandle;
    uint32_t idx = handle & 0xFFFFFu;
    const HandleEntry* entry = &BSPointerHandleManager_5_HandleEntries[idx];
    uint32_t val = entry->flags;
    if ((val & 0x4000000u) == 0 || ((val ^ handle) & 0x3F00000u) != 0)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)((entry->ptr->unk08 >> 11) == idx);
}
