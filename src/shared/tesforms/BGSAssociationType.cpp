// BGSAssociationType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAssociationType.h
#include "types/TESForm.h"
#include "skd_ints.h"
#include "types/BGSAssociationType.h"
#include "types/TESFile.h"
#include "form_create_load_scrap_sized_delete.h"
#include "global_names.h"  // global names

// Opaque_140389310_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140389310_result;

// Opaque_1403894c0_edid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403894c0_edid;
extern "C" char DAT_141852f40[];
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* BSFixedString_ctor_9a7d0(void** p);  // 14019a7d0
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

// sub_140389310  name: BGSAssociationType::BGSAssociationType  // src: LE_MAP (??0BGSAssociationType@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 2.0 above the next one)
// BGSAssociationType ctor: base ctor, vtable, 4-slot array init, 2x2 slot fill loop.
BGSAssociationType* BGSAssociationType::Construct() {
    SKD_FN(140389310);
    char* slot;  // src: GUESS (medium) (array start at this+0x20)
    char* tmp;  // src: GUESS (low) (out-param scratch for sub_140eb0f90)
    s64 outer;  // src: GUESS (medium) (outer loop counter)
    s64 inner;  // src: GUESS (medium) (inner loop counter)
    Opaque_140389310_result* result;  // src: GUESS (low) (return of sub_140eb0f90)

    this->TESForm::Construct();
    *(char**)this = BGSAssociationType_vftable;
    slot = (char*)&this->associationLabel[0];
    EHVectorConstructorIterator(slot, 8, 4,
                                (void(__cdecl*)(void*))BSFixedString_ctor_9a7d0,
                                (void(__cdecl*)(void*))BSFixedString_Release);
    ((char*)this)[0x1a] = 0x7b;
    this->flags = 0;
    outer = 2;
    do {
        inner = 2;
        do {
            result = (Opaque_140389310_result*)BSFixedString_ctor_b0f90(&tmp, nullptr);
            BSFixedString_MoveAssign(slot, (char*)result);
            BSFixedString_Release(&tmp);
            slot += 8;
            --inner;
        } while (inner);
        --outer;
    } while (outer);
    return this;
}

// sub_1403893e0  name: tesforms_ClassDtor  // src: GUESS (confidence: low) (sets vptr, destroys inline 4x8-byte array at +0x20, tail-calls base dtor)
// sub_1403893e0: dtor - set vptr, nullsub, destroy 4x array at +0x20, tail-call base dtor
void BGSAssociationType::sub_1403893e0() {
    SKD_FN(1403893e0);
    try {
        // reset vptr to this class's vtable before member teardown
        *((void**)this) = BGSAssociationType_vftable;
        TESForm_ClearData();
        // destroy the inline array of 4 elements (8 bytes each) at +0x20
        CRT_EHVectorDestructorIterator((char*)this + 0x20, 8, 4, (void (*)(void*))BSFixedString_Release);
    } catch (...) {
        throw;
    }
    // tail-call the base class destructor
    return TESForm_dtor_e3350(this);
}

// sub_140389430  name: BGSAssociationType::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_140389430: zeroes a1+0x40, then for 2x2 entries stores sub_140eb1250(slot, sub_140eb0f90(&tmp,0)) into a1+0x20 array and calls sub_140eb1100(&tmp).
void BGSAssociationType::InitializeData() {
    SKD_FN(140389430);
    char* fixedStr;  // src: GUESS (low) scratch BSFixedString filled by sub_140eb0f90
    long long ret;  // src: GUESS (low) return value carried out of the loop
    this->flags = 0;
    char* slot = (char*)&this->associationLabel[0];  // src: GUESS (medium) walks the 2x2 array at 0x20
    int outerCount = 2;  // src: GUESS (medium) outer loop of 2
    do {
        int innerCount = 2;  // src: GUESS (medium) inner loop of 2
        do {
            char* strPtr = (char*)BSFixedString_ctor_b0f90(&fixedStr, 0);  // src: GUESS (medium) interned empty string
            ((char* (*)(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */))BSFixedString_MoveAssign)(slot, strPtr);
            ret = ((long long (*)(char**))BSFixedString_Release)(&fixedStr);
            slot += 8;
            --innerCount;
        } while (innerCount);
        --outerCount;
    } while (outerCount);
    return;  // src: GUESS (low)
}

