// name: TESDataHandler::CreateFormOfType  // src: FO4_PDB (?CreateFormOfType@TESDataHandler@@SAPEAVTESForm@@W4ENUM_FORM_ID@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.1, gap 10.3)
// sub_1401c20f0 -- under alloc tag 0x65, look up the registered factory/singleton for `idx`
// (sub_1401e2d80) and, if present, return its vslot 1 result; otherwise 0.
#include "types/IFormFactory.h"
#include "types/TESForm.h"
#include "mem_tag_ref20_spin_guards.h"
extern "C" TESForm* sub_1401c20f0(unsigned char idx /* src: GUESS (medium) */) throw(...) {
    AutoMemContext t(MC_GAME_FORMS);  // src: GUESS (low) (allocation tag scope for the factory lookup)
    TESForm* result = 0;  // src: GUESS (high)
    IFormFactory* factory = IFormFactory::GetFormFactory(idx);  // src: GUESS (medium)
    // vslot 1 (offset 8) of the factory object yields the result
    if (factory) result = factory->CreateImpl();
    return result;
}
