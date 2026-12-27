// BGSRagdoll: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRagdoll.h
#include "types/MemoryManager.h"
#include "types/TESModel.h"
#include <stdint.h>
#include <new>
#include "types/TESForm.h"
#include "types/BGSRagdoll.h"
#include <windows.h>
#include <stddef.h>
#include <intrin.h>
#include "types/TESFile.h"
#include <malloc.h>
#include "skd_ints.h"

namespace {
// Struct_14039e0a0_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14039e0a0_b {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_14039e0a0_b) == 0x18, "Struct_14039e0a0_b layout");
}
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" void BGSRagdoll_InitializeData(char* self /* src: GUESS (high) */);  // 14039dbd0
extern "C" char* BSTArrayBase_ctor(char* arr /* src: GUESS (low) */);  // 140ce0970
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char* BSTArrayHeapAllocator_ctor(char* arr /* src: GUESS (low) */);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
extern "C" char vtbl_141858140[];
extern "C" char vtbl_141858320[];
namespace {

struct ArrPair {
    char pad[0x18];
    __forceinline ArrPair() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)this + 0x10);
    }
    ~ArrPair() {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)this);
    }
};

struct Block58 {
    uint8_t f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    uint64_t f18;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    uint32_t f38;
    uint32_t f3c;
    ArrPair arr;

    __forceinline Block58()
        : f0(0),
          f4(0.9f),
          f8(0.8f),
          fc(0.4f),
          f10(0.2f),
          f14(0.1f),
          f18(0x3e99999aULL),
          f20(50.0f),
          f24(50.0f),
          f28(25.0f),
          f2c(25.0f),
          f30(50.0f),
          f34(50.0f),
          f38(10000),
          f3c(30000),
          arr() {}
};

#pragma pack(push, 4)
struct BlockB0 {
    uint8_t f0;
    uint8_t pad1[3];
    uint64_t f4;
    uint64_t fc;
    uint64_t f14;
    uint32_t f1c;
    ArrPair a1;
    ArrPair a2;

    __forceinline BlockB0() : f0(0), f4(0), fc(0), f14(0), f1c(0), a1(), a2() {}
};
#pragma pack(pop)

struct BlockFlag2Arr {
    uint8_t f0;
    uint8_t pad[7];
    ArrPair a1;
    ArrPair a2;

    __forceinline BlockFlag2Arr() : f0(0), a1(), a2() {}
};

struct Base1 {
    char pad[0x20];
    __forceinline Base1() { TESForm_ctor((long long*)this); }
    ~Base1() { BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)this); }
};

struct Base2 {
    char pad[0x38];
    __forceinline Base2() { TESModel_ctor((void**)this); }
    ~Base2() { BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)this); }
};

struct Mid : Base1, Base2 {
    __forceinline Mid() {
        *(void**)this = vtbl_141858140;
        *(void**)((char*)this + 0x20) = vtbl_141858320;
    }
};

struct BGSRagdoll_14039d8d0 : Mid {
    Block58 b58;
    BlockB0 bb0;
    BlockFlag2Arr b100;
    BlockFlag2Arr b138;
    uint8_t f170;
    uint8_t pad171[7];
    uint64_t f178;
    uint32_t f180;
    uint32_t pad184;
    uint32_t f188;
    uint16_t f18c;
    uint8_t f18e;
    uint8_t pad18f;
    uint64_t f190;
    uint64_t f198;

    __forceinline BGSRagdoll_14039d8d0()
        : Mid(),
          b58(),
          bb0(),
          b100(),
          b138(),
          f170(0),
          f178(0),
          f180(0),
          f188(0xFFFFFFFF),
          f18c(0xFFFF),
          f18e(0),
          f190(0),
          f198(0x3DCCCCCDULL) {
        *((uint8_t*)this + 0x1A) = 0x6A;
        BGSRagdoll_InitializeData((char*)this);
    }
};

}
extern "C" char DAT_141858140[];
extern "C" char DAT_141858320[];
extern "C" void sub_14039e790(void* self);
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {

struct MMNode {
    char pad;
    static void operator delete(void* p) noexcept {
        // lazily initialise the memory manager before freeing
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct BSTArr {
    void* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;

    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&data);
            size = 0;
        }
    }
};

struct SubGroup {
    BSTArr ptrs;
    BSTArr aux;

