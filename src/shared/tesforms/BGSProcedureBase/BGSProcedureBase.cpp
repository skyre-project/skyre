// BGSProcedureBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureBase.h
#include "types/IPackageData.h"
#include "types/IProcedure.h"
#include "types/IAIWorldLocation.h"
#include "types/IBSTCreator.h"
#include "types/Struct_14044bcd0.h"
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include "types/BGSProcedureBase.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/IAIWorldLocationHandle.h"
#include "types/Struct_1404696e0.h"
#include <string.h>
#include "types/Struct_140479f20.h"
#include "types/Struct_1404797c0.h"
#include "types/Struct_14045c650.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_14045bf20_parameters_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14045bf20_parameters_el {
    unsigned char unk00[0x8];           // 00
};
}

// Opaque_14045c240_newValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045c240_newValue;

// Opaque_14045c020_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045c020_manager;

// Opaque_14045c240_oldValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045c240_oldValue;


namespace {
// Struct_14045bf20_records: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045bf20_records {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* resolver;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14045bf20_records) == 0x18, "Struct_14045bf20_records layout");
}
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool BSTArray_SetSize(char* list, unsigned newCount);  // 14045d540
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

struct PFORObj {
    uint32_t d0;
    uint32_t d1;
    uint16_t w0;
    uint16_t w1;
    uint8_t b0;

    PFORObj() : d0(0), d1(0), w0(0), w1(0), b0(0) {}

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) noexcept {}
};

struct PFO2Data {
    uint32_t d0;
    uint32_t d1;
    uint16_t w0;
    uint16_t w1;
    uint8_t b0;
    uint8_t pad[3];
};

struct PFORData {
    uint32_t d0;
    uint32_t d1;
    uint16_t w0;
    uint16_t w1;
};

}
extern "C" long long BGSPackageDataList_GetByUID(Struct_14044bcd0* self, char key);
extern "C" char BGSPackageDataList_GetUIDForData(long long* owner /* src: GUESS (medium) */, long long ptr /* src: GUESS (medium) */);  // 14044c140
extern "C" char* sub_14044d790(char* a, char* b, char* c);
typedef uint64_t u64;
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" u64 BSTScatterTable_Lookup_5d070(char* self, u64* keyPtr);  // 14045d070
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" char vtbl_1418c8af8[];
extern "C" char vtbl_1418c89f8[];
#define EHCALL(x) try { x; } catch (...) { throw; }
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
namespace {
// Struct_14045c070_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045c070_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long handler;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14045c070_bucket) == 0x18, "Struct_14045c070_bucket layout");
}
extern "C" int DAT_1431e7948;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" unsigned long long DAT_1431e77ac;
extern "C" int DAT_1431e77b4;
extern "C" char* DAT_1431e7940;
extern "C" char* DAT_1431e77b8;
extern "C" char DAT_1431e77a8[];
extern "C" char DAT_1420b0f08[];
extern "C" void TESForm_KeyedHandlerMap_AtExit(void);  // 14178af70
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
// Struct_14045c650_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045c650_obj {
    unsigned char _pad_0[0x34];
    int unk34;                          // 34
};
static_assert(sizeof(Struct_14045c650_obj) == 0x38, "Struct_14045c650_obj layout");
}
extern "C" char Actor_CanUseMount(Actor* p);  // 1406acc10
extern "C" char Actor_InitiateMountPackage(Actor* self, Actor* horse);  // 1406abe40
#pragma optimize("t", on)

