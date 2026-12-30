// BGSBodyPartData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBodyPartData.h
#include "types/MemoryManager.h"
#include "types/TESModel.h"
#include "types/BGSBodyPartData.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/QueuedFile.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
}

namespace {
}

namespace {
// Struct_14038b110_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038b110_this {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
};
static_assert(sizeof(Struct_14038b110_this) == 0x80, "Struct_14038b110_this layout");
}

namespace {
// Struct_14038b2f0_part: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14038b2f0_part {
    unsigned char _pad_0[0x7D];
    unsigned char partIndex;  // 7D  src: GUESS (medium)
};
static_assert(sizeof(Struct_14038b2f0_part) == 0x7E, "Struct_14038b2f0_part layout");
}

// Opaque_14038b2f0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14038b2f0_p;
extern "C" long long* TESForm_ctor(long long* self);  // 1401e3020
extern "C" TESModel* TESModel_ctor(void** self);  // 1401ea8e0
extern "C" char DAT_1418535f8[];
extern "C" char DAT_1418537d8[];
extern "C" char DAT_141853818[];
namespace {
struct BaseInitGuard {
    char* p;
    BaseInitGuard(char* obj) : p(obj) { TESForm_ctor((long long*)obj); }
    ~BaseInitGuard() {}
};
}
extern "C" void BGSBodyPartData_dtor_89de0(void* p);  // 140389de0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void TESForm_LoadForm(char* a, char* b);  // 1401e6900
extern "C" void* sub_140389c40(void* self);
extern "C" bool BGSBodyPart_Load(void* self, TESFile* file);  // 140389ed0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct BodyPart {
    char pad[0xF0];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, sz);
    }

    __forceinline BodyPart() {
        sub_140389c40(this);
    }

    __forceinline ~BodyPart() noexcept {
        BGSBodyPartData_dtor_89de0(this);
    }
};

}
extern "C" void BGSBodyPart_InitItem(char* a, BGSBodyPartData* b);  // 14038a300
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flag);  // 1415a97da
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e8f38[];
extern "C" __int64 BGSBodyPart_QueueModels(void* p, __int64 request, unsigned int a3, QueuedFile* a4);  // 14038aca0
extern "C" char DAT_1417df548[];
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0

// sub_14038b110  name: BGSBodyPartData::BGSBodyPartData  // src: LE_MAP (??0BGSBodyPartData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14038b110: BGSBodyPartData ctor - base init, member init at +0x20, vtable stores, zero fields +0x50..+0x80.
BGSBodyPartData* BGSBodyPartData::Construct() {
    SKD_FN(14038b110);
    BaseInitGuard g((char*)this);
    TESModel_ctor((void**)&static_cast<TESModel&>(*this));
    *(void**)this = BGSBodyPartData_vftable;
    *(void**)&static_cast<TESModel&>(*this) = BGSBodyPartData_vftable_TESModel;
    *(void**)&static_cast<BGSPreloadable&>(*this) = BGSBodyPartData_vftable_BGSPreloadable;
    this->formType = 0x5D;
    *(unsigned long long*)&this->parts = 0;
    ((Struct_14038b110_this*)this)->unk58 = 0;
    ((Struct_14038b110_this*)this)->unk60 = 0;
    ((Struct_14038b110_this*)this)->unk68 = 0;
    ((Struct_14038b110_this*)this)->unk70 = 0;
    ((Struct_14038b110_this*)this)->unk78 = 0;
    this->ragdoll = nullptr;
    return this;
}

// sub_14038b250  name: BGSBodyPartData::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// Loop over 6 slots at +0x50: release non-null entries via sub_140389de0 + sub_1415a743c(ptr,0xF0), then zero the slot.
void BGSBodyPartData::ClearData() {
    SKD_FN(14038b250);
    BGSBodyPart** part = this->parts;  // src: GUESS (high)
    s64 remaining = 6;  // src: GUESS (medium)
    do {
        BGSBodyPart* v = *part;  // src: GUESS (medium)
        if (v) {
            BGSBodyPartData_dtor_89de0(v);
            ((void (*)(void*, unsigned int))operator_delete_sized)(v, 0xf0);
        }
        *part++ = 0;
        --remaining;
    } while (remaining);
}

