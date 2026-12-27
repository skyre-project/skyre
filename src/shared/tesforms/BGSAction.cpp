// BGSAction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAction.h
#include "types/BGSKeyword.h"
#include "types/BGSAction.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESForm;
extern "C" char DAT_141852b10[];
extern "C" unsigned int DAT_1431e0170;
extern "C" unsigned int TESForm_SetInitialized(TESForm* a, void* b);  // 1401e60b0
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140388fb0  name: BGSAction::BGSAction  // src: LE_MAP (??0BGSAction@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSAction constructor: base ctor, vtable, flags, registration call, serial id from global counter.
BGSAction* BGSAction::Construct() {
    SKD_FN(140388fb0);
    try {
        this->BGSKeyword::Construct();
        *(void**)this = BGSAction_vftable;
        this->formType = 6;
        TESForm_SetInitialized(this, (char*)1);
        this->index = BGSAction_uiActionCount++;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140389010  name: BGSAction::~BGSAction  // src: FO4_PDB (??1BGSAction@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 5.9 above the next one)
// sub_140389010: set BGSAction vtable, call base step, tail-jump to sub_140391fa0.
long long BGSAction::Destruct() {
    SKD_FN(140389010);
    try {
        *(void**)this = BGSAction_vftable;
        TESForm_ClearData();
    } catch (...) {
        throw;
    }
    return (long long)this->BGSKeyword::Destruct();
}

// sub_140389080  name: BGSAction::~BGSAction  // src: COMMONLIB (vtable slot 0x0: ~BGSAction() override)
// BGSAction scalar deleting dtor: set vptr, base/member dtors, conditional sized free (0x30)
BGSAction* BGSAction::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140389080);
    *(void**)this = BGSAction_vftable;
    ((void (*)(void*))TESForm_ClearData)(this);
    this->BGSKeyword::Destruct();
    // bit 0 of flags is the scalar-deleting "free this" bit
    if (flags & 1)
        // 0x30 is the sizeof(BGSAction) passed to the sized free
        operator_delete_sized(this, 0x30);
    return this;
}