// sub_14045ba80  name: BGSProcedureBase::Load  // src: LE_MAP (?Load@BGSProcedureBase@@UAEXPAVTESFile@@@Z, matched by vtable slot 0x4 of BGSProcedureBase +66 more)
// sub_14045ba80: loads FNAM, PKCU/PKC2, and PFO2/PFOR subrecords for a package-like form
void BGSProcedureBase::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(14045ba80);
    // Tag the thread-local slot for the duration of the load, restored at the end.
    unsigned* tlsSlot = &tls_memContext;  // src: GUESS (medium)
    unsigned oldTag = *tlsSlot;  // src: GUESS (medium)
    *tlsSlot = 0x73;

    if (apFile->GetCurrentSubRecordType() == 0x4D414E46u) {
        apFile->ReadData(&this->flags, 4u);
        if (*(uint8_t*)&apFile->isBigEndian) {
            this->flags = _byteswap_ulong(this->flags);
        }
        apFile->NextChunk();
    }

    unsigned count = ((unsigned (*)(char*))(*(const BGSProcedureBase_vtbl**)this)->GetNumParamsExpected)((char*)this);  // src: GUESS (high)
    if (this->parameters.size <= count) {
        BSTArray_SetSize((char*)&this->parameters, count);
    }

    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        size_t rem = count;  // src: GUESS (medium)
        do {
            unsigned tag = apFile->GetCurrentSubRecordType();  // src: GUESS (medium)
            if (tag == 0x55434B50u) {
                unsigned pkcValue = 0;  // src: GUESS (medium)
                if (*(uint8_t*)&apFile->isBigEndian && apFile->actualChunkSize < 4u) {
                    pkcValue = _byteswap_ulong(pkcValue);
                }
                apFile->ReadData(&pkcValue, 4u);
                if (*(uint8_t*)&apFile->isBigEndian) {
                    pkcValue = _byteswap_ulong(pkcValue);
                }
                apFile->NextChunk();
                *(uint8_t*)((char*)(*(void**)&this->parameters) + offset) = pkcValue;
            } else if (tag == 0x32434B50u) {
                uint8_t pkc2Value = 0;  // src: GUESS (medium)
                apFile->ReadData(&pkc2Value, 1u);
                apFile->NextChunk();
                *(uint8_t*)((char*)(*(void**)&this->parameters) + offset) = pkc2Value;
            } else {
                *(uint8_t*)((char*)(*(void**)&this->parameters) + offset) = 0xFFu;
            }
            offset += 8;
            --rem;
        } while (rem);
    }

    while (true) {
        unsigned tag = apFile->GetCurrentSubRecordType();  // src: GUESS (medium)
        if (tag != 0x55434B50u && tag != 0x32434B50u) {
            break;
        }
        apFile->NextChunk();
    }

    if (apFile->GetCurrentSubRecordType() == 0x324F4650u) {
        PFORObj* obj = new PFORObj();  // src: GUESS (medium)
        this->flagOverrides = obj;

        PFO2Data tmp = {};  // src: GUESS (medium)
        if (*(uint8_t*)&apFile->isBigEndian && apFile->actualChunkSize < 0x10u) {
            tmp.d0 = _byteswap_ulong(tmp.d0);
            tmp.d1 = _byteswap_ulong(tmp.d1);
            tmp.w0 = _rotr16(tmp.w0, 8);
            tmp.w1 = _rotr16(tmp.w1, 8);
        }
        apFile->ReadData(&tmp, 0x10u);
        if (*(uint8_t*)&apFile->isBigEndian) {
            tmp.d0 = _byteswap_ulong(tmp.d0);
            tmp.d1 = _byteswap_ulong(tmp.d1);
            tmp.w0 = _rotr16(tmp.w0, 8);
            tmp.w1 = _rotr16(tmp.w1, 8);
        }
        apFile->NextChunk();
        obj->d0 = tmp.d0;
        obj->d1 = tmp.d1;
        obj->w0 = tmp.w0;
        obj->w1 = tmp.w1;
        obj->b0 = tmp.b0;
    } else if (apFile->GetCurrentSubRecordType() == 0x524F4650u) {
        PFORObj* obj = new PFORObj();  // src: GUESS (medium)
        this->flagOverrides = obj;

        PFORData tmp = {};  // src: GUESS (medium)
        if (*(uint8_t*)&apFile->isBigEndian && apFile->actualChunkSize < 0xCu) {
            tmp.d0 = _byteswap_ulong(tmp.d0);
            tmp.d1 = _byteswap_ulong(tmp.d1);
            tmp.w0 = _rotr16(tmp.w0, 8);
            tmp.w1 = _rotr16(tmp.w1, 8);
        }
        apFile->ReadData(&tmp, 0xCu);
        if (*(uint8_t*)&apFile->isBigEndian) {
            tmp.d0 = _byteswap_ulong(tmp.d0);
            tmp.d1 = _byteswap_ulong(tmp.d1);
            tmp.w0 = _rotr16(tmp.w0, 8);
            tmp.w1 = _rotr16(tmp.w1, 8);
        }
        apFile->NextChunk();
        obj->d0 = tmp.d0;
        obj->d1 = tmp.d1;
        obj->w0 = tmp.w0;
        obj->w1 = tmp.w1;
        obj->b0 = 2;
    }

    *tlsSlot = oldTag;
}