// sub_14038b2f0  name: BGSBodyPartData::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_14038b2f0: TESForm (0x5D) record loader
bool BGSBodyPartData::Load(TESFile* mod) {
    SKD_FN(14038b2f0);
    if (mod->GetTESForm() != 0x5D) {
        return false;
    }

    TESForm_LoadForm((char*)this, (char*)mod);
    unsigned recordType = mod->GetCurrentSubRecordType();  // src: GUESS (high) current subrecord type
    if (!recordType) {
        return true;
    }

    while (true) {
        bool skipNext = false;
        if (recordType <= 0x4C444F4D) {
            if (recordType == 0x4C444F4D) {
                goto label_modl;
            }
            switch (recordType) {
            case 0x41474152: {
                // ARAG: ragdoll form ID, stored into the ragdoll slot
                volatile unsigned int ragdollId = 0;  // src: GUESS (medium)
                mod->ReadData((void*)&ragdollId, 4u);
                if (*(unsigned char*)&mod->isBigEndian) {
                    ragdollId = _byteswap_ulong(ragdollId);
                }
                *(unsigned long long*)&this->ragdoll = ragdollId;
                break;
            }
            case 0x44414D56:
                this->LoadVMData(mod);
                break;
            case 0x44494445: {
                // DIDE: editor ID, read with the TLS tag temporarily set
                unsigned* tagPtr = &core1_tlsAllocTag;  // src: GUESS (medium)
                volatile unsigned oldTag = *tagPtr;  // src: GUESS (medium)
                unsigned savedTag = oldTag;  // src: GUESS (medium)
                *tagPtr = 0x65;
                {
                    ScrapBuf buf(mod->actualChunkSize, 8);
                    Opaque_14038b2f0_p* p = (Opaque_14038b2f0_p*)buf.ptr;  // src: GUESS (medium)
                    mod->ReadData(p, 0x200u);
                    this->SetFormEditorID((const char*)p);
                }
                *tagPtr = savedTag;
                break;
            }
            case 0x444E424F:
                this->LoadObjectBound(mod);
                break;
            }
            goto label_next;
        }

        if (recordType != 0x4D414E50 && recordType != 0x4E4E5042 && recordType != 0x4E545042) {
            if (recordType != 0x54444F4D) {
                goto label_next;
            }
        label_modl:
            TESModel* modl = &static_cast<TESModel&>(*this);  // src: GUESS (high) MODL model block [retyped modl -> TESModel: GUESS (confidence: low), read off the code]
            if (!this) {
                modl = nullptr;
            }
            modl->LoadModelChunk(mod);
            goto label_next;
        }

        {
            // body part record: allocate and attach to the slot given by its index byte
            BodyPart* part = new BodyPart();  // src: GUESS (medium)
            if (!BGSBodyPart_Load(part, mod)) {
                delete part;
                return false;
            }
            unsigned nextType = mod->GetCurrentSubRecordType();  // src: GUESS (medium) next subrecord type
            if (nextType == 0x41474152 || nextType == 0x4D414E50 || nextType == 0x4E4E5042 || nextType == 0x4E545042) {
                skipNext = true;
            }
            if (part) {
                unsigned char idx = ((Struct_14038b2f0_part*)part)->partIndex;  // src: GUESS (medium)
                if (idx < 6u) {
                    size_t slot = idx;  // src: GUESS (medium)
                    BodyPart* old = ((BodyPart**)this->parts)[slot];  // src: GUESS (medium)
                    if (old) {
                        delete old;
                    }
                    ((BodyPart**)this->parts)[slot] = part;
                }
            }
        }

        if (!skipNext) {
        label_next:
            if (!mod->NextChunk()) {
                return true;
            }
        }
        recordType = mod->GetCurrentSubRecordType();
        if (!recordType) {
            return true;
        }
    }
}

