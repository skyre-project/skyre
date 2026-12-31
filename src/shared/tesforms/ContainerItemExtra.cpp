// ContainerItemExtra: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContainerItemExtra.h
#include "types/ContainerItemExtra.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <windows.h>
#include "types/TESGlobal.h"
#include "types/TESObjectCONT.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/TESBoundObject.h"
#include "types/ExtraDataList.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "types/Struct_140155ef0.h"
#include <stdint.h>
namespace {
// Struct_140155d30_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140155d30_out {
    unsigned long long owner;           // 00  src: GUESS (medium)
    unsigned int conditionValue;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    float healthMultiplier;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140155d30_out) == 0x18, "Struct_140155d30_out layout");
}
struct TESFile;
struct TESForm;
namespace {
// Struct_140155dd0_refs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140155dd0_refs {
    unsigned char _pad_0[0x8];
    unsigned int globalVariable;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140155dd0_refs) == 0xC, "Struct_140155dd0_refs layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);
extern "C" char DAT_1420dcb20[];
extern "C" char DAT_1420db9f8[];
struct ExtraDataList;
namespace {
// Struct_140156060_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140156060_self {
    unsigned char _pad_0[0x8];
    int rank;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float scale;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140156060_self) == 0x14, "Struct_140156060_self layout");
}
extern "C" void ExtraDataList_SetOwnership(ExtraDataList* a, void* p, void* b);
extern "C" void ExtraDataList_SetRank(ExtraDataList* a, int v);
extern "C" void ExtraDataList_SetHealth(ExtraDataList* a, float scale);

// sub_140155d30  name: ContainerItemExtra::Load  // src: FO4_PDB (order: between 140155d10 and 140155dd0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 106, here 145)
// sub_140155d30: validate 'COED' tag, read 3 dwords (byte-swap if flag at +0x2e9), store {u64,u32,float} to out.
bool ContainerItemExtra::Load(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(140155d30);
    Struct_140155d30_out* out /* src: GUESS (medium) */ = (Struct_140155d30_out*)this;
    // the record is ONE u32[3] (retail [rsp+0x20..0x28]): sub_1401cdd10 reads all 12 bytes through one pointer.
    unsigned fields[3];  // src: GUESS (medium) COED subrecord payload: u64, u32, float
    if (!file || file->GetCurrentSubRecordType() != 0x44454F43)
        return false;
    file->ReadData(fields, 12);
    if (file->isBigEndian) {
        fields[0] = _byteswap_ulong(fields[0]);
        fields[1] = _byteswap_ulong(fields[1]);
        fields[2] = _byteswap_ulong(fields[2]);
    }
    out->owner = fields[0];  // retail: mov eax,[rsp+0x20]; mov [rdi],rax (zero-extended)
    out->conditionValue = fields[1];
    out->healthMultiplier = *(float*)&fields[2];
    return true;
}

// sub_140155dd0  name: ContainerItemExtra::InitItem  // src: FO4_PDB (ContainerItemExtra::InitItem, Diaphora partial match (Same rare KOKA hash, ratio 0.791), agrees with candidate rank 1)
// sub_140155dd0: resolve *a1 and a1[1] form refs via key lookup; dynamic-cast a1[1] to TESGlobal.
TESGlobal* ContainerItemExtra::InitItem(TESObjectCONT* name /* src: GUESS (low) */) {
    SKD_FN(140155dd0);
    long long* refs /* src: GUESS (medium) */ = (long long*)this;
    long long form = *refs;  // src: GUESS (medium)
    if (form) {
        unsigned itempint /* name src: FO4_PDB */ = form;  // name was: formID (GUESS medium)
        TESFile* mod = TESForm_GetFile(name, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex((TESForm*)&itempint, mod);  // adds the compile index for the key
        form = (long long)TESForm_GetFormByNumericID(itempint);
        *refs = form;
        if (form) {
            if (((TESForm*)form)->formType == 0x2b) {
                form = *(long long*)&((Struct_140155dd0_refs*)refs)->globalVariable;
                if (form) {
                    itempint = *(long long*)&((Struct_140155dd0_refs*)refs)->globalVariable;
                    TESFile* mod2 = TESForm_GetFile(name, -1);  // src: GUESS (low)
                    TESForm_AddCompileIndex((TESForm*)&itempint, mod2);
                    TESForm* refForm = TESForm_GetFormByNumericID(itempint);  // src: GUESS (low)
                    form = (long long)RTDynamicCast_a97da(refForm, 0, TESForm_TypeDescriptor, TESGlobal_TypeDescriptor, 0);
                    *(long long*)&((Struct_140155dd0_refs*)refs)->globalVariable = form;
                }
            }
            return (TESGlobal*)form;
        }
    }
    ((Struct_140155dd0_refs*)refs)->globalVariable = 0;
    return (TESGlobal*)form;
}

// sub_140156060  name: ContainerItemExtra::AddToExtraDataList  // src: LE_MAP (?AddToExtraDataList@ContainerItemExtra@@QBEXPAVExtraDataList@@PAVTESBoundObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140156060 -- under alloc-tag 0x61: if a: if *self: sub_14015fda0(a,*self,b) then kind=(*self)->+0x1a: 0xb -> (self->+8 int != -1) sub_14015ffd0(a,int);
// 0x2b -> (self->+8 ptr) sub_14015fed0(a,ptr). If b with kind 0x1a/0x29 and self->float(+0x10) not within (0.9999,1.0001) -> sub_140160630(a).
void ContainerItemExtra::AddToExtraDataList(ExtraDataList* a, TESBoundObject* b) {
    SKD_FN(140156060);
    Struct_140156060_self* self = (Struct_140156060_self*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (low) allocation-tag scope guard, name from the tag value
    if (a != nullptr) {
        if (*(char**)self != nullptr) {
            ExtraDataList_SetOwnership(a, *(char**)self, b);
            unsigned char kind = *(unsigned char*)(*(char**)self + 0x1A);  // src: GUESS (medium) kind byte at +0x1A
            if (kind != 0xB) {
                if (kind == 0x2B && ((char**)self)[1] != nullptr) a->SetExtraPointer((TESObjectCELL*)((char**)self)[1]);
            } else {
                if (self->rank != -1) ExtraDataList_SetRank(a, self->rank);
            }
        }
        if (b != nullptr && (b->formType == 0x1A || b->formType == 0x29)) {
            float scale = self->scale;  // src: GUESS (medium) scale value at +0x10
            bool nearOne;  // src: GUESS (medium) true when scale is within 1.0 +/- 0.0001
            if (scale > 1.0f)
                nearOne = scale < 1.0001f;
            else
                nearOne = scale > 0.9999f;
            if (!nearOne) ExtraDataList_SetHealth(a, scale);
        }
    }
}

// sub_140155ef0  name: ContainerItemExtra::IsDefault  // src: FO4_PDB (ContainerItemExtra::IsDefault, confidence: high; stands at the same place in 2 paired functions; 4 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
bool ContainerItemExtra::IsDefault() {
    SKD_FN(140155ef0);
    const void* self /* src: GUESS (low) */ = (const void*)this;
    if (*reinterpret_cast<const uint64_t*>(self) == 0 &&
        ((Struct_140155ef0*)self)->unk10 == 1.0f) {
        return true;
    }
    return false;
}