// sub_14045be70  name: BGSProcedureBase::SetParameterListToPointerMode  // src: LE_MAP (?SetParameterListToPointerMode@BGSProcedureBase@@UAEXABVBGSPackageDataList@@_N@Z, matched by vtable slot 0x1d of BGSProcedureBase +66 more)
// bind != 0: if not yet bound, set +0x20 and replace each 8-byte entry's index byte by sub_14044bcd0(owner, index).
// bind == 0: if bound, clear +0x20 and replace each entry pointer by the index byte sub_14044c140(owner, ptr).
void BGSProcedureBase::SetParameterListToPointerMode(char* aPackageDataList /* name src: FO4_PDB */, bool bmode /* name src: FO4_PDB */) {
    SKD_FN(14045be70);
    if (bmode) {
        if (this->parametersPointerMode != 0)
            return;
        this->parametersPointerMode = 1;
        uint32_t count = this->parameters.size;  // src: GUESS (medium)
        if (count == 0)
            return;
        long long* it = (long long*)(*(void**)&this->parameters);  // param array, index bytes before bind  // src: GUESS (high)
        long long* end = it + count;  // src: GUESS (high)
        for (; it != end; ++it)
            *it = BGSPackageDataList_GetByUID((Struct_14044bcd0*)aPackageDataList, *(unsigned char*)it);
    } else {
        if (this->parametersPointerMode == 0)
            return;
        this->parametersPointerMode = 0;
        uint32_t count = this->parameters.size;  // src: GUESS (medium)
        if (count == 0)
            return;
        long long* it = (long long*)(*(void**)&this->parameters);  // param array, resolved pointers before unbind  // src: GUESS (high)
        long long* end = it + count;  // src: GUESS (high)
        for (; it != end; ++it)
            *(char*)it = BGSPackageDataList_GetUIDForData((long long*)aPackageDataList, *it);
    }
}

namespace {
// the 0x10-byte validator that sub_14044d790 builds from the two context pointers
struct Validator_14045bf20 {
    unsigned char unk00[0x10];  // 00
    Validator_14045bf20(Struct_14045bf20_records* ctx) {
        sub_14044d790((char*)this, (char*)ctx->unk00, (char*)ctx->unk08);
    }
};
static_assert(sizeof(Validator_14045bf20) == 0x10, "Validator_14045bf20 size");
}

