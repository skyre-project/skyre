// BGSSoundDescriptor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSoundDescriptor.h
#include "types/TESFile.h"
#include "types/BGSSoundCategory.h"
#include "types/TESForm.h"
#include "types/BGSSoundDescriptor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int isref);  // 1415a97da
extern "C" char DAT_1420e7b68[];
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_141835358[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140329eb0  name: BGSSoundDescriptor::InitSound  // src: COMMONLIB (vtable slot 0x3: virtual void InitSound(TESForm* a_src))
// Looks up a form from a1's id, dynamic-casts it to BGSSoundCategory, stores it in a1->+8, and dispatches its vfunc +0x98.
long long BGSSoundDescriptor::InitSound(TESForm* src) {
    SKD_FN(140329eb0);
    unsigned uiformID /* name src: FO4_PDB */ = *(unsigned*)&this->category;  // name was: formId (GUESS medium) (32-bit read of category slot, FormID-sized)
    long long result = uiformID;
    bool hasCategory = true;  // src: GUESS (medium) (cleared when the cast fails)
    if (uiformID && src) {
        TESFile* srcFile = TESForm_GetFile(src, -1);  // src: GUESS (low) (file/context of src)
        TESForm_AddCompileIndex((TESForm*)&uiformID, srcFile);
        TESForm* lookupForm = TESForm_GetFormByNumericID(uiformID);  // TESForm::LookupByID  // src: GUESS (medium) (form resolved from the id)
        result = (long long)RTDynamicCast_a97da(lookupForm, 0, TESForm_TypeDescriptor, BGSSoundCategory_TypeDescriptor, 0);  // RTDynamicCast to BGSSoundCategory
        this->category = (BGSSoundCategory*)result;
        hasCategory = (result != 0);
    }
    if (hasCategory) {
        BGSSoundCategory* category = this->category;
        if (category)
            return ((long long (*)(void*, void*, void*))(*(BGSSoundCategory_vtbl**)(category))->InitItemImpl)(category, src, src);  // slot 0x13 (+0x98), called with extra args as compiled
    }
    return result;
}

// sub_140329f40  name: BGSSoundDescriptor::LoadSound  // src: COMMONLIB (vtable slot 0x4: virtual bool LoadSound(TESFile* a_mod))
void BGSSoundDescriptor::LoadSound(TESFile* mod /* src: GUESS (high) */) {
    SKD_FN(140329f40);
    if (!mod)
        return;
    unsigned tag = mod->GetCurrentSubRecordType();  // src: GUESS (medium)
    if (tag == 0x4D414E47) {
        unsigned value = 0;  // src: GUESS (medium)
        mod->ReadData(&value, 4);
        if (mod->isBigEndian)
            value = _byteswap_ulong(value);
        *(uint64_t*)&this->category = value;
    } else if (tag == 0x4D414E53) {
        mod->ReadData(&this->alternateSoundFormID, 4);
        if (mod->isBigEndian) {
            uint32_t* soundFormID = &this->alternateSoundFormID;  // src: GUESS (medium)
            *soundFormID = _byteswap_ulong(*soundFormID);
        }
    }
}

// sub_14032c8a0  name: BGSSoundDescriptor::~BGSSoundDescriptor  // src: COMMONLIB (vtable slot 0x0: ~BGSSoundDescriptor() override)
// BSISoundDescriptor scalar deleting destructor: set vtable, optionally free (size 0x18).
BGSSoundDescriptor* BGSSoundDescriptor::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14032c8a0);
    // Vtable pointer is the first qword of the object.
    *(void**)this = BSISoundDescriptor_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