// sub_14038b5d0  name: BGSBodyPartData::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_14038b5d0: if flags bit3 clear, release 6 slots at +0x50, resolve form at +0x80 via RTTI cast, then call sub_1401e60b0(this,1); else return flags>>3.
void BGSBodyPartData::InitItemImpl() {
    SKD_FN(14038b5d0);
    unsigned int flagBits = this->formFlags >> 3;  // src: GUESS (medium)
    if (!((unsigned char)flagBits & 1)) {
        // release each body part slot that is set
        BGSBodyPart** partSlot = this->parts;  // src: GUESS (high)
        s64 remaining = 6;  // src: GUESS (high) (six parts)
        do {
            if (*partSlot)
                BGSBodyPart_InitItem((char*)*partSlot, this);
            ++partSlot;
            --remaining;
        } while (remaining);
        // offset 0x80 is read as a raw form ID before being resolved
        unsigned int formId = *(unsigned int*)&this->ragdoll;  // src: GUESS (medium)
        if (formId) {
            TESFile* ctx = TESForm_GetFile(this, -1);  // src: GUESS (medium)
            TESForm_AddCompileIndex(&formId, ctx);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            this->ragdoll = (BGSRagdoll*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSRagdoll_TypeDescriptor, 0);
        }
        return (void)(TESForm_SetInitialized((char*)this, (char*)1));
    }
    return;  // src: GUESS (low)
}

// sub_14038b720  name: BGSBodyPartData::GetBodyPart  // src: FO4_PDB (order: between 14038b5d0 and 14038bd70; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 17, here 17)
// sub_14038b720: returns the pointer at this+0x50+idx*8 for idx 0..5, else null
void* BGSBodyPartData::GetBodyPart(unsigned idx) {
    SKD_FN(14038b720);
    if (idx > 5)
        return 0;
    return ((void**)this->parts)[(int)idx];
}

// sub_14038c210  name: BGSBodyPartData::QueueModelsImpl  // src: LE_MAP (?QueueModelsImpl@BGSBodyPartData@@EAEXAAV?$BSAutoQueuedResourceCollection@VTESQueuedHandles@TESModelDB@@@@W4IO_TASK_PRIORITY@@PAVQueuedFile@@@Z, matched by vtable slot 0x4 of BGSBodyPartData (+0x48))
// sub_14038c210: for 6 slots at a1+8, if non-null call sub_14038aca0(slot, a2, a3, a4); returns last result.
__int64 BGSBodyPartData::QueueModelsImpl(__int64 ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, QueuedFile* queueFileArg /* src: GUESS (low) */) {
    SKD_FN(14038c210);
    BGSBodyPartData* whole = (BGSBodyPartData*)((char*)this - 0x48);  // `this` is the BGSPreloadable part
    BGSBodyPartData* self = this;
    void** slot = (void**)(clib::TESFileContainer*)&whole->parts;  // src: GUESS (high)
    __int64 lastResult;  // src: GUESS (high)
    ptrdiff_t remaining = 6;  // src: GUESS (high)
    do {
        if (*slot)
            lastResult = BGSBodyPart_QueueModels(*slot, ctx, flags, queueFileArg);  // src: GUESS (low)
        ++slot;
        --remaining;
    } while (remaining);
    return lastResult;  // src: GUESS (low)
}

// sub_14038c590  name: BGSBodyPartData::~BGSBodyPartData  // src: COMMONLIB (vtable slot 0x0: ~BGSBodyPartData() override)
// Destructor for BGSBodyPartData-derived object: resets vtables, frees 6 slot pointers, optional delete.
BGSBodyPartData* BGSBodyPartData::DeletingDtor(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(14038c590);
    (*(void**)this) = BGSBodyPartData_vftable;
    BGSBodyPart** slot = this->parts;  // src: GUESS (medium) walks the 6 part pointers
    (*(void**)&static_cast<TESModel&>(*this)) = BGSBodyPartData_vftable_TESModel;
    (*(void**)&static_cast<BGSPreloadable&>(*this)) = BGSBodyPartData_vftable_BGSPreloadable;
    u64 remaining = 6;  // src: GUESS (medium) loop counter
    do {
        BGSBodyPart* part = *slot;  // src: GUESS (medium)
        if (part) {
            BGSBodyPartData_dtor_89de0(part);
            ((void (*)(void*, unsigned))operator_delete_sized)(part, 0xf0);
        }
        *slot++ = 0;
        --remaining;
    } while (remaining);
    (*(void**)&static_cast<BGSPreloadable&>(*this)) = BaseFormComponent_vftable;
    TESModel_dtor_ea9e0(&(*(void**)&static_cast<TESModel&>(*this)));
    this->TESForm::Destruct();
    if ((freeSelf & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 0x88);
    return this;
}