// sub_14045bf20  name: BGSProcedureBase::Validate  // src: LE_MAP (?Validate@BGSProcedureBase@@UBE_NAAVBGSProcessContext@@@Z, matched by vtable slot 0x6 of BGSProcedureBase +66 more)
// sub_14045bf20: iterate a1's entries, calling a vfunc on each and a 0x28 vfunc on the resolved object; returns the final success flag.
// body: MUDCRAB (unmapped/support/BGSProcedureBase_45bf20.cpp)
bool BGSProcedureBase::Validate(void** arContext /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(14045bf20);
    Struct_14045bf20_records* records = (Struct_14045bf20_records*)*arContext;  // src: GUESS (low) -- record pointer read from *a2
    const unsigned count = this->parameters.size;  // src: GUESS (medium) -- loop bound from unk18
    bool valid = true;  // src: GUESS (medium) -- final success flag
    Struct_14044bcd0* resolver = (Struct_14044bcd0*)records->resolver;  // src: GUESS (low) -- passed as the first arg of sub_14044bcd0
    Validator_14045bf20 local(records);  // src: GUESS (low) -- 0x10-byte validator, built by sub_14044d790
    for (unsigned i = 0; i < count; ++i) {
        if (((bool (*)(void*, unsigned))(*(const BGSProcedureBase_vtbl**)this)->GetParamRequired)(this, i)) {
            char* entry = (char*)&((Struct_14045bf20_parameters_el*)(*(void**)&this->parameters))[(size_t)i];  // src: GUESS (medium) -- 8-byte entry at index i
            // src: GUESS (medium) -- object to test with the 0x28 vfunc
            void* resolved = this->parametersPointerMode
                ? *(void**)entry
                : (void*)BGSPackageDataList_GetByUID(resolver, *(unsigned char*)entry);
            if (resolved && ((bool (*)(void *, void *))(*(const IPackageData_vtbl**)resolved)->Validate)(resolved, &local)) {
                valid = true;
            } else {
                valid = false;
                i = count;  // stops the loop early on failure
            }
        }
    }
    return valid;
}

// sub_14045bfe0  name: BGSProcedureBase::ValidateExecState  // src: LE_MAP (?ValidateExecState@BGSProcedureBase@@UBE_NABVIProcedureTreeExecState@@@Z, matched by vtable slot 0x7 of BGSProcedureBase +61 more)
// sub_14045bfe0: returns (*(a1->vt[0xF0])(a1) == *(a2->vt[0x28])(a2)) as a 64-bit compare
bool BGSProcedureBase::ValidateExecState(BGSProcedureBase* arState /* name src: FO4_PDB */) {
    SKD_FN(14045bfe0);
  // slot 0x28 of other's vtable (vf5), result's first qword is the compared value
  s64* otherData = (s64*)((void* (*)(void*))(*(const BGSProcedureBase_vtbl**)(arState))->vf5)(arState);  // src: GUESS (low)
  // slot 0xF0 of this's vtable (vf1E)
  s64* selfData = (s64*)((void* (*)(void*))(*(const BGSProcedureBase_vtbl**)(this))->QType)(this);  // src: GUESS (low)
  return *selfData == *otherData;  // src: GUESS (low)
}