    __forceinline void Reset() {
        for (uint32_t i = 0; i < ptrs.size; ++i) {
            delete static_cast<MMNode**>(ptrs.data)[i];
        }
        aux.Clear();
        ptrs.Clear();
    }
};

}
namespace {
// Frees every entry of the array at arrOff, then releases the relOff and arrOff buffers.
__forceinline void drain(char* obj /* src: GUESS (medium) */,
                         unsigned arrOff /* src: GUESS (medium) */,
                         unsigned cntOff /* src: GUESS (medium) */,
                         unsigned relOff /* src: GUESS (medium) */) {
    for (unsigned i /* src: GUESS (low) */ = 0; i < *(unsigned*)(obj + cntOff); ++i) {
        void* entry /* src: GUESS (medium) */ = *(void**)(*(char**)(obj + arrOff) + 8 * (size_t)i);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
    }
    if (*(void**)(obj + relOff)) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(obj + relOff));
        *(int*)(obj + relOff + 0x10) = 0;
    }
    if (*(void**)(obj + arrOff)) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(obj + arrOff));
        *(int*)(obj + cntOff) = 0;
    }
}
}
struct BSStr;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void TESFile_GetChunkData(char* a, char* b);  // 1401cdf30
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void TESModel_LoadModelChunk(long long* self, TESFile* rec);  // 1401eade0
extern "C" void BSTArray_resize_9ec80(void* self, unsigned count);  // 14039ec80
extern "C" void BSTArray_resize_9ed60(void* self, unsigned count);  // 14039ed60
extern "C" void BSTArray_resize_9ee30(void* self, unsigned count);  // 14039ee30
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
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

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

#pragma pack(push, 1)
struct DataChunk {
    uint16_t c0;
    uint16_t c1;
    uint16_t c2;
    uint16_t c3;
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    uint8_t b4;
    uint8_t pad;
};
#pragma pack(pop)

}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* p, long k, void* from, void* to, int z);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e8f60[];
extern "C" char DAT_1420de3d0[];
extern "C" void sub_140f0f30_unused();
extern "C" void operator_delete_sized();  // 1415a743c

// sub_14039d8d0  name: BGSRagdoll::BGSRagdoll  // src: LE_MAP (??0BGSRagdoll@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 3.8 above the next one)
void* BGSRagdoll::Construct() {
    SKD_FN(14039d8d0);
    __assume(this != nullptr);
    return new ((void*)this) BGSRagdoll_14039d8d0();
}

// sub_14039daf0  name: BGSRagdoll::~BGSRagdoll (body)  // src: GUESS (confidence: medium) (dtor resets vtables, destroys members, tail-calls base dtor)
// BGSRagdoll dtor body: reset vtables, destroy members, tail-call base dtor (sub_14039daf0).
void BGSRagdoll::Destruct() {
    SKD_FN(14039daf0);
    BGSRagdoll* selfBytes = this;  // src: GUESS (medium) (byte view of this for raw sub-object offsets)
    // Reset the vtables to the BGSRagdoll and TESModel bases before tearing down members.
    (*(void**)(this)) = BGSRagdoll_vftable;
    (*(void**)&static_cast<TESModel&>(*this)) = BGSRagdoll_vftable_TESModel;
    this->BGSRagdoll::ClearData();
    FreeBlockAndNull((void**)&this->unk178);
    ((BGSRagdoll*)&this->unk138)->ReleaseHandles();
    ((BGSRagdoll*)&this->unk100)->ReleaseHolders();
    sub_14039e790(&this->unkB0);
    if (this->unk098.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&selfBytes->unk098);
        this->unk098.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&selfBytes->unk098.size);
    BSTArrayHeapAllocator_dtor(&selfBytes->unk098);
    TESModel_dtor_ea9e0(&(*(void**)&static_cast<TESModel&>(*this)));
    this->TESForm::Destruct();
}

