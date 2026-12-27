// TESObjectSTAT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectSTAT.h
#include "types/TESObjectSTAT.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "record_load_scrap_holder.h"
#include "types/_enums.h"
#include "global_names.h"  // global names

namespace {
// Struct_140287460_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140287460_this {
    unsigned char _pad_0[0x79];
    unsigned char unk79[0x2];           // 79  src: SHAPE (embedded object: address only)
    unsigned char unk7B;                // 7B
};
static_assert(sizeof(Struct_140287460_this) == 0x7C, "Struct_140287460_this layout");
}

// Opaque_140287520_scrapBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140287520_scrapBuf;
extern "C" char DAT_141818e98[];
extern "C" char DAT_141819138[];
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void TESObject_dtor_76980(void** base /* src: GUESS (low) */);  // 140276980
extern "C" void TESForm_LoadForm(void* self, void* file);  // 1401e6900
extern "C" void TESModel_LoadModelChunk(void* model, TESFile* file);  // 1401eade0
extern "C" void TESModelTextureSwap_UnpackTextureSwapChunkData(void* model, void* buf, unsigned size, unsigned);  // 1401ecdc0
extern "C" void TESModelTextureSwap_InitItem(char* a, char* b);  // 1401ed110
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140287460  name: TESObjectSTAT::TESObjectSTAT  // src: LE_MAP (??0TESObjectSTAT@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140287460: TESObjectSTAT object constructor (base ctor, member ctor at +0x30, vtables, field init); returns this.
TESObjectSTAT* TESObjectSTAT::Construct() {
    SKD_FN(140287460);
    this->TESBoundObject::Construct();
    BGSModelMaterialSwap_ctor(&static_cast<TESModelTextureSwap&>(*this));
    (*(void**)this) = TESObjectSTAT_vftable;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESObjectSTAT_vftable_TESModelTextureSwap;
    // 0x42B40000 is the IEEE-754 bit pattern of 90.0f
    *(unsigned int*)&this->data.materialThresholdAngle = 0x42B40000u;
    this->data.materialObj = nullptr;
    *(unsigned char*)&this->data.flags = 0;
    *(unsigned short*)((Struct_140287460_this*)this)->unk79 = 0;
    ((Struct_140287460_this*)this)->unk7B = 0;
    // flag byte at +0x1A; 0x22 is the default flag set for a new object
    this->formType = 0x22;
    return this;
}

// sub_1402874e0  name: TESObjectSTAT::~TESObjectSTAT  // src: LE_MAP (??1TESObjectSTAT@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 9.4)
void TESObjectSTAT::Destruct() {
    SKD_FN(1402874e0);
    (*(void**)this) = TESObjectSTAT_vftable;
    // member at offset 0x30 holds a TESModelTextureSwap-style sub-object
    void** textureSwap = &(*(void**)&static_cast<TESModelTextureSwap&>(*this));  // src: GUESS (medium)
    *textureSwap = TESObjectSTAT_vftable_TESModelTextureSwap;
    BGSModelMaterialSwap_dtor(textureSwap);
    TESObject_dtor_76980((void**)this);
}

