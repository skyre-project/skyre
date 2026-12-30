// BGSPackageDataRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataRef.h
#include "module_tls.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1404a5a30.h"
#include "types/Struct_140453db0.h"
#include "types/Struct_1404539e0.h"
#include "types/BGSPackageDataRef.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/_enums.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/TESFile.h"
#include "types/Struct_1404524f0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140453cc0_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140453cc0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_140453db0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140453db0_refObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140453db0_refObj) == 0x2C, "Struct_140453db0_refObj layout");
}

namespace {
// Struct_140453f60_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140453f60_dst {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_140453f60_dst) == 0x18, "Struct_140453f60_dst layout");
}

namespace {
// Struct_1404539e0_ref0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404539e0_ref0 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404539e0_ref0) == 0x28, "Struct_1404539e0_ref0 layout");
}

namespace {
// Struct_140453f60_recordData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140453f60_recordData {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_140453f60_recordData) == 0x18, "Struct_140453f60_recordData layout");
}

namespace {
// Struct_140453cc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140453cc0_entry {
    unsigned int handleFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* reference;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140453cc0_entry) == 0x10, "Struct_140453cc0_entry layout");
}

// Opaque_140453d40_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140453d40_unused;

// Opaque_1404539e0_dataPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404539e0_dataPtr;

// Opaque_1404539e0_inRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404539e0_inRef;