// sub_14045c020  name: BGSProcedureBase::CreateExecState  // src: LE_MAP (?CreateExecState@BGSProcedureBase@@UBEPAVIProcedureTreeExecState@@XZ, matched by vtable slot 0x8 of BGSProcedureBase +58 more)
uint64_t BGSProcedureBase::GetRegisteredInstance() {
    SKD_FN(14045c020);
    // vtable slot 0x1E (offset 0xF0) yields the lookup key for this object
    u64 keyValue = ((u64 (*)(char*))(*(const BGSProcedureBase_vtbl**)(this))->QType)((char*)this);  // src: GUESS (low)
    Opaque_14045c020_manager* manager = (Opaque_14045c020_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
    char* found = (char*)BSTScatterTable_Lookup_5d070((char*)manager, (u64*)keyValue);  // src: GUESS (medium)
    if (found)
        // slot 1 (offset 0x08) of the found object's vtable, called on the object itself
        return (unsigned long long)((IBSTCreator*)found)->CreateImpl();
    return (u64)found;
}

// sub_14045c240  name: BGSProcedureBase::SetFlagOverrides  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1c of IProcedure; the LE vtable of the class has the same number of slots and this function there)
// sub_14045c240: if (self->+0x30) sub_1415a743c(old, 0x10); self->+0x30 = a2;
void BGSProcedureBase::SetFlagOverrides(Opaque_14045c240_newValue* newValue /* src: GUESS (low) */) {
    SKD_FN(14045c240);
  Opaque_14045c240_oldValue* oldValue = (Opaque_14045c240_oldValue*)this->flagOverrides;  // src: GUESS (medium)
  if (oldValue) operator_delete_sized(oldValue, 0x10);
  this->flagOverrides = newValue;
}

// sub_14045cc90  name: BGSProcedureBase::~BGSProcedureBase  // src: EXE (stores the vtables BGSProcedureBase -> IProcedure into its object in this order (RTTI))
// sub_14045cc90 -- BGSProcedureBase destructor body: reset vftable, sized-free [+0x30], clear array [+8]
// (zero count [+0x18]), run member dtors (+0x18, +8), then base (IProcedure) vftable.
// Per-call try/catch(...){throw;} wrappers reproduce retail's -2 EH frame + nop after each call.
void BGSProcedureBase::Destruct() {
    SKD_FN(14045cc90);
    *((void**)this) = vtbl_1418c8af8;
    EHCALL(operator_delete_sized(this->flagOverrides, 0x10));
    if (*(void**)&this->parameters) {
        EHCALL(BSTArrayHeapAllocator_Deallocate((void**)this + 1));
        ((BGSProcedureBase*)((void**)this))->parameters.size = 0;
    }
    EHCALL(BSTArrayBase_dtor_e0ca0((void**)this + 3));
    EHCALL(BSTArrayHeapAllocator_dtor((void**)this + 1));
    *((void**)this) = vtbl_1418c89f8;
}

// sub_14045ce60  name: BGSProcedureBase::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureBase@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureBase)
BGSProcedureBase* BGSProcedureBase::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14045ce60);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_14045eaa0  name: BGSProcedureBase::BGSProcedureBase  // src: GUESS (confidence: high) (sets vtable, constructs two embedded members, zeroes fields, returns self)
// sub_14045eaa0 -- BGSProcedureBase constructor: vtable, two embedded members (+8 / +0x18), flag
// byte (+0x20), then clear the dword at +0x28 and qword at +0x30.
// (Retail's unwind map: state0 -> base cleanup sub_14045cd20(this); state1 -> member A dtor
// sub_140ce0f30(this+8); the A-pointer slot is a separate spill we do not reproduce.)
BGSProcedureBase* BGSProcedureBase::Construct_14045eaa0() noexcept {
    SKD_FN(14045eaa0);
    (*(void**)this) = vtbl_1418c8af8;
    BSTArrayHeapAllocator_ctor(&this->parameters);
    BSTArrayBase_ctor(&this->parameters.size);
    this->parametersPointerMode = 0;
    this->flags = 0;
    this->flagOverrides = 0;
    return this;
}

// sub_14045c070  name: BGSProcedureBase::AllocateLocation  // src: LE_MAP (?AllocateLocation@BGSProcedureBase@@QBEPBVIPackageDataAIWorldLocationHandle@@AAVBGSProcessContext@@IAAPBVIAIWorldLocation@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_14045c070: release the cached object in *slot via a lazily-built registry, then
// look up the replacement from the table at a1 and construct/return it.
long long* BGSProcedureBase::AllocateLocation(Struct_1404696e0* arContext /* name src: FO4_PDB */, unsigned int aiParamIndex /* name src: FO4_PDB */, s64* arpLocation /* name src: FO4_PDB */) {
    SKD_FN(14045c070);
    long long cached = *arpLocation;  // src: GUESS (medium)
    if (cached) {
        u64* keyPtr = (u64*)((long long (*)(long long))(*(const IAIWorldLocation_vtbl**)cached)->QType)(cached);  // src: GUESS (low)
        if (AIProcess_ProcessLand_High_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&AIProcess_ProcessLand_High_guard);
            if (AIProcess_ProcessLand_High_guard == -1) {
                memset(AIProcess_ProcessLand_High_static_data_2, 0, 0x1a0);
                AIProcess_ProcessLand_High_static_qword = 0;
                AIProcess_ProcessLand_High_static_ptr = AIProcess_ProcessLand_High_static_data;
                AIProcess_ProcessLand_High_static_int = 0;
                AIProcess_ProcessLand_High_static_ptr_2 = 0;
                crt_atexit(TESForm_KeyedHandlerMap_AtExit);
                crt_Init_thread_footer(&AIProcess_ProcessLand_High_guard);
            }
        }
        unsigned crc;  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(&crc, *keyPtr);
        if (AIProcess_ProcessLand_High_static_ptr_2) {
            Struct_14045c070_bucket* bucket = &((Struct_14045c070_bucket*)AIProcess_ProcessLand_High_static_ptr_2)[(crc & (unsigned)(AIProcess_ProcessLand_High_static_qword - 1))];  // src: GUESS (medium)
            if (bucket->next) {
                while (bucket->key != *keyPtr) {
                    bucket = (Struct_14045c070_bucket*)bucket->next;
                    if ((char*)bucket == AIProcess_ProcessLand_High_static_ptr) goto done;
                }
                long long* handler = (long long*)bucket->handler;  // src: GUESS (low)
                if (handler)
                    ((IBSTCreator*)handler)->Destroy((void*)cached);
            }
        }
    }