// sub_14039dbd0  name: BGSRagdoll::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_14039dbd0: reset object parameters and clear internal arrays
void BGSRagdoll::InitializeData() {
    SKD_FN(14039dbd0);
    // default float tuning values
    this->unk5C = 0x3F4CCCCDu;
    this->unk60 = 0x3E2E147Bu;
    this->unk64 = 0x3D4CCCCDu;
    this->unk68 = 0x3F19999Au;
    this->unk6C = 0x3F800000u;
    *(uint64_t*)&this->unk70 = 0x3DCCCCCDull;
    this->unk78 = 0x40400000u;
    this->unk7C = 0x3E99999Au;
    this->unk80 = 0x3E99999Au;
    this->unk84 = 0x40400000u;
    this->unk88 = 0x41600000u;
    this->unk8C = 0x41900000u;

    ((BSTArr*)&this->unk098)->Clear();

    // release the element arrays and reset their counters
    ((SubGroup*)&this->unk0D0)->Reset();
    *(uint64_t*)&this->unkB4 = 0;
    *(uint64_t*)&this->unkBC = 0;
    *(uint64_t*)&this->unkC8 = 0;

    ((SubGroup*)&this->unk108)->Reset();
    ((SubGroup*)&this->unk140)->Reset();

    *(uint32_t*)&this->unk188 = 0xFFFFFFFFu;
    this->unk18C = 0xFFFFu;
    this->unk58 = 0;
    this->unkB0 = 0;
    this->unk100 = 0;
    this->unk138 = 0;
    this->unk170 = 0;
    this->actorBase = nullptr;
    this->bodyPartData = nullptr;
}

// sub_14039de90  name: BGSRagdoll::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14039de90: drain and release four pointer-array groups in a container object.
void BGSRagdoll::ClearData() {
    SKD_FN(14039de90);
    // Top-level BSTArray: release the buffer and zero its size.
    if (this->unk098.data) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->unk098);
        this->unk098.size = 0;
    }
    drain((char*)this, 0xD0, 0xE0, 0xE8);
    drain((char*)this, 0x108, 0x118, 0x120);
    drain((char*)this, 0x140, 0x150, 0x158);
}