// sub_1403894c0  name: BGSAssociationType::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1403894c0 -- BGSAssociationType::Load (form vtbl[6]): record type 0x7B; subrecords OBND, VMAD,
// EDID, DATA (u32 flags -> +0x40, swapped for big-endian files) and four 0x104-byte name strings
// (assigned to the BSFixedStrings at +0x20/+0x28/+0x30/+0x38); sets formFlags bit 3 on success.
bool BGSAssociationType::Load(TESFile* mod) {
    SKD_FN(1403894c0);
    AutoMemContext outer(MC_GAME_FORMS);  // src: GUESS (low) scope guard for the whole load
    if (mod->GetTESForm() != 0x7b) return false;
    TESForm_LoadForm(this, mod);
    int tag = mod->GetCurrentSubRecordType();  // src: GUESS (high) current subrecord tag
    if (tag != 0) {
        do {
            if (tag <= 0x54484346) {
                switch (tag) {
                case 0x444e424f:  // 'OBND'
                    this->LoadObjectBound(mod);
                    break;
                case 0x44494445: {  // 'EDID'
                    AutoMemContext scope(MC_GAME_FORMS);  // src: GUESS (low) scope guard for the editor ID read
                    ScrapBuf buf(mod->actualChunkSize, 8);  // src: GUESS (medium) scratch buffer sized by chunk
                    Opaque_1403894c0_edid* edid = (Opaque_1403894c0_edid*)buf.p;  // src: GUESS (medium) editor ID string buffer
                    mod->ReadData(edid, 0x200);
                    this->SetFormEditorID((const char*)edid);
                    break;
                }
                case 0x44414d56:  // 'VMAD'
                    this->LoadVMData(mod);
                    break;
                case 0x41544144:  // 'DATA'
                    mod->ReadData(&this->flags, 4);
                    if (mod->isBigEndian) this->flags = _byteswap_ulong(this->flags);
                    break;
                case 0x54484346: {
                    char buf[0x104];  // src: GUESS (medium) name string read buffer
                    mod->ReadData(buf, 0x104);
                    FsTmp t(buf);  // src: GUESS (medium) temporary fixed string wrapper
                    BSFixedString_MoveAssign((char*)&this->femaleChildLabel[0], (char*)&t.h);
                    break;
                }
                }
            } else {
                int tagDelta = tag - 0x5448434d;  // src: GUESS (low) offset from the name tag base
                char buf[0x104];  // src: GUESS (medium) name string read buffer
                if (tagDelta != 0) {
                    int tagDelta2 = tagDelta - 0xa0cf9;  // src: GUESS (low) second-level tag offset
                    if (tagDelta2 != 0) {
                        if (tagDelta2 != 7) goto next;
                        mod->ReadData(buf, 0x104);
                        FsTmp t(buf);  // src: GUESS (medium) temporary fixed string wrapper
                        BSFixedString_MoveAssign((char*)&this->associationLabel[0], (char*)&t.h);
                    } else {
                        mod->ReadData(buf, 0x104);
                        FsTmp t(buf);  // src: GUESS (medium) temporary fixed string wrapper
                        BSFixedString_MoveAssign((char*)&this->femaleParentLabel[0], (char*)&t.h);
                    }
                } else {
                    mod->ReadData(buf, 0x104);
                    FsTmp t(buf);  // src: GUESS (medium) temporary fixed string wrapper
                    BSFixedString_MoveAssign((char*)&this->maleChildLabel[0], (char*)&t.h);
                }
            }
        next:
            if (!mod->NextChunk()) break;
            tag = mod->GetCurrentSubRecordType();
        } while (tag != 0);
    }
    TESForm_SetInitialized(this, true);
    return true;
}

// sub_140389800  name: BGSAssociationType::~BGSAssociationType  // src: COMMONLIB (vtable slot 0x0: ~BGSAssociationType() override)
// BGSAssociationType scalar deleting dtor: vptr reset, base dtor, array teardown at +0x20, optional free(0x48).
BGSAssociationType* BGSAssociationType::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) (bit 0 gates free) */) {
    SKD_FN(140389800);
    void** vptr = (void**)this;  // src: GUESS (high) (address of vptr slot at +0)
    *vptr = BGSAssociationType_vftable;
    TESForm_ClearData();  // base-class dtor chain (BGSAssociationType -> TESForm)
    // array of 8-byte elements at +0x20, 4 entries; each element released with BSFixedString::Release
    CRT_EHVectorDestructorIterator(this->associationLabel, 8, 4, (void (*)(void*))BSFixedString_Release);
    TESForm_dtor_e3350(vptr);  // TESForm::~TESForm
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x48);  // free(this) when deleting
    return this;
}
