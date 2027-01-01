// TESFlora: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFlora.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESFlora.cpp.
#include "types/TESObjectACTI.h"
#include "types/TESFlora.h"
#include "global_names.h"  // global names
extern "C" char DAT_141811128[];
extern "C" char DAT_1418113c8[];
extern "C" char DAT_141811400[];
extern "C" char DAT_141811440[];
extern "C" char DAT_141811468[];
extern "C" char DAT_141811490[];
extern "C" char DAT_1418114c8[];
extern "C" char DAT_1417df548[];

// sub_14026d870  name: TESFlora::~TESFlora  // src: LE_MAP (??1TESFlora@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 2.9 above the next one)
long long TESFlora::Construct_14026d870() noexcept {
    SKD_FN(14026d870);
    try {
        // install the primary vtable and each embedded base-interface vtable
        (*(void**)this) = TESFlora_vftable;
        (*(void**)((char*)(this) + 0x30)) = TESFlora_vftable_TESFullName;
        (*(void**)((char*)(this) + 0x40)) = TESFlora_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*(this))) = TESFlora_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSOpenCloseForm&>(*(this))) = TESFlora_vftable_BGSOpenCloseForm;
        (*(void**)&static_cast<BGSKeywordForm&>(*(this))) = TESFlora_vftable_BGSKeywordForm;
        (*(void**)((char*)(this) + 0xC8)) = TESFlora_vftable_TESProduceForm;
        this->TESObjectACTI::ClearData();
        // final vtable for TESFlora after base ctor runs
        (*(void**)((char*)(this) + 0xC8)) = BaseFormComponent_vftable;
        this->TESObjectACTI::Destruct();
    } catch (...) {
        throw;
    }
}