// sub_140287520  name: TESObjectSTAT::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_140287520 -- TESObjectSTAT::Load (vtbl+0x30): base load prologue sub_1401e6900, then walks the subrecords:
// OBND (vcall +0x130), EDID (0x200-byte scrap read + vcall +0x198 under alloc-tag 0x65), VMAD, the model
// subrecords MODL/MODT/MODD/MOSD (sub_1401eade0 on the TESModel at +0x30), MODS (scrap read ->
// sub_1401ecdc0) and DNAM (+0x68 dword; +0x70 dword widened to a qword; for file versions > 0x2b four more
// bytes -> +0x78..+0x7b). Always returns true.
bool TESObjectSTAT::Load(TESFile* mod) {
    SKD_FN(140287520);
    TESForm_LoadForm(this, mod);
    int subrecordTag = mod->GetCurrentSubRecordType();  // src: GUESS (high) (subrecord signature read from the file)
    if (subrecordTag != 0) {
        do {
            switch (subrecordTag) {
            case 0x4c444f4d:  // MODL
            case 0x54444f4d:  // MODT
            case 0x44444f4d:  // MODD
            case 0x44534f4d:  // MOSD
                TESModel_LoadModelChunk(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : 0, mod);
                break;
            case 0x4d414e44: {  // DNAM
                Holder holder((char*)mod);  // src: GUESS (medium) (subrecord read cursor helper)
                unsigned char* cursor = holder.cur;  // src: GUESS (medium) (read position in the subrecord buffer)
                unsigned char* bufEnd = holder.cap + holder.begin;  // src: GUESS (medium) (end of the readable buffer)
                if (mod->currentform.formVersion > 0x2b) {
                    if (cursor + 4 <= bufEnd) {
                        *(unsigned int*)&this->data.materialThresholdAngle = *(unsigned*)cursor;
                        if (holder.flag) *(unsigned int*)&this->data.materialThresholdAngle = _byteswap_ulong((*(unsigned*)&this->data.materialThresholdAngle));
                        cursor += 4;
                        holder.cur = cursor;
                    }
                    if (cursor + 4 <= bufEnd) {
                        unsigned value = *(unsigned*)cursor;  // src: GUESS (low) (dword widened into the 0x70 qword)
                        if (holder.flag) value = _byteswap_ulong(value);
                        *(unsigned long long*)&this->data.materialObj = value;
                        cursor += 4;
                        holder.cur = cursor;
                    }
                    if (cursor + 1 <= bufEnd) {
                        *(char*)&this->data.flags = *cursor;
                        cursor += 1;
                        holder.cur = cursor;
                    }
                    if (cursor + 1 <= bufEnd) {
                        ((char*)&this->data.flags)[1] = *cursor;
                        cursor += 1;
                        holder.cur = cursor;
                    }
                    if (cursor + 1 <= bufEnd) {
                        ((char*)&this->data.flags)[2] = *cursor;
                        cursor += 1;
                        holder.cur = cursor;
                    }
                    if (cursor + 1 <= bufEnd) {
                        ((char*)&this->data.flags)[3] = *cursor;
                        holder.cur = cursor + 1;
                    }
                } else {
                    if (cursor + 4 <= bufEnd) {
                        *(unsigned int*)&this->data.materialThresholdAngle = *(unsigned*)cursor;
                        if (holder.flag) *(unsigned int*)&this->data.materialThresholdAngle = _byteswap_ulong((*(unsigned*)&this->data.materialThresholdAngle));
                        cursor += 4;
                        holder.cur = cursor;
                    }
                    if (cursor + 4 <= bufEnd) {
                        unsigned value = *(unsigned*)cursor;  // src: GUESS (low) (dword widened into the 0x70 qword)
                        if (holder.flag) value = _byteswap_ulong(value);
                        *(unsigned long long*)&this->data.materialObj = value;
                        holder.cur = cursor + 4;
                    }
                }
                break;
            }
            case 0x53444f4d: {  // MODS
                unsigned subrecordSize = mod->actualChunkSize;  // src: GUESS (medium) (chunk size read for the scrap buffer)
                Scrap scrap(subrecordSize);  // src: GUESS (medium) (temporary read buffer)
                Opaque_140287520_scrapBuf* scrapBuf = (Opaque_140287520_scrapBuf*)scrap.p;  // src: GUESS (medium) (data pointer of the scrap)
                mod->ReadData(scrapBuf, subrecordSize);
                TESModelTextureSwap_UnpackTextureSwapChunkData(this ? (char*)&static_cast<TESModelTextureSwap&>(*this) : 0, scrapBuf, subrecordSize, mod->currentform.formVersion);
                break;
            }
            case 0x44414d56:  // VMAD
                ((TESForm*)this)->LoadVMData(mod);
                break;
            case 0x44494445: {  // EDID
                unsigned* allocTagSlot = &core1_tlsAllocTag;  // src: GUESS (medium) (thread-local alloc tag slot)
                unsigned oldAllocTag = *allocTagSlot;  // src: GUESS (medium) (saved alloc tag, restored after)
                *allocTagSlot = 0x65;
                {
                    Scrap scrap(mod->actualChunkSize);  // src: GUESS (medium) (temporary edid buffer)
                    mod->ReadData(scrap.p, 0x200);
                    this->SetFormEditorID((const char*)(scrap.p));
                }
                *allocTagSlot = oldAllocTag;
                break;
            }
            case 0x444e424f:  // OBND
                this->LoadObjectBound(mod);
                break;
            }
            if (!mod->NextChunk()) break;
            subrecordTag = mod->GetCurrentSubRecordType();
        } while (subrecordTag != 0);
    }
    return true;
}