// sub_14039e0a0  name: BGSRagdoll::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14039e0a0: TESForm (type 0x6A) subrecord loader
bool BGSRagdoll::Load(TESFile* mod) {
    SKD_FN(14039e0a0);
    if (mod->GetTESForm() != 0x6A)
        return false;

    TESForm_LoadForm((char*)this, (char*)mod);
    for (unsigned tag = mod->GetCurrentSubRecordType(); tag != 0; tag = mod->GetCurrentSubRecordType()) {  // src: GUESS (medium) subrecord type
        switch (tag) {
        case 0x44494445: {  // 'EDID'
            TagScope scope(0x65);  // src: GUESS (medium) RAII restore of TLS alloc tag
            ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium) scratch buffer for the editor ID
            char* p = (char*)buf.ptr;  // src: GUESS (medium) scratch buffer pointer
            mod->ReadData(p, 0x200);
            this->SetFormEditorID(p);
            break;
        }
        case 0x44414D56:  // 'VMAD'
            this->LoadVMData(mod);
            break;
        case 0x444E424F:  // 'OBND'
            this->LoadObjectBound(mod);
            break;
        case 0x4C444F4D:  // 'MODL'
        case 0x54444F4D:  // 'MODT'
            TESModel_LoadModelChunk(this ? (long long*)&static_cast<TESModel&>(*this) : nullptr, mod);
            break;
        case 0x4D414E41: {  // 'ANAM'
            char* buf = (char*)_alloca(mod->actualChunkSize);  // src: GUESS (medium) stack buffer for the name
            TESFile_GetChunkData((char*)mod, buf);
            BSString_Set_0d710((BSStr*)&this->unk178, buf, 0);
            break;
        }
        case 0x41544144: {  // 'DATA'
            DataChunk d;  // src: GUESS (medium) packed DATA record
            mod->ReadData(&d, 0xE);
            // big-endian (console) files store the 16-bit fields swapped
            if (*(uint8_t*)&mod->isBigEndian) {
                d.c0 = _rotr16(d.c0, 8);
                d.c1 = _rotr16(d.c1, 8);
                d.c2 = _rotr16(d.c2, 8);
                d.c3 = _rotr16(d.c3, 8);
            }
            unsigned want = d.c0;  // src: GUESS (medium) element count for the array at +0x98
            if (!want) {
                this->unk098.size = want;
            } else {
                unsigned curSize = this->unk098.size;  // src: GUESS (medium) current array size
                if (want == curSize) {
                    this->unk098.size = want;
                } else {
                    unsigned cap = this->unk098.capacity;  // src: GUESS (medium) current array capacity
                    if (want <= cap) {
                        this->unk098.size = want;
                    } else {
                        bool ok = cap ? BSTArrayHeapAllocator_Reallocate((void**)&this->unk098, want, curSize, 0, 0, 2)  // src: GUESS (medium) grow result
                                      : BSTArrayHeapAllocator_Allocate((void**)&this->unk098, want, 2);
                        if (ok)
                            this->unk098.size = want;
                    }
                }
            }
            BSTArray_resize_9ec80(&this->unk0E8, d.c1);
            BSTArray_resize_9ee30(&this->unk120, d.c2);
            BSTArray_resize_9ed60(&this->unk158, d.c3);
            this->unk58 = d.b0;
            this->unkB0 = d.b1;
            this->unk100 = d.b2;
            this->unk138 = d.b3;
            this->unk170 = d.b4;
            break;
        }
        case 0x44464152: {  // 'RAFD'
            uint32_t* p = &this->unk5C;  // src: GUESS (medium) 15 dwords at +0x5C
            mod->ReadData(p, 0x3C);
            if (*(uint8_t*)&mod->isBigEndian) {
                p[0] = _byteswap_ulong(p[0]);
                p[1] = _byteswap_ulong(p[1]);
                p[2] = _byteswap_ulong(p[2]);
                p[3] = _byteswap_ulong(p[3]);
                p[4] = _byteswap_ulong(p[4]);
                p[5] = _byteswap_ulong(p[5]);
                p[6] = _byteswap_ulong(p[6]);
                p[7] = _byteswap_ulong(p[7]);
                p[8] = _byteswap_ulong(p[8]);
                p[9] = _byteswap_ulong(p[9]);
                p[10] = _byteswap_ulong(p[10]);
                p[11] = _byteswap_ulong(p[11]);
                p[12] = _byteswap_ulong(p[12]);
                p[13] = _byteswap_ulong(p[13]);
                p[14] = _byteswap_ulong(p[14]);
            }
            break;
        }
        case 0x42464152: {  // 'RAFB'
            mod->ReadData(this->unk098.data, 2 * this->unk098.size);
            unsigned cnt = this->unk098.size;  // src: GUESS (medium) element count
            if (*(uint8_t*)&mod->isBigEndian && cnt) {
                uintptr_t off = 0;  // src: GUESS (low) byte offset into the array
                u64 n = cnt;  // src: GUESS (low) remaining count
                do {
                    uint16_t* w = (uint16_t*)((uintptr_t)this->unk098.data + off);  // src: GUESS (low) current word
                    *w = _rotr16(*w, 8);
                    off += 2;
                    --n;
                } while (n);
            }
            break;
        }
        // retail +0x3a1 sub eax,0x4d414e41 (ANAM); +0x3ac sub eax,0x13 (TNAM); +0x3b5 sub eax,4 (XNAM);
        // +0x3be sub eax,0x60ef2fa -> 0x53504152 'RAPS', jz +0x3e8 (reads 0x18 bytes to +0x188). Was 0x54504E52 'RNPT'.
        case 0x53504152: {  // 'RAPS'
            Struct_14039e0a0_b* b = (Struct_14039e0a0_b*)&this->unk188;  // src: GUESS (medium) 0x18-byte block at +0x188
            mod->ReadData(b, 0x18);
            if (*(uint8_t*)&mod->isBigEndian) {
                b->unk00 = _rotr16(b->unk00, 8);
                b->unk02 = _rotr16(b->unk02, 8);
                b->unk04 = _rotr16(b->unk04, 8);
                b->unk08 = _byteswap_ulong(b->unk08);
                b->unk0C = _byteswap_ulong(b->unk0C);
                b->unk10 = _byteswap_ulong(b->unk10);
                b->unk14 = _byteswap_ulong(b->unk14);
            }
            break;
        }
        case 0x4D414E54: {  // 'TNAM'
            unsigned v = 0;  // src: GUESS (medium) 4-byte value
            mod->ReadData(&v, 4);
            if (*(uint8_t*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(uint64_t*)&this->bodyPartData = v;
            break;
        }
        case 0x4D414E58: {  // 'XNAM'
            unsigned v = 0;  // src: GUESS (medium) 4-byte value
            mod->ReadData(&v, 4);
            if (*(uint8_t*)&mod->isBigEndian)
                v = _byteswap_ulong(v);
            *(uint64_t*)&this->actorBase = v;
            break;
        }
        default:
            break;
        }
        if (!mod->NextChunk())
            break;
    }
    return true;
}

// sub_14039e610  name: BGSRagdoll::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14039e610: resolve cached RTTI-cast form pointers at +0x1a8/+0x1b0 when flag bit 3 is clear, then call sub_1401e60b0(self,1).
unsigned int BGSRagdoll::InitItemImpl_14039e610() {
    SKD_FN(14039e610);
    unsigned int flagsShifted = this->formFlags >> 3;  // src: GUESS (low)
    if (flagsShifted & 1)
        return flagsShifted;  // src: GUESS (low)
    // Cached form id at +0x1a8 is resolved and RTTI-cast to BGSBodyPartData.
    unsigned formId = *(unsigned*)&this->bodyPartData;  // src: GUESS (medium) (32-bit read of cached form id slot)
    if (formId) {
        TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex(&formId, file);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        this->bodyPartData = (BGSBodyPartData*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSBodyPartData_TypeDescriptor, 0);
    }
    // Cached form id at +0x1b0 is resolved and RTTI-cast to TESActorBase.
    formId = *(unsigned*)&this->actorBase;
    if (formId) {
        TESFile* file = TESForm_GetFile(this, -1);  // src: GUESS (medium)
        TESForm_AddCompileIndex(&formId, file);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
        this->actorBase = (TESActorBase*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESActorBase_TypeDescriptor, 0);
    }
    return TESForm_SetInitialized((char*)this, (char*)1);
}

// sub_14039e9b0  name: BGSRagdoll::~BGSRagdoll  // src: COMMONLIB (vtable slot 0x0: ~BGSRagdoll() override)
// BGSRagdoll scalar-deleting-style teardown: reset vtables, destroy members, optionally free (flag bit 0).
BGSRagdoll* BGSRagdoll::DeletingDtor(int flags /* src: GUESS (medium) */) {
    SKD_FN(14039e9b0);
    (*(void**)(this)) = BGSRagdoll_vftable;
    (*(void**)&static_cast<TESModel&>(*this)) = BGSRagdoll_vftable_TESModel;
    this->BGSRagdoll::ClearData();
    FreeBlockAndNull((void**)&this->unk178);
    ((BGSRagdoll*)&this->unk138)->ReleaseHandles();
    ((BGSRagdoll*)&this->unk100)->ReleaseHolders();
    sub_14039e790(&this->unkB0);
    // array slot at 0x98 is released only when it holds a pointer
    if (*(void**)&this->unk098) {
        BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)&this->unk098);
        this->unk098.size = 0;
        BSTArrayBase_dtor_e0ca0(&this->unk098.size);
    } else {
        BSTArrayBase_dtor_e0ca0(&this->unk098.size);
    }
    BSTArrayHeapAllocator_dtor(&this->unk098);
    // base-class destructors run last: TESModel, then TESForm
    TESModel_dtor_ea9e0(&(*(void**)&static_cast<TESModel&>(*this)));
    this->TESForm::Destruct();
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x1b8);
    return this;
}

// sub_14039e950  name: BGSRagdoll::ClearPhysicsState  // src: GUESS (confidence: low) (releases the +0x40 sub-object, zeroes the int at +0x50, then tail-calls a release routine)
// sub_14039e950: clear-and-release helper on the object at +0x40 (EH-framed, tail-returns sub_140ce0f30 result)
__int64 BGSRagdoll::ClearPhysicsState() {
    SKD_FN(14039e950);
    try {
        TESModel* slot = (TESModel*)&this->numTextures;  // src: GUESS (medium) (sub-object at +0x40, released below)
        char* target;  // src: GUESS (low) (either the slot's sub-object or the fallback at +0x50)
        if (*(void**)slot) {
            ((void (*)(void** holder))BSTArrayHeapAllocator_Deallocate)((void**)slot);
            target = (char*)&slot->textures;
            *(int*)target = 0;
        } else {
            target = (char*)&this->unk050;
        }
        BSTArrayBase_dtor_e0ca0(target);
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(slot);
    } catch (...) {
        throw;
    }
}