done:
    *arpLocation = 0;
    char* entryPtr = (char*)&((void**)this->parameters.data)[aiParamIndex];  // src: GUESS (low)
    long long entry;  // src: GUESS (low)
    if (this->parametersPointerMode)
        entry = *(long long*)entryPtr;
    else
        entry = ((long long (*)(long long, unsigned char))BGSPackageDataList_GetByUID)((((long long*)arContext->params))[2], *entryPtr);
    long long* obj = (long long*)(entry - 8);  // src: GUESS (low)
    if (!entry)
        obj = 0;
    if (obj) {
        long long args[3];  // src: GUESS (low)
        args[0] = *(long long*)arContext->params;
        args[1] = (((long long*)arContext->params))[2];
        args[2] = (((long long*)arContext->params))[1];
        *arpLocation = (long long)((IAIWorldLocationHandle*)obj)->AllocateLocation(args);
    }
    return obj;  // src: GUESS (low)
}

// sub_14045c650  name: BGSProcedureBase::MountOrDismountHorse  // src: FO4_PDB (BGSProcedureBase::MountOrDismountHorse, Diaphora partial match (Local affinity, ratio 0.822), agrees with candidate rank 1)
// sub_14045c650: flag-gated dispatch on actor/object (tail-calls sub_1406abe40 / sub_1406ac260)
char BGSProcedureBase::MountOrDismountHorse(char abMount /* name src: FO4_PDB */) {
    SKD_FN(14045c650);
    Struct_1404797c0* arContext /* name src: FO4_PDB */ = (Struct_1404797c0*)this;
    Struct_140479f20* obj = arContext->params;  // src: GUESS (medium)
    Actor* actor = (Actor*)(obj->processingActor);  // src: GUESS (medium)
    if (abMount) {
        // flag set: only act when sub_1406acc10 accepts the actor
        if (Actor_CanUseMount(actor))
            return Actor_InitiateMountPackage(actor, 0);
    } else if ((((Struct_14045c650_obj*)obj)->unk34) <= 1) {
        return actor->InitiateDismountPackage();
    }
    return 0;
}

// sub_14045d190  name: BGSProcedureBase::InitActorLocation  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of IProcedure; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
void BGSProcedureBase::InitActorLocation() {
    SKD_FN(14045d190);
    void*** a = (void***)this;
    ((void(*)(void*))((const IProcedure_vtbl*)(*a))->InitExecState)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_14045d100  name: BGSProcedureBase::GetFlagOverrides  // src: FO4_PDB (order: between 14045cf50 and 14045d110; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 5, here 5)
void* BGSProcedureBase::GetFlagOverrides_14045d100() {
    SKD_FN(14045d100);
    return this->flagOverrides;
}

// sub_14045d160  name: BGSProcedureBase::GetSuccessCompletesPackage  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of IProcedure; the LE vtable of the class has the same number of slots and this function there)
bool BGSProcedureBase::GetSuccessCompletesPackage_14045d160() {
    SKD_FN(14045d160);
    return (this->flags & 0x1) != 0;
}