// sub_140287850  name: TESObjectSTAT::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// sub_140287850: bit-3-gated refresh of handle at a1+0x70, then tail-call sub_1401e60b0(a1,1)
long long TESObjectSTAT::InitItemImpl_140287850() {
    SKD_FN(140287850);
    unsigned flags = this->formFlags;  // src: GUESS (high)
    unsigned bit3Value = flags >> 3;  // src: GUESS (medium)
    if (((flags >> 3) & 1) == 0) {
        // ResolveTextureSets: refresh the model texture swap at offset 0x30 before the material lookup
        TESModelTextureSwap_InitItem((char*)&(*(void**)&static_cast<TESModelTextureSwap&>(*this)), (char*)this);
        if (this->data.materialObj) {
            unsigned uitempint /* name src: FO4_PDB */ = (unsigned long long)this->data.materialObj;  // name was: formID (GUESS high)
            TESFile* modCtx = TESForm_GetFile(this, -1);  // src: GUESS (low)
            // AddCompileIndex: register the mod context for this form ID
            TESForm_AddCompileIndex(&uitempint, modCtx);
            // TESForm::LookupByID
            TESForm* materialForm = TESForm_GetFormByNumericID(uitempint);  // src: GUESS (medium)
            if (materialForm && materialForm->formType == FormType::kMaterialObject) {
                *(void**)&this->data.materialObj = materialForm;
                return TESForm_SetInitialized((char*)this, (char*)1);
            }
            // clear the handle when the lookup did not yield a material object
            this->data.materialObj = nullptr;
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return bit3Value;  // src: GUESS (low)
}

// sub_1402879a0  name: TESObjectSTAT::~TESObjectSTAT  // src: COMMONLIB (vtable slot 0x0: ~TESObjectSTAT() override)
TESObjectSTAT* TESObjectSTAT::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1402879a0);
    (*(void**)this) = TESObjectSTAT_vftable;
    // TESModelTextureSwap sub-object at 0x30 gets its own vtable
    void** textureSwap = &(*(void**)&static_cast<TESModelTextureSwap&>(*this));  // src: GUESS (high)
    *textureSwap = TESObjectSTAT_vftable_TESModelTextureSwap;
    // ~TESModelTextureSwap, base-class teardown of the sub-object
    BGSModelMaterialSwap_dtor(textureSwap);
    TESObject_dtor_76980((void**)this);
    // bit 0 set: scalar deleting variant, free the object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x80);
    return this;
}

// sub_140264510  name: TESObjectSTAT::IsHeadingMarker  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1a of TESForm; 1 of 1 other sourced functions in this slot have the name)
bool TESObjectSTAT::IsHeadingMarker() {
    SKD_FN(140264510);
    TESForm* self = (TESForm*)this;
    return ((self->formFlags >> 2) & 1) != 0;
}