// Opaque_1404539e0_refCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404539e0_refCtx;
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_1420a0280;
extern "C" unsigned* PackageTarget_GetRef(char* h, unsigned* out, void** ctx);  // 1404a5a30
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" float TESObjectREFR_GetRadius(char* self);  // 1402ffd70
extern "C" __int64 BGSAIWorldLocationRefRadius_Allocate(void** p, float f);  // 140448940
namespace {
struct TlsTagGuard {
    char* base;
    unsigned saved;
    TlsTagGuard(char* b) : base(b), saved(((ModuleTls*)b)->memContext) { ((ModuleTls*)b)->memContext = 0x73; }
    ~TlsTagGuard() { ((ModuleTls*)base)->memContext = saved; }
};
}
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium) (refcounted object pointer released on scope exit)
    ~RefGuard() {
        if (p) {
            char* obj = (char*)&((Struct_RefGuard_p*)p)->unk20[0];  // src: GUESS (medium) (embedded object whose vtbl slot 1 releases it)
            unsigned prevCount = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1);  // src: GUESS (medium) (refcount decrement)
            if (((prevCount - 1) & 0x3FF) == 0)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
namespace {
struct RelGuard {
    char* p;
    __forceinline ~RelGuard() {
        if (p) {
            char* obj = (char*)&((Struct_RefGuard_p*)p)->unk20[0];
            if ((_InterlockedDecrement((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
extern "C" unsigned char DAT_1421a4280[];
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" unsigned int sub_1404a5b80(char* a);
extern "C" void PackageTarget_SetTargType(char* a, unsigned int b);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(char* a, char* b);  // 1404a5c90
extern "C" bool sub_140449940(float* self, long long* a2, float baseRadius);
extern "C" float dword_1420A0280;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct RefGuard_140453db0 {
    char* p;
    __forceinline RefGuard_140453db0(char* ptr = nullptr) : p(ptr) {}
    __forceinline ~RefGuard_140453db0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" void PackageTarget_dtor(void* self);  // 1404a5a20
extern "C" void ByteSwapWordPair(void* p);  // 1404a5800
extern "C" void PACK_TARG_FILE_Endian(void* p);  // 1404a57e0
extern "C" void* PackageTarget_ctor_a5930(void* a, void* b);  // 1404a5930
extern "C" void* TESPackage_CopyPackageTarget(void* a, void* b);  // 1404a5840
namespace {
struct B12 {
    unsigned long long q;
    unsigned d;
};
struct B16 {
    unsigned long long a;
    unsigned long long b;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140454090_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140454090_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long handler;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140454090_node) == 0x18, "Struct_140454090_node layout");
}
extern "C" char* BGSPackageDataList_ctor(char* a);  // 14044b560
extern "C" __int64 BGSPackageDataList_dtor(char* a);  // 14044b580
extern "C" void BGSPackageDataList_DeleteData(char* self);  // 14044c300
extern "C" void BGSPackageDataList_Add(char* self, char* p, unsigned char b);  // 14044bf20
extern "C" Struct_1404524f0* BSTSingletonImplicit_QInstance_50ac0();  // 140450ac0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431e91d8;
namespace {
struct Scope {
    char d[0x20];
    Scope() { BGSPackageDataList_ctor(d); }
    ~Scope() { BGSPackageDataList_dtor(d); }
};
}

// sub_1404539e0  name: BGSPackageDataRef::AllocateLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IAIWorldLocationHandle; 6 of 6 other functions with a known name in this slot have it)
// Refcounted lookup via sub_1404a5a30/sub_14017ed00 under a TLS tag scope; returns sub_140448940 result.
__int64 BGSPackageDataRef::AllocateLocation(Struct_1404539e0* refs /* src: GUESS (medium) */) {
    SKD_FN(1404539e0);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    TlsTagGuard guard((char*)tls);

    Struct_1404539e0_ref0* ref0 = (Struct_1404539e0_ref0*)refs->unk00;  // src: GUESS (medium)
    Opaque_1404539e0_inRef* inRef = (Opaque_1404539e0_inRef*)ref0;  // src: GUESS (low)
    if (ref0) {
        // Hold a reference on refs[0] across the lookup.
        _InterlockedIncrement((volatile long*)&((TESObjectREFR*)ref0)->_refCount);
        inRef = (Opaque_1404539e0_inRef*)refs->unk00;
    }
    Opaque_1404539e0_refCtx* refCtx = (Opaque_1404539e0_refCtx*)refs->unk10;  // src: GUESS (low)
    void* lookupCtx[2];  // src: GUESS (medium)
    lookupCtx[0] = inRef;
    lookupCtx[1] = refCtx;
    unsigned lookupOut[2];  // src: GUESS (low)
    unsigned* handle = PackageTarget_GetRef((char*)this->packageTarget, lookupOut, lookupCtx);  // src: GUESS (medium)

    TESObjectREFR* target = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, (char**)&target);

    float value = fAIDistanceRadiusMinLocation;  // src: GUESS (low)
    TESObjectREFR* chosen = target;  // src: GUESS (low)
    TESObjectREFR* cand = 0;  // src: GUESS (low)
    if (target) {
        if ((char)target->formType == 0x3e)
            cand = target;
        if (cand) {
            value = value + target->GetRadius();
            chosen = target;
        }
    }
    Opaque_1404539e0_dataPtr* dataPtr = (Opaque_1404539e0_dataPtr*)(chosen ? (void**)&target : (void**)&ref0);  // src: GUESS (low)
    __int64 result = BGSAIWorldLocationRefRadius_Allocate((void**)dataPtr, value);

    if (target) {
        char* o = (char*)&static_cast<BSHandleRefObject&>(*target);
        if ((_InterlockedDecrement((volatile long*)&target->_refCount) & 0x3ff) == 0)
            ((BSHandleRefObject*)o)->DeleteThis();
    }
    if (ref0) {
        char* o = (char*)&ref0->handleRefObject;
        if ((_InterlockedDecrement((volatile long*)&((TESObjectREFR*)ref0)->_refCount) & 0x3ff) == 0)
            ((BSHandleRefObject*)o)->DeleteThis();
    }
    return result;
}

// sub_140453b40  name: BGSPackageDataRef::GetObjectA  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of IAITarget; the LE vtables of the classes with this slot have it there)
unsigned* BGSPackageDataRef::GetObjectA(unsigned* out /* src: GUESS (high) */, Struct_1404a5a30* ctx /* src: GUESS (medium) */) {
    SKD_FN(140453b40);
    PackageTarget_GetRef((char*)this->packageTarget, out, (void**)ctx);
    return out;
}

// sub_140453b70  name: BGSPackageDataRef::GetAcquireType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IAITarget; the LE vtables of the classes with this slot have it there)
long long BGSPackageDataRef::GetAcquireType(Struct_1404a5a30* ctx /* src: GUESS (low) (passed through to sub_1404a5a30) */) {
    SKD_FN(140453b70);
    long long result = 0;  // src: GUESS (medium) (returned value)
    RefGuard guard;  // src: GUESS (medium) (scope-owned refcounted pointer)
    unsigned handle;  // src: GUESS (high) (dword handle written via out param)
    unsigned* resolvedHandle = PackageTarget_GetRef((char*)this->packageTarget, &handle, (void**)ctx);  // src: GUESS (medium) (handle returned by resolver)
    guard.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(resolvedHandle, &guard.p);
    if (guard.p) {
        result = (long long)((TESObjectREFR*)guard.p)->data.objectReference;
    }
    return result;
}

// sub_140453c00  name: BGSPackageDataRef::IsValidTarget  // src: FO4_PDB (BGSPackageDataRef::IsValidTarget, vtable sim 0.87)
// sub_140453c00: resolves handle from a1+0x18, compares result to a3, then releases the held ref; returns (result && result == a3).
unsigned int BGSPackageDataRef::IsValidTarget(Struct_1404a5a30* ctx /* src: GUESS (medium) */, TESObjectREFR* expected /* src: GUESS (high) */) {
    SKD_FN(140453c00);
    RelGuard guard = {0};  // src: GUESS (medium)
    unsigned handleOut = 0;  // src: GUESS (medium)
    unsigned* handle = PackageTarget_GetRef((char*)this->packageTarget, &handleOut, (void**)ctx);  // src: GUESS (medium)
    char* resolved = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &resolved);
    guard.p = resolved;
    bool matches;  // src: GUESS (high)
    if (resolved && resolved == (char*)expected)
        matches = true;
    else
        matches = false;
    return (unsigned int)(bool)(matches);
}

// sub_140453cc0  name: BGSPackageDataRef::Validate  // src: LE_MAP (?Validate@BGSPackageDataRef@@UBE_NAAVBGSPackageDataValidationContext@@@Z, matched by vtable slot 0x5 of BGSPackageDataRef (+0x8))
// sub_140453cc0: key lookup via sub_1404a5a30, then validate table entry flag/tag/index
unsigned int BGSPackageDataRef::Validate(void** keyIn /* src: GUESS (medium) */) {
    SKD_FN(140453cc0);
    unsigned long long key[2];  // src: GUESS (medium) copy of the 16-byte lookup key
    unsigned href /* name src: FO4_PDB */;  // name was: lookupResult (GUESS medium) output of sub_1404a5a30
    key[0] = (unsigned long long)keyIn[0];
    key[1] = (unsigned long long)((Struct_140453cc0_a1*)keyIn)->unk08;
    PackageTarget_GetRef(*(char**)&this->unk10, &href, (void**)key);
    Struct_140453cc0_entry* entry = &((Struct_140453cc0_entry*)BSPointerHandleManager_5_HandleEntries)[(size_t)(href & 0xFFFFF)];  // src: GUESS (medium) table entry
    return (unsigned int)(bool)((entry->handleFlags & 0x4000000) != 0 && ((href ^ entry->handleFlags) & 0x3F00000) == 0 && (((NiRefObject*)entry->reference)->_refCount >> 11) == (href & 0xFFFFF));
}

// sub_140453d40  name: BGSPackageDataRef::RemapInterruptData  // src: LE_MAP (?RemapInterruptData@BGSPackageDataRef@@UAEXW4PACK_INTERRUPT_TARGET@@W4PACK_INTERRUPT_LOCATION@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched by vtable slot 0x6 of BGSPackageDataRef (+0x8))
// Guarded forwarder: validates two getters on a1->+0x10, clears via bd0, then forwards *a4 through c90.
unsigned int BGSPackageDataRef::RemapInterruptData(unsigned int expected /* src: GUESS (medium) */, Opaque_140453d40_unused* unused /* src: GUESS (low) */, int* valuePtr /* src: GUESS (medium) */) {
    SKD_FN(140453d40);
    // `this` is the IPackageData sub-object at +0x8 (retail: BGSPackageDataRef's vtable for IPackageData, slot 0x6); the object is `outer`
    BGSPackageDataRef* outer = reinterpret_cast<BGSPackageDataRef*>(reinterpret_cast<char*>(this) - 0x8);
    // +0x10 holds the inner object that every callee below operates on
    unsigned int result = PackageTarget_GetTargType((char*)outer->packageTarget);  // src: GUESS (medium)
    if (result == 5) {
        result = sub_1404a5b80((char*)outer->packageTarget);
        if (result == expected) {
            PackageTarget_SetTargType((char*)outer->packageTarget, 0);
            int value = *valuePtr;  // src: GUESS (medium)
            PackageTarget_SetTargReferenceHandle((char*)outer->packageTarget, (char*)&value);
            return expected;  // src: GUESS (low)
        }
    }
    return result;
}

// sub_140453db0  name: BGSPackageDataRef::IsRefAtLocation  // src: FO4_PDB (BGSPackageDataRef::IsRefAtLocation, vtable sim 0.75)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140453db0: queries actor value offset and invokes movement helper with accumulated float
unsigned int BGSPackageDataRef::IsRefAtLocation(Struct_140453db0* args /* src: GUESS (low) */, TESObjectREFR* outPtr /* src: GUESS (low) */) {
    SKD_FN(140453db0);
    TagScope tag(0x73);  // src: GUESS (medium) scoped TLS alloc tag for this call
    bool res = false;  // src: GUESS (medium) result flag

    Struct_140453db0_refObj* refObj = (Struct_140453db0_refObj*)args->unk00;  // src: GUESS (medium)
    RefGuard_140453db0 g1(((char*)refObj));  // src: GUESS (low) releases the extra ref on exit
    if (refObj) {
        _InterlockedIncrement((volatile long*)&refObj->refCount);
    }

    void* targContext[2] /* name src: FO4_PDB */;  // name was: ctx (GUESS medium) context passed to the handle lookup
    targContext[0] = args->unk00;
    targContext[1] = args->unk10;

    unsigned handleOut = 0;  // src: GUESS (medium) out-param for the handle lookup
    unsigned* handle = PackageTarget_GetRef((char*)this->packageTarget, &handleOut, targContext);  // src: GUESS (medium)

    TESForm* actor = nullptr;  // src: GUESS (medium)
    TESForm* pickedRef = nullptr;  // src: GUESS (low)
    RefGuard_140453db0 targetGuard;  // src: GUESS (low) holds the picked ref for release on exit
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, (char**)&pickedRef);
    float total = dword_1420A0280;  // src: GUESS (low)
    TESForm* target = pickedRef;  // src: GUESS (medium)
    targetGuard.p = (char*)target;

    if (target) {
        if (target->formType == FormType::kActorCharacter) {
            actor = target;
        }
        if (actor) {
            total += TESObjectREFR_GetRadius((char*)target);
        }
        res = sub_140449940((float*)target, (long long*)outPtr, total);
    }

    return (unsigned int)(bool)(res);
}

// sub_140453f60  name: BGSPackageDataRef::InternalLoad  // src: FO4_PDB (BGSPackageDataRef::InternalLoad, vtable sim 0.64)
// Reads PTDA/PTDT-tagged record from tesFile into *(self+0x18); returns sub_1404a5a20 result.
long long BGSPackageDataRef::InternalLoad(TESFile* tesFile /* src: GUESS (medium) */) {
    SKD_FN(140453f60);
    unsigned subRecordType = tesFile->GetCurrentSubRecordType();  // src: GUESS (high) (callee name GetCurrentSubRecordType)
    Struct_140453f60_recordData* recordData;  // src: GUESS (low)
    char resultBuf[40];  // src: GUESS (low) (scratch output for sub_1404a5930/5840)
    if (subRecordType == 0x41445450) {
        B12 ptdaChunk;  // src: GUESS (medium) (PTDA tag, 12-byte payload)
        ptdaChunk.q = 0;
        ptdaChunk.d = 0;
        if (*((char*)&tesFile->isBigEndian) && tesFile->actualChunkSize < 0xC)
            ByteSwapWordPair(&ptdaChunk);
        tesFile->ReadData(&ptdaChunk, 0xC);
        if (*((char*)&tesFile->isBigEndian))
            ByteSwapWordPair(&ptdaChunk);
        tesFile->NextChunk();
        recordData = (Struct_140453f60_recordData*)PackageTarget_ctor_a5930(resultBuf, &ptdaChunk);
    } else {
        if (subRecordType != 0x54445450)
            return subRecordType;  // src: GUESS (low)
        B16 ptdtChunk;  // src: GUESS (medium) (PTDT tag, 16-byte payload)
        ptdtChunk.a = 0;
        ptdtChunk.b = 0;
        if (*((char*)&tesFile->isBigEndian) && tesFile->actualChunkSize < 0x10)
            PACK_TARG_FILE_Endian(&ptdtChunk);
        tesFile->ReadData(&ptdtChunk, 0x10);
        if (*((char*)&tesFile->isBigEndian))
            PACK_TARG_FILE_Endian(&ptdtChunk);
        tesFile->NextChunk();
        recordData = (Struct_140453f60_recordData*)TESPackage_CopyPackageTarget(resultBuf, &ptdtChunk);
    }
    Struct_140453f60_dst* dst = (Struct_140453f60_dst*)this->packageTarget;  // src: GUESS (medium) (destination record stored at +0x18)
    _mm_storeu_ps((float*)dst, _mm_loadu_ps((float*)recordData));
    dst->unk10 = recordData->unk10;
    return ((long long (*)(void*))PackageTarget_dtor)(resultBuf);
}

// sub_140454170  name: BGSPackageDataRef::`scalar deleting destructor'  // src: FO4_PDB (BGSPackageDataRef::`scalar deleting destructor', vtable sim 0.74)
// Conditionally runs sub_1415a743c(this, 0x20) on bit 0 of the flag byte; returns this.
BGSPackageDataRef* BGSPackageDataRef::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140454170);
    this->Destruct_140454360();
    // bit 0 of flags gates the extra call with size 0x20
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140454090  name: UnitTestBGSPackageDataRef  // src: FO4_PDB (order: between 140453f60 and 1404541b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 194, here 220)
// Looks up a keyed entry in a hash table, invokes its virtual getter, and runs the sub_14044bf20/c300 sequence under a scope guard.
// static
void BGSPackageDataRef::AddTagEntry() {
    SKD_FN(140454090);
    Scope s;
    unsigned long long payload = 0;  // src: GUESS (medium) pointer handed to sub_14044bf20
    unsigned long long getterResult = 0;  // src: GUESS (medium) value returned by the virtual getter
    u64 adjusted = 0;  // src: GUESS (low) getter result minus header size
    Struct_140454090_node* node = 0;  // src: GUESS (medium) current hash-table node
    Struct_1404524f0* manager = BSTSingletonImplicit_QInstance_50ac0();  // src: GUESS (low) global manager singleton
    unsigned hash;  // src: GUESS (medium) low 32 bits of the CRC of the key
    BSCRC32_CRC_8Bytes(&hash, kPackageDataRef2TypeName);
    char* buckets = (char*)manager->buckets;  // src: GUESS (medium) bucket array
    if (buckets) {
        // 0x18-byte buckets; index is hash masked by (bucket count - 1)
        node = (Struct_140454090_node*)(buckets + 0x18ULL * (unsigned long long)(hash & (manager->bucketCount - 1)));
        if (node->next) {
            while (node->key != kPackageDataRef2TypeName) {
                node = (Struct_140454090_node*)node->next;
                if ((char*)node == (char*)manager->endMarker)
                    goto done;
            }
            {
                char* entry = (char*)node->handler;  // src: GUESS (medium) object whose virtual getter is called
                if (entry)
                    getterResult = (*(unsigned long long (**)(char*))(*(char**)entry + 8))(entry);
            }
        }
    }
done:
    adjusted = getterResult - 8;
    if (!getterResult)
        adjusted = 0;
    if (adjusted)
        payload = adjusted + 8;
    BGSPackageDataList_Add(s.d, (char*)payload, 0xFF);
    BGSPackageDataList_DeleteData(s.d);
}
